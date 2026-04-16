# Function: `DrawScriptSpheres`

> **Qualified Name:** `CTheScripts::DrawScriptSpheres`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32edc0` |
| **Signature** | `void DrawScriptSpheres(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32edc0` .. `0x32edcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32edc0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void DrawScriptSpheres(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawScriptSpheres @ 0x516348 | CTheScripts
 */

void CTheScripts::DrawScriptSpheres(void)

{
  DrawScriptSpheres();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32edcc` | **CALL** | `` | `(ram, 0x516348, 8)` | Direct function call |
| 1 | `0x32edcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32edc0 | — |
| stmt_0 | StmtNode | call | 0x32edcc | 0 |
| expr_1 | ExprNode | None (ram, 0x516348, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32edcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32edcc | (ram, 0x516348, 8)() |  | (ram, 0x516348, 8) | inferred |
| 1 | 0x32edcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32edc0\n0x32edcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32edc0 | 0x32edcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32edc0\n0x32edcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32edc0 | 0x32edcf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x516348, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawScriptSpheres["DrawScriptSpheres"]
    Process_caller["Process"]
    Process_caller --> DrawScriptSpheres
    DrawScriptSpheres_callee["DrawScriptSpheres"]
    DrawScriptSpheres -->|"call"| DrawScriptSpheres_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CTheScripts` | `0x4f3ad8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawScriptSpheres` | `CTheScripts` | `0x516348` | `0x32edcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3b44` | CTheScripts::Process | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTheScripts::DrawScriptSpheres | CTheScripts | DATA | Yes | Yes |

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

