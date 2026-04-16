# Struct `_FLOATING_SAVE_AREA`

| Property | Value |
| -------- | ----- |
| **Category** | `/winnt.h` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `DWORD` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `FLOATING_SAVE_AREA` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ControlWord | DWORD | 4 |  |  |
| 0x4 | StatusWord | DWORD | 4 |  |  |
| 0x8 | TagWord | DWORD | 4 |  |  |
| 0xc | ErrorOffset | DWORD | 4 |  |  |
| 0x10 | ErrorSelector | DWORD | 4 |  |  |
| 0x14 | DataOffset | DWORD | 4 |  |  |
| 0x18 | DataSelector | DWORD | 4 |  |  |
| 0x1c | RegisterArea | BYTE[80] | 80 |  |  |
| 0x6c | Cr0NpxState | DWORD | 4 |  |  |
