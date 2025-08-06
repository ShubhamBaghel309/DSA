''' check():
  return True and "hii"
if (True):
    check()
else:
    print("hii")
'''



'''
def check():
  return "hello"
print(1 and check())
print(1 or check())
print(0 or check())
print(0 and check())
'''
'''
following is the mechanism how the above code works 
1 is true and 0 is false
 case 1: a and b
if a==True:
  return b
else:
  return a


 case 2: a or b
if a==false:
  return a
else:
  return b
'''




#any means or 
#all means and
a=-1
b="hello"
print(all([a,b]))
print(all([True,True,True]))
print(any([True,False]))
print(any([False,True]))
print(all([True,False]))