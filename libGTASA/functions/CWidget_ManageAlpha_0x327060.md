# Function: `ManageAlpha`

> **Qualified Name:** `CWidget::ManageAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327060` |
| **Signature** | `void ManageAlpha(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327060` .. `0x32706f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327060
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void ManageAlpha(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ManageAlpha @ 0x4731d0 | CWidget
 * TYPE: CWidget * | CWidget
 */

void __thiscall CWidget::ManageAlpha(CWidget *this)

{
  ManageAlpha(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32706c` | **CALL** | `` | `(ram, 0x4731d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32706c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidget * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327060 | — |
| stmt_0 | StmtNode | call | 0x32706c | 0 |
| expr_1 | ExprNode | None (ram, 0x4731d0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32706c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32706c | (ram, 0x4731d0, 8)((register, 0x4000, 8)) |  | (ram, 0x4731d0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32706c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327060\n0x32706c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327060 | 0x32706c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327060\n0x32706f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327060 | 0x32706f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4731d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ManageAlpha["ManageAlpha"]
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    Update_caller["Update"]
    Update_caller --> ManageAlpha
    ManageAlpha_callee["ManageAlpha"]
    ManageAlpha -->|"call"| ManageAlpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidgetMissionTimers` | `0x47c2ac` |
| `Update` | `CWidgetRadar` | `0x47fd84` |
| `Update` | `CWidgetTapMeter` | `0x488804` |
| `Update` | `CWidgetButtonBasketballShoot` | `0x474658` |
| `Update` | `CWidgetRegionArcadeStick` | `0x4802d0` |
| `Update` | `CWidgetVitalStats` | `0x4893fc` |
| `Update` | `CWidgetRegionSteeringSelection` | `0x485a1c` |
| `Update` | `CWidgetRegionTouchLayoutSelection` | `0x486dfc` |
| `Update` | `CWidgetPool` | `0x47e7e0` |
| `Update` | `CWidgetRegionGang` | `0x48138c` |
| `Update` | `CWidgetThumbCircle` | `0x488d24` |
| `Update` | `CWidgetRouletteSpin` | `0x487574` |
| `Update` | `CWidgetRacing` | `0x47f760` |
| `Update` | `CWidgetReplay` | `0x487270` |
| `Update` | `CWidgetSaveNotification` | `0x487834` |
| `Update` | `CWidgetPlayerInfo` | `0x47cd98` |
| `Update` | `CWidgetList` | `0x4799f4` |
| `Update` | `CWidgetInfoFrame` | `0x478d5c` |
| `Update` | `CWidgetButton` | `0x47362c` |
| `Update` | `CWidgetHorseResults` | `0x4782b4` |
| `Update` | `CWidgetRaceResults` | `0x47ee54` |
| `Update` | `CWidgetWager` | `0x489d1c` |
| `Update` | `CWidgetSlider` | `0x487cf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ManageAlpha` | `CWidget` | `0x4731d0` | `0x32706c` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x479a48` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c3b0` | CWidgetMissionTimers::Update | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cdb0` | CWidgetPlayerInfo::Update | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fd9c` | CWidgetRadar::Update | CWidgetRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481424` | CWidgetRegionGang::Update | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485ae8` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486e74` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487288` | CWidgetReplay::Update | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487dc8` | CWidgetSlider::Update | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488830` | CWidgetTapMeter::Update | CWidgetTapMeter | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488d44` | CWidgetThumbCircle::Update | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473694` | CWidgetButton::Update | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4747d4` | CWidgetButtonBasketballShoot::Update | CWidgetButtonBasketballShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4782d4` | CWidgetHorseResults::Update | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478d9c` | CWidgetInfoFrame::Update | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e800` | CWidgetPool::Update | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ee74` | CWidgetRaceResults::Update | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f7a0` | CWidgetRacing::Update | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4802f0` | CWidgetRegionArcadeStick::Update | CWidgetRegionArcadeStick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487594` | CWidgetRouletteSpin::Update | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487890` | CWidgetSaveNotification::Update | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48941c` | CWidgetVitalStats::Update | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489d3c` | CWidgetWager::Update | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWidget::ManageAlpha | CWidget | DATA | Yes | Yes |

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
