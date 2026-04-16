# Struct `CAEBankLoader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEBankLoader.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAEBankLoader::CAEBankLoader` |

Related class-like documentation: [`CAEBankLoader`](CAEBankLoader.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CAEMP3BankLoader`](CAEMP3BankLoader.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CAEBankLoader` | `0x31dd60` | No | [`function doc`](../functions/CAEBankLoader_CAEBankLoader_0x31dd60.md) |
| `GetBankLookup` | `0x3236d0` | No | [`function doc`](../functions/CAEBankLoader_GetBankLookup_0x3236d0.md) |
| `~CAEBankLoader` | `0x3284e0` | No | [`function doc`](../functions/CAEBankLoader_dtor_CAEBankLoader_0x3284e0.md) |
| `Initialise` | `0x32c2d0` | No | [`function doc`](../functions/CAEBankLoader_Initialise_0x32c2d0.md) |
| `CAEBankLoader` | `0x437290` | No | [`function doc`](../functions/CAEBankLoader_CAEBankLoader_0x437290.md) |
| `~CAEBankLoader` | `0x437298` | No | [`function doc`](../functions/CAEBankLoader_dtor_CAEBankLoader_0x437298.md) |
| `Initialise` | `0x4372dc` | No | [`function doc`](../functions/CAEBankLoader_Initialise_0x4372dc.md) |
| `LoadBankSlotFile` | `0x437334` | No | [`function doc`](../functions/CAEBankLoader_LoadBankSlotFile_0x437334.md) |
| `LoadBankLookupFile` | `0x437440` | No | [`function doc`](../functions/CAEBankLoader_LoadBankLookupFile_0x437440.md) |
| `LoadSFXPakLookupFile` | `0x437528` | No | [`function doc`](../functions/CAEBankLoader_LoadSFXPakLookupFile_0x437528.md) |
| `GetBankLookup` | `0x437610` | No | [`function doc`](../functions/CAEBankLoader_GetBankLookup_0x437610.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`tBankSlot`](tBankSlot.md) |
| `struct_field` | [`tBankLookup`](tBankLookup.md) |
| `struct_field` | [`tSfxPackFile`](tSfxPackFile.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `param_type` | [`CAEBankLoader`](CAEBankLoader.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEMP3BankLoader`](CAEMP3BankLoader.md) |
| `param_type` | [`CAEBankLoader`](CAEBankLoader.md) |
| `param_type` | [`GetBankLookup`](../types_funcdefs/GetBankLookup.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`LoadBankLookupFile`](../types_funcdefs/LoadBankLookupFile.md) |
| `param_type` | [`LoadBankSlotFile`](../types_funcdefs/LoadBankSlotFile.md) |
| `param_type` | [`LoadSFXPakLookupFile`](../types_funcdefs/LoadSFXPakLookupFile.md) |
| `param_type` | [`~CAEBankLoader`](../types_funcdefs/dtor_CAEBankLoader.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pBankSlotData | tBankSlot * | 8 |  |  |
| 0x8 | m_pBankLookupData | tBankLookup * | 8 |  |  |
| 0x10 | m_pSfxPakLookupData | tSfxPackFile * | 8 |  |  |
| 0x18 | m_nBankSlotCount | Int16 | 2 |  |  |
| 0x1a | m_nBankCount | Int16 | 2 |  |  |
| 0x1c | m_nSfxPakCount | Int16 | 2 |  |  |
| 0x1e | m_lastBankSlotLoaded | Int16 | 2 |  |  |
| 0x20 | m_bInitialised | Bool8 | 1 |  |  |

## References: `CAEBankLoader`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93ff60` | — | — | DATA | Yes |
| `0x31dd6c` | CAEBankLoader::CAEBankLoader | CAEBankLoader | COMPUTED_CALL | Yes |
| `0x86de20` | — | — | INDIRECTION | Yes |
| `0x8a49e8` | — | — | DATA | Yes |
