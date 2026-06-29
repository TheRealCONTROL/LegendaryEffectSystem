## All credits to the one and only CONTROL jk lol
## Legendary Set Effect
## Here you can creat a full set with a certain color that you choose
## Great no ?, Have fun

LEGENDARY_TABLE_SET = {
	0: ((19, 40101, 41117, 45053), (255.0/255.0, 215.0/255.0, 0.0/255.0, 1.0)), # Gold
	1: ((18, 40102, 41118, 45054), (255.0/255.0, 0.0/255.0, 0.0/255.0, 1.0)), # Red
	2: ((17, 40103, 41119, 45055), (0.0/255.0, 255.0/255.0, 0.0/255.0, 1.0)), # Green
	3: ((16, 40104, 41120, 45056), (128.0/255.0, 0.0/255.0, 128.0/255.0, 1.0)), # Purple
	4: ((15, 40105, 41121, 45057), (255.0/255.0, 192.0/255.0, 203.0/255.0, 1.0)), # Pink
	5: ((14, 40106, 41122, 45058), (255.0/255.0, 255.0/255.0, 255.0/255.0, 1.0)) # White
}

def isLegendary(vnum):
	for i in range(len(LEGENDARY_TABLE_SET)):
		if vnum in LEGENDARY_TABLE_SET[i][0]:
			return LEGENDARY_TABLE_SET[i][1]
	return -1