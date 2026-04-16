# Function: `FindNearestDoor`

> **Qualified Name:** `CEntryExitManager::FindNearestDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327550` |
| **Signature** | `CEntity * FindNearestDoor(CEntryExit * entryExit, float range)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327550` .. `0x32755f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327550
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: CEntity * FindNearestDoor(CEntryExit * entryExit, float range)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestDoor @ 0x4cc1e8 | CEntryExitManager
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CEntryExit * | CEntryExit
 */

CEntity * CEntryExitManager::FindNearestDoor(CEntryExit *entryExit,float range)

{
  CEntity *pCVar1;
  
  pCVar1 = FindNearestDoor(entryExit,range);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32755c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4cc1e8, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32755c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| range | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| entryExit | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| range | float | 1 |
| entryExit | CEntryExit * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| entryExit | CEntryExit * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327550 | — |
| stmt_0 | StmtNode | call | 0x32755c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4cc1e8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32755c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32755c | (register, 0x4000, 8) = (ram, 0x4cc1e8, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x4cc1e8, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32755c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327550\n0x32755c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327550 | 0x32755c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327550\n0x32755f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327550 | 0x32755f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | range | float |
| parameter | entryExit | CEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cc1e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestDoor["FindNearestDoor"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> FindNearestDoor
    FindNearestDoor_callee["FindNearestDoor"]
    FindNearestDoor -->|"call"| FindNearestDoor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexUseEntryExit` | `0x73d3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestDoor` | `CEntryExitManager` | `0x4cc1e8` | `0x32755c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73d3f0` | CTaskComplexUseEntryExit::CreateNextSubTask | CTaskComplexUseEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CEntryExitManager::FindNearestDoor | CEntryExitManager | DATA | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

