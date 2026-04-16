# Function: `png_get_user_width_max`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392618` |
| **Signature** | `png_uint_32 png_get_user_width_max(png_const_structrp png_ptr)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x392618` .. `0x392623` |

## Function Metadata

**Comment:**

pngget.c:1194
DWARF DIE: 1712b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392618
 * Signature: png_uint_32 png_get_user_width_max(png_const_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngget.c:1194
   DWARF DIE: 1712b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32 png_get_user_width_max(png_const_structrp png_ptr)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if (png_ptr != (png_const_structrp)0x0) {
    pVar1 = png_ptr->user_width_max;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392618` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x392618` | **CBRANCH** | `` | `(ram, 0x392620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x392618` | **COPY** | `(unique, 0x10000001, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x39261c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x39261c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x454, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x392620` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x392620` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 7 | `0x392620` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000001, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 16 | 16 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 3 | 14 | 11 |
| pVar1 | (unique, 0x10000001, 4) | ? | — | 14 | 15 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 9 | 14 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | 0x392620 | COPY@0x392620 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392618 | — |
| block_1 | BlockNode | B1 | 0x39261c | — |
| block_2 | BlockNode | B2 | 0x392620 | — |
| stmt_0 | StmtNode | assignment | 0x392618 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x392618 | 1 |
| expr_3 | ExprNode | None (ram, 0x392620, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x392618 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x39261c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x39261c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x454, 8) | — | — |
| stmt_10 | StmtNode | return | 0x392620 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x392620 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x392620 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x10000001, 4), (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392618 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x392618 | if ((unique, 0x31600, 1)) goto (ram, 0x392620, 1) |  | (ram, 0x392620, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x392618 | (unique, 0x10000001, 4) = copy((const, 0x0, 4)) | (unique, 0x10000001, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x39261c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x39261c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x454, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x454, 8) | inferred |
| 5 | 0x392620 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x392620 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x392620 | (register, 0x4000, 4) = phi((unique, 0x10000001, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x10000001, 4), (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x392618\n0x392618"]
    BB1["Block 1\n0x39261c\n0x39261c"]
    BB2["Block 2\n0x392620\n0x392620"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392618 | 0x392618 | 0 | 2 |
| 1 | 0x39261c | 0x39261c | 1 | 1 |
| 2 | 0x392620 | 0x392620 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x392618\n0x39261b"]
    BB1["Block 1\n0x39261c\n0x39261f"]
    BB2["Block 2\n0x392620\n0x392623"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392618 | 0x39261b | 1 |
| 1 | 0x39261c | 0x39261f | 1 |
| 2 | 0x392620 | 0x392623 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a000` | — | — | INDIRECTION | No | Yes |
| `0x894888` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x392620` | png_get_user_width_max | png_get_user_width_max | — | CONDITIONAL_JUMP | No | Yes |
