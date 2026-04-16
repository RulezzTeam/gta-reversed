# Function: `png_get_tRNS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321b00` |
| **Signature** | `png_uint_32 png_get_tRNS(png_const_structrp png_ptr, png_inforp info_ptr, png_bytep * trans_alpha, int * num_trans, png_color_16p * trans_color)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321b00` .. `0x321b0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321b00
 * Signature: png_uint_32 png_get_tRNS(png_const_structrp png_ptr, png_inforp info_ptr, png_bytep * trans_alpha, int * num_trans, png_color_16p * trans_color)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_get_tRNS @ 0x392528 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: png_bytep * | png_bytep
 * TYPE: int * | int
 * TYPE: png_color_16p * | png_color_16p
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

png_uint_32
png_get_tRNS(png_const_structrp png_ptr,png_inforp info_ptr,png_bytep *trans_alpha,int *num_trans,
            png_color_16p *trans_color)

{
  png_uint_32 pVar1;
  
  pVar1 = png_get_tRNS(png_ptr,info_ptr,trans_alpha,num_trans,trans_color);
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321b0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x392528, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x321b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x321b0c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| trans_alpha | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| num_trans | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| trans_color | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| trans_alpha | png_bytep * | 1 |
| num_trans | int * | 1 |
| trans_color | png_color_16p * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321b00 | — |
| stmt_0 | StmtNode | call | 0x321b0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x392528, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x321b0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x321b0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321b0c | (register, 0x4000, 4) = (ram, 0x392528, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x392528, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x321b0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x321b0c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321b00\n0x321b0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321b00 | 0x321b0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321b00\n0x321b0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321b00 | 0x321b0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | trans_alpha | png_bytep * |
| parameter | num_trans | int * |
| parameter | trans_color | png_color_16p * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x392528, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_tRNS["png_get_tRNS"]
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> png_get_tRNS
    png_get_tRNS_callee["png_get_tRNS"]
    png_get_tRNS -->|"call"| png_get_tRNS_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_get_tRNS` | `—` | `0x392528` | `0x321b0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3adcd4` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | png_get_tRNS | — | DATA | Yes | Yes |
