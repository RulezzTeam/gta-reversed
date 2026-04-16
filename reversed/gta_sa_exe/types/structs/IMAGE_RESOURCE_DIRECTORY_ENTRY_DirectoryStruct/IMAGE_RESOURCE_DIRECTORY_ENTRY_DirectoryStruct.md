# Struct `IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct`

| Property | Value |
| -------- | ----- |
| **Category** | `/` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion`](../../unions/IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion/IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | OffsetToDirectory | dword:31 | 4 | bitfield[None+None] |  |
| 0x3 | DataIsDirectory | dword:1 | 1 | bitfield[None+None] |  |
