# Function: `jinit_d_post_controller`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324000` |
| **Signature** | `void jinit_d_post_controller(j_decompress_ptr cinfo, boolean need_full_buffer)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324000` .. `0x32400f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324000
 * Signature: void jinit_d_post_controller(j_decompress_ptr cinfo, boolean need_full_buffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jinit_d_post_controller @ 0x670ab8 | (global)
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

void jinit_d_post_controller(j_decompress_ptr cinfo,boolean need_full_buffer)

{
  jinit_d_post_controller(cinfo,need_full_buffer);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32400c` | **CALL** | `` | `(ram, 0x670ab8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32400c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| need_full_buffer | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| need_full_buffer | typedef boolean uchar | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324000 | — |
| stmt_0 | StmtNode | call | 0x32400c | 0 |
| expr_1 | ExprNode | None (ram, 0x670ab8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32400c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32400c | (ram, 0x670ab8, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x670ab8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32400c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324000\n0x32400c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324000 | 0x32400c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324000\n0x32400f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324000 | 0x32400f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | need_full_buffer | typedef boolean uchar |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x670ab8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_d_post_controller["jinit_d_post_controller"]
    jinit_master_decompress_caller["jinit_master_decompress"]
    jinit_master_decompress_caller --> jinit_d_post_controller
    jinit_d_post_controller_callee["jinit_d_post_controller"]
    jinit_d_post_controller -->|"call"| jinit_d_post_controller_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_master_decompress` | `—` | `0x6704ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jinit_d_post_controller` | `—` | `0x670ab8` | `0x32400c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6707d8` | jinit_master_decompress | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | jinit_d_post_controller | — | DATA | Yes | Yes |
