# Function: `GetPositionRelativeToOutsideWorld`

> **Qualified Name:** `CEntryExit::GetPositionRelativeToOutsideWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3312f0` |
| **Signature** | `void GetPositionRelativeToOutsideWorld(CEntryExit * this, CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExit` |
| **Class** | `CEntryExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3312f0` .. `0x3312ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3312f0
 * Qualified namespace: CEntryExit
 * Class / struct (namespace): CEntryExit
 * Signature: void GetPositionRelativeToOutsideWorld(CEntryExit * this, CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionRelativeToOutsideWorld @ 0x4cc180 | CEntryExit
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: CVector * | CVector
 */

void __thiscall CEntryExit::GetPositionRelativeToOutsideWorld(CEntryExit *this,CVector *posn)

{
  GetPositionRelativeToOutsideWorld(this,posn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3312fc` | **CALL** | `` | `(ram, 0x4cc180, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3312fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| posn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntryExit * | 1 |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3312f0 | — |
| stmt_0 | StmtNode | call | 0x3312fc | 0 |
| expr_1 | ExprNode | None (ram, 0x4cc180, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3312fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3312fc | (ram, 0x4cc180, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x4cc180, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3312fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3312f0\n0x3312fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3312f0 | 0x3312fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3312f0\n0x3312ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3312f0 | 0x3312ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntryExit * |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cc180, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetPositionRelativeToOutsideWorld["GetPositionRelativeToOutsideWorld"]
    DrawCoordBlip_caller["DrawCoordBlip"]
    DrawCoordBlip_caller --> GetPositionRelativeToOutsideWorld
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> GetPositionRelativeToOutsideWorld
    Update_caller["Update"]
    Update_caller --> GetPositionRelativeToOutsideWorld
    GetPositionRelativeToOutsideWorld_callee["GetPositionRelativeToOutsideWorld"]
    GetPositionRelativeToOutsideWorld -->|"call"| GetPositionRelativeToOutsideWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawCoordBlip` | `CRadar` | `0x624e04` |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |
| `Update` | `CGameLogic` | `0x4cd630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionRelativeToOutsideWorld` | `CEntryExit` | `0x4cc180` | `0x3312fc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cde58` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce0e8` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce39c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624fac` | CRadar::DrawCoordBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625814` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6259ec` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CEntryExit::GetPositionRelativeToOutsideWorld | CEntryExit | DATA | Yes | Yes |

## Class Context: `CEntryExit`

```mermaid
classDiagram
    class CEntryExit {
        char[8] cTitle
        CRect rect
        float pz
        float prot
        float spawnx
        GetPositionRelativeToOutsideWorld()
        TransitionFinished()
        IsInArea()
        TransitionStarted()
        GetPositionRelativeToOutsideWorld()
    }
    note "No inheritance relations found"
```

