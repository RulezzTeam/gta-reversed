# Struct `CHudColours`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/hud_colour.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CHudColours::CHudColours` |

Related class-like documentation: [`CHudColours`](CHudColours.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetRGBA` | `0x324270` | No | [`function doc`](../functions/CHudColours_GetRGBA_0x324270.md) |
| `GetIntColour` | `0x32a0e0` | No | [`function doc`](../functions/CHudColours_GetIntColour_0x32a0e0.md) |
| `GetRGB` | `0x32e7c0` | No | [`function doc`](../functions/CHudColours_GetRGB_0x32e7c0.md) |
| `CHudColours` | `0x61fe10` | No | [`function doc`](../functions/CHudColours_CHudColours_0x61fe10.md) |
| `SetRGBAValue` | `0x61feb4` | No | [`function doc`](../functions/CHudColours_SetRGBAValue_0x61feb4.md) |
| `GetRGBA` | `0x61fed0` | No | [`function doc`](../functions/CHudColours_GetRGBA_0x61fed0.md) |
| `GetIntColour` | `0x61fef0` | No | [`function doc`](../functions/CHudColours_GetIntColour_0x61fef0.md) |
| `GetRGB` | `0x61ff28` | No | [`function doc`](../functions/CHudColours_GetRGB_0x61ff28.md) |
| `~CHudColours` | `0x61ff4c` | No | [`function doc`](../functions/CHudColours_dtor_CHudColours_0x61ff4c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CHudColours`](CHudColours.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CHudColours`](CHudColours.md) |
| `param_type` | [`GetIntColour`](../types_funcdefs/GetIntColour.md) |
| `param_type` | [`GetRGB`](../types_funcdefs/GetRGB.md) |
| `param_type` | [`GetRGBA`](../types_funcdefs/GetRGBA.md) |
| `param_type` | [`SetRGBAValue`](../types_funcdefs/SetRGBAValue.md) |
| `param_type` | [`~CHudColours`](../types_funcdefs/dtor_CHudColours.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | value | CRGBA[16] | 64 |  |  |

## References: `CHudColours`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87a1c0` | — | — | INDIRECTION | Yes |
| `0x8d6dd8` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x854000` | — | CHudColours::CHudColours | CHudColours | DATA | Yes |
