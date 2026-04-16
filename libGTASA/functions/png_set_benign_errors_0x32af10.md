# Function: `png_set_benign_errors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32af10` |
| **Signature** | `void png_set_benign_errors(png_structrp png_ptr, int allowed)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32af10` .. `0x32af1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32af10
 * Signature: void png_set_benign_errors(png_structrp png_ptr, int allowed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_benign_errors @ 0x3a4cd8 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 */

void png_set_benign_errors(png_structrp png_ptr,int allowed)

{
  png_set_benign_errors(png_ptr,allowed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32af1c` | **CALL** | `` | `(ram, 0x3a4cd8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32af1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| allowed | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| allowed | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32af10 | — |
| stmt_0 | StmtNode | call | 0x32af1c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a4cd8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32af1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32af1c | (ram, 0x3a4cd8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x3a4cd8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32af1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af10\n0x32af1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32af10 | 0x32af1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af10\n0x32af1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32af10 | 0x32af1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | allowed | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a4cd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_benign_errors["png_set_benign_errors"]
    png_image_read_header_caller["png_image_read_header"]
    png_image_read_header_caller --> png_set_benign_errors
    png_image_write_main_caller["png_image_write_main"]
    png_image_write_main_caller --> png_set_benign_errors
    png_set_benign_errors_callee["png_set_benign_errors"]
    png_set_benign_errors -->|"call"| png_set_benign_errors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_read_header` | `—` | `0x395a80` |
| `png_image_write_main` | `—` | `0x3a7000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_benign_errors` | `—` | `0x3a4cd8` | `0x32af1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x395aa4` | png_image_read_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7074` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | png_set_benign_errors | — | DATA | Yes | Yes |
