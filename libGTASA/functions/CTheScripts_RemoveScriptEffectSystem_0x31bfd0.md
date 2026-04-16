# Function: `RemoveScriptEffectSystem`

> **Qualified Name:** `CTheScripts::RemoveScriptEffectSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bfd0` |
| **Signature** | `void RemoveScriptEffectSystem(int32 ScriptEffectSystemIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bfd0` .. `0x31bfdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bfd0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RemoveScriptEffectSystem(int32 ScriptEffectSystemIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveScriptEffectSystem @ 0x525324 | CTheScripts
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CTheScripts::RemoveScriptEffectSystem(int32 ScriptEffectSystemIndex)

{
  RemoveScriptEffectSystem(ScriptEffectSystemIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bfdc` | **CALL** | `` | `(ram, 0x525324, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31bfdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScriptEffectSystemIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScriptEffectSystemIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bfd0 | — |
| stmt_0 | StmtNode | call | 0x31bfdc | 0 |
| expr_1 | ExprNode | None (ram, 0x525324, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31bfdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bfdc | (ram, 0x525324, 8)((register, 0x4000, 4)) |  | (ram, 0x525324, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31bfdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bfd0\n0x31bfdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bfd0 | 0x31bfdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bfd0\n0x31bfdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bfd0 | 0x31bfdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScriptEffectSystemIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x525324, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveScriptEffectSystem["RemoveScriptEffectSystem"]
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> RemoveScriptEffectSystem
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> RemoveScriptEffectSystem
    RemoveScriptEffectSystem_callee["RemoveScriptEffectSystem"]
    RemoveScriptEffectSystem -->|"call"| RemoveScriptEffectSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveScriptEffectSystem` | `CTheScripts` | `0x525324` | `0x31bfdc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f04f8` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508548` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTheScripts::RemoveScriptEffectSystem | CTheScripts | DATA | Yes | Yes |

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

