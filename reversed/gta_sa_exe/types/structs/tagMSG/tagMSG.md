# Struct `tagMSG`

| Property | Value |
| -------- | ----- |
| **Category** | `/winuser.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `HWND` |
| `struct_field` | `UINT` |
| `struct_field` | `WPARAM` |
| `struct_field` | `LPARAM` |
| `struct_field` | `DWORD` |
| `struct_field` | `POINT` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `LPMSG` |
| `typedef_base` | `MSG` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | hwnd | HWND | 4 |  |  |
| 0x4 | message | UINT | 4 |  |  |
| 0x8 | wParam | WPARAM | 4 |  |  |
| 0xc | lParam | LPARAM | 4 |  |  |
| 0x10 | time | DWORD | 4 |  |  |
| 0x14 | pt | POINT | 8 |  |  |
