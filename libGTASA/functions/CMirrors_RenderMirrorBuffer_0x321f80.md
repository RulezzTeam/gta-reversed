# Function: `RenderMirrorBuffer`

> **Qualified Name:** `CMirrors::RenderMirrorBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321f80` |
| **Signature** | `void RenderMirrorBuffer(bool withZ)` |
| **Return Type** | `void` |
| **Namespace** | `CMirrors` |
| **Class** | `CMirrors` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321f80` .. `0x321f8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321f80
 * Qualified namespace: CMirrors
 * Class / struct (namespace): CMirrors
 * Signature: void RenderMirrorBuffer(bool withZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderMirrorBuffer @ 0x7e974c | CMirrors
 * TYPE: bool | bool
 */

void CMirrors::RenderMirrorBuffer(bool withZ)

{
  RenderMirrorBuffer(withZ);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321f8c` | **CALL** | `` | `(ram, 0x7e974c, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x321f8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| withZ | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withZ | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321f80 | — |
| stmt_0 | StmtNode | call | 0x321f8c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e974c, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x321f8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321f8c | (ram, 0x7e974c, 8)((register, 0x4000, 1)) |  | (ram, 0x7e974c, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x321f8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f80\n0x321f8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321f80 | 0x321f8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f80\n0x321f8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321f80 | 0x321f8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withZ | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e974c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderMirrorBuffer["RenderMirrorBuffer"]
    Idle_caller["Idle"]
    Idle_caller --> RenderMirrorBuffer
    RenderMirrorBuffer_callee["RenderMirrorBuffer"]
    RenderMirrorBuffer -->|"call"| RenderMirrorBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderMirrorBuffer` | `CMirrors` | `0x7e974c` | `0x321f8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d905c` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d906c` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CMirrors::RenderMirrorBuffer | CMirrors | DATA | Yes | Yes |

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

