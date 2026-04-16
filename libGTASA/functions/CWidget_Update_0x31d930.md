# Function: `Update`

> **Qualified Name:** `CWidget::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d930` |
| **Signature** | `void Update(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d930` .. `0x31d93f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d930
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void Update(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x471ef8 | CWidget
 * TYPE: CWidget * | CWidget
 */

void __thiscall CWidget::Update(CWidget *this)

{
  Update(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d93c` | **CALL** | `` | `(ram, 0x471ef8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d93c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31d930 | — |
| stmt_0 | StmtNode | call | 0x31d93c | 0 |
| expr_1 | ExprNode | None (ram, 0x471ef8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d93c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d93c | (ram, 0x471ef8, 8)((register, 0x4000, 8)) |  | (ram, 0x471ef8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d93c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d930\n0x31d93c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d930 | 0x31d93c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d930\n0x31d93f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d930 | 0x31d93f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471ef8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidgetMissionTimers` | `0x47c2ac` |
| `Update` | `CWidgetRadar` | `0x47fd84` |
| `Update` | `CWidgetTapMeter` | `0x488804` |
| `Update` | `CWidgetVitalStats` | `0x4893fc` |
| `Update` | `CWidgetPool` | `0x47e7e0` |
| `Update` | `CWidgetRouletteSpin` | `0x487574` |
| `Update` | `CWidgetThumbCircle` | `0x488d24` |
| `Update` | `CWidgetHelpText` | `0x4781a8` |
| `Update` | `CWidgetRacing` | `0x47f760` |
| `Update` | `CWidgetReplay` | `0x487270` |
| `Update` | `CWidgetSaveNotification` | `0x487834` |
| `Update` | `CWidgetPlayerInfo` | `0x47cd98` |
| `Update` | `CWidgetInfoFrame` | `0x478d5c` |
| `Update` | `CWidgetList` | `0x4799f4` |
| `Update` | `CWidgetButton` | `0x47362c` |
| `Update` | `CWidgetHorseResults` | `0x4782b4` |
| `Update` | `CWidgetRaceResults` | `0x47ee54` |
| `Update` | `CWidgetWager` | `0x489d1c` |
| `Update` | `CWidgetSlider` | `0x487cf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidget` | `0x471ef8` | `0x31d93c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47363c` | CWidgetButton::Update | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4782c4` | CWidgetHorseResults::Update | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478d8c` | CWidgetInfoFrame::Update | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479a40` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c3a8` | CWidgetMissionTimers::Update | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cda8` | CWidgetPlayerInfo::Update | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e7f0` | CWidgetPool::Update | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ee64` | CWidgetRaceResults::Update | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f790` | CWidgetRacing::Update | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fd94` | CWidgetRadar::Update | CWidgetRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ff04` | CWidgetRegion::Update | CWidgetRegion | UNCONDITIONAL_JUMP | No | Yes |
| `0x487280` | CWidgetReplay::Update | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487584` | CWidgetRouletteSpin::Update | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487844` | CWidgetSaveNotification::Update | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487d10` | CWidgetSlider::Update | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488814` | CWidgetTapMeter::Update | CWidgetTapMeter | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488d3c` | CWidgetThumbCircle::Update | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48940c` | CWidgetVitalStats::Update | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489d2c` | CWidgetWager::Update | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4781ec` | CWidgetHelpText::Update | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CWidget::Update | CWidget | DATA | Yes | Yes |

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
