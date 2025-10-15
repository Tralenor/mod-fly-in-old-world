Using WDBX.Editor
Export the contents of the AreaTable.dbc into the root of this script's directory as a CSV file 
called AreaTable.csv
(or just use the one already included if you are running stock AreaTable.dbc file).
Then use python to run the execute-csv-mod.py script to update all the flags for all zones
by using bitwise OR and writing flying flag value onto existing flags. (0x00000400 in hex or 1024 in decimal)

then import it back into the DBC using WDBX.Editor and setting it to: update existing, Has Header Row and Fix Ids

Saves you having to setup SQL to modify the data in a batch.