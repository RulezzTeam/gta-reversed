# Function: `CWidgetButton`

> **Qualified Name:** `CWidgetButton::CWidgetButton`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eaa0` |
| **Signature** | `void CWidgetButton(CWidgetButton * this, char * pszSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButton` |
| **Class** | `CWidgetButton` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eaa0` .. `0x31eaaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eaa0
 * Qualified namespace: CWidgetButton
 * Class / struct (namespace): CWidgetButton
 * Signature: void CWidgetButton(CWidgetButton * this, char * pszSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x4735d8 | CWidgetButton
 * TYPE: HIDMapping | HIDMapping
 * TYPE: uint | uint
 * TYPE: CWidgetButton * | CWidgetButton
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall
CWidgetButton::CWidgetButton
          (CWidgetButton *this,char *pszSprite,WidgetPosition *WidgetPos,uint nButtonFlags,
          uint nExtraFlags,HIDMapping Mapping)

{
  CWidgetButton(this,pszSprite,WidgetPos,nButtonFlags,nExtraFlags,Mapping);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eaac` | **CALL** | `` | `(ram, 0x4735d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31eaac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| nExtraFlags | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nButtonFlags | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| nExtraFlags | uint | 1 |
| this | CWidgetButton * | 1 |
| pszSprite | char * | 1 |
| nButtonFlags | uint | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eaa0 | — |
| stmt_0 | StmtNode | call | 0x31eaac | 0 |
| expr_1 | ExprNode | None (ram, 0x4735d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31eaac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eaac | (ram, 0x4735d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4)) |  | (ram, 0x4735d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31eaac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eaa0\n0x31eaac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eaa0 | 0x31eaac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eaa0\n0x31eaaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eaa0 | 0x31eaaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | nExtraFlags | uint |
| parameter | this | CWidgetButton * |
| parameter | pszSprite | char * |
| parameter | nButtonFlags | uint |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4735d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButton["CWidgetButton"]
    CWidgetRegionRhythmSelect_caller["CWidgetRegionRhythmSelect"]
    CWidgetRegionRhythmSelect_caller --> CWidgetButton
    CWidgetButtonHorn_caller["CWidgetButtonHorn"]
    CWidgetButtonHorn_caller --> CWidgetButton
    CWidgetButtonVehicleShoot_caller["CWidgetButtonVehicleShoot"]
    CWidgetButtonVehicleShoot_caller --> CWidgetButton
    CWidgetButtonSprint_caller["CWidgetButtonSprint"]
    CWidgetButtonSprint_caller --> CWidgetButton
    CWidgetButtonSwim_caller["CWidgetButtonSwim"]
    CWidgetButtonSwim_caller --> CWidgetButton
    CWidgetButtonSwapWeapons_caller["CWidgetButtonSwapWeapons"]
    CWidgetButtonSwapWeapons_caller --> CWidgetButton
    CWidgetButtonSkipCutscene_caller["CWidgetButtonSkipCutscene"]
    CWidgetButtonSkipCutscene_caller --> CWidgetButton
    CWidgetButtonZoom_caller["CWidgetButtonZoom"]
    CWidgetButtonZoom_caller --> CWidgetButton
    CWidgetButtonRocket_caller["CWidgetButtonRocket"]
    CWidgetButtonRocket_caller --> CWidgetButton
    CWidgetButtonMissionStart_caller["CWidgetButtonMissionStart"]
    CWidgetButtonMissionStart_caller --> CWidgetButton
    CWidgetButtonEnterCar_caller["CWidgetButtonEnterCar"]
    CWidgetButtonEnterCar_caller --> CWidgetButton
    CWidgetButtonVCShoot_caller["CWidgetButtonVCShoot"]
    CWidgetButtonVCShoot_caller --> CWidgetButton
    CWidgetButtonHydraulics_caller["CWidgetButtonHydraulics"]
    CWidgetButtonHydraulics_caller --> CWidgetButton
    CWidgetButtonDrop_caller["CWidgetButtonDrop"]
    CWidgetButtonDrop_caller --> CWidgetButton
    CWidgetButtonBasketballShoot_caller["CWidgetButtonBasketballShoot"]
    CWidgetButtonBasketballShoot_caller --> CWidgetButton
    CWidgetButtonAttack_caller["CWidgetButtonAttack"]
    CWidgetButtonAttack_caller --> CWidgetButton
    CWidgetButtonSchool_caller["CWidgetButtonSchool"]
    CWidgetButtonSchool_caller --> CWidgetButton
    CWidgetButtonMissionCancel_caller["CWidgetButtonMissionCancel"]
    CWidgetButtonMissionCancel_caller --> CWidgetButton
    CWidgetButtonAutoHydraulics_caller["CWidgetButtonAutoHydraulics"]
    CWidgetButtonAutoHydraulics_caller --> CWidgetButton
    CWidgetButtonAnimated_caller["CWidgetButtonAnimated"]
    CWidgetButtonAnimated_caller --> CWidgetButton
    CWidgetButtonHelpText_caller["CWidgetButtonHelpText"]
    CWidgetButtonHelpText_caller --> CWidgetButton
    CWidgetButtonTargeting_caller["CWidgetButtonTargeting"]
    CWidgetButtonTargeting_caller --> CWidgetButton
    CWidgetButton_callee["CWidgetButton"]
    CWidgetButton -->|"call"| CWidgetButton_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionRhythmSelect` | `CWidgetRegionRhythmSelect` | `0x482b08` |
| `CWidgetButtonHorn` | `CWidgetButtonHorn` | `0x475cd8` |
| `CWidgetButtonVehicleShoot` | `CWidgetButtonVehicleShoot` | `0x475448` |
| `CWidgetButtonSprint` | `CWidgetButtonSprint` | `0x4761b4` |
| `CWidgetButtonSwim` | `CWidgetButtonSwim` | `0x4763ac` |
| `CWidgetButtonSwapWeapons` | `CWidgetButtonSwapWeapons` | `0x4752d0` |
| `CWidgetButtonSkipCutscene` | `CWidgetButtonSkipCutscene` | `0x47520c` |
| `CWidgetButtonZoom` | `CWidgetButtonZoom` | `0x4765f8` |
| `CWidgetButtonRocket` | `CWidgetButtonRocket` | `0x474f20` |
| `CWidgetButtonMissionStart` | `CWidgetButtonMissionStart` | `0x474e34` |
| `CWidgetButtonEnterCar` | `CWidgetButtonEnterCar` | `0x475734` |
| `CWidgetButtonVCShoot` | `CWidgetButtonVCShoot` | `0x4764c4` |
| `CWidgetButtonHydraulics` | `CWidgetButtonHydraulics` | `0x4748a8` |
| `CWidgetButtonDrop` | `CWidgetButtonDrop` | `0x4756ac` |
| `CWidgetButtonBasketballShoot` | `CWidgetButtonBasketballShoot` | `0x47461c` |
| `CWidgetButtonAttack` | `CWidgetButtonAttack` | `0x47444c` |
| `CWidgetButtonSchool` | `CWidgetButtonSchool` | `0x474fa8` |
| `CWidgetButtonMissionCancel` | `CWidgetButtonMissionCancel` | `0x475ff8` |
| `CWidgetButtonAutoHydraulics` | `CWidgetButtonAutoHydraulics` | `0x475ebc` |
| `CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x473be4` |
| `CWidgetButtonHelpText` | `CWidgetButtonHelpText` | `0x474820` |
| `CWidgetButtonTargeting` | `CWidgetButtonTargeting` | `0x4753c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x4735d8` | `0x31eaac` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x473c18` | CWidgetButtonAnimated::CWidgetButtonAnimated | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474468` | CWidgetButtonAttack::CWidgetButtonAttack | CWidgetButtonAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474638` | CWidgetButtonBasketballShoot::CWidgetButtonBasketballShoot | CWidgetButtonBasketballShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47483c` | CWidgetButtonHelpText::CWidgetButtonHelpText | CWidgetButtonHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4748c4` | CWidgetButtonHydraulics::CWidgetButtonHydraulics | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474e54` | CWidgetButtonMissionStart::CWidgetButtonMissionStart | CWidgetButtonMissionStart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474f3c` | CWidgetButtonRocket::CWidgetButtonRocket | CWidgetButtonRocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474fc0` | CWidgetButtonSchool::CWidgetButtonSchool | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475228` | CWidgetButtonSkipCutscene::CWidgetButtonSkipCutscene | CWidgetButtonSkipCutscene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4752ec` | CWidgetButtonSwapWeapons::CWidgetButtonSwapWeapons | CWidgetButtonSwapWeapons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4753dc` | CWidgetButtonTargeting::CWidgetButtonTargeting | CWidgetButtonTargeting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475468` | CWidgetButtonVehicleShoot::CWidgetButtonVehicleShoot | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4756cc` | CWidgetButtonDrop::CWidgetButtonDrop | CWidgetButtonDrop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475754` | CWidgetButtonEnterCar::CWidgetButtonEnterCar | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475cf8` | CWidgetButtonHorn::CWidgetButtonHorn | CWidgetButtonHorn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475ed8` | CWidgetButtonAutoHydraulics::CWidgetButtonAutoHydraulics | CWidgetButtonAutoHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476018` | CWidgetButtonMissionCancel::CWidgetButtonMissionCancel | CWidgetButtonMissionCancel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4761d0` | CWidgetButtonSprint::CWidgetButtonSprint | CWidgetButtonSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4763c8` | CWidgetButtonSwim::CWidgetButtonSwim | CWidgetButtonSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4764e0` | CWidgetButtonVCShoot::CWidgetButtonVCShoot | CWidgetButtonVCShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476618` | CWidgetButtonZoom::CWidgetButtonZoom | CWidgetButtonZoom | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482b30` | CWidgetRegionRhythmSelect::CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWidgetButton::CWidgetButton | CWidgetButton | DATA | Yes | Yes |

## Class Context: `CWidgetButton`

```mermaid
classDiagram
    class CWidgetButton {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButton()
        CWidgetButton()
        Draw()
        Update()
        SetFillSprite()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926ce0`
