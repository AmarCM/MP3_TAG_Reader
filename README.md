\# 🎵 MP3 Tag Reader \& Editor — C Console Application



> \*\*Read and rewrite your music's identity.\*\* A lightweight command-line tool written in C that reads and edits \*\*ID3v2 metadata tags\*\* of MP3 files — title, artist, album, year, genre, and comment — directly from the terminal.



\---



\## 🔍 How It Works



MP3 files store metadata in a header format called \*\*ID3v2\*\*, which sits at the beginning of the file. Each piece of metadata (title, artist, etc.) is stored as a named \*\*frame\*\* (e.g., `TIT2` for title, `TPE1` for artist).



This tool:

\- 🔎 \*\*Parses\*\* the ID3v2 header byte-by-byte using binary file I/O

\- 📖 \*\*Reads\*\* frame IDs, sizes, and text data for all supported tags

\- ✏️ \*\*Rewrites\*\* the specific frame with updated data while copying all other frames unchanged to a new output file

\- 🔄 \*\*Replaces\*\* the original file with the edited version seamlessly



```

MP3 File Structure (ID3v2):

┌─────────────┬──────────────┬──────────────┬─────────────────┐

│ ID3 Header  │  TIT2 Frame  │  TPE1 Frame  │  Audio Data...  │

│  (10 bytes) │  (Title)     │  (Artist)    │                 │

└─────────────┴──────────────┴──────────────┴─────────────────┘

```



\---



\## ✨ Features



| Feature | Description |

|--------|-------------|

| 👁️ \*\*View Tags\*\* | Display all ID3v2 metadata of any `.mp3` file |

| ✏️ \*\*Edit Tags\*\* | Update individual tag fields (title, artist, album, year, genre, comment) |

| 🔒 \*\*Safe Editing\*\* | Writes to a temp output file first; replaces original only on success |

| 🧭 \*\*Help Menu\*\* | Built-in `--help` flag with full usage instructions |

| ✅ \*\*Validation\*\* | Checks file extension, missing arguments, and unsupported flags |

| 🔄 \*\*Endian Handling\*\* | Correctly handles Big-Endian to Little-Endian conversion for frame sizes |



\---



\## 🗂️ Project Structure



```

MP3TagReader/

├── 📄 main.c        # Entry point — argument parsing and operation routing

├── 📄 mp3view.c     # Tag viewing logic — read and display ID3v2 frames

├── 📄 mp3view.h     # MP3VIEW / MP3VIEWINFO structs and function declarations

├── 📄 mp3edit.c     # Tag editing logic — locate and overwrite specific frames

├── 📄 mp3edit.h     # MP3EDIT struct and function declarations

├── 📄 types.h       # Shared enums — status, OperationType

└── 🎵 input.mp3     # Sample MP3 file for testing

```



\---



\## 🚀 Getting Started



\### 🛠️ Prerequisites



\- GCC compiler

\- Linux / Unix environment (or WSL on Windows)



\### 🔧 Build



```bash

\# Clone the repository

git clone https://github.com/<your-username>/MP3TagReader.git

cd MP3TagReader



\# Compile

gcc main.c mp3view.c mp3edit.c -o mp3tag

```



\---



\## 📖 Usage



\### 👁️ View MP3 Tags



```bash

./mp3tag -v <filename.mp3>

```



\*\*Example:\*\*

```bash

./mp3tag -v input.mp3

```



\*\*Output:\*\*

```

The file was opened successfully

\----------------------------------------------------------------------------------

==================MP3 TAG READER AND EDITOR FOR ID3V2===========================

\----------------------------------------------------------------------------------

TITLE          :            Blinding Lights

ARTIST         :            The Weeknd

ALBUM          :            After Hours

YEAR           :            2020

MUSIC          :            Pop

COMMENT        :            Official Track

\----------------------------------------------------------------------------------

```



\---



\### ✏️ Edit an MP3 Tag



```bash

./mp3tag -e <tag\_flag> <new\_value> <filename.mp3>

```



| Tag Flag | Field Edited |

|----------|-------------|

| `-t` | 🎵 Song Title |

| `-a` | 🎤 Artist Name |

| `-A` | 💿 Album Name |

| `-y` | 📅 Year |

| `-m` | 🎼 Genre / Music Type |

| `-c` | 💬 Comment |



\*\*Examples:\*\*

```bash

\# Edit song title

./mp3tag -e -t "Starboy" input.mp3



\# Edit artist name

./mp3tag -e -a "The Weeknd" input.mp3



\# Edit album

./mp3tag -e -A "Starboy Album" input.mp3



\# Edit year

./mp3tag -e -y "2016" input.mp3

```



\*\*Output:\*\*

```

The input file was opened successfully

The output file was opened successfully

✅ Tag 'TIT2' updated successfully.

```



\---



\### ❓ Help Menu



```bash

./mp3tag --help

```



\*\*Output:\*\*

```

\----------------------------------------HELP MENU-----------------------------------------------

1\. -v -> to view mp3 file contents

2\. -e -> to edit mp3 file contents

2.1. -t -> to edit song title

2.2. -a -> to edit artist name

2.3. -A -> to edit album name

2.4. -y -> to edit year

2.5. -m -> to edit content

2.6. -c -> to edit comment

\-------------------------------------------------------------------------------------------------

```



\---



\## ⚠️ Error Handling



| ❌ Error | 💬 Message |

|---------|-----------|

| Invalid / missing arguments | `ERROR: ./mp3tag : INVALID ARGUMENTS` |

| File not found | `Error: Unable to open The file` |

| Not an MP3 file | `Error: mp3 file extension should be .mp3` |

| Missing tag flag | `Error: missing tag option Use -t, -a, -A, -y, -m, -c` |

| Missing new value | `Error: missing new content for editing` |

| ID3 header not found | `ID3 was not found in the file` |

| Unsupported ID3 version | `the correct version was not found` |

| Frame not found in file | `⚠ Frame not found. No changes made.` |



\---



\## 🧠 Concepts Used



| Concept | Role in Project |

|--------|----------------|

| 🔢 \*\*Bitwise Operations\*\* | Big-Endian to Little-Endian conversion for frame size parsing |

| 📁 \*\*Binary File I/O\*\* | Reading and writing MP3 files with `fread` / `fwrite` in binary mode |

| 🎼 \*\*ID3v2 Tag Format\*\* | Parsing frame IDs, sizes, flags, and text encoding bytes |

| 🧱 \*\*Structs\*\* | `MP3VIEW`, `MP3VIEWINFO`, `MP3EDIT` for clean data organization |

| 🧩 \*\*Modular Programming\*\* | Logic separated across `mp3view.c`, `mp3edit.c`, `validation` |

| 💻 \*\*Command-Line Arguments\*\* | Routing view/edit/help operations via `argc` / `argv` |

| 🔄 \*\*Safe File Replacement\*\* | Edit written to `output.mp3` first; original replaced only on success |



\---



\## 🛠️ Technologies Used



\- \*\*Language:\*\* C

\- \*\*Compiler:\*\* GCC

\- \*\*Standard:\*\* ID3v2.3 Tag Format

\- \*\*Platform:\*\* Linux / Unix / WSL



\---



\## 👤 Author



\*\*Amar C M\*\*

🔧 Embedded Systems Engineer



\[!\[LinkedIn](https://img.shields.io/badge/LinkedIn-Connect-blue?style=flat\&logo=linkedin)](https://linkedin.com/in/amar-c-m-233375224)

📧 amarcm1502@gmail.com



\---



\## 📜 License



This project is open-source and available under the \[MIT License](LICENSE).



\---



> 💡 \*"Music speaks what cannot be expressed — make sure its tags do too."\*

