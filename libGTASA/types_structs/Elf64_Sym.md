# Struct `Elf64_Sym`

| Property | Value |
| -------- | ----- |
| **Category** | `/ELF` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | st_name | dword | 4 |  |  |
| 0x4 | st_info | byte | 1 |  |  |
| 0x5 | st_other | byte | 1 |  |  |
| 0x6 | st_shndx | word | 2 |  |  |
| 0x8 | st_value | qword | 8 |  |  |
| 0x10 | st_size | qword | 8 |  |  |
