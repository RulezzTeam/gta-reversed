# Struct `tagWNDCLASSA`

| Property | Value |
| -------- | ----- |
| **Category** | `/winuser.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `UINT` |
| `struct_field` | `WNDPROC` |
| `struct_field` | `HINSTANCE` |
| `struct_field` | `HICON` |
| `struct_field` | `HCURSOR` |
| `struct_field` | `HBRUSH` |
| `struct_field` | `LPCSTR` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `WNDCLASSA` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | style | UINT | 4 |  |  |
| 0x4 | lpfnWndProc | WNDPROC | 4 |  |  |
| 0x8 | cbClsExtra | int | 4 |  |  |
| 0xc | cbWndExtra | int | 4 |  |  |
| 0x10 | hInstance | HINSTANCE | 4 |  |  |
| 0x14 | hIcon | HICON | 4 |  |  |
| 0x18 | hCursor | HCURSOR | 4 |  |  |
| 0x1c | hbrBackground | HBRUSH | 4 |  |  |
| 0x20 | lpszMenuName | LPCSTR | 4 |  |  |
| 0x24 | lpszClassName | LPCSTR | 4 |  |  |
