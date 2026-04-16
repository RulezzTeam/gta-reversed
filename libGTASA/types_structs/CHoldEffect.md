# Struct `CHoldEffect`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/HoldEffect.h` |
| **Size** | 1400 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CHoldEffect::CHoldEffect` |

Related class-like documentation: [`CHoldEffect`](CHoldEffect.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CSprite2d`](CSprite2d.md) |  |
| `composes` | → | [`CRGBA`](CRGBA.md) |  |
| `composes` | ← | [`CWidget`](CWidget.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `UpdateAll` | `0x31a440` | No | [`function doc`](../functions/CHoldEffect_UpdateAll_0x31a440.md) |
| `~CHoldEffect` | `0x31c660` | No | [`function doc`](../functions/CHoldEffect_dtor_CHoldEffect_0x31c660.md) |
| `DrawAll` | `0x3206d0` | No | [`function doc`](../functions/CHoldEffect_DrawAll_0x3206d0.md) |
| `Draw` | `0x324a10` | No | [`function doc`](../functions/CHoldEffect_Draw_0x324a10.md) |
| `CHoldEffect` | `0x328b90` | No | [`function doc`](../functions/CHoldEffect_CHoldEffect_0x328b90.md) |
| `CHoldEffect` | `0x452060` | No | [`function doc`](../functions/CHoldEffect_CHoldEffect_0x452060.md) |
| `~CHoldEffect` | `0x45212c` | No | [`function doc`](../functions/CHoldEffect_dtor_CHoldEffect_0x45212c.md) |
| `Draw` | `0x452164` | No | [`function doc`](../functions/CHoldEffect_Draw_0x452164.md) |
| `SetVertices` | `0x452400` | No | [`function doc`](../functions/CHoldEffect_SetVertices_0x452400.md) |
| `UpdateAll` | `0x452490` | No | [`function doc`](../functions/CHoldEffect_UpdateAll_0x452490.md) |
| `DrawAll` | `0x4524a8` | No | [`function doc`](../functions/CHoldEffect_DrawAll_0x4524a8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CHoldEffect`](CHoldEffect.md) |
| `struct_field` | [`CSprite2d`](CSprite2d.md) |
| `struct_field` | [`CRect`](CRect.md) |
| `struct_field` | [`CRGBA`](CRGBA.md) |
| `param_type` | [`CHoldEffect`](CHoldEffect.md) |
| `param_type` | [`CRGBA`](CRGBA.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CHoldEffect`](CHoldEffect.md) |
| `struct_field` | [`CWidget`](CWidget.md) |
| `param_type` | [`CHoldEffect`](CHoldEffect.md) |
| `param_type` | [`Draw`](../types_funcdefs/Draw.md) |
| `param_type` | [`SetVertices`](../types_funcdefs/SetVertices.md) |
| `param_type` | [`~CHoldEffect`](../types_funcdefs/dtor_CHoldEffect.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pPrev | CHoldEffect * | 8 |  |  |
| 0x8 | m_pNext | CHoldEffect * | 8 |  |  |
| 0x10 | m_Sprite | CSprite2d | 8 |  |  |
| 0x18 | m_RectScreen | CRect | 16 |  |  |
| 0x28 | m_fProgress | float | 4 |  |  |
| 0x2c | m_bSquare | bool | 1 |  |  |
| 0x2d | m_Color | CRGBA | 4 |  |  |
| 0x31 | m_bExplicitRender | bool | 1 |  |  |
| 0x34 | maVertices | RwIm2DVertex[48] | 1344 |  |  |

## References: `CHoldEffect`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x945678` | — | — | DATA | Yes |
| `0x328b9c` | CHoldEffect::CHoldEffect | CHoldEffect | COMPUTED_CALL | Yes |
| `0x86e680` | — | — | INDIRECTION | Yes |
| `0x8a6c50` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CHoldEffect::CHoldEffect | CHoldEffect | WRITE | Yes |
