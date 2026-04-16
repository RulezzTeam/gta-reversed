# Function: `FindNearestWaterAndItsFlow`

> **Qualified Name:** `CWaterLevel::FindNearestWaterAndItsFlow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3195a0` |
| **Signature** | `void FindNearestWaterAndItsFlow(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3195a0` .. `0x3195af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3195a0
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void FindNearestWaterAndItsFlow(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestWaterAndItsFlow @ 0x7bb5f8 | CWaterLevel
 */

void CWaterLevel::FindNearestWaterAndItsFlow(void)

{
  FindNearestWaterAndItsFlow();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3195ac` | **CALL** | `` | `(ram, 0x7bb5f8, 8)` | Direct function call |
| 1 | `0x3195ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3195a0 | — |
| stmt_0 | StmtNode | call | 0x3195ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7bb5f8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3195ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3195ac | (ram, 0x7bb5f8, 8)() |  | (ram, 0x7bb5f8, 8) | inferred |
| 1 | 0x3195ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3195a0\n0x3195ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3195a0 | 0x3195ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3195a0\n0x3195af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3195a0 | 0x3195af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7bb5f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindNearestWaterAndItsFlow["FindNearestWaterAndItsFlow"]
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> FindNearestWaterAndItsFlow
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> FindNearestWaterAndItsFlow
    FindNearestWaterAndItsFlow_callee["FindNearestWaterAndItsFlow"]
    FindNearestWaterAndItsFlow -->|"call"| FindNearestWaterAndItsFlow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestWaterAndItsFlow` | `CWaterLevel` | `0x7bb5f8` | `0x3195ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4caa98` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd588` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | DATA | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

