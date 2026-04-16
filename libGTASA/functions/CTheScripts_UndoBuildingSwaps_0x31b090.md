# Function: `UndoBuildingSwaps`

> **Qualified Name:** `CTheScripts::UndoBuildingSwaps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b090` |
| **Signature** | `void UndoBuildingSwaps(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b090` .. `0x31b09f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b090
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void UndoBuildingSwaps(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UndoBuildingSwaps @ 0x5163dc | CTheScripts
 */

void CTheScripts::UndoBuildingSwaps(void)

{
  UndoBuildingSwaps();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b09c` | **CALL** | `` | `(ram, 0x5163dc, 8)` | Direct function call |
| 1 | `0x31b09c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b090 | — |
| stmt_0 | StmtNode | call | 0x31b09c | 0 |
| expr_1 | ExprNode | None (ram, 0x5163dc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b09c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b09c | (ram, 0x5163dc, 8)() |  | (ram, 0x5163dc, 8) | inferred |
| 1 | 0x31b09c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b090\n0x31b09c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b090 | 0x31b09c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b090\n0x31b09f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b090 | 0x31b09f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5163dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UndoBuildingSwaps["UndoBuildingSwaps"]
    ShutDownForRestart_caller["ShutDownForRestart"]
    ShutDownForRestart_caller --> UndoBuildingSwaps
    UndoBuildingSwaps_callee["UndoBuildingSwaps"]
    UndoBuildingSwaps -->|"call"| UndoBuildingSwaps_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutDownForRestart` | `CGame` | `0x5d5ef4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UndoBuildingSwaps` | `CTheScripts` | `0x5163dc` | `0x31b09c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5f34` | CGame::ShutDownForRestart | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTheScripts::UndoBuildingSwaps | CTheScripts | DATA | Yes | Yes |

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

