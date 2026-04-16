# Struct `Elf64_Shdr`

| Property | Value |
| -------- | ----- |
| **Category** | `/ELF` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Elf_SectionHeaderType_AARCH64`](../types_enums/Elf_SectionHeaderType_AARCH64.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | sh_name | dword | 4 |  |  |
| 0x4 | sh_type | Elf_SectionHeaderType_AARCH64 | 4 |  |  |
| 0x8 | sh_flags | qword | 8 |  |  |
| 0x10 | sh_addr | qword | 8 |  |  |
| 0x18 | sh_offset | qword | 8 |  |  |
| 0x20 | sh_size | qword | 8 |  |  |
| 0x28 | sh_link | dword | 4 |  |  |
| 0x2c | sh_info | dword | 4 |  |  |
| 0x30 | sh_addralign | qword | 8 |  |  |
| 0x38 | sh_entsize | qword | 8 |  |  |
