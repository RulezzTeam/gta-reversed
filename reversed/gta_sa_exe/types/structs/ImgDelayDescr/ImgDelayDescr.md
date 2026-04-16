# Struct `ImgDelayDescr`

| Property | Value |
| -------- | ----- |
| **Category** | `/PE` |
| **Size** | 32 bytes |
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
| 0x0 | grAttrs | dword | 4 |  |  |
| 0x4 | szName | ImageBaseOffset32 | 4 |  |  |
| 0x8 | phmod | ImageBaseOffset32 | 4 |  |  |
| 0xc | pIAT | ImageBaseOffset32 | 4 |  |  |
| 0x10 | pINT | ImageBaseOffset32 | 4 |  |  |
| 0x14 | pBoundIAT | ImageBaseOffset32 | 4 |  |  |
| 0x18 | pUnloadIAT | ImageBaseOffset32 | 4 |  |  |
| 0x1c | dwTimeStamp | dword | 4 |  |  |
