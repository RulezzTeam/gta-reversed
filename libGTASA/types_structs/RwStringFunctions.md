# Struct `RwStringFunctions`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rwstring.h` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`vecSprintfFunc`](../types_typedefs/vecSprintfFunc.md) |
| `struct_field` | [`vecVsprintfFunc`](../types_typedefs/vecVsprintfFunc.md) |
| `struct_field` | [`vecStrcpyFunc`](../types_typedefs/vecStrcpyFunc.md) |
| `struct_field` | [`vecStrncpyFunc`](../types_typedefs/vecStrncpyFunc.md) |
| `struct_field` | [`vecStrcatFunc`](../types_typedefs/vecStrcatFunc.md) |
| `struct_field` | [`vecStrncatFunc`](../types_typedefs/vecStrncatFunc.md) |
| `struct_field` | [`vecStrrchrFunc`](../types_typedefs/vecStrrchrFunc.md) |
| `struct_field` | [`vecStrchrFunc`](../types_typedefs/vecStrchrFunc.md) |
| `struct_field` | [`vecStrcmpFunc`](../types_typedefs/vecStrcmpFunc.md) |
| `struct_field` | [`vecStricmpFunc`](../types_typedefs/vecStricmpFunc.md) |
| `struct_field` | [`vecStrlenFunc`](../types_typedefs/vecStrlenFunc.md) |
| `struct_field` | [`vecStruprFunc`](../types_typedefs/vecStruprFunc.md) |
| `struct_field` | [`vecStrlwrFunc`](../types_typedefs/vecStrlwrFunc.md) |
| `struct_field` | [`vecStrtokFunc`](../types_typedefs/vecStrtokFunc.md) |
| `struct_field` | [`vecSscanfFunc`](../types_typedefs/vecSscanfFunc.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RwGlobals`](RwGlobals.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | vecSprintf | vecSprintfFunc | 8 |  |  |
| 0x8 | vecVsprintf | vecVsprintfFunc | 8 |  |  |
| 0x10 | vecStrcpy | vecStrcpyFunc | 8 |  |  |
| 0x18 | vecStrncpy | vecStrncpyFunc | 8 |  |  |
| 0x20 | vecStrcat | vecStrcatFunc | 8 |  |  |
| 0x28 | vecStrncat | vecStrncatFunc | 8 |  |  |
| 0x30 | vecStrrchr | vecStrrchrFunc | 8 |  |  |
| 0x38 | vecStrchr | vecStrchrFunc | 8 |  |  |
| 0x40 | vecStrcmp | vecStrcmpFunc | 8 |  |  |
| 0x48 | vecStricmp | vecStricmpFunc | 8 |  |  |
| 0x50 | vecStrlen | vecStrlenFunc | 8 |  |  |
| 0x58 | vecStrupr | vecStruprFunc | 8 |  |  |
| 0x60 | vecStrlwr | vecStrlwrFunc | 8 |  |  |
| 0x68 | vecStrtok | vecStrtokFunc | 8 |  |  |
| 0x70 | vecSscanf | vecSscanfFunc | 8 |  |  |
