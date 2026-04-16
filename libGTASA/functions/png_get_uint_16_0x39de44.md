# Function: `png_get_uint_16`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39de44` |
| **Signature** | `png_uint_16 png_get_uint_16(png_const_bytep buf)` |
| **Return Type** | `typedef png_uint_16 word` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x39de44` .. `0x39de53` |

## Function Metadata

**Comment:**

pngrutil.c:103
DWARF DIE: 17e475
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39de44
 * Signature: png_uint_16 png_get_uint_16(png_const_bytep buf)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 */

/* pngrutil.c:103
   DWARF DIE: 17e475
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_16 png_get_uint_16(png_const_bytep buf)

{
                    /* Unresolved local var: uint val@[???] */
  return CONCAT11(*buf,buf[1]);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39de44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x39de48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x39de48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x39de4c` | **PIECE** | `(unique, 0x10000006, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 4 | `0x39de4c` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x10000006, 2)` | Direct copy/assignment of a value |
| 5 | `0x39de50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buf | (register, 0x4000, 8) | ? | — | 1 | 3 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buf | typedef png_const_bytep png_byte * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39de44 | — |
| stmt_0 | StmtNode | load | 0x39de44 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39de48 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x39de48 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39de4c | 3 |
| expr_7 | ExprNode | (unique, 0x10000006, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x39de4c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 2) (unique, 0x10000006, 2) | — | — |
| stmt_10 | StmtNode | return | 0x39de50 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39de44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x39de48 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 2 | 0x39de48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x39de4c | (unique, 0x10000006, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000006, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 4 | 0x39de4c | (register, 0x4000, 2) = copy((unique, 0x10000006, 2)) | (register, 0x4000, 2) | (unique, 0x10000006, 2) | inferred |
| 5 | 0x39de50 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x39de44\n0x39de50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39de44 | 0x39de50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x39de44\n0x39de53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39de44 | 0x39de53 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buf | typedef png_const_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a310` | — | — | INDIRECTION | No | Yes |
| `0x8954d0` | — | — | DATA | No | Yes |
