# Function: `jpeg_set_defaults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32be30` |
| **Signature** | `void jpeg_set_defaults(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32be30` .. `0x32be3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32be30
 * Signature: void jpeg_set_defaults(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_set_defaults @ 0x6695a8 | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

void jpeg_set_defaults(j_compress_ptr cinfo)

{
  jpeg_set_defaults(cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32be3c` | **CALL** | `` | `(ram, 0x6695a8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32be3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32be30 | — |
| stmt_0 | StmtNode | call | 0x32be3c | 0 |
| expr_1 | ExprNode | None (ram, 0x6695a8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32be3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32be3c | (ram, 0x6695a8, 8)((register, 0x4000, 8)) |  | (ram, 0x6695a8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32be3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be30\n0x32be3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32be30 | 0x32be3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be30\n0x32be3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32be30 | 0x32be3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6695a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_set_defaults["jpeg_set_defaults"]
    jpeg_copy_critical_parameters_caller["jpeg_copy_critical_parameters"]
    jpeg_copy_critical_parameters_caller --> jpeg_set_defaults
    JPegCompressScreen_caller["JPegCompressScreen"]
    JPegCompressScreen_caller --> jpeg_set_defaults
    jpeg_set_defaults_callee["jpeg_set_defaults"]
    jpeg_set_defaults -->|"call"| jpeg_set_defaults_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_copy_critical_parameters` | `—` | `0x66aaf4` |
| `JPegCompressScreen` | `—` | `0x673980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_set_defaults` | `—` | `0x6695a8` | `0x32be3c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66ab70` | jpeg_copy_critical_parameters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6739d8` | JPegCompressScreen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | jpeg_set_defaults | — | DATA | Yes | Yes |
