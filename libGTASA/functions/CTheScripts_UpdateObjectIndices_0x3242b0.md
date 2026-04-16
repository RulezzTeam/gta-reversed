# Function: `UpdateObjectIndices`

> **Qualified Name:** `CTheScripts::UpdateObjectIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3242b0` |
| **Signature** | `void UpdateObjectIndices(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3242b0` .. `0x3242bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3242b0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void UpdateObjectIndices(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateObjectIndices @ 0x51a4a8 | CTheScripts
 */

void CTheScripts::UpdateObjectIndices(void)

{
  UpdateObjectIndices();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3242bc` | **CALL** | `` | `(ram, 0x51a4a8, 8)` | Direct function call |
| 1 | `0x3242bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3242b0 | — |
| stmt_0 | StmtNode | call | 0x3242bc | 0 |
| expr_1 | ExprNode | None (ram, 0x51a4a8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3242bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3242bc | (ram, 0x51a4a8, 8)() |  | (ram, 0x51a4a8, 8) | inferred |
| 1 | 0x3242bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3242b0\n0x3242bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3242b0 | 0x3242bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3242b0\n0x3242bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3242b0 | 0x3242bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x51a4a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateObjectIndices["UpdateObjectIndices"]
    Init_caller["Init"]
    Init_caller --> UpdateObjectIndices
    UpdateObjectIndices_callee["UpdateObjectIndices"]
    UpdateObjectIndices -->|"call"| UpdateObjectIndices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CTheScripts` | `0x4f2ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateObjectIndices` | `CTheScripts` | `0x51a4a8` | `0x3242bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2dec` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTheScripts::UpdateObjectIndices | CTheScripts | DATA | Yes | Yes |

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

