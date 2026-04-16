# Function: `TidyUpMemory`

> **Qualified Name:** `CGame::TidyUpMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328360` |
| **Signature** | `void TidyUpMemory(bool bMoveTextures, bool bWait)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328360` .. `0x32836f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328360
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void TidyUpMemory(bool bMoveTextures, bool bWait)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TidyUpMemory @ 0x5d601c | CGame
 * TYPE: bool | bool
 */

void CGame::TidyUpMemory(bool bMoveTextures,bool bWait)

{
  TidyUpMemory(bMoveTextures,bWait);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32836c` | **CALL** | `` | `(ram, 0x5d601c, 8), (register, 0x4000, 1), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32836c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bWait | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| bMoveTextures | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bWait | bool | 1 |
| bMoveTextures | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328360 | — |
| stmt_0 | StmtNode | call | 0x32836c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d601c, 8), (register, 0x4000, 1), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32836c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32836c | (ram, 0x5d601c, 8)((register, 0x4000, 1), (register, 0x4008, 1)) |  | (ram, 0x5d601c, 8), (register, 0x4000, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x32836c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328360\n0x32836c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328360 | 0x32836c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328360\n0x32836f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328360 | 0x32836f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bWait | bool |
| parameter | bMoveTextures | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d601c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TidyUpMemory["TidyUpMemory"]
    DoGameSpecificStuffAfterSucessLoad_caller["DoGameSpecificStuffAfterSucessLoad"]
    DoGameSpecificStuffAfterSucessLoad_caller --> TidyUpMemory
    DoGameSpecificStuffBeforeSave_caller["DoGameSpecificStuffBeforeSave"]
    DoGameSpecificStuffBeforeSave_caller --> TidyUpMemory
    LoadAllTextures_caller["LoadAllTextures"]
    LoadAllTextures_caller --> TidyUpMemory
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> TidyUpMemory
    TidyUpMemory_callee["TidyUpMemory"]
    TidyUpMemory -->|"call"| TidyUpMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameSpecificStuffAfterSucessLoad` | `CGenericGameStorage` | `0x6d4124` |
| `DoGameSpecificStuffBeforeSave` | `CGenericGameStorage` | `0x6d4238` |
| `LoadAllTextures` | `CMenuManager` | `0x613990` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TidyUpMemory` | `CGame` | `0x5d601c` | `0x32836c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cae40` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6139e8` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613aa0` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d41a0` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d42c8` | CGenericGameStorage::DoGameSpecificStuffBeforeSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CGame::TidyUpMemory | CGame | DATA | Yes | Yes |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```

