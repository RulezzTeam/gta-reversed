# Struct `Elf64_Rela`

| Property | Value |
| -------- | ----- |
| **Category** | `/ELF` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | r_offset | qword | 8 |  | location to apply the relocation action |
| 0x8 | r_info | qword | 8 |  | the symbol table index and the type of relocation |
| 0x10 | r_addend | qword | 8 |  | a constant addend used to compute the relocatable field value |
