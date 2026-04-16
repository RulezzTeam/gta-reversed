# Struct `CAEDataStream`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEDataStream.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAEDataStream::CAEDataStream` |

Related class-like documentation: [`CAEDataStream`](CAEDataStream.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CAEMP3Decoder`](CAEMP3Decoder.md) |  |
| `composes` | ← | [`CAEWaveDecoder`](CAEWaveDecoder.md) |  |
| `composes` | ← | [`CAEStreamingDecoder`](CAEStreamingDecoder.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetCurrentPosition` | `0x31a530` | No | [`function doc`](../functions/CAEDataStream_GetCurrentPosition_0x31a530.md) |
| `~CAEDataStream` | `0x31b300` | No | [`function doc`](../functions/CAEDataStream_dtor_CAEDataStream_0x31b300.md) |
| `Initialise` | `0x31e820` | No | [`function doc`](../functions/CAEDataStream_Initialise_0x31e820.md) |
| `CAEDataStream` | `0x321380` | No | [`function doc`](../functions/CAEDataStream_CAEDataStream_0x321380.md) |
| `FillBuffer` | `0x327730` | No | [`function doc`](../functions/CAEDataStream_FillBuffer_0x327730.md) |
| `Seek` | `0x32aa90` | No | [`function doc`](../functions/CAEDataStream_Seek_0x32aa90.md) |
| `CAEDataStream` | `0x5700c0` | No | [`function doc`](../functions/CAEDataStream_CAEDataStream_0x5700c0.md) |
| `~CAEDataStream` | `0x5700e8` | No | [`function doc`](../functions/CAEDataStream_dtor_CAEDataStream_0x5700e8.md) |
| `Close` | `0x570128` | No | [`function doc`](../functions/CAEDataStream_Close_0x570128.md) |
| `FillBuffer` | `0x57014c` | No | [`function doc`](../functions/CAEDataStream_FillBuffer_0x57014c.md) |
| `GetCurrentPosition` | `0x5701c4` | No | [`function doc`](../functions/CAEDataStream_GetCurrentPosition_0x5701c4.md) |
| `Seek` | `0x5701f0` | No | [`function doc`](../functions/CAEDataStream_Seek_0x5701f0.md) |
| `Initialise` | `0x570264` | No | [`function doc`](../functions/CAEDataStream_Initialise_0x570264.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`tTrackHeader`](tTrackHeader.md) |
| `struct_field` | [`OSFile`](../types_typedefs/OSFile.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `param_type` | [`CAEDataStream`](CAEDataStream.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEMP3Decoder`](CAEMP3Decoder.md) |
| `struct_field` | [`CAEStreamingDecoder`](CAEStreamingDecoder.md) |
| `struct_field` | [`CAEWaveDecoder`](CAEWaveDecoder.md) |
| `param_type` | [`CAEDataStream`](CAEDataStream.md) |
| `param_type` | [`CAEMP3Decoder`](CAEMP3Decoder.md) |
| `param_type` | [`CAEStreamingDecoder`](CAEStreamingDecoder.md) |
| `param_type` | [`CAEWaveDecoder`](CAEWaveDecoder.md) |
| `param_type` | [`Close`](../types_funcdefs/Close.md) |
| `param_type` | [`FillBuffer`](../types_funcdefs/FillBuffer.md) |
| `param_type` | [`GetCurrentPosition`](../types_funcdefs/GetCurrentPosition.md) |
| `return_type` | [`GetDataStream`](../types_funcdefs/GetDataStream.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`Seek`](../types_funcdefs/Seek.md) |
| `param_type` | [`~CAEDataStream`](../types_funcdefs/dtor_CAEDataStream.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pHeader | tTrackHeader * | 8 |  |  |
| 0x8 | m_File | OSFile | 8 |  |  |
| 0x10 | m_pFileName | char * | 8 |  |  |
| 0x18 | m_bInitialised | bool | 1 |  |  |
| 0x1c | m_cur | uint | 4 |  |  |
| 0x20 | m_start | uint | 4 |  |  |
| 0x24 | m_size | uint | 4 |  |  |
| 0x28 | m_ID | int | 4 |  |  |
| 0x2c | m_bEncrypted | bool | 1 |  |  |
| 0x30 | m_cRefs | long | 8 |  |  |

## References: `CAEDataStream`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x941a70` | — | — | DATA | Yes |
| `0x32138c` | CAEDataStream::CAEDataStream | CAEDataStream | COMPUTED_CALL | Yes |
| `0x8765d8` | — | — | INDIRECTION | Yes |
| `0x8c73d0` | — | — | DATA | Yes |
