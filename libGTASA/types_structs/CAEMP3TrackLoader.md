# Struct `CAEMP3TrackLoader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEMP3TrackLoader.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAEMP3TrackLoader::CAEMP3TrackLoader` |

Related class-like documentation: [`CAEMP3TrackLoader`](CAEMP3TrackLoader.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`OSArray<ZIPFile_*>`](OSArray_ZIPFile_ptr.md) |  |
| `composes` | ← | [`CAEStreamThread`](CAEStreamThread.md) |  |
| `composes` | ← | [`CAEAudioHardware`](CAEAudioHardware.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Initialise` | `0x31c9a0` | No | [`function doc`](../functions/CAEMP3TrackLoader_Initialise_0x31c9a0.md) |
| `GetDataStream` | `0x31e550` | No | [`function doc`](../functions/CAEMP3TrackLoader_GetDataStream_0x31e550.md) |
| `CAEMP3TrackLoader` | `0x31f7e0` | No | [`function doc`](../functions/CAEMP3TrackLoader_CAEMP3TrackLoader_0x31f7e0.md) |
| `~CAEMP3TrackLoader` | `0x32f390` | No | [`function doc`](../functions/CAEMP3TrackLoader_dtor_CAEMP3TrackLoader_0x32f390.md) |
| `CAEMP3TrackLoader` | `0x4395ec` | No | [`function doc`](../functions/CAEMP3TrackLoader_CAEMP3TrackLoader_0x4395ec.md) |
| `~CAEMP3TrackLoader` | `0x4395f8` | No | [`function doc`](../functions/CAEMP3TrackLoader_dtor_CAEMP3TrackLoader_0x4395f8.md) |
| `Initialise` | `0x439650` | No | [`function doc`](../functions/CAEMP3TrackLoader_Initialise_0x439650.md) |
| `LoadStreamPackTable` | `0x439710` | No | [`function doc`](../functions/CAEMP3TrackLoader_LoadStreamPackTable_0x439710.md) |
| `LoadTrackLookupTable` | `0x439874` | No | [`function doc`](../functions/CAEMP3TrackLoader_LoadTrackLookupTable_0x439874.md) |
| `GetDataStream` | `0x43990c` | No | [`function doc`](../functions/CAEMP3TrackLoader_GetDataStream_0x43990c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`tTrackLookup`](tTrackLookup.md) |
| `struct_field` | [`tStreamPackFile`](tStreamPackFile.md) |
| `struct_field` | [`u_native`](../types_typedefs/u_native.md) |
| `param_type` | [`CAEMP3TrackLoader`](CAEMP3TrackLoader.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEAudioHardware`](CAEAudioHardware.md) |
| `struct_field` | [`CAEStreamThread`](CAEStreamThread.md) |
| `param_type` | [`CAEMP3TrackLoader`](CAEMP3TrackLoader.md) |
| `param_type` | [`GetDataStream`](../types_funcdefs/GetDataStream.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`LoadStreamPackTable`](../types_funcdefs/LoadStreamPackTable.md) |
| `param_type` | [`LoadTrackLookupTable`](../types_funcdefs/LoadTrackLookupTable.md) |
| `param_type` | [`~CAEMP3TrackLoader`](../types_funcdefs/dtor_CAEMP3TrackLoader.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bInitialised | bool | 1 |  |  |
| 0x4 | m_numTracks | uint | 4 |  |  |
| 0x8 | m_numPacks | uint | 4 |  |  |
| 0x10 | m_pTrackLookupTable | tTrackLookup * | 8 |  |  |
| 0x18 | m_pStreamPackTable | tStreamPackFile * | 8 |  |  |
| 0x20 | headerFile | u_native | 8 |  |  |
| 0x28 | zipFiles | OSArray<ZIPFile_*> | 16 |  |  |

## References: `CAEMP3TrackLoader`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x940ca0` | — | — | DATA | Yes |
| `0x31f7ec` | CAEMP3TrackLoader::CAEMP3TrackLoader | CAEMP3TrackLoader | COMPUTED_CALL | Yes |
| `0x86df88` | — | — | INDIRECTION | Yes |
| `0x8a4fd8` | — | — | DATA | Yes |
