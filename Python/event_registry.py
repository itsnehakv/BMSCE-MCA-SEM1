name_list=[i.title() for i in input("Enter initial participants:").split()]
name_list.append((input("Enter participant to add:")).title())
name_list.remove(input("Enter participant to remove:").title())
print("Updated List: ",name_list)

input_values=tuple(input("Enter event name, time, and prize:").split())
event=(input_values[0].title(),input_values[1],int(input_values[2]))
event_name,time, prize=event
print(f"Event: {event_name} at {time}, Prize: Rs. {prize}")

coding_participants=[i.title() for i in input("Enter coding participants:").split()]
gaming_participants=[i.title() for i in input("Enter gaming participants:").split()]

print("In Both Events (Intersection):",set(coding_participants).intersection(set(gaming_participants)))
print("All Participants (Union):",set(coding_participants).union(set(gaming_participants)))

scores={}
scores["Asha"]={}
scores["Kiran"]={}

scores["Asha"]["Round 1"], scores["Asha"]["Round 2"] = map(int, input("Enter Asha Round 1 and Round 2 scores: ").split())
scores["Kiran"]["Round 1"], scores["Kiran"]["Round 2"] = map(int, input("Enter Kiran Round 1 and Round 2 scores: ").split())


print("Asha's Round 2 score:", scores["Asha"]["Round 2"])

