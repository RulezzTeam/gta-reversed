# Function: `WipeLocalVariableMemoryForMissionScript`

> **Qualified Name:** `CTheScripts::WipeLocalVariableMemoryForMissionScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b810` |
| **Signature** | `void WipeLocalVariableMemoryForMissionScript(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b810` .. `0x32b81f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b810
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void WipeLocalVariableMemoryForMissionScript(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WipeLocalVariableMemoryForMissionScript @ 0x4f36ec | CTheScripts
 */

void CTheScripts::WipeLocalVariableMemoryForMissionScript(void)

{
  WipeLocalVariableMemoryForMissionScript();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b81c` | **CALL** | `` | `(ram, 0x4f36ec, 8)` | Direct function call |
| 1 | `0x32b81c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b810 | — |
| stmt_0 | StmtNode | call | 0x32b81c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f36ec, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b81c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b81c | (ram, 0x4f36ec, 8)() |  | (ram, 0x4f36ec, 8) | inferred |
| 1 | 0x32b81c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b810\n0x32b81c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b810 | 0x32b81c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b810\n0x32b81f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b810 | 0x32b81f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f36ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WipeLocalVariableMemoryForMissionScript["WipeLocalVariableMemoryForMissionScript"]
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> WipeLocalVariableMemoryForMissionScript
    LoadMissionScript_caller["LoadMissionScript"]
    LoadMissionScript_caller --> WipeLocalVariableMemoryForMissionScript
    WipeLocalVariableMemoryForMissionScript_callee["WipeLocalVariableMemoryForMissionScript"]
    WipeLocalVariableMemoryForMissionScript -->|"call"| WipeLocalVariableMemoryForMissionScript_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `LoadMissionScript` | `—` | `0x51a5bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WipeLocalVariableMemoryForMissionScript` | `CTheScripts` | `0x4f36ec` | `0x32b81c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a680` | LoadMissionScript | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51acdc` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ad80` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTheScripts::WipeLocalVariableMemoryForMissionScript | CTheScripts | DATA | Yes | Yes |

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

