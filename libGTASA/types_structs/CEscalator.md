# Struct `CEscalator`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fluff.h` |
| **Size** | 520 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEscalator::CEscalator` |

Related class-like documentation: [`CEscalator`](CEscalator.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CMatrix`](CMatrix.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SwitchOff` | `0x7ca8dc` | No | [`function doc`](../functions/CEscalator_SwitchOff_0x7ca8dc.md) |
| `Update` | `0x7caab4` | No | [`function doc`](../functions/CEscalator_Update_0x7caab4.md) |
| `AddThisOne` | `0x7cb2d0` | No | [`function doc`](../functions/CEscalator_AddThisOne_0x7cb2d0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CMatrix`](CMatrix.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`CEntity`](CEntity.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddThisOne`](../types_funcdefs/AddThisOne.md) |
| `param_type` | [`SwitchOff`](../types_funcdefs/SwitchOff.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Point1 | CVector | 12 |  |  |
| 0xc | Point2 | CVector | 12 |  |  |
| 0x18 | Point3 | CVector | 12 |  |  |
| 0x24 | Point4 | CVector | 12 |  |  |
| 0x30 | StepMatrix | CMatrix | 80 |  |  |
| 0x80 | bUsed | bool | 1 |  |  |
| 0x81 | bActive | bool | 1 |  |  |
| 0x82 | bGoingDown | bool | 1 |  |  |
| 0x84 | NumNormalStepsNeeded | Int32 | 4 |  |  |
| 0x88 | NumBiggerStepsNeeded1 | Int32 | 4 |  |  |
| 0x8c | NumBiggerStepsNeeded2 | Int32 | 4 |  |  |
| 0x90 | FractionPoint2 | float | 4 |  |  |
| 0x94 | FractionPoint3 | float | 4 |  |  |
| 0x98 | SpriteCenter | CVector | 12 |  |  |
| 0xa4 | SpriteSize | float | 4 |  |  |
| 0xa8 | StepShift | float | 4 |  |  |
| 0xb0 | pOwnerEntity | CEntity * | 8 |  |  |
| 0xb8 | pSteps | CObject *[42] | 336 |  |  |
