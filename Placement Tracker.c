companies=[]
while True:
    print("\nPlacement Tracker")
    print("1.Add company")
    print("2.View company")
    print("3.Search company")
    print("4.Delete company")
    print("5.Update company details")
    print("6.exit")
    choice=int(input("enter choice:"))
    if choice==1:
        name=input("company name:")
        role=input("role:")
        package=input("package:")
        location=input("location:")
        company={"name":name,"role":role,"package":package,"location":location}
        companies.append(company)
        print(company)

    elif choice ==2:
        if len(companies)==0:
           print("No companies added yet.")
        else:
          for company in companies:
           print(company)
    elif choice==3:
       search_name=input("enter comany name to search:")
       found=False
       for company in companies:
           if company["name"].lower()== search_name.lower():
               print(company)
               found=True
           if not found:
               print("company not found")
    elif choice==4:
        delete_company=input("enter company name to be deleted:")
        for company in companies:
            if company["name"].lower()==delete_company.lower():
                companies.remove(company)
                print("company deleted")
                break
    elif choice==5:
        update_name=input("enter comapny name:")
        for company in companies:
            if company["name"].lower()==update_name.lower():
                company["role"]=input("enter new role:")
                print("updated successfully")
    elif choice==6:
        print("Exit")
