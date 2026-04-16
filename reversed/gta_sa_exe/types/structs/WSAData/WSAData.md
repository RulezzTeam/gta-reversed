# Struct `WSAData`

| Property | Value |
| -------- | ----- |
| **Category** | `/winsock.h` |
| **Size** | 400 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `WORD` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `WSADATA` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | wVersion | WORD | 2 |  |  |
| 0x2 | wHighVersion | WORD | 2 |  |  |
| 0x4 | szDescription | char[257] | 257 |  |  |
| 0x105 | szSystemStatus | char[129] | 129 |  |  |
| 0x186 | iMaxSockets | ushort | 2 |  |  |
| 0x188 | iMaxUdpDg | ushort | 2 |  |  |
| 0x18c | lpVendorInfo | char * | 4 |  |  |
