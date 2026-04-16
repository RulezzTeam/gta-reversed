# Struct `IMAGE_RESOURCE_DIRECTORY_ENTRY`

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
| `struct_field` | [`IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion`](../../unions/IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion/IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion.md) |
| `struct_field` | [`IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion`](../../unions/IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion/IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | NameUnion | IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion | 4 |  |  |
| 0x4 | DirectoryUnion | IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion | 4 |  |  |
