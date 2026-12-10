myList = [1,2,3,4]
print (myList)
print (len(myList))

"""
#two ways to iterate a list
for i in range(len(myList)):
   print (myList[i])
for val in myList:
   print (val)
"""
'''
#input to list
for i in range(4):
   myList[i] = int(input(f"Enter number: {i + 1} "))
print(f"You entered: {myList}")
'''

#list is dynamic size
'''
myList.append(6)
print (myList)
print(len(myList))
myList.remove(3)
print (myList)
print(len(myList))
'''

"""
print (myList[1:3]) #slice
print (myList[:3])
print (myList[1:])

"""

'''
#concatenate lists
myList2 = [7,8,9]
myList = myList + myList2
print (myList)
'''

#compare lists
myList2 = [7,8,9]
myList3 = [7,8,9]
#myList2 = myList3
if myList2 is myList3: 
   print ("The same object")
else:
   print ("Different objects")
#list is mutable   
#myList3[0] = 99
#print(myList2)
if myList2 == myList3:
   print ("equal")
else:
   print ("not equal")

#IndexError: list index out of range
#print (myList[4])


