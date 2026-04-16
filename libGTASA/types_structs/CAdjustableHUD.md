# Struct `CAdjustableHUD`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AdjustableHUD.h` |
| **Size** | 1352 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAdjustableHUD::CAdjustableHUD` |

Related class-like documentation: [`CAdjustableHUD`](CAdjustableHUD.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Toggle` | `0x31e4d0` | No | [`function doc`](../functions/CAdjustableHUD_Toggle_0x31e4d0.md) |
| `Draw` | `0x31f910` | No | [`function doc`](../functions/CAdjustableHUD_Draw_0x31f910.md) |
| `Update` | `0x323020` | No | [`function doc`](../functions/CAdjustableHUD_Update_0x323020.md) |
| `GetTopAreaHeight` | `0x327580` | No | [`function doc`](../functions/CAdjustableHUD_GetTopAreaHeight_0x327580.md) |
| `Toggle` | `0x43d350` | No | [`function doc`](../functions/CAdjustableHUD_Toggle_0x43d350.md) |
| `CAdjustableHUD` | `0x43d3a4` | No | [`function doc`](../functions/CAdjustableHUD_CAdjustableHUD_0x43d3a4.md) |
| `Update` | `0x43da60` | No | [`function doc`](../functions/CAdjustableHUD_Update_0x43da60.md) |
| `~CAdjustableHUD` | `0x43f790` | No | [`function doc`](../functions/CAdjustableHUD_dtor_CAdjustableHUD_0x43f790.md) |
| `SaveToDisk` | `0x43f8dc` | No | [`function doc`](../functions/CAdjustableHUD_SaveToDisk_0x43f8dc.md) |
| `EnableButtons` | `0x440270` | No | [`function doc`](../functions/CAdjustableHUD_EnableButtons_0x440270.md) |
| `SetTextures` | `0x440440` | No | [`function doc`](../functions/CAdjustableHUD_SetTextures_0x440440.md) |
| `ConstrainToDraggableRegion` | `0x44085c` | No | [`function doc`](../functions/CAdjustableHUD_ConstrainToDraggableRegion_0x44085c.md) |
| `IsValidPosition` | `0x44094c` | No | [`function doc`](../functions/CAdjustableHUD_IsValidPosition_0x44094c.md) |
| `RestoreButtonPositions` | `0x440a08` | No | [`function doc`](../functions/CAdjustableHUD_RestoreButtonPositions_0x440a08.md) |
| `RestoreDefaults` | `0x440af0` | No | [`function doc`](../functions/CAdjustableHUD_RestoreDefaults_0x440af0.md) |
| `Draw` | `0x440ea8` | No | [`function doc`](../functions/CAdjustableHUD_Draw_0x440ea8.md) |
| `GetTopAreaHeight` | `0x441bac` | No | [`function doc`](../functions/CAdjustableHUD_GetTopAreaHeight_0x441bac.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CRect`](CRect.md) |
| `struct_field` | [`CVector2D`](CVector2D.md) |
| `param_type` | [`CAdjustableHUD`](CAdjustableHUD.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CAdjustableHUD`](CAdjustableHUD.md) |
| `param_type` | [`ConstrainToDraggableRegion`](../types_funcdefs/ConstrainToDraggableRegion.md) |
| `param_type` | [`Draw`](../types_funcdefs/Draw.md) |
| `param_type` | [`EnableButtons`](../types_funcdefs/EnableButtons.md) |
| `param_type` | [`IsValidPosition`](../types_funcdefs/IsValidPosition.md) |
| `param_type` | [`RestoreButtonPositions`](../types_funcdefs/RestoreButtonPositions.md) |
| `param_type` | [`RestoreDefaults`](../types_funcdefs/RestoreDefaults.md) |
| `param_type` | [`SaveToDisk`](../types_funcdefs/SaveToDisk.md) |
| `param_type` | [`SetTextures`](../types_funcdefs/SetTextures.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`~CAdjustableHUD`](../types_funcdefs/dtor_CAdjustableHUD.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nAdjustmentMode | int | 4 |  |  |
| 0x4 | m_RectOnFoot | CRect | 16 |  |  |
| 0x14 | m_RectInCar | CRect | 16 |  |  |
| 0x24 | m_RectCancel | CRect | 16 |  |  |
| 0x34 | m_RectSave | CRect | 16 |  |  |
| 0x44 | m_RectRestoreDefaults | CRect | 16 |  |  |
| 0x54 | m_RectOverlapDialog | CRect | 16 |  |  |
| 0x64 | m_nInitialTouchID | int | 4 |  |  |
| 0x68 | m_AdjustableButtons | AdjustableButton[19] | 912 |  |  |
| 0x3f8 | m_SavedButtonPositions | CRect[19] | 304 |  |  |
| 0x528 | m_nSelectedButton | int | 4 |  |  |
| 0x52c | m_bMovedButton | bool | 1 |  |  |
| 0x52d | m_bOverlappingDialog | bool | 1 |  |  |
| 0x52e | m_bQueuedExit | bool | 1 |  |  |
| 0x530 | m_vecDragOffset | CVector2D | 8 |  |  |
| 0x538 | m_vecDragAnchor | CVector2D | 8 |  |  |
| 0x540 | m_vecCoords | CVector2D | 8 |  |  |

## References: `CAdjustableHUD`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x86e228` | — | — | INDIRECTION | Yes |
| `0x8a5a98` | — | — | DATA | Yes |
| `0x43d390` | CAdjustableHUD::Toggle | CAdjustableHUD | UNCONDITIONAL_CALL | Yes |
| `0x43f664` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes |
