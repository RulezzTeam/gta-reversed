# Struct `CRegisteredMotionBlurStreak`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/specialfx.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CRegisteredMotionBlurStreak::CRegisteredMotionBlurStreak` |

Related class-like documentation: [`CRegisteredMotionBlurStreak`](CRegisteredMotionBlurStreak.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Update` | `0x7e6724` | No | [`function doc`](../functions/CRegisteredMotionBlurStreak_Update_0x7e6724.md) |
| `Render` | `0x7e6790` | No | [`function doc`](../functions/CRegisteredMotionBlurStreak_Render_0x7e6790.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`u_native`](../types_typedefs/u_native.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ID | u_native | 8 |  |  |
| 0x8 | R | UInt8 | 1 |  |  |
| 0x9 | G | UInt8 | 1 |  |  |
| 0xa | B | UInt8 | 1 |  |  |
| 0xb | A | UInt8 | 1 |  |  |
| 0xc | FirstPoints | CVector[3] | 36 |  |  |
| 0x30 | SecondPoints | CVector[3] | 36 |  |  |
| 0x54 | bThisOneUsed | bool[3] | 3 |  |  |
