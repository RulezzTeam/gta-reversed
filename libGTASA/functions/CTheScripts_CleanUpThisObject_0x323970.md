# Function: `CleanUpThisObject`

> **Qualified Name:** `CTheScripts::CleanUpThisObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323970` |
| **Signature** | `void CleanUpThisObject(CObject * pObj)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323970` .. `0x32397f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323970
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void CleanUpThisObject(CObject * pObj)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpThisObject @ 0x51a320 | CTheScripts
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void CTheScripts::CleanUpThisObject(CObject *pObj)

{
  CleanUpThisObject(pObj);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32397c` | **CALL** | `` | `(ram, 0x51a320, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32397c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObj | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObj | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323970 | — |
| stmt_0 | StmtNode | call | 0x32397c | 0 |
| expr_1 | ExprNode | None (ram, 0x51a320, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32397c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32397c | (ram, 0x51a320, 8)((register, 0x4000, 8)) |  | (ram, 0x51a320, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32397c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323970\n0x32397c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323970 | 0x32397c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323970\n0x32397f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323970 | 0x32397f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObj | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x51a320, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CleanUpThisObject["CleanUpThisObject"]
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> CleanUpThisObject
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> CleanUpThisObject
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> CleanUpThisObject
    CleanUpThisObject_callee["CleanUpThisObject"]
    CleanUpThisObject -->|"call"| CleanUpThisObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpThisObject` | `CTheScripts` | `0x51a320` | `0x32397c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50f204` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f04c4` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508e2c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509a74` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTheScripts::CleanUpThisObject | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

