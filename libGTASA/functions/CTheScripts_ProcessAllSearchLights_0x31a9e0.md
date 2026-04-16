# Function: `ProcessAllSearchLights`

> **Qualified Name:** `CTheScripts::ProcessAllSearchLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a9e0` |
| **Signature** | `void ProcessAllSearchLights(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a9e0` .. `0x31a9ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a9e0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void ProcessAllSearchLights(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessAllSearchLights @ 0x525b80 | CTheScripts
 */

void CTheScripts::ProcessAllSearchLights(void)

{
  ProcessAllSearchLights();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a9ec` | **CALL** | `` | `(ram, 0x525b80, 8)` | Direct function call |
| 1 | `0x31a9ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31a9e0 | — |
| stmt_0 | StmtNode | call | 0x31a9ec | 0 |
| expr_1 | ExprNode | None (ram, 0x525b80, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a9ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a9ec | (ram, 0x525b80, 8)() |  | (ram, 0x525b80, 8) | inferred |
| 1 | 0x31a9ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a9e0\n0x31a9ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a9e0 | 0x31a9ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a9e0\n0x31a9ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a9e0 | 0x31a9ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x525b80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessAllSearchLights["ProcessAllSearchLights"]
    Process_caller["Process"]
    Process_caller --> ProcessAllSearchLights
    ProcessAllSearchLights_callee["ProcessAllSearchLights"]
    ProcessAllSearchLights -->|"call"| ProcessAllSearchLights_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CTheScripts` | `0x4f3ad8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessAllSearchLights` | `CTheScripts` | `0x525b80` | `0x31a9ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3b48` | CTheScripts::Process | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTheScripts::ProcessAllSearchLights | CTheScripts | DATA | Yes | Yes |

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

