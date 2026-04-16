# Struct `Elf64_Ehdr`

| Property | Value |
| -------- | ----- |
| **Category** | `/ELF` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | e_ident_magic_num | byte | 1 |  |  |
| 0x1 | e_ident_magic_str | string | 3 |  |  |
| 0x4 | e_ident_class | byte | 1 |  |  |
| 0x5 | e_ident_data | byte | 1 |  |  |
| 0x6 | e_ident_version | byte | 1 |  |  |
| 0x7 | e_ident_osabi | byte | 1 |  |  |
| 0x8 | e_ident_abiversion | byte | 1 |  |  |
| 0x9 | e_ident_pad | byte[7] | 7 |  |  |
| 0x10 | e_type | word | 2 |  |  |
| 0x12 | e_machine | word | 2 |  |  |
| 0x14 | e_version | dword | 4 |  |  |
| 0x18 | e_entry | qword | 8 |  |  |
| 0x20 | e_phoff | qword | 8 |  |  |
| 0x28 | e_shoff | qword | 8 |  |  |
| 0x30 | e_flags | dword | 4 |  |  |
| 0x34 | e_ehsize | word | 2 |  |  |
| 0x36 | e_phentsize | word | 2 |  |  |
| 0x38 | e_phnum | word | 2 |  |  |
| 0x3a | e_shentsize | word | 2 |  |  |
| 0x3c | e_shnum | word | 2 |  |  |
| 0x3e | e_shstrndx | word | 2 |  |  |
