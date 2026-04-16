# Function: `jpeg_finish_compress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326e40` |
| **Signature** | `void jpeg_finish_compress(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326e40` .. `0x326e4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326e40
 * Signature: void jpeg_finish_compress(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_finish_compress @ 0x662a6c | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

void jpeg_finish_compress(j_compress_ptr cinfo)

{
  jpeg_finish_compress(cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326e4c` | **CALL** | `` | `(ram, 0x662a6c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326e4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326e40 | — |
| stmt_0 | StmtNode | call | 0x326e4c | 0 |
| expr_1 | ExprNode | None (ram, 0x662a6c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326e4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326e4c | (ram, 0x662a6c, 8)((register, 0x4000, 8)) |  | (ram, 0x662a6c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326e4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e40\n0x326e4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326e40 | 0x326e4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e40\n0x326e4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326e40 | 0x326e4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x662a6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_finish_compress["jpeg_finish_compress"]
    JPegCompressScreen_caller["JPegCompressScreen"]
    JPegCompressScreen_caller --> jpeg_finish_compress
    jpeg_finish_compress_callee["jpeg_finish_compress"]
    jpeg_finish_compress -->|"call"| jpeg_finish_compress_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JPegCompressScreen` | `—` | `0x673980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_finish_compress` | `—` | `0x662a6c` | `0x326e4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x673a60` | JPegCompressScreen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | jpeg_finish_compress | — | DATA | Yes | Yes |
