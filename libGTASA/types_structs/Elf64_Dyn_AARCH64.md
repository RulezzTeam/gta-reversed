# Struct `Elf64_Dyn_AARCH64`

| Property | Value |
| -------- | ----- |
| **Category** | `/ELF` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Elf64_DynTag_AARCH64`](../types_enums/Elf64_DynTag_AARCH64.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | d_tag | Elf64_DynTag_AARCH64 | 8 |  |  |
| 0x8 | d_val | qword | 8 |  |  |
