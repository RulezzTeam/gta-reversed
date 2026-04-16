# Function: `CSprite2d`

> **Qualified Name:** `CSprite2d::CSprite2d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b5b0` |
| **Signature** | `void CSprite2d(CSprite2d * this)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b5b0` .. `0x31b5bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b5b0
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void CSprite2d(CSprite2d * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CSprite2d @ 0x7ecc84 | CSprite2d
 * TYPE: CSprite2d * | CSprite2d
 */

void __thiscall CSprite2d::CSprite2d(CSprite2d *this)

{
  CSprite2d(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b5bc` | **CALL** | `` | `(ram, 0x7ecc84, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b5bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b5b0 | — |
| stmt_0 | StmtNode | call | 0x31b5bc | 0 |
| expr_1 | ExprNode | None (ram, 0x7ecc84, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b5bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b5bc | (ram, 0x7ecc84, 8)((register, 0x4000, 8)) |  | (ram, 0x7ecc84, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b5bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b5b0\n0x31b5bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b5b0 | 0x31b5bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b5b0\n0x31b5bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b5b0 | 0x31b5bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecc84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CSprite2d["CSprite2d"]
    CWidgetRegionRhythmSelect_caller["CWidgetRegionRhythmSelect"]
    CWidgetRegionRhythmSelect_caller --> CSprite2d
    _GLOBAL__sub_I_WidgetButton_cpp_caller["_GLOBAL__sub_I_WidgetButton.cpp"]
    _GLOBAL__sub_I_WidgetButton_cpp_caller --> CSprite2d
    CAdjustableHUD_caller["CAdjustableHUD"]
    CAdjustableHUD_caller --> CSprite2d
    CHIDKeyboard_caller["CHIDKeyboard"]
    CHIDKeyboard_caller --> CSprite2d
    _GLOBAL__sub_I_script_cpp_caller["_GLOBAL__sub_I_script.cpp"]
    _GLOBAL__sub_I_script_cpp_caller --> CSprite2d
    CWidgetRegionTouchLayoutSelection_caller["CWidgetRegionTouchLayoutSelection"]
    CWidgetRegionTouchLayoutSelection_caller --> CSprite2d
    CWidgetReplay_caller["CWidgetReplay"]
    CWidgetReplay_caller --> CSprite2d
    CWidgetThumbCircle_caller["CWidgetThumbCircle"]
    CWidgetThumbCircle_caller --> CSprite2d
    CWidgetButtonHydraulics_caller["CWidgetButtonHydraulics"]
    CWidgetButtonHydraulics_caller --> CSprite2d
    _GLOBAL__sub_I_font_cpp_caller["_GLOBAL__sub_I_font.cpp"]
    _GLOBAL__sub_I_font_cpp_caller --> CSprite2d
    CWidget_caller["CWidget"]
    CWidget_caller --> CSprite2d
    _GLOBAL__sub_I_hud_cpp_caller["_GLOBAL__sub_I_hud.cpp"]
    _GLOBAL__sub_I_hud_cpp_caller --> CSprite2d
    CWidgetRegionMove_caller["CWidgetRegionMove"]
    CWidgetRegionMove_caller --> CSprite2d
    CWidgetList_caller["CWidgetList"]
    CWidgetList_caller --> CSprite2d
    CWidgetButton_caller["CWidgetButton"]
    CWidgetButton_caller --> CSprite2d
    CWidgetButtonAnimated_caller["CWidgetButtonAnimated"]
    CWidgetButtonAnimated_caller --> CSprite2d
    CWidgetRegionDriveHybrid_caller["CWidgetRegionDriveHybrid"]
    CWidgetRegionDriveHybrid_caller --> CSprite2d
    _GLOBAL__sub_I_loadingscreen_cpp_caller["_GLOBAL__sub_I_loadingscreen.cpp"]
    _GLOBAL__sub_I_loadingscreen_cpp_caller --> CSprite2d
    CWidgetRegionSteer_caller["CWidgetRegionSteer"]
    CWidgetRegionSteer_caller --> CSprite2d
    CWidgetSlider_caller["CWidgetSlider"]
    CWidgetSlider_caller --> CSprite2d
    CWidgetRegionFlick_caller["CWidgetRegionFlick"]
    CWidgetRegionFlick_caller --> CSprite2d
    CWidgetRouletteSpin_caller["CWidgetRouletteSpin"]
    CWidgetRouletteSpin_caller --> CSprite2d
    CWidgetRadar_caller["CWidgetRadar"]
    CWidgetRadar_caller --> CSprite2d
    CWidgetRegionSteeringSelection_caller["CWidgetRegionSteeringSelection"]
    CWidgetRegionSteeringSelection_caller --> CSprite2d
    CWidgetRegionGang_caller["CWidgetRegionGang"]
    CWidgetRegionGang_caller --> CSprite2d
    CHoldEffect_caller["CHoldEffect"]
    CHoldEffect_caller --> CSprite2d
    CWidgetButtonEnterCar_caller["CWidgetButtonEnterCar"]
    CWidgetButtonEnterCar_caller --> CSprite2d
    CWidgetPlayerInfo_caller["CWidgetPlayerInfo"]
    CWidgetPlayerInfo_caller --> CSprite2d
    _GLOBAL__sub_I_Radar_cpp_caller["_GLOBAL__sub_I_Radar.cpp"]
    _GLOBAL__sub_I_Radar_cpp_caller --> CSprite2d
    CWidgetRegionSprint_caller["CWidgetRegionSprint"]
    CWidgetRegionSprint_caller --> CSprite2d
    CHIDJoystick_caller["CHIDJoystick"]
    CHIDJoystick_caller --> CSprite2d
    AddItem_caller["AddItem"]
    AddItem_caller --> CSprite2d
    CTapEffect_caller["CTapEffect"]
    CTapEffect_caller --> CSprite2d
    CMenuManager_caller["CMenuManager"]
    CMenuManager_caller --> CSprite2d
    CWidgetRegionHydraulics_caller["CWidgetRegionHydraulics"]
    CWidgetRegionHydraulics_caller --> CSprite2d
    CSprite2d_callee["CSprite2d"]
    CSprite2d -->|"call"| CSprite2d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionRhythmSelect` | `CWidgetRegionRhythmSelect` | `0x482b08` |
| `_GLOBAL__sub_I_WidgetButton.cpp` | `—` | `0x332bf8` |
| `CAdjustableHUD` | `CAdjustableHUD` | `0x43d3a4` |
| `CHIDKeyboard` | `CHIDKeyboard` | `0x44c2c0` |
| `_GLOBAL__sub_I_script.cpp` | `—` | `0x333690` |
| `CWidgetRegionTouchLayoutSelection` | `CWidgetRegionTouchLayoutSelection` | `0x486054` |
| `CWidgetReplay` | `CWidgetReplay` | `0x4871e8` |
| `CWidgetThumbCircle` | `CWidgetThumbCircle` | `0x488c9c` |
| `CWidgetButtonHydraulics` | `CWidgetButtonHydraulics` | `0x4748a8` |
| `_GLOBAL__sub_I_font.cpp` | `—` | `0x33915c` |
| `CWidget` | `CWidget` | `0x471bdc` |
| `_GLOBAL__sub_I_hud.cpp` | `—` | `0x335da4` |
| `CWidgetRegionMove` | `CWidgetRegionMove` | `0x481ea0` |
| `CWidgetList` | `CWidgetList` | `0x479390` |
| `CWidgetButton` | `CWidgetButton` | `0x4735d8` |
| `CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x473be4` |
| `CWidgetRegionDriveHybrid` | `CWidgetRegionDriveHybrid` | `0x480754` |
| `_GLOBAL__sub_I_loadingscreen.cpp` | `—` | `0x335ef0` |
| `CWidgetRegionSteer` | `CWidgetRegionSteer` | `0x483a98` |
| `CWidgetSlider` | `CWidgetSlider` | `0x487b20` |
| `CWidgetRegionFlick` | `CWidgetRegionFlick` | `0x480d5c` |
| `CWidgetRouletteSpin` | `CWidgetRouletteSpin` | `0x4874f8` |
| `CWidgetRadar` | `CWidgetRadar` | `0x47fce0` |
| `CWidgetRegionSteeringSelection` | `CWidgetRegionSteeringSelection` | `0x484804` |
| `CWidgetRegionGang` | `CWidgetRegionGang` | `0x481144` |
| `CHoldEffect` | `CHoldEffect` | `0x452060` |
| `CWidgetButtonEnterCar` | `CWidgetButtonEnterCar` | `0x475734` |
| `CWidgetPlayerInfo` | `CWidgetPlayerInfo` | `0x47cce0` |
| `_GLOBAL__sub_I_Radar.cpp` | `—` | `0x336154` |
| `CWidgetRegionSprint` | `CWidgetRegionSprint` | `0x483514` |
| `CHIDJoystick` | `CHIDJoystick` | `0x44737c` |
| `AddItem` | `CWidgetList` | `0x47a950` |
| `CTapEffect` | `CTapEffect` | `0x46ae4c` |
| `CMenuManager` | `CMenuManager` | `0x6132bc` |
| `CWidgetRegionHydraulics` | `CWidgetRegionHydraulics` | `0x484024` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CSprite2d` | `CSprite2d` | `0x7ecc84` | `0x31b5bc` | No | No |  |

## Reference Graph

**Incoming:** 201 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x332c10` | _GLOBAL__sub_I_WidgetButton.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d404` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d40c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d41c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d424` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d434` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d43c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d44c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d454` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d464` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d46c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d47c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d484` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d494` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d49c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d4ac` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d4b4` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d4c4` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d4cc` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d4dc` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d4e4` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d4f4` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d4fc` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d50c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d514` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d524` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d52c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d53c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d544` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d554` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d55c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d56c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d574` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d584` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d58c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d59c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d5a4` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d5b4` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d5bc` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4473b4` | CHIDJoystick::CHIDJoystick | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c310` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452090` | CHoldEffect::CHoldEffect | CHoldEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ae78` | CTapEffect::CTapEffect | CTapEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471c1c` | CWidget::CWidget | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47360c` | CWidgetButton::CWidgetButton | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473c34` | CWidgetButtonAnimated::CWidgetButtonAnimated | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4748e0` | CWidgetButtonHydraulics::CWidgetButtonHydraulics | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47577c` | CWidgetButtonEnterCar::CWidgetButtonEnterCar | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479418` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4795c0` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cd24` | CWidgetPlayerInfo::CWidgetPlayerInfo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fd18` | CWidgetRadar::CWidgetRadar | CWidgetRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48078c` | CWidgetRegionDriveHybrid::CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480798` | CWidgetRegionDriveHybrid::CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480d90` | CWidgetRegionFlick::CWidgetRegionFlick | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481188` | CWidgetRegionGang::CWidgetRegionGang | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481194` | CWidgetRegionGang::CWidgetRegionGang | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481ed4` | CWidgetRegionMove::CWidgetRegionMove | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482b4c` | CWidgetRegionRhythmSelect::CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482b58` | CWidgetRegionRhythmSelect::CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482b64` | CWidgetRegionRhythmSelect::CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48354c` | CWidgetRegionSprint::CWidgetRegionSprint | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483558` | CWidgetRegionSprint::CWidgetRegionSprint | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483acc` | CWidgetRegionSteer::CWidgetRegionSteer | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484064` | CWidgetRegionHydraulics::CWidgetRegionHydraulics | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484858` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484870` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48487c` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4848ac` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4848b8` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4848d0` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4860a8` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4860bc` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4860c8` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4860d4` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4860e8` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4860f4` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486100` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487218` | CWidgetReplay::CWidgetReplay | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487544` | CWidgetRouletteSpin::CWidgetRouletteSpin | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487b74` | CWidgetSlider::CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487b80` | CWidgetSlider::CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488cd0` | CWidgetThumbCircle::CWidgetThumbCircle | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6132e0` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6132e8` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6132f0` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6132f8` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613300` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613308` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613310` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613318` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613320` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613328` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613330` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613338` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613340` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613348` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613350` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613358` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613360` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613368` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613370` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613378` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613380` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613388` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613390` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613398` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6133a0` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333780` | _GLOBAL__sub_I_script.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335dbc` | _GLOBAL__sub_I_hud.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335dc4` | _GLOBAL__sub_I_hud.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335dcc` | _GLOBAL__sub_I_hud.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335dd4` | _GLOBAL__sub_I_hud.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335ddc` | _GLOBAL__sub_I_hud.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335de4` | _GLOBAL__sub_I_hud.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335f08` | _GLOBAL__sub_I_loadingscreen.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335f10` | _GLOBAL__sub_I_loadingscreen.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3361dc` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336230` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336238` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336240` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336248` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336250` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336258` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336260` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336268` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336270` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336278` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336280` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336288` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336290` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336298` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3362a0` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3362a8` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3362b0` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3362b8` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3362c0` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3362c8` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3362d0` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3362d8` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3362e0` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3362e8` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3362f0` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3362f8` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336300` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336308` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336310` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336318` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336320` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336328` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336330` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336338` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336340` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336348` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336350` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336358` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336360` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336368` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336370` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336378` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336380` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336388` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336390` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336398` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3363a0` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3363a8` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3363b0` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3363b8` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3363c0` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3363c8` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3363d0` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3363d8` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3363e0` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3363e8` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3363f0` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3363f8` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336400` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336408` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336410` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336418` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336420` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336428` | _GLOBAL__sub_I_Radar.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339174` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33917c` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339184` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3391b0` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3391b8` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3391c0` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3391c8` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3391d0` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3391d8` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3391e0` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3391e8` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3391f0` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3391f8` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339200` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339208` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339210` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339218` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339220` | _GLOBAL__sub_I_font.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a9ac` | CWidgetList::AddItem | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CSprite2d::CSprite2d | CSprite2d | DATA | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

