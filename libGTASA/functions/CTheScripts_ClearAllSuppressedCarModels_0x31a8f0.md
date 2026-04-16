# Function: `ClearAllSuppressedCarModels`

> **Qualified Name:** `CTheScripts::ClearAllSuppressedCarModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a8f0` |
| **Signature** | `void ClearAllSuppressedCarModels(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a8f0` .. `0x31a8ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a8f0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void ClearAllSuppressedCarModels(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearAllSuppressedCarModels @ 0x4f8cb0 | CTheScripts
 */

void CTheScripts::ClearAllSuppressedCarModels(void)

{
  ClearAllSuppressedCarModels();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a8fc` | **CALL** | `` | `(ram, 0x4f8cb0, 8)` | Direct function call |
| 1 | `0x31a8fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31a8f0 | — |
| stmt_0 | StmtNode | call | 0x31a8fc | 0 |
| expr_1 | ExprNode | None (ram, 0x4f8cb0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a8fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a8fc | (ram, 0x4f8cb0, 8)() |  | (ram, 0x4f8cb0, 8) | inferred |
| 1 | 0x31a8fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a8f0\n0x31a8fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a8f0 | 0x31a8fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a8f0\n0x31a8ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a8f0 | 0x31a8ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f8cb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAllSuppressedCarModels["ClearAllSuppressedCarModels"]
    Process_caller["Process"]
    Process_caller --> ClearAllSuppressedCarModels
    Init_caller["Init"]
    Init_caller --> ClearAllSuppressedCarModels
    ClearAllSuppressedCarModels_callee["ClearAllSuppressedCarModels"]
    ClearAllSuppressedCarModels -->|"call"| ClearAllSuppressedCarModels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x4efc7c` |
| `Init` | `CTheScripts` | `0x4f2ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearAllSuppressedCarModels` | `CTheScripts` | `0x4f8cb0` | `0x31a8fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eff78` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f335c` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTheScripts::ClearAllSuppressedCarModels | CTheScripts | DATA | Yes | Yes |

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

