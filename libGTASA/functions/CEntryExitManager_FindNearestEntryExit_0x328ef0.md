# Function: `FindNearestEntryExit`

> **Qualified Name:** `CEntryExitManager::FindNearestEntryExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328ef0` |
| **Signature** | `int32 FindNearestEntryExit(CVector2D * pos, float range, int32 areaLeaving)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328ef0` .. `0x328eff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328ef0
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: int32 FindNearestEntryExit(CVector2D * pos, float range, int32 areaLeaving)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestEntryExit @ 0x4ccdb0 | CEntryExitManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: CVector2D * | CVector2D
 */

int32 CEntryExitManager::FindNearestEntryExit(CVector2D *pos,float range,int32 areaLeaving)

{
  int32 iVar1;
  
  iVar1 = FindNearestEntryExit(pos,range,areaLeaving);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328efc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4ccdb0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x328efc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328efc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| areaLeaving | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| range | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pos | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| areaLeaving | typedef int32 sdword | 1 |
| range | float | 1 |
| pos | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328ef0 | — |
| stmt_0 | StmtNode | call | 0x328efc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4ccdb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328efc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328efc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328efc | (register, 0x4000, 4) = (ram, 0x4ccdb0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x4ccdb0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x328efc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328efc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ef0\n0x328efc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328ef0 | 0x328efc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ef0\n0x328eff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328ef0 | 0x328eff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | areaLeaving | typedef int32 sdword |
| parameter | range | float |
| parameter | pos | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ccdb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestEntryExit["FindNearestEntryExit"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> FindNearestEntryExit
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> FindNearestEntryExit
    DestroyEffects_caller["DestroyEffects"]
    DestroyEffects_caller --> FindNearestEntryExit
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> FindNearestEntryExit
    FindNearestEntryExit_callee["FindNearestEntryExit"]
    FindNearestEntryExit -->|"call"| FindNearestEntryExit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `DestroyEffects` | `CEntity` | `0x5cb0d0` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestEntryExit` | `CEntryExitManager` | `0x4ccdb0` | `0x328efc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb214` | CEntity::DestroyEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5026ac` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5092b4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506214` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505898` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CEntryExitManager::FindNearestEntryExit | CEntryExitManager | DATA | Yes | Yes |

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

