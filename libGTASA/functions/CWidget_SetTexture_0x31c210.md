# Function: `SetTexture`

> **Qualified Name:** `CWidget::SetTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c210` |
| **Signature** | `void SetTexture(CWidget * this, CSprite2d * Sprite, char * pszSprite, bool bForce)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c210` .. `0x31c21f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c210
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetTexture(CWidget * this, CSprite2d * Sprite, char * pszSprite, bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTexture @ 0x471d08 | CWidget
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: CWidget * | CWidget
 * TYPE: CSprite2d * | CSprite2d
 */

void __thiscall CWidget::SetTexture(CWidget *this,CSprite2d *Sprite,char *pszSprite,bool bForce)

{
  SetTexture(this,Sprite,pszSprite,bForce);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c21c` | **CALL** | `` | `(ram, 0x471d08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c21c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bForce | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Sprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bForce | bool | 1 |
| pszSprite | char * | 1 |
| this | CWidget * | 1 |
| Sprite | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c210 | — |
| stmt_0 | StmtNode | call | 0x31c21c | 0 |
| expr_1 | ExprNode | None (ram, 0x471d08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c21c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c21c | (ram, 0x471d08, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x471d08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c21c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c210\n0x31c21c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c210 | 0x31c21c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c210\n0x31c21f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c210 | 0x31c21f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bForce | bool |
| parameter | pszSprite | char * |
| parameter | this | CWidget * |
| parameter | Sprite | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471d08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTexture["SetTexture"]
    Update_caller["Update"]
    Update_caller --> SetTexture
    SetWidgetValue_caller["SetWidgetValue"]
    SetWidgetValue_caller --> SetTexture
    SetWidgetValue_caller["SetWidgetValue"]
    SetWidgetValue_caller --> SetTexture
    SetFillSprite_caller["SetFillSprite"]
    SetFillSprite_caller --> SetTexture
    Update_caller["Update"]
    Update_caller --> SetTexture
    CWidgetRegionTouchLayoutSelection_caller["CWidgetRegionTouchLayoutSelection"]
    CWidgetRegionTouchLayoutSelection_caller --> SetTexture
    CWidgetThumbCircle_caller["CWidgetThumbCircle"]
    CWidgetThumbCircle_caller --> SetTexture
    CWidgetButtonHydraulics_caller["CWidgetButtonHydraulics"]
    CWidgetButtonHydraulics_caller --> SetTexture
    OnReleasedTouch_caller["OnReleasedTouch"]
    OnReleasedTouch_caller --> SetTexture
    CWidgetRegionMove_caller["CWidgetRegionMove"]
    CWidgetRegionMove_caller --> SetTexture
    SetEnterCarVehicleType_caller["SetEnterCarVehicleType"]
    SetEnterCarVehicleType_caller --> SetTexture
    CWidgetButtonAnimated_caller["CWidgetButtonAnimated"]
    CWidgetButtonAnimated_caller --> SetTexture
    CWidgetRegionDriveHybrid_caller["CWidgetRegionDriveHybrid"]
    CWidgetRegionDriveHybrid_caller --> SetTexture
    Update_caller["Update"]
    Update_caller --> SetTexture
    CWidgetRegionSteer_caller["CWidgetRegionSteer"]
    CWidgetRegionSteer_caller --> SetTexture
    CWidgetSlider_caller["CWidgetSlider"]
    CWidgetSlider_caller --> SetTexture
    SetWidgetTexture_caller["SetWidgetTexture"]
    SetWidgetTexture_caller --> SetTexture
    CWidgetRegionFlick_caller["CWidgetRegionFlick"]
    CWidgetRegionFlick_caller --> SetTexture
    CWidgetRouletteSpin_caller["CWidgetRouletteSpin"]
    CWidgetRouletteSpin_caller --> SetTexture
    CWidgetRegionSteeringSelection_caller["CWidgetRegionSteeringSelection"]
    CWidgetRegionSteeringSelection_caller --> SetTexture
    Update_caller["Update"]
    Update_caller --> SetTexture
    SetWidgetValue2_caller["SetWidgetValue2"]
    SetWidgetValue2_caller --> SetTexture
    CWidgetRegionGang_caller["CWidgetRegionGang"]
    CWidgetRegionGang_caller --> SetTexture
    CWidgetButtonEnterCar_caller["CWidgetButtonEnterCar"]
    CWidgetButtonEnterCar_caller --> SetTexture
    CWidgetPlayerInfo_caller["CWidgetPlayerInfo"]
    CWidgetPlayerInfo_caller --> SetTexture
    CWidgetRegionSprint_caller["CWidgetRegionSprint"]
    CWidgetRegionSprint_caller --> SetTexture
    Update_caller["Update"]
    Update_caller --> SetTexture
    ForceStopRecording_caller["ForceStopRecording"]
    ForceStopRecording_caller --> SetTexture
    CWidgetRegionHydraulics_caller["CWidgetRegionHydraulics"]
    CWidgetRegionHydraulics_caller --> SetTexture
    Update_caller["Update"]
    Update_caller --> SetTexture
    SetTexture_callee["SetTexture"]
    SetTexture -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidgetButtonAttack` | `0x474488` |
| `SetWidgetValue` | `CWidgetButtonAnimatedArcade` | `0x474308` |
| `SetWidgetValue` | `CWidgetRegionArcadeStick` | `0x480498` |
| `SetFillSprite` | `CWidgetButton` | `0x473954` |
| `Update` | `CWidgetButtonMissionCancel` | `0x476038` |
| `CWidgetRegionTouchLayoutSelection` | `CWidgetRegionTouchLayoutSelection` | `0x486054` |
| `CWidgetThumbCircle` | `CWidgetThumbCircle` | `0x488c9c` |
| `CWidgetButtonHydraulics` | `CWidgetButtonHydraulics` | `0x4748a8` |
| `OnReleasedTouch` | `CWidgetReplay` | `0x487340` |
| `CWidgetRegionMove` | `CWidgetRegionMove` | `0x481ea0` |
| `SetEnterCarVehicleType` | `CWidgetButtonEnterCar` | `0x4757d8` |
| `CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x473be4` |
| `CWidgetRegionDriveHybrid` | `CWidgetRegionDriveHybrid` | `0x480754` |
| `Update` | `CWidgetRegionSprint` | `0x4835b0` |
| `CWidgetRegionSteer` | `CWidgetRegionSteer` | `0x483a98` |
| `CWidgetSlider` | `CWidgetSlider` | `0x487b20` |
| `SetWidgetTexture` | `CTouchInterface` | `0x471614` |
| `CWidgetRegionFlick` | `CWidgetRegionFlick` | `0x480d5c` |
| `CWidgetRouletteSpin` | `CWidgetRouletteSpin` | `0x4874f8` |
| `CWidgetRegionSteeringSelection` | `CWidgetRegionSteeringSelection` | `0x484804` |
| `Update` | `CWidgetButtonVCShoot` | `0x476500` |
| `SetWidgetValue2` | `CWidgetRouletteSpin` | `0x4876dc` |
| `CWidgetRegionGang` | `CWidgetRegionGang` | `0x481144` |
| `CWidgetButtonEnterCar` | `CWidgetButtonEnterCar` | `0x475734` |
| `CWidgetPlayerInfo` | `CWidgetPlayerInfo` | `0x47cce0` |
| `CWidgetRegionSprint` | `CWidgetRegionSprint` | `0x483514` |
| `Update` | `CWidgetReplay` | `0x487270` |
| `ForceStopRecording` | `CWidgetReplay` | `0x487300` |
| `CWidgetRegionHydraulics` | `CWidgetRegionHydraulics` | `0x484024` |
| `Update` | `CWidgetButtonAutoHydraulics` | `0x475efc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTexture` | `CWidget` | `0x471d08` | `0x31c21c` | No | No |  |

## Reference Graph

**Incoming:** 62 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x473c8c` | CWidgetButtonAnimated::CWidgetButtonAnimated | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4757a0` | CWidgetButtonEnterCar::CWidgetButtonEnterCar | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475840` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4759d8` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475b88` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cd44` | CWidgetPlayerInfo::CWidgetPlayerInfo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4807b4` | CWidgetRegionDriveHybrid::CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4811ac` | CWidgetRegionGang::CWidgetRegionGang | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4811c4` | CWidgetRegionGang::CWidgetRegionGang | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483578` | CWidgetRegionSprint::CWidgetRegionSprint | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483590` | CWidgetRegionSprint::CWidgetRegionSprint | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4840d0` | CWidgetRegionHydraulics::CWidgetRegionHydraulics | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4848e8` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484908` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484920` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484938` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484950` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484968` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486120` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486140` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486158` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486174` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48618c` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4861a0` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4861b8` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487560` | CWidgetRouletteSpin::CWidgetRouletteSpin | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487c7c` | CWidgetSlider::CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487c94` | CWidgetSlider::CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488cf8` | CWidgetThumbCircle::CWidgetThumbCircle | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47433c` | CWidgetButtonAnimatedArcade::SetWidgetValue | CWidgetButtonAnimatedArcade | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474354` | CWidgetButtonAnimatedArcade::SetWidgetValue | CWidgetButtonAnimatedArcade | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474378` | CWidgetButtonAnimatedArcade::SetWidgetValue | CWidgetButtonAnimatedArcade | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474390` | CWidgetButtonAnimatedArcade::SetWidgetValue | CWidgetButtonAnimatedArcade | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4743b4` | CWidgetButtonAnimatedArcade::SetWidgetValue | CWidgetButtonAnimatedArcade | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4743cc` | CWidgetButtonAnimatedArcade::SetWidgetValue | CWidgetButtonAnimatedArcade | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4743f0` | CWidgetButtonAnimatedArcade::SetWidgetValue | CWidgetButtonAnimatedArcade | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4744f0` | CWidgetButtonAttack::Update | CWidgetButtonAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47609c` | CWidgetButtonMissionCancel::Update | CWidgetButtonMissionCancel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476104` | CWidgetButtonMissionCancel::Update | CWidgetButtonMissionCancel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476560` | CWidgetButtonVCShoot::Update | CWidgetButtonVCShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4804cc` | CWidgetRegionArcadeStick::SetWidgetValue | CWidgetRegionArcadeStick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4804f0` | CWidgetRegionArcadeStick::SetWidgetValue | CWidgetRegionArcadeStick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480514` | CWidgetRegionArcadeStick::SetWidgetValue | CWidgetRegionArcadeStick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483600` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4872ec` | CWidgetReplay::Update | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487320` | CWidgetReplay::ForceStopRecording | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4873dc` | CWidgetReplay::OnReleasedTouch | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487428` | CWidgetReplay::OnReleasedTouch | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487718` | CWidgetRouletteSpin::SetWidgetValue2 | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48773c` | CWidgetRouletteSpin::SetWidgetValue2 | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487760` | CWidgetRouletteSpin::SetWidgetValue2 | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47491c` | CWidgetButtonHydraulics::CWidgetButtonHydraulics | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4807d8` | CWidgetRegionDriveHybrid::CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480db4` | CWidgetRegionFlick::CWidgetRegionFlick | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481f04` | CWidgetRegionMove::CWidgetRegionMove | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483afc` | CWidgetRegionSteer::CWidgetRegionSteer | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4840f0` | CWidgetRegionHydraulics::CWidgetRegionHydraulics | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471634` | CTouchInterface::SetWidgetTexture | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473968` | CWidgetButton::SetFillSprite | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474414` | CWidgetButtonAnimatedArcade::SetWidgetValue | CWidgetButtonAnimatedArcade | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475fac` | CWidgetButtonAutoHydraulics::Update | CWidgetButtonAutoHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480544` | CWidgetRegionArcadeStick::SetWidgetValue | CWidgetRegionArcadeStick | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CWidget::SetTexture | CWidget | DATA | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
