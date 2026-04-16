# Function: `RemoveScriptTextureDictionary`

> **Qualified Name:** `CTheScripts::RemoveScriptTextureDictionary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bc20` |
| **Signature** | `void RemoveScriptTextureDictionary(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bc20` .. `0x32bc2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bc20
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RemoveScriptTextureDictionary(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveScriptTextureDictionary @ 0x4f0994 | CTheScripts
 */

void CTheScripts::RemoveScriptTextureDictionary(void)

{
  RemoveScriptTextureDictionary();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bc2c` | **CALL** | `` | `(ram, 0x4f0994, 8)` | Direct function call |
| 1 | `0x32bc2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32bc20 | — |
| stmt_0 | StmtNode | call | 0x32bc2c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f0994, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bc2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bc2c | (ram, 0x4f0994, 8)() |  | (ram, 0x4f0994, 8) | inferred |
| 1 | 0x32bc2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bc20\n0x32bc2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bc20 | 0x32bc2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bc20\n0x32bc2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bc20 | 0x32bc2f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f0994, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveScriptTextureDictionary["RemoveScriptTextureDictionary"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveScriptTextureDictionary
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> RemoveScriptTextureDictionary
    RemoveScriptTextureDictionary_callee["RemoveScriptTextureDictionary"]
    RemoveScriptTextureDictionary -->|"call"| RemoveScriptTextureDictionary_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveScriptTextureDictionary` | `CTheScripts` | `0x4f0994` | `0x32bc2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5cd4` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514530` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTheScripts::RemoveScriptTextureDictionary | CTheScripts | DATA | Yes | Yes |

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

