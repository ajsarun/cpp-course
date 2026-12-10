# cpp-course: C++23 (GCC 15 + Make + CMake) + Python 3 + Rust

Course examples (`class-codes/`) together with a ready-to-use development environment.
The environment is a **prebuilt image** (`ghcr.io/ajsarun/cpp-course-devcontainer`), so nothing has to be compiled when you open it.

Three ways to use it:

| Option | Best for | You need |
|---|---|---|
| **A. GitHub Codespaces** | Students, any device | A web browser and a GitHub account |
| **B. VS Code + Docker** | Working on your own computer (Windows / WSL / macOS / Linux) | VS Code, the *Dev Containers* extension, Docker |
| **C. docker compose** | Terminal only, no VS Code | Docker |

**Included tools:** `gcc`/`g++` 15 (C++23), `make`, `cmake`, `ninja`, `gdb`, `python3` + `pip`, Rust (`rustc`, `cargo`, `clippy`, `rustfmt`).

> [!WARNING]
> **Codespaces users: stop your codespace every time you finish working.**
> A running codespace uses up your free monthly hours even when you are not typing.
> Go to **https://github.com/codespaces** → `⋯` next to your codespace → **Stop codespace**.
> (Your files are kept. Only *deleting* a codespace removes un-pushed work.)

---

## Contents
1. [Getting started](#1-getting-started)
2. [Running code](#2-running-code)
3. [Student workflow: save, update, submit](#3-student-workflow-save-update-submit)
4. [Troubleshooting](#4-troubleshooting)
5. [Notes for the instructor](#5-notes-for-the-instructor)

---

## 1. Getting started

### A. GitHub Codespaces (recommended for students)
1. **Fork** this repository into your own account (**Fork** button, top right).
2. In *your* fork: **Code → Codespaces → Create codespace on main**.
3. Wait while the environment is downloaded and started (usually a few minutes the first time).
4. When the terminal shows the versions of `g++`, `cmake`, `python3` and `rustc`, you are ready.

To come back later, open **https://github.com/codespaces** and click your codespace (do not create a new one each time).

**Free usage:** personal GitHub accounts get 120 core-hours per month (≈ 60 hours on the default 2-core machine).
Verified students (GitHub Student Developer Pack) get 180 core-hours. Check your usage at
**GitHub → Settings → Billing and licensing**.

### B. VS Code + Docker on your own computer
Install **VS Code**, the **Dev Containers** extension (`ms-vscode-remote.remote-containers`) and Docker:

| System | Docker | Notes |
|---|---|---|
| Windows 10/11 | Docker Desktop (WSL 2 backend) | Faster if the folder lives inside WSL (`\\wsl$\Ubuntu\home\<you>\...`). On `C:`/`D:` it works, but the Explorer may not refresh by itself (see [Troubleshooting](#new-files-or-the-build-folder-do-not-appear-in-the-explorer)). |
| macOS (Intel or Apple Silicon) | Docker Desktop | Both x86-64 and ARM64 are supported. |
| Linux | Docker Engine | VS Code maps the container user to your own UID automatically. |

Then:
1. Clone (or download) the repository. The folder can have any name.
2. Open the folder in VS Code.
3. `F1` → **Dev Containers: Reopen in Container**.
   If VS Code asks which configuration to use, choose **C++23 (GCC 15) + Python 3 + Rust**
   (the *Instructor* one builds everything from scratch and takes much longer).

The folder on your computer and the folder in the container are the **same files**: anything you save inside the container is saved on your disk.
Inside the container the folder is `/workspaces/<folder name>`.

### C. docker compose (no VS Code)
```bash
docker compose up -d                # download the image and start
docker compose exec dev bash        # open a shell (this folder is /workspace)
docker compose down                 # stop
```
On Linux, if files you create inside the container are not owned by you, build the image with your own user id:
```bash
HOST_UID=$(id -u) HOST_GID=$(id -g) docker compose up -d --build
```

---

## 2. Running code

### In VS Code (open the file you want to run first)
| Key | Action |
|---|---|
| ▷ (top right, Code Runner) or `Ctrl+Alt+N` | Run the current file (`.cpp`, `.py`, `.rs`) |
| `Ctrl+F5` | Build + run (C++) |
| `F5` | Build + debug with gdb (breakpoints work) |
| `Ctrl+Shift+B` | Build only (C++) |
| **Terminal → Run Task…** | `proj: run`, `proj: new project`, `proj: install library`, `proj: build all`, `proj: list` |

Programs run in the **Terminal** panel, so `std::cin` / `input()` work.

### C++: two kinds of code
1. **A single `.cpp` file** with its own `main()`, *not* inside a folder that has a `CMakeLists.txt`.
   It is compiled on its own, and the program is put **next to the file**: `helloworld.cpp` → `helloworld`.
2. **A CMake project**: any folder (anywhere, at any depth) that contains a `CMakeLists.txt`.
   Running any file of the project builds the **whole project**.
   The program is `<project>/build/<name given in add_executable(...)>`.

The default standard is **C++23** (a project that sets `CMAKE_CXX_STANDARD` itself keeps its own value).

### The `proj` command (in the terminal)
```bash
proj list                                         # every project and single .cpp file
proj run class-codes/slide1/cpp/helloworld.cpp    # run a single file
proj run class-codes/slide5/cpp/circle            # run a project
proj run slide5/cpp/circle                        # ...the end of the path is enough
proj run circle                                   # ...or just the folder name, if unique
proj run calc Somchai                             # pass arguments to the program
proj build slide5/cpp/circle Release              # build only (Debug is the default)
proj new class-codes/slide6/cpp/bank --multi      # new project with include/ and src/
proj new bank                                     # without a path -> projects/bank
proj install slide5/cpp/iolib                     # build + install a library (see below)
proj clean slide5/cpp/circle                      # delete the build output
proj all                                          # build every project
```
Inside a project folder, `proj run` / `proj build` with no name uses that project.
`make` shortcuts also exist: `make run T=slide5/cpp/circle`, `make all`.

**Projects that use your own library** (e.g. `students-wth-lib` uses `iolib`):
install the library once with `proj install slide5/cpp/iolib`, then build the project.
`find_package()` will find it. (`proj all` does this automatically.)

### Python
```bash
python3 class-codes/slide1/python/main.py
pip install numpy          # works directly, no virtual environment needed
```

### Rust
```bash
cargo new class-codes/slide1/rust/hello
cd class-codes/slide1/rust/hello && cargo run
```
▷ on a `.rs` file runs `cargo run` inside a Cargo project, or compiles a single `.rs` file with `rustc` (program next to the file).

---

## 3. Student workflow: save, update, submit

| I want to… | Do this |
|---|---|
| **Save my work** | **Commit + Push** (Source Control panel, `Ctrl+Shift+G`). A codespace is temporary; pushed work is safe on GitHub. |
| **Get new examples from the instructor** | On your fork's GitHub page click **Sync fork → Update branch**, then in the codespace click **Sync Changes** (or run `git pull`). |
| **Submit homework** | Push, then send the link to your fork (`https://github.com/<you>/<repo>`), *or* download the files: right-click a file/folder in the Explorer → **Download…**, or on GitHub **Code → Download ZIP**. |
| **Finish for today** | Push, then **stop the codespace** (see the warning at the top). |

> [!NOTE]
> Forks of a public repository are public. Anyone with the link can see your fork.

---

## 4. Troubleshooting

### Which "reload" do I need?
| You changed… | Do this |
|---|---|
| A source file, `CMakeLists.txt`, `scripts/proj` | Nothing. Just run again. |
| `.vscode/settings.json`, `tasks.json`, `launch.json` | Usually nothing. If it is not picked up: `F1` → **Developer: Reload Window**. |
| An extension or a setting that still looks stale | `F1` → **Developer: Reload Window** |
| `.devcontainer/devcontainer.json` | `F1` → **Dev Containers: Rebuild Container** (Codespaces: `F1` → **Codespaces: Rebuild Container**) |
| The instructor published a new environment image | Sync fork + pull, then **Rebuild Without Cache** (Dev Containers) or **Codespaces: Full Rebuild Container**, so the newest image is downloaded |

*Reopen in Container* only connects to the existing container; it does **not** apply changes to `devcontainer.json` or download a newer image.
*Rebuild Container* creates a new container. Files in your folder are kept; programs you installed by hand (`sudo apt install`, `pip install` outside the folder) are not.
For a completely clean build use **Dev Containers: Rebuild Without Cache**.

### Code Runner (▷) uses the wrong command
Symptoms: `bash: helloworld: command not found`, the program appears next to the file built by an old command,
or multi-file projects fail with `undefined reference to ...`.

Cause: Code Runner is using settings from your **User settings** (often copied from a Windows/MinGW setup) instead of this repository's settings.

Fix, in order:
1. **Trust the folder.** If the status bar or a banner says **Restricted Mode**, click it → **Trust**.
   In Restricted Mode VS Code ignores this repository's Code Runner settings.
2. **Reload:** `F1` → **Developer: Reload Window**.
3. If it still fails, add the correct settings to the **container only** (this does not change your Windows/macOS settings):
   `F1` → **Preferences: Open Remote Settings (JSON) (Dev Container / Codespaces)** and add:
   ```json
   {
     "code-runner.executorMap": {
       "cpp": "proj run \"$fullFileName\"",
       "python": "python3 -u",
       "rust": "cd $dir && if cargo locate-project >/dev/null 2>&1; then cargo run -q; else rustc -g -o $fileNameWithoutExt $fileName && ./$fileNameWithoutExt; fi"
     },
     "code-runner.runInTerminal": true
   }
   ```
   (Settings priority: User < Remote < Workspace. Do **not** delete your User settings: they are shared with VS Code on your own computer.)

When it works, running a C++ file prints a line such as `==> compiling class-codes/slide1/cpp/helloworld.cpp ...`.
`Ctrl+F5` and `proj run` never depend on Code Runner, so you can always use them instead.

### "Workspace does not exist" after a rebuild
VS Code remembers an old folder path inside the container. Fix:
`F1` → **Dev Containers: Reopen Folder Locally**, open the folder again, then **Dev Containers: Reopen in Container**.
(Or **File → Open Folder** and enter `/workspaces/<folder name>`.) Do not pick old `/workspace [Dev Container]` entries from *Open Recent*.

### Error while starting: `manifest unknown`, `denied`, or `failed to pull ghcr.io/ajsarun/cpp-course-devcontainer`
The image has not been published yet, or it is still private. (Instructor: see [Publishing the image](#publishing-the-environment-image).)
Students can still start by choosing the **Instructor: build from Dockerfile** configuration, which builds the image locally (slow, but it works).

### `proj: command not found`
The container is using an old image. Run **Rebuild Container** (see the table above).
Until then you can use `bash scripts/proj run <file>`.

### `proj: no CMakeLists.txt in '...' or above it`
You ran `proj run` without a file while not inside a project folder. Give the file or project:
`proj run path/to/file.cpp` or `proj run slide5/cpp/circle`. In VS Code, click inside the `.cpp` file first so it is the active editor.

### `library 'xyz' is not installed yet` / `Could not find a package configuration file provided by "xyz"`
The project uses a library project of this repository. Install it once, as the message suggests, e.g. `proj install slide5/cpp/iolib`.

### New files or the `build` folder do not appear in the Explorer
Happens with Docker Desktop on Windows when the folder is on `C:`/`D:`. The files exist; the Explorer just was not notified.
Click **Refresh Explorer** (circular arrow at the top of the Explorer), or keep the folder inside WSL.

### `bash: warning: setlocale: LC_CTYPE: cannot change locale (en_US.UTF-8)`
The container is using an old image. Run **Rebuild Container**.

### Old `build/` folders, or errors mentioning another path (e.g. `/workspace/...` or `C:/...`)
`proj` removes a `build/` folder that was configured in another location automatically.
If needed, clean manually: `proj clean <project>` (or delete the `build/` folder).

### `$'\r': command not found` when running a script
The file has Windows line endings (CRLF). In VS Code click `CRLF` in the status bar → choose `LF` → save.
(`.gitattributes` makes Git check files out with LF, which prevents this for files from the repository.)

### Codespaces
- **"You have used all your included usage"**: wait for next month, or delete codespaces you no longer need. Stopped codespaces still use storage quota.
- **A codespace stops by itself** after a period without activity (30 minutes by default). Your files are kept; just open it again.
- **Unused codespaces are deleted automatically** after a period of inactivity (30 days by default). **Anything not pushed is lost**, so push regularly.
- **Rebuild after the instructor changes the environment**: Sync fork, pull, then `F1` → **Codespaces: Full Rebuild Container**.
- **Open the codespace in desktop VS Code**: `⋯` next to the codespace → **Open in Visual Studio Code**.

---

## 5. Notes for the instructor

### Publishing the environment image
The image is built by GitHub Actions (`.github/workflows/build-image.yml`) for x86-64 and ARM64
and published to `ghcr.io/ajsarun/cpp-course-devcontainer`. Students only download it.

**First time:**
1. Create the repository **ajsarun/cpp-course** on GitHub (**public**, so students can fork it and Actions/Packages are free) and push this folder.
2. Open the **Actions** tab. *Build dev container image* starts automatically
   (or run it by hand: **Build dev container image → Run workflow**).
   The first build takes a while because the ARM64 image is built under emulation; later builds reuse the cache.
3. When it succeeds, make the image public (new packages are private):
   **github.com/ajsarun → Packages → cpp-course-devcontainer → Package settings → Change visibility → Public**.
4. Test: create a codespace from the repository. The terminal should print the tool versions within a few minutes.
5. Give students the repository link.

**Changing the environment later:**
1. Edit `Dockerfile` (or `.devcontainer/proj-wrapper.sh`).
2. Test locally: `F1` → **Dev Containers: Reopen in Container** → **Instructor: build from Dockerfile**.
3. Push to `main`. The workflow publishes a new `latest` image (each build is also tagged with its commit SHA).
4. Tell students to Sync fork, pull and do a full rebuild (see [Troubleshooting](#which-reload-do-i-need)).

To freeze the environment for a semester, replace `:latest` in `.devcontainer/devcontainer.json` with a commit-SHA tag.

Changes to `.devcontainer/devcontainer.json`, `.vscode/` or `scripts/proj` do **not** need a new image:
students get them with Sync fork + pull (+ Rebuild Container for `devcontainer.json`).

### Other notes
- Students' forks never build or publish images: the workflow only runs in `ajsarun/cpp-course`.
- Compiled programs, `build/`, `target/` and `*.exe` are excluded by `.gitignore`, so only source code is pushed.
- `CMakePresets.json` and per-project `.vscode/settings.json` from a Windows/MinGW setup are ignored by `proj`; they can stay.

### Repository layout
```
.
├─ Dockerfile                            environment definition (built into the published image)
├─ docker-compose.yml                    plain Docker alternative
├─ .github/workflows/build-image.yml     builds + publishes the image
├─ .devcontainer/devcontainer.json       default config: uses the published image
├─ .devcontainer/build-from-dockerfile/  instructor config: builds from Dockerfile
├─ .devcontainer/proj-wrapper.sh         the "proj" command inside the container
├─ .vscode/                              tasks (build/run), launch (debug), settings (Code Runner, IntelliSense)
├─ scripts/proj                          build/run helper
├─ class-codes/                          course examples (single files and CMake projects)
└─ projects/                             default location for "proj new <name>"
```
