# Function: `Update`

> **Qualified Name:** `CWidgetButton::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3226b0` |
| **Signature** | `void Update(CWidgetButton * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButton` |
| **Class** | `CWidgetButton` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3226b0` .. `0x3226bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3226b0
 * Qualified namespace: CWidgetButton
 * Class / struct (namespace): CWidgetButton
 * Signature: void Update(CWidgetButton * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x47362c | CWidgetButton
 * TYPE: CWidgetButton * | CWidgetButton
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall CWidgetButton::Update(CWidgetButton *this)

{
  Update(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3226bc` | **CALL** | `` | `(ram, 0x47362c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3226bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetButton * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3226b0 | — |
| stmt_0 | StmtNode | call | 0x3226bc | 0 |
| expr_1 | ExprNode | None (ram, 0x47362c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3226bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3226bc | (ram, 0x47362c, 8)((register, 0x4000, 8)) |  | (ram, 0x47362c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3226bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3226b0\n0x3226bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3226b0 | 0x3226bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3226b0\n0x3226bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3226b0 | 0x3226bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButton * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47362c, 8) |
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
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidgetButtonAttack` | `0x474488` |
| `Update` | `CWidgetButtonHydraulics` | `0x4749d0` |
| `Update` | `CWidgetButtonVCShoot` | `0x476500` |
| `Update` | `CWidgetButtonSwapWeapons` | `0x47530c` |
| `Update` | `CWidgetButtonMissionStart` | `0x474e74` |
| `Update` | `CWidgetButtonBasketballShoot` | `0x474658` |
| `Update` | `CWidgetButtonSwim` | `0x476400` |
| `Update` | `CWidgetButtonMissionCancel` | `0x476038` |
| `Update` | `CWidgetRegionRhythmSelect` | `0x482c50` |
| `Update` | `CWidgetButtonHorn` | `0x475dc0` |
| `Update` | `CWidgetButtonZoom` | `0x476638` |
| `Update` | `CWidgetButtonVehicleShoot` | `0x475488` |
| `Update` | `CWidgetButtonAnimated` | `0x473e14` |
| `Update` | `CWidgetButtonAutoHydraulics` | `0x475efc` |
| `Update` | `CWidgetButtonSprint` | `0x47620c` |
| `Update` | `CWidgetButtonSkipCutscene` | `0x475248` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetButton` | `0x47362c` | `0x3226bc` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x473e24` | CWidgetButtonAnimated::Update | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47449c` | CWidgetButtonAttack::Update | CWidgetButtonAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474668` | CWidgetButtonBasketballShoot::Update | CWidgetButtonBasketballShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4749e8` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474f5c` | CWidgetButtonRocket::Update | CWidgetButtonRocket | UNCONDITIONAL_JUMP | No | Yes |
| `0x475364` | CWidgetButtonSwapWeapons::Update | CWidgetButtonSwapWeapons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4753fc` | CWidgetButtonTargeting::Update | CWidgetButtonTargeting | UNCONDITIONAL_JUMP | No | Yes |
| `0x47549c` | CWidgetButtonVehicleShoot::Update | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475dd8` | CWidgetButtonHorn::Update | CWidgetButtonHorn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475f0c` | CWidgetButtonAutoHydraulics::Update | CWidgetButtonAutoHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476058` | CWidgetButtonMissionCancel::Update | CWidgetButtonMissionCancel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476220` | CWidgetButtonSprint::Update | CWidgetButtonSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476414` | CWidgetButtonSwim::Update | CWidgetButtonSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476510` | CWidgetButtonVCShoot::Update | CWidgetButtonVCShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476648` | CWidgetButtonZoom::Update | CWidgetButtonZoom | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482c6c` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474ed4` | CWidgetButtonMissionStart::Update | CWidgetButtonMissionStart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475280` | CWidgetButtonSkipCutscene::Update | CWidgetButtonSkipCutscene | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWidgetButton::Update | CWidgetButton | DATA | Yes | Yes |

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
