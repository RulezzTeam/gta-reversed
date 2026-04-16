# Struct `CZoneInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/zones.h` |
| **Size** | 17 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CanPlayerStartAGangWarHere`](../types_funcdefs/CanPlayerStartAGangWarHere.md) |
| `param_type` | [`DoesPlayerControlThisZone`](../types_funcdefs/DoesPlayerControlThisZone.md) |
| `return_type` | [`GetZoneInfo`](../types_funcdefs/GetZoneInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | aGangStrengths | UInt8[10] | 10 |  |  |
| 0xa | DealerStrength | UInt8 | 1 |  |  |
| 0xb | RadarRed | UInt8 | 1 |  |  |
| 0xc | RadarGreen | UInt8 | 1 |  |  |
| 0xd | RadarBlue | UInt8 | 1 |  |  |
| 0xe | RadarAlpha | UInt8 | 1 |  |  |
| 0xf | RadarMode | UInt8:2 | 1 | bitfield[None+None] |  |
| 0xf | ZonePopulationType | UInt8:5 | 1 | bitfield[None+None] |  |
| 0xf | bNoCops | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x10 | ZonePopulationRace | UInt8:4 | 1 | bitfield[None+None] |  |
