# Struct `CRegisteredCorona`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Coronas.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CRegisteredCorona::CRegisteredCorona` |

Related class-like documentation: [`CRegisteredCorona`](CRegisteredCorona.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Update` | `0x7c59ac` | No | [`function doc`](../functions/CRegisteredCorona_Update_0x7c59ac.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`u_native`](../types_typedefs/u_native.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`CEntity`](CEntity.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Coordinates | CVector | 12 |  |  |
| 0x10 | Identifier | u_native | 8 |  |  |
| 0x18 | pTex | RwTexture * | 8 |  |  |
| 0x20 | Size | float | 4 |  |  |
| 0x24 | NormalAngle | float | 4 |  |  |
| 0x28 | Range | float | 4 |  |  |
| 0x2c | PullTowardsCam | float | 4 |  |  |
| 0x30 | HeightAboveGround | float | 4 |  |  |
| 0x34 | FadeSpeed | float | 4 |  |  |
| 0x38 | Red | UInt8 | 1 |  |  |
| 0x39 | Green | UInt8 | 1 |  |  |
| 0x3a | Blue | UInt8 | 1 |  |  |
| 0x3b | Intensity | UInt8 | 1 |  |  |
| 0x3c | FadedIntensity | UInt8 | 1 |  |  |
| 0x3d | RegisteredThisFrame | UInt8 | 1 |  |  |
| 0x3e | FlareType | UInt8 | 1 |  |  |
| 0x3f | ReflectionType | UInt8 | 1 |  |  |
| 0x40 | LOSCheck | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x40 | OffScreen | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x41 | JustCreated | UInt8 | 1 |  |  |
| 0x42 | NeonFade | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x42 | OnlyFromBelow | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x42 | WhiteCore | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x42 | bHasValidHeightAboveGround | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x42 | bIsAttachedToEntity | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x48 | pEntityAttachedTo | CEntity * | 8 |  |  |
