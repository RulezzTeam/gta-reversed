# Struct `TextureDatabase`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batexdb.h` |
| **Size** | 168 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `TextureDatabase::TextureDatabase` |
| **Vtable address** | `0x922258` |

Related class-like documentation: [`TextureDatabase`](TextureDatabase.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`TextureDatabaseRuntime`](TextureDatabaseRuntime.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `LoadThumbs` | `0x320700` | No | [`function doc`](../functions/TextureDatabase_LoadThumbs_0x320700.md) |
| `LoadDataOffsets` | `0x328bb0` | No | [`function doc`](../functions/TextureDatabase_LoadDataOffsets_0x328bb0.md) |
| `GetPNGFilename` | `0x32df40` | No | [`function doc`](../functions/TextureDatabase_GetPNGFilename_0x32df40.md) |
| `~TextureDatabase` | `0x32f000` | No | [`function doc`](../functions/TextureDatabase_dtor_TextureDatabase_0x32f000.md) |
| `LoadEntries` | `0x330570` | No | [`function doc`](../functions/TextureDatabase_LoadEntries_0x330570.md) |
| `~TextureDatabase` | `0x383808` | Yes | [`function doc`](../functions/TextureDatabase_dtor_TextureDatabase_0x383808.md) |
| `~TextureDatabase` | `0x3839bc` | Yes | [`function doc`](../functions/TextureDatabase_dtor_TextureDatabase_0x3839bc.md) |
| `LoadEntry` | `0x3839e0` | No | [`function doc`](../functions/TextureDatabase_LoadEntry_0x3839e0.md) |
| `LoadEntries` | `0x384204` | No | [`function doc`](../functions/TextureDatabase_LoadEntries_0x384204.md) |
| `LoadDataFile` | `0x3845b4` | No | [`function doc`](../functions/TextureDatabase_LoadDataFile_0x3845b4.md) |
| `LoadThumbs` | `0x384a9c` | No | [`function doc`](../functions/TextureDatabase_LoadThumbs_0x384a9c.md) |
| `GetPNGFilename` | `0x384b90` | No | [`function doc`](../functions/TextureDatabase_GetPNGFilename_0x384b90.md) |
| `LoadDataOffsets` | `0x384bb8` | No | [`function doc`](../functions/TextureDatabase_LoadDataOffsets_0x384bb8.md) |
| `0x0` | `0x0` | Yes | — |
| `~TextureDatabaseRuntime` | `0x38753c` | Yes | [`function doc`](../functions/TextureDatabaseRuntime_dtor_TextureDatabaseRuntime_0x38753c.md) |
| `~TextureDatabaseRuntime` | `0x3876f8` | Yes | [`function doc`](../functions/TextureDatabaseRuntime_dtor_TextureDatabaseRuntime_0x3876f8.md) |
| `0x815545` | `0x815545` | Yes | — |
| `0x81552c` | `0x81552c` | Yes | — |
| `0x817954` | `0x817954` | Yes | — |
| `0x815518` | `0x815518` | Yes | — |
| `0x815506` | `0x815506` | Yes | — |
| `0x8154ef` | `0x8154ef` | Yes | — |
| `0x8154e1` | `0x8154e1` | Yes | — |
| `0x815493` | `0x815493` | Yes | — |
| `0x8154af` | `0x8154af` | Yes | — |
| `0x8154cb` | `0x8154cb` | Yes | — |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |
| `struct_field` | [`TDBArray<TextureCategory>`](TDBArray_TextureCategory.md) |
| `struct_field` | [`TDBArray<TextureDatabaseEntry>`](TDBArray_TextureDatabaseEntry.md) |
| `struct_field` | [`TextureDatabaseFormat`](../types_enums/TextureDatabaseFormat.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`TextureDatabaseRuntime`](TextureDatabaseRuntime.md) |
| `param_type` | [`GetPNGFilename`](../types_funcdefs/GetPNGFilename.md) |
| `param_type` | [`LoadDataFile`](../types_funcdefs/LoadDataFile.md) |
| `param_type` | [`LoadDataOffsets`](../types_funcdefs/LoadDataOffsets.md) |
| `param_type` | [`LoadEntries`](../types_funcdefs/LoadEntries.md) |
| `param_type` | [`LoadEntry`](../types_funcdefs/LoadEntry.md) |
| `param_type` | [`LoadThumbs`](../types_funcdefs/LoadThumbs.md) |
| `param_type` | [`~TextureDatabase`](../types_funcdefs/dtor_TextureDatabase.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$TextureDatabase | _func_int * * | 8 |  |  |
| 0x8 | name | char * | 8 |  |  |
| 0x10 | categories | TDBArray<TextureCategory> | 16 |  |  |
| 0x20 | entries | TDBArray<TextureDatabaseEntry> | 16 |  |  |
| 0x30 | thumbs | TDBArray<TextureListingContainer>[6] | 96 |  |  |
| 0x90 | toFree | TDBArray<void_*> | 16 |  |  |
| 0xa0 | loadedFormat | TextureDatabaseFormat | 4 |  |  |

## References: `TextureDatabase`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d278` | — | — | DATA | Yes |
