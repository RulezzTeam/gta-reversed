# Function: `emu_ArraysShareResource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3282f0` |
| **Signature** | `void emu_ArraysShareResource(GLboolean start)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3282f0` .. `0x3282ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3282f0
 * Signature: void emu_ArraysShareResource(GLboolean start)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysShareResource @ 0x350628 | (global)
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

void emu_ArraysShareResource(GLboolean start)

{
  emu_ArraysShareResource(start);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3282fc` | **CALL** | `` | `(ram, 0x350628, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x3282fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| start | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| start | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3282f0 | — |
| stmt_0 | StmtNode | call | 0x3282fc | 0 |
| expr_1 | ExprNode | None (ram, 0x350628, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3282fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3282fc | (ram, 0x350628, 8)((register, 0x4000, 1)) |  | (ram, 0x350628, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3282fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3282f0\n0x3282fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3282f0 | 0x3282fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3282f0\n0x3282ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3282f0 | 0x3282ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | start | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x350628, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysShareResource["emu_ArraysShareResource"]
    ProcessLoadingChannel_caller["ProcessLoadingChannel"]
    ProcessLoadingChannel_caller --> emu_ArraysShareResource
    emu_ArraysShareResource_callee["emu_ArraysShareResource"]
    emu_ArraysShareResource -->|"call"| emu_ArraysShareResource_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysShareResource` | `—` | `0x350628` | `0x3282fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x494560` | CStreaming::ProcessLoadingChannel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494590` | CStreaming::ProcessLoadingChannel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | emu_ArraysShareResource | — | DATA | Yes | Yes |
