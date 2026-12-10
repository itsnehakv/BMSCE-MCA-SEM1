name_list=[i.title() for i in input("Enter initial participants:").split()]
name_list.append((input("Enter participant to add:")).title())
name_list.remove(input("Enter participant to remove:").title())
print("Updated List: ",name_list)

input_values=tuple(input("Enter event name, time, and prize:").split())
event=(input_values[0].title(),input_values[1],int(input_values[2]))
event_name,time, prize=event
print(f"Event: {event_name} at {time}, Prize: Rs. {prize}")

coding_participants=[i.title() for i in input("Enter coding participants:").split()]
gaing_participants=[i.title() for i in input("Enter gaming participants:").split()]

