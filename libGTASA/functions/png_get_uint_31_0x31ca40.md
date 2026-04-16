# Function: `png_get_uint_31`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ca40` |
| **Signature** | `png_uint_32 png_get_uint_31(png_const_structrp png_ptr, png_const_bytep buf)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ca40` .. `0x31ca4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ca40
 * Signature: png_uint_32 png_get_uint_31(png_const_structrp png_ptr, png_const_bytep buf)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_get_uint_31 @ 0x39dddc | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

png_uint_32 png_get_uint_31(png_const_structrp png_ptr,png_const_bytep buf)

{
  png_uint_32 pVar1;
  
  pVar1 = png_get_uint_31(png_ptr,buf);
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ca4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39dddc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ca4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31ca4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| buf | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| buf | typedef png_const_bytep png_byte * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ca40 | — |
| stmt_0 | StmtNode | call | 0x31ca4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x39dddc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ca4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ca4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ca4c | (register, 0x4000, 4) = (ram, 0x39dddc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x39dddc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31ca4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31ca4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ca40\n0x31ca4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ca40 | 0x31ca4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ca40\n0x31ca4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ca40 | 0x31ca4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | buf | typedef png_const_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x39dddc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_uint_31["png_get_uint_31"]
    png_push_read_chunk_caller["png_push_read_chunk"]
    png_push_read_chunk_caller --> png_get_uint_31
    png_push_read_IDAT_caller["png_push_read_IDAT"]
    png_push_read_IDAT_caller --> png_get_uint_31
    png_get_uint_31_callee["png_get_uint_31"]
    png_get_uint_31 -->|"call"| png_get_uint_31_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_push_read_chunk` | `—` | `0x392ea8` |
| `png_push_read_IDAT` | `—` | `0x3935f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_get_uint_31` | `—` | `0x39dddc` | `0x31ca4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x392f74` | png_push_read_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3936b8` | png_push_read_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | png_get_uint_31 | — | DATA | Yes | Yes |
