# Struct `Elf64_Phdr`

| Property | Value |
| -------- | ----- |
| **Category** | `/ELF` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Elf_ProgramHeaderType_AARCH64`](../types_enums/Elf_ProgramHeaderType_AARCH64.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | p_type | Elf_ProgramHeaderType_AARCH64 | 4 |  |  |
| 0x4 | p_flags | dword | 4 |  |  |
| 0x8 | p_offset | qword | 8 |  |  |
| 0x10 | p_vaddr | qword | 8 |  |  |
| 0x18 | p_paddr | qword | 8 |  |  |
| 0x20 | p_filesz | qword | 8 |  |  |
| 0x28 | p_memsz | qword | 8 |  |  |
| 0x30 | p_align | qword | 8 |  |  |
