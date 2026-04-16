# Struct `CMBlur`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/mblur.h` |
| **Size** | 1 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CMBlur::CMBlur` |

Related class-like documentation: [`CMBlur`](CMBlur.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `MotionBlurClose` | `0x31e860` | No | [`function doc`](../functions/CMBlur_MotionBlurClose_0x31e860.md) |
| `MotionBlurOpen` | `0x32a340` | No | [`function doc`](../functions/CMBlur_MotionBlurOpen_0x32a340.md) |
| `SetDrunkBlur` | `0x32a4b0` | No | [`function doc`](../functions/CMBlur_SetDrunkBlur_0x32a4b0.md) |
| `ClearDrunkBlur` | `0x32a8b0` | No | [`function doc`](../functions/CMBlur_ClearDrunkBlur_0x32a8b0.md) |
| `MotionBlurRender` | `0x32fa60` | No | [`function doc`](../functions/CMBlur_MotionBlurRender_0x32fa60.md) |
| `CMBlur` | `0x49109c` | No | [`function doc`](../functions/CMBlur_CMBlur_0x49109c.md) |
| `~CMBlur` | `0x4910ac` | No | [`function doc`](../functions/CMBlur_dtor_CMBlur_0x4910ac.md) |
| `MotionBlurClose` | `0x4910b0` | No | [`function doc`](../functions/CMBlur_MotionBlurClose_0x4910b0.md) |
| `CreateImmediateModeData` | `0x4910b8` | No | [`function doc`](../functions/CMBlur_CreateImmediateModeData_0x4910b8.md) |
| `CreateImmediateModeData` | `0x4910bc` | No | [`function doc`](../functions/CMBlur_CreateImmediateModeData_0x4910bc.md) |
| `OverlayRender` | `0x4910c0` | No | [`function doc`](../functions/CMBlur_OverlayRender_0x4910c0.md) |
| `OverlayRenderFx` | `0x4910c4` | No | [`function doc`](../functions/CMBlur_OverlayRenderFx_0x4910c4.md) |
| `MotionBlurRender` | `0x4910c8` | No | [`function doc`](../functions/CMBlur_MotionBlurRender_0x4910c8.md) |
| `MotionBlurOpen` | `0x4910cc` | No | [`function doc`](../functions/CMBlur_MotionBlurOpen_0x4910cc.md) |
| `SetDrunkBlur` | `0x4910d4` | No | [`function doc`](../functions/CMBlur_SetDrunkBlur_0x4910d4.md) |
| `ClearDrunkBlur` | `0x4910f4` | No | [`function doc`](../functions/CMBlur_ClearDrunkBlur_0x4910f4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CMBlur`](CMBlur.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CMBlur`](CMBlur.md) |
| `param_type` | [`~CMBlur`](../types_funcdefs/dtor_CMBlur.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | [padding] | byte[1] | 1 |  | merged 1 filler slot(s) |

## References: `CMBlur`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8708c8` | — | — | INDIRECTION | Yes |
| `0x8afa08` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CMBlur::CMBlur | CMBlur | DATA | Yes |
