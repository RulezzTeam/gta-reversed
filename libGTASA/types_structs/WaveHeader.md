# Struct `WaveHeader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEWaveDecoder.h` |
| **Size** | 44 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`DWORD`](../types_typedefs/DWORD.md) |
| `struct_field` | [`WORD`](../types_typedefs/WORD.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEWaveDecoder`](CAEWaveDecoder.md) |
| `param_type` | [`SwapEndianness<WaveHeader>`](../types_funcdefs/SwapEndianness_WaveHeader.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | RIFF | BYTE[4] | 4 |  |  |
| 0x4 | dwRiffSize | DWORD | 4 |  |  |
| 0x8 | WAVE | BYTE[4] | 4 |  |  |
| 0xc | fmt_ | BYTE[4] | 4 |  |  |
| 0x10 | dwFmtSize | DWORD | 4 |  |  |
| 0x14 | wCompression | WORD | 2 |  |  |
| 0x16 | wChnls | WORD | 2 |  |  |
| 0x18 | dwSRate | DWORD | 4 |  |  |
| 0x1c | BytesPerSec | DWORD | 4 |  |  |
| 0x20 | wBlkAlign | WORD | 2 |  |  |
| 0x22 | BitsPerSample | WORD | 2 |  |  |
| 0x24 | DATA | BYTE[4] | 4 |  |  |
| 0x28 | dwDataSize | DWORD | 4 |  |  |
