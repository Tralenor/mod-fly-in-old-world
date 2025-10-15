This is a very small MPQ patch that contains the pre-compiled dbc file.

If you already have a Patch-Z.MPQ file, you'll have to manually add your DBC file
to your existing patch using MPQ Editor by Ladik

The AreaTable.dbc file must be stored inside the folder called DBFilesClient inside the MPQ

so in MPQ Editor, make sure you're inside the root directory of the MPQ on the left side panel
then right-click add new folder, call it DBFilesClient
Left click on the new folder called DBFilesClient
Left click the big green plus button to add a file to this folder
Navigate to where your new AreaTable.dbc file is, then add that file.
Then close the MPQ file before closing the program to make sure the file doesn't become corrupted by some OS bs.

Place this file in YourClientFolder\data to use this patch.