# Struct `IMAGE_NT_HEADERS32`

| Property | Value |
| -------- | ----- |
| **Category** | `/PE` |
| **Size** | 248 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`IMAGE_FILE_HEADER`](../IMAGE_FILE_HEADER/IMAGE_FILE_HEADER.md) |
| `struct_field` | [`IMAGE_OPTIONAL_HEADER32`](../IMAGE_OPTIONAL_HEADER32/IMAGE_OPTIONAL_HEADER32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Signature | char[4] | 4 |  |  |
| 0x4 | FileHeader | IMAGE_FILE_HEADER | 20 |  |  |
| 0x18 | OptionalHeader | IMAGE_OPTIONAL_HEADER32 | 224 |  |  |
