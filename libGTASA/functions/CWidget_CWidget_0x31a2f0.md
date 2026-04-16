# Function: `CWidget`

> **Qualified Name:** `CWidget::CWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a2f0` |
| **Signature** | `void CWidget(CWidget * this, char * pszSprite, WidgetPosition * WidgetPos, uint nFlags, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a2f0` .. `0x31a2ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a2f0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void CWidget(CWidget * this, char * pszSprite, WidgetPosition * WidgetPos, uint nFlags, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x471bdc | CWidget
 * TYPE: CWidget * | CWidget
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: HIDMapping | HIDMapping
 */

void __thiscall
CWidget::CWidget(CWidget *this,char *pszSprite,WidgetPosition *WidgetPos,uint nFlags,
                HIDMapping Mapping)

{
  CWidget(this,pszSprite,WidgetPos,nFlags,Mapping);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a2fc` | **CALL** | `` | `(ram, 0x471bdc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a2fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nFlags | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| Mapping | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |
| pszSprite | char * | 1 |
| nFlags | uint | 1 |
| WidgetPos | WidgetPosition * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a2f0 | — |
| stmt_0 | StmtNode | call | 0x31a2fc | 0 |
| expr_1 | ExprNode | None (ram, 0x471bdc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a2fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a2fc | (ram, 0x471bdc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x471bdc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a2fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a2f0\n0x31a2fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a2f0 | 0x31a2fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a2f0\n0x31a2ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a2f0 | 0x31a2ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |
| parameter | pszSprite | char * |
| parameter | nFlags | uint |
| parameter | WidgetPos | WidgetPosition * |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471bdc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidget["CWidget"]
    CWidgetHorseResults_caller["CWidgetHorseResults"]
    CWidgetHorseResults_caller --> CWidget
    CWidgetInfoFrame_caller["CWidgetInfoFrame"]
    CWidgetInfoFrame_caller --> CWidget
    CWidgetMap_caller["CWidgetMap"]
    CWidgetMap_caller --> CWidget
    CWidgetRouletteSpin_caller["CWidgetRouletteSpin"]
    CWidgetRouletteSpin_caller --> CWidget
    CWidgetRadar_caller["CWidgetRadar"]
    CWidgetRadar_caller --> CWidget
    CWidgetMissionTimers_caller["CWidgetMissionTimers"]
    CWidgetMissionTimers_caller --> CWidget
    CWidgetPool_caller["CWidgetPool"]
    CWidgetPool_caller --> CWidget
    CWidgetHelpText_caller["CWidgetHelpText"]
    CWidgetHelpText_caller --> CWidget
    CWidgetReplay_caller["CWidgetReplay"]
    CWidgetReplay_caller --> CWidget
    CWidgetTapMeter_caller["CWidgetTapMeter"]
    CWidgetTapMeter_caller --> CWidget
    CWidgetThumbCircle_caller["CWidgetThumbCircle"]
    CWidgetThumbCircle_caller --> CWidget
    CWidgetPlayerInfo_caller["CWidgetPlayerInfo"]
    CWidgetPlayerInfo_caller --> CWidget
    CWidgetRaceResults_caller["CWidgetRaceResults"]
    CWidgetRaceResults_caller --> CWidget
    CWidgetRacing_caller["CWidgetRacing"]
    CWidgetRacing_caller --> CWidget
    CWidgetList_caller["CWidgetList"]
    CWidgetList_caller --> CWidget
    CWidgetButton_caller["CWidgetButton"]
    CWidgetButton_caller --> CWidget
    CWidgetVitalStats_caller["CWidgetVitalStats"]
    CWidgetVitalStats_caller --> CWidget
    CWidgetWager_caller["CWidgetWager"]
    CWidgetWager_caller --> CWidget
    CWidgetRegion_caller["CWidgetRegion"]
    CWidgetRegion_caller --> CWidget
    CWidgetSaveNotification_caller["CWidgetSaveNotification"]
    CWidgetSaveNotification_caller --> CWidget
    CWidgetSlider_caller["CWidgetSlider"]
    CWidgetSlider_caller --> CWidget
    CWidget_callee["CWidget"]
    CWidget -->|"call"| CWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetHorseResults` | `CWidgetHorseResults` | `0x4781fc` |
| `CWidgetInfoFrame` | `CWidgetInfoFrame` | `0x478c34` |
| `CWidgetMap` | `CWidgetMap` | `0x47c1c4` |
| `CWidgetRouletteSpin` | `CWidgetRouletteSpin` | `0x4874f8` |
| `CWidgetRadar` | `CWidgetRadar` | `0x47fce0` |
| `CWidgetMissionTimers` | `CWidgetMissionTimers` | `0x47c274` |
| `CWidgetPool` | `CWidgetPool` | `0x47e784` |
| `CWidgetHelpText` | `CWidgetHelpText` | `0x4766c4` |
| `CWidgetReplay` | `CWidgetReplay` | `0x4871e8` |
| `CWidgetTapMeter` | `CWidgetTapMeter` | `0x488784` |
| `CWidgetThumbCircle` | `CWidgetThumbCircle` | `0x488c9c` |
| `CWidgetPlayerInfo` | `CWidgetPlayerInfo` | `0x47cce0` |
| `CWidgetRaceResults` | `CWidgetRaceResults` | `0x47edbc` |
| `CWidgetRacing` | `CWidgetRacing` | `0x47f71c` |
| `CWidgetList` | `CWidgetList` | `0x479390` |
| `CWidgetButton` | `CWidgetButton` | `0x4735d8` |
| `CWidgetVitalStats` | `CWidgetVitalStats` | `0x4893bc` |
| `CWidgetWager` | `CWidgetWager` | `0x489bfc` |
| `CWidgetRegion` | `CWidgetRegion` | `0x47fed4` |
| `CWidgetSaveNotification` | `CWidgetSaveNotification` | `0x4877f8` |
| `CWidgetSlider` | `CWidgetSlider` | `0x487b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x471bdc` | `0x31a2fc` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4735f4` | CWidgetButton::CWidgetButton | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4766e0` | CWidgetHelpText::CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478214` | CWidgetHorseResults::CWidgetHorseResults | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478c4c` | CWidgetInfoFrame::CWidgetInfoFrame | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4793e8` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c1dc` | CWidgetMap::CWidgetMap | CWidgetMap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c28c` | CWidgetMissionTimers::CWidgetMissionTimers | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ccfc` | CWidgetPlayerInfo::CWidgetPlayerInfo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e79c` | CWidgetPool::CWidgetPool | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47edd4` | CWidgetRaceResults::CWidgetRaceResults | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f734` | CWidgetRacing::CWidgetRacing | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fcfc` | CWidgetRadar::CWidgetRadar | CWidgetRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fee4` | CWidgetRegion::CWidgetRegion | CWidgetRegion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487200` | CWidgetReplay::CWidgetReplay | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487528` | CWidgetRouletteSpin::CWidgetRouletteSpin | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487810` | CWidgetSaveNotification::CWidgetSaveNotification | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487b58` | CWidgetSlider::CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48879c` | CWidgetTapMeter::CWidgetTapMeter | CWidgetTapMeter | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488cb4` | CWidgetThumbCircle::CWidgetThumbCircle | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4893d4` | CWidgetVitalStats::CWidgetVitalStats | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489c2c` | CWidgetWager::CWidgetWager | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWidget::CWidget | CWidget | DATA | Yes | Yes |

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
