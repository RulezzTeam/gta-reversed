# Function: `png_write_zTXt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eab0` |
| **Signature** | `void png_write_zTXt(png_structrp png_ptr, png_const_charp key, png_const_charp text, int compression)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eab0` .. `0x32eabf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eab0
 * Signature: void png_write_zTXt(png_structrp png_ptr, png_const_charp key, png_const_charp text, int compression)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_zTXt @ 0x3ab274 | (global)
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

void png_write_zTXt(png_structrp png_ptr,png_const_charp key,png_const_charp text,int compression)

{
  png_write_zTXt(png_ptr,key,text,compression);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eabc` | **CALL** | `` | `(ram, 0x3ab274, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32eabc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| text | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| compression | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | typedef png_const_charp char * | 1 |
| text | typedef png_const_charp char * | 1 |
| compression | int | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eab0 | — |
| stmt_0 | StmtNode | call | 0x32eabc | 0 |
| expr_1 | ExprNode | None (ram, 0x3ab274, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32eabc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eabc | (ram, 0x3ab274, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x3ab274, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32eabc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eab0\n0x32eabc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eab0 | 0x32eabc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eab0\n0x32eabf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eab0 | 0x32eabf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | typedef png_const_charp char * |
| parameter | text | typedef png_const_charp char * |
| parameter | compression | int |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ab274, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_zTXt["png_write_zTXt"]
    png_write_end_caller["png_write_end"]
    png_write_end_caller --> png_write_zTXt
    png_write_info_caller["png_write_info"]
    png_write_info_caller --> png_write_zTXt
    png_write_zTXt_callee["png_write_zTXt"]
    png_write_zTXt -->|"call"| png_write_zTXt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_end` | `—` | `0x3a5f20` |
| `png_write_info` | `—` | `0x3a5c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_zTXt` | `—` | `0x3ab274` | `0x32eabc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a5e74` | png_write_info | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a5ff8` | png_write_end | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | png_write_zTXt | — | DATA | Yes | Yes |
