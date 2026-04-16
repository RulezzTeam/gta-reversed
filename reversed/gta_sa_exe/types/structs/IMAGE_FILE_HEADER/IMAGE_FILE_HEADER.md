# Struct `IMAGE_FILE_HEADER`

| Property | Value |
| -------- | ----- |
| **Category** | `/PE` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`IMAGE_NT_HEADERS32`](../IMAGE_NT_HEADERS32/IMAGE_NT_HEADERS32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Machine | word | 2 |  | 332 |
| 0x2 | NumberOfSections | word | 2 |  |  |
| 0x4 | TimeDateStamp | dword | 4 |  |  |
| 0x8 | PointerToSymbolTable | dword | 4 |  |  |
| 0xc | NumberOfSymbols | dword | 4 |  |  |
| 0x10 | SizeOfOptionalHeader | word | 2 |  |  |
| 0x12 | Characteristics | word | 2 |  |  |
