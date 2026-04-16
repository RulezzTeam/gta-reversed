# Struct `CText`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/text.h` |
| **Size** | 2736 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CText::CText` |

Related class-like documentation: [`CText`](CText.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CKeyArray`](CKeyArray.md) |  |
| `composes` | → | [`CData`](CData.md) |  |
| `composes` | → | [`CMissionTextOffsets`](CMissionTextOffsets.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Get` | `0x319730` | No | [`function doc`](../functions/CText_Get_0x319730.md) |
| `GetNameOfLoadedMissionText` | `0x3248a0` | No | [`function doc`](../functions/CText_GetNameOfLoadedMissionText_0x3248a0.md) |
| `Unload` | `0x329ae0` | No | [`function doc`](../functions/CText_Unload_0x329ae0.md) |
| `LoadMissionText` | `0x32a6a0` | No | [`function doc`](../functions/CText_LoadMissionText_0x32a6a0.md) |
| `Load` | `0x32fce0` | No | [`function doc`](../functions/CText_Load_0x32fce0.md) |
| `GetUpperCase` | `0x76d364` | No | [`function doc`](../functions/CText_GetUpperCase_0x76d364.md) |
| `ReadChunkHeader` | `0x76d5b8` | No | [`function doc`](../functions/CText_ReadChunkHeader_0x76d5b8.md) |
| `Load` | `0x76d5f4` | No | [`function doc`](../functions/CText_Load_0x76d5f4.md) |
| `Unload` | `0x76db10` | No | [`function doc`](../functions/CText_Unload_0x76db10.md) |
| `Get` | `0x76db9c` | No | [`function doc`](../functions/CText_Get_0x76db9c.md) |
| `LoadMissionPackText` | `0x76dd1c` | No | [`function doc`](../functions/CText_LoadMissionPackText_0x76dd1c.md) |
| `GetNameOfLoadedMissionText` | `0x76dfd4` | No | [`function doc`](../functions/CText_GetNameOfLoadedMissionText_0x76dfd4.md) |
| `LoadMissionText` | `0x76dfe4` | No | [`function doc`](../functions/CText_LoadMissionText_0x76dfe4.md) |
| `CText` | `0x76e434` | No | [`function doc`](../functions/CText_CText_0x76e434.md) |
| `~CText` | `0x76e484` | No | [`function doc`](../functions/CText_dtor_CText_0x76e484.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CKeyArray`](CKeyArray.md) |
| `struct_field` | [`CData`](CData.md) |
| `struct_field` | [`Char`](../types_typedefs/Char.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`CMissionTextOffsets`](CMissionTextOffsets.md) |
| `param_type` | [`CText`](CText.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CText`](CText.md) |
| `param_type` | [`Get`](../types_funcdefs/Get.md) |
| `param_type` | [`GetNameOfLoadedMissionText`](../types_funcdefs/GetNameOfLoadedMissionText.md) |
| `param_type` | [`GetUpperCase`](../types_funcdefs/GetUpperCase.md) |
| `param_type` | [`Load`](../types_funcdefs/Load.md) |
| `param_type` | [`LoadMissionPackText`](../types_funcdefs/LoadMissionPackText.md) |
| `param_type` | [`LoadMissionText`](../types_funcdefs/LoadMissionText.md) |
| `param_type` | [`ReadChunkHeader`](../types_funcdefs/ReadChunkHeader.md) |
| `param_type` | [`Unload`](../types_funcdefs/Unload.md) |
| `param_type` | [`~CText`](../types_funcdefs/dtor_CText.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | KeyArray | CKeyArray | 16 |  |  |
| 0x10 | Data | CData | 16 |  |  |
| 0x20 | MissionTextKeyArray | CKeyArray | 16 |  |  |
| 0x30 | MissionTextData | CData | 16 |  |  |
| 0x40 | LanguageCode | Char | 1 |  |  |
| 0x41 | bUsesMultipleTextChunks | Bool8 | 1 |  |  |
| 0x42 | bTextIsLoaded | Bool8 | 1 |  |  |
| 0x43 | bMissionTextIsLoaded | Bool8 | 1 |  |  |
| 0x44 | LoadedMissionTextName | Char[8] | 8 |  |  |
| 0x4c | LoadedCDErrorText | Char[255] | 255 |  |  |
| 0x14c | MissionTextOffsets | CMissionTextOffsets | 2404 |  |  |

## References: `CText`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x884850` | — | — | INDIRECTION | Yes |
| `0x902540` | — | — | DATA | Yes |
