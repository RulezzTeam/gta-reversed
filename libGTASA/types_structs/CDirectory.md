# Struct `CDirectory`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Directory.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CDirectory::CDirectory` |

Related class-like documentation: [`CDirectory`](CDirectory.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `AddItem` | `0x31f260` | No | [`function doc`](../functions/CDirectory_AddItem_0x31f260.md) |
| `Init` | `0x31f3b0` | No | [`function doc`](../functions/CDirectory_Init_0x31f3b0.md) |
| `ReadDirFile` | `0x31f750` | No | [`function doc`](../functions/CDirectory_ReadDirFile_0x31f750.md) |
| `FindItem` | `0x3231d0` | No | [`function doc`](../functions/CDirectory_FindItem_0x3231d0.md) |
| `FindItem` | `0x3260f0` | No | [`function doc`](../functions/CDirectory_FindItem_0x3260f0.md) |
| `CDirectory` | `0x3281f0` | No | [`function doc`](../functions/CDirectory_CDirectory_0x3281f0.md) |
| `CDirectory` | `0x32b5f0` | No | [`function doc`](../functions/CDirectory_CDirectory_0x32b5f0.md) |
| `~CDirectory` | `0x3313d0` | No | [`function doc`](../functions/CDirectory_dtor_CDirectory_0x3313d0.md) |
| `CDirectory` | `0x5ca0b8` | No | [`function doc`](../functions/CDirectory_CDirectory_0x5ca0b8.md) |
| `CDirectory` | `0x5ca0c0` | No | [`function doc`](../functions/CDirectory_CDirectory_0x5ca0c0.md) |
| `~CDirectory` | `0x5ca108` | No | [`function doc`](../functions/CDirectory_dtor_CDirectory_0x5ca108.md) |
| `Init` | `0x5ca124` | No | [`function doc`](../functions/CDirectory_Init_0x5ca124.md) |
| `AddItem` | `0x5ca134` | No | [`function doc`](../functions/CDirectory_AddItem_0x5ca134.md) |
| `ReadDirFile` | `0x5ca174` | No | [`function doc`](../functions/CDirectory_ReadDirFile_0x5ca174.md) |
| `WriteDirFile` | `0x5ca278` | No | [`function doc`](../functions/CDirectory_WriteDirFile_0x5ca278.md) |
| `FindItem` | `0x5ca2d4` | No | [`function doc`](../functions/CDirectory_FindItem_0x5ca2d4.md) |
| `FindItem` | `0x5ca334` | No | [`function doc`](../functions/CDirectory_FindItem_0x5ca334.md) |
| `FindItem` | `0x5ca3c8` | No | [`function doc`](../functions/CDirectory_FindItem_0x5ca3c8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`DirectoryInfo`](DirectoryInfo.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `param_type` | [`CDirectory`](CDirectory.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddItem`](../types_funcdefs/AddItem.md) |
| `param_type` | [`CDirectory`](CDirectory.md) |
| `param_type` | [`CDirectory.conflict`](../types_funcdefs/CDirectory.conflict.md) |
| `param_type` | [`FindItem`](../types_funcdefs/FindItem.md) |
| `param_type` | [`FindItem.conflict`](../types_funcdefs/FindItem.conflict.md) |
| `param_type` | [`FindItem.conflict1`](../types_funcdefs/FindItem.conflict1.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`ReadDirFile`](../types_funcdefs/ReadDirFile.md) |
| `param_type` | [`WriteDirFile`](../types_funcdefs/WriteDirFile.md) |
| `param_type` | [`~CDirectory`](../types_funcdefs/dtor_CDirectory.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pDirInfo | DirectoryInfo * | 8 |  |  |
| 0x8 | m_size | int32 | 4 |  |  |
| 0xc | m_number | int32 | 4 |  |  |
| 0x10 | m_bOwnBuffer | bool | 1 |  |  |

## References: `CDirectory`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x946ba8` | — | — | DATA | Yes |
| `0x32b5fc` | CDirectory::CDirectory | CDirectory | COMPUTED_CALL | Yes |
| `0x8781e0` | — | — | INDIRECTION | Yes |
| `0x8ce800` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x9451a8` | — | — | DATA | Yes |
| `0x3281fc` | CDirectory::CDirectory | CDirectory | COMPUTED_CALL | Yes |
| `0x8781d8` | — | — | INDIRECTION | Yes |
| `0x8ce7e8` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDirectory::CDirectory | CDirectory | WRITE | Yes |
