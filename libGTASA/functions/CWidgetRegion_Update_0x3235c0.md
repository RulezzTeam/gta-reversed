# Function: `Update`

> **Qualified Name:** `CWidgetRegion::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3235c0` |
| **Signature** | `void Update(CWidgetRegion * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegion` |
| **Class** | `CWidgetRegion` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3235c0` .. `0x3235cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3235c0
 * Qualified namespace: CWidgetRegion
 * Class / struct (namespace): CWidgetRegion
 * Signature: void Update(CWidgetRegion * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x47ff04 | CWidgetRegion
 * TYPE: CWidgetRegion * | CWidgetRegion
 */

void __thiscall CWidgetRegion::Update(CWidgetRegion *this)

{
  Update(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3235cc` | **CALL** | `` | `(ram, 0x47ff04, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3235cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetRegion * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3235c0 | — |
| stmt_0 | StmtNode | call | 0x3235cc | 0 |
| expr_1 | ExprNode | None (ram, 0x47ff04, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3235cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3235cc | (ram, 0x47ff04, 8)((register, 0x4000, 8)) |  | (ram, 0x47ff04, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3235cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3235c0\n0x3235cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3235c0 | 0x3235cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3235c0\n0x3235cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3235c0 | 0x3235cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegion * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47ff04, 8) |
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
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidgetRegionHydraulics` | `0x48426c` |
| `Update` | `CWidgetRegionArcadeStick` | `0x4802d0` |
| `Update` | `CWidgetRegionSteeringSelection` | `0x485a1c` |
| `Update` | `CWidgetRegionTouchLayoutSelection` | `0x486dfc` |
| `Update` | `CWidgetRegionGang` | `0x48138c` |
| `Update` | `CWidgetRegionMove` | `0x481f08` |
| `Update` | `CWidgetRegionDriveHybrid` | `0x4807dc` |
| `Update` | `CWidgetRegionResponse` | `0x482918` |
| `Update` | `CWidgetRegionFlick` | `0x480db8` |
| `Update` | `CWidgetRegionSteer` | `0x483b00` |
| `Update` | `CWidgetRegionBasketBallJump` | `0x4805d0` |
| `Update` | `CWidgetRegionSprint` | `0x4835b0` |
| `Update` | `CWidgetRegionLook` | `0x481654` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetRegion` | `0x47ff04` | `0x3235cc` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4802e0` | CWidgetRegionArcadeStick::Update | CWidgetRegionArcadeStick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4805e0` | CWidgetRegionBasketBallJump::Update | CWidgetRegionBasketBallJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4807f4` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480dc8` | CWidgetRegionFlick::Update | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48141c` | CWidgetRegionGang::Update | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48166c` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481f20` | CWidgetRegionMove::Update | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48292c` | CWidgetRegionResponse::Update | CWidgetRegionResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4835c8` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483b10` | CWidgetRegionSteer::Update | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484280` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485af0` | CWidgetRegionSteeringSelection::Update | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486e7c` | CWidgetRegionTouchLayoutSelection::Update | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWidgetRegion::Update | CWidgetRegion | DATA | Yes | Yes |

## Class Context: `CWidgetRegion`

```mermaid
classDiagram
    class CWidgetRegion {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Draw()
        Update()
        CWidgetRegion()
        CWidgetRegion()
        CWidgetRegion()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929820`
