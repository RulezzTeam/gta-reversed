# Struct `IMAGE_DATA_DIRECTORY`

| Property | Value |
| -------- | ----- |
| **Category** | `/PE` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `ImageBaseOffset32` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | VirtualAddress | ImageBaseOffset32 | 4 |  |  |
| 0x4 | Size | dword | 4 |  |  |
