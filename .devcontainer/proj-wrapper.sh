#!/bin/sh
# /usr/local/bin/proj - finds the workspace's scripts/proj and runs it.
# Works wherever the workspace is mounted: /workspace (docker compose),
# /workspaces/<folder> (VS Code Dev Containers, GitHub Codespaces), or any other path.
find_ws() {
  if [ -n "$WORKSPACE" ] && [ -f "$WORKSPACE/scripts/proj" ]; then echo "$WORKSPACE"; return; fi
  d=$(pwd)
  while [ "$d" != "/" ] && [ -n "$d" ]; do
    if [ -f "$d/scripts/proj" ]; then echo "$d"; return; fi
    d=$(dirname "$d")
  done
  for d in /workspace /workspaces/*; do
    if [ -f "$d/scripts/proj" ]; then echo "$d"; return; fi
  done
}
ws=$(find_ws)
if [ -z "$ws" ]; then
  echo "proj: cannot find scripts/proj - open the course folder in VS Code first" >&2
  exit 1
fi
exec bash "$ws/scripts/proj" "$@"
