import pandas as pd
mydataset = {
    "fruits" : ["Apple", "Banana", "Grape"],
    "quantity" : [4, 8,2]
}
a = ["Pomegranate","Potato"]
cars = {"Toyota":"Vitz", "Ford":"Explorer","Nissan":"Patrol"}
car_type = pd.Series(cars)

my_var = pd.DataFrame(mydataset)
myvar = pd.Series(a)
print(my_var)
print()
print(myvar)
print()
print(pd.__version__)
print()
print(myvar[1])
print()
print(car_type)
print()
print(my_var.loc[2])