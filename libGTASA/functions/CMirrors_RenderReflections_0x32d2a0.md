# Function: `RenderReflections`

> **Qualified Name:** `CMirrors::RenderReflections`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d2a0` |
| **Signature** | `void RenderReflections(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMirrors` |
| **Class** | `CMirrors` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d2a0` .. `0x32d2af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d2a0
 * Qualified namespace: CMirrors
 * Class / struct (namespace): CMirrors
 * Signature: void RenderReflections(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderReflections @ 0x7e9380 | CMirrors
 */

void CMirrors::RenderReflections(void)

{
  RenderReflections();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d2ac` | **CALL** | `` | `(ram, 0x7e9380, 8)` | Direct function call |
| 1 | `0x32d2ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d2a0 | — |
| stmt_0 | StmtNode | call | 0x32d2ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7e9380, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d2ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d2ac | (ram, 0x7e9380, 8)() |  | (ram, 0x7e9380, 8) | inferred |
| 1 | 0x32d2ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d2a0\n0x32d2ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d2a0 | 0x32d2ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d2a0\n0x32d2af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d2a0 | 0x32d2af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e9380, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderReflections["RenderReflections"]
    Idle_caller["Idle"]
    Idle_caller --> RenderReflections
    RenderReflections_callee["RenderReflections"]
    RenderReflections -->|"call"| RenderReflections_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderReflections` | `CMirrors` | `0x7e9380` | `0x32d2ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8fe4` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CMirrors::RenderReflections | CMirrors | DATA | Yes | Yes |

## Class Context: `CMirrors`

```mermaid
classDiagram
    class CMirrors {
        undefined ?
        RenderReflBuffer()
        RenderMirrorBuffer()
        BeforeMainRender()
        BeforeConstructRenderList()
        RenderReflections()
    }
    note "No inheritance relations found"
```

