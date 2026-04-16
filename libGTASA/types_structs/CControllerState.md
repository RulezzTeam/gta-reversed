# Struct `CControllerState`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Pad.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CControllerState::CControllerState` |

Related class-like documentation: [`CControllerState`](CControllerState.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CPad`](CPad.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CheckForInput` | `0x32fab0` | No | [`function doc`](../functions/CControllerState_CheckForInput_0x32fab0.md) |
| `Clear` | `0x5dab10` | No | [`function doc`](../functions/CControllerState_Clear_0x5dab10.md) |
| `CheckForInput` | `0x5dab20` | No | [`function doc`](../functions/CControllerState_CheckForInput_0x5dab20.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPad`](CPad.md) |
| `param_type` | [`AffectControllerStateOn_ButtonDown_AllStates`](../types_funcdefs/AffectControllerStateOn_ButtonDown_AllStates.md) |
| `param_type` | [`AffectControllerStateOn_ButtonDown_Driving`](../types_funcdefs/AffectControllerStateOn_ButtonDown_Driving.md) |
| `param_type` | [`AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly`](../types_funcdefs/AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly.md) |
| `param_type` | [`AffectControllerStateOn_ButtonDown_FirstPersonOnly`](../types_funcdefs/AffectControllerStateOn_ButtonDown_FirstPersonOnly.md) |
| `param_type` | [`AffectControllerStateOn_ButtonDown_ThirdPersonOnly`](../types_funcdefs/AffectControllerStateOn_ButtonDown_ThirdPersonOnly.md) |
| `param_type` | [`AffectControllerStateOn_ButtonDown_VehicleAndThirdPersonOnly`](../types_funcdefs/AffectControllerStateOn_ButtonDown_VehicleAndThirdPersonOnly.md) |
| `param_type` | [`AffectControllerStateOn_ButtonUp_All_Player_States`](../types_funcdefs/AffectControllerStateOn_ButtonUp_All_Player_States.md) |
| `param_type` | [`CheckForInput`](../types_funcdefs/CheckForInput.md) |
| `param_type` | [`Clear`](../types_funcdefs/Clear.md) |
| `return_type` | [`ReconcileTwoControllersInput`](../types_funcdefs/ReconcileTwoControllersInput.md) |
| `param_type` | [`ReconcileTwoControllersInput`](../types_funcdefs/ReconcileTwoControllersInput.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | LeftStickX | int16 | 2 |  |  |
| 0x2 | LeftStickY | int16 | 2 |  |  |
| 0x4 | RightStickX | int16 | 2 |  |  |
| 0x6 | RightStickY | int16 | 2 |  |  |
| 0x8 | LeftShoulder1 | int16 | 2 |  |  |
| 0xa | LeftShoulder2 | int16 | 2 |  |  |
| 0xc | RightShoulder1 | int16 | 2 |  |  |
| 0xe | RightShoulder2 | int16 | 2 |  |  |
| 0x10 | DPadUp | int16 | 2 |  |  |
| 0x12 | DPadDown | int16 | 2 |  |  |
| 0x14 | DPadLeft | int16 | 2 |  |  |
| 0x16 | DPadRight | int16 | 2 |  |  |
| 0x18 | Start | int16 | 2 |  |  |
| 0x1a | Select | int16 | 2 |  |  |
| 0x1c | ButtonSquare | int16 | 2 |  |  |
| 0x1e | ButtonTriangle | int16 | 2 |  |  |
| 0x20 | ButtonCross | int16 | 2 |  |  |
| 0x22 | ButtonCircle | int16 | 2 |  |  |
| 0x24 | ShockButtonL | int16 | 2 |  |  |
| 0x26 | ShockButtonR | int16 | 2 |  |  |
| 0x28 | m_bChatIndicated | int16 | 2 |  |  |
| 0x2a | m_bPedWalk | int16 | 2 |  |  |
| 0x2c | m_bVehicleMouseLook | int16 | 2 |  |  |
| 0x2e | m_bRadioTrackSkip | int16 | 2 |  |  |
