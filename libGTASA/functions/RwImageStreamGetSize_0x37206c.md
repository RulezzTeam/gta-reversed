# Function: `RwImageStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37206c` |
| **Signature** | `RwInt32 RwImageStreamGetSize(RwImage * image)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x37206c` .. `0x37208f` |

## Function Metadata

**Comment:**

baimage.cpp:2516
DWARF DIE: e3b4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37206c
 * Signature: RwInt32 RwImageStreamGetSize(RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: RwImage * | RwImage
 */

/* baimage.cpp:2516
   DWARF DIE: e3b4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RwImageStreamGetSize(RwImage *image)

{
  int iVar1;
  
                    /* Unresolved local var: RwInt32 size@[DW_OP_constu: 28; DW_OP_stack_value] */
  iVar1 = 4 << (ulong)(image->depth & 0x1f);
  if (8 < image->depth) {
    iVar1 = 0;
  }
  return iVar1 + image->stride * image->height + 0x1c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37206c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x37206c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x37206c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37206c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x372070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x372070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x372078` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 7 | `0x372078` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x372078` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x4, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 9 | `0x372080` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x8, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 10 | `0x372080` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x372080` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x372080` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x4f200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x372084` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 14 | `0x372084` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 15 | `0x372088` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x1c, 4)` | Integer addition |
| 16 | `0x37208c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x37208c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 35 | 46 | 11 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 30 | 46 | 16 |
| iVar1 | (unique, 0x4f200, 4) | ? | — | 14 | 46 | 32 |
| image | (register, 0x4000, 8) | ? | — | 73 | 75 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x372080 | INT_ADD@0x372084 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37206c | — |
| block_1 | BlockNode | B1 | 0x372080 | — |
| block_2 | BlockNode | B2 | 0x372080 | — |
| stmt_0 | StmtNode | load | 0x37206c | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37206c | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37206c | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37206c | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x372070 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x372070 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x372078 | 6 |
| expr_13 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48000, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x372078 | 7 |
| expr_15 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x372078 | 8 |
| expr_17 | ExprNode | (unique, 0x4f200, 4) (const, 0x4, 4), (unique, 0x4f000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x372080 | 9 |
| expr_19 | ExprNode | (unique, 0x3d00, 1) (const, 0x8, 4), (unique, 0x48000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x372080 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x372080 | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x372080 | 12 |
| expr_25 | ExprNode | (unique, 0x3b200, 4) (unique, 0x4f200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x372084 | 13 |
| expr_27 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x372084 | 14 |
| expr_29 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x372088 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (unique, 0x51400, 4), (const, 0x1c, 4) | — | — |
| stmt_32 | StmtNode | return | 0x37208c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37208c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37206c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x37206c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x37206c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x37206c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x372070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x372070 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x372078 | (unique, 0x4ee00, 4) = int_and((unique, 0x48000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48000, 4), (const, 0x1f, 4) | inferred |
| 7 | 0x372078 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 8 | 0x372078 | (unique, 0x4f200, 4) = int_left((const, 0x4, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x4, 4), (unique, 0x4f000, 8) | inferred |
| 9 | 0x372080 | (unique, 0x3d00, 1) = int_sless((const, 0x8, 4), (unique, 0x48000, 4)) | (unique, 0x3d00, 1) | (const, 0x8, 4), (unique, 0x48000, 4) | inferred |
| 10 | 0x372080 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 11 | 0x372080 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x372080 | (unique, 0x3b200, 4) = phi((unique, 0x4f200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x4f200, 4), (unique, 0x3b200, 4) | inferred |
| 13 | 0x372084 | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x47c00, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | inferred |
| 14 | 0x372084 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 15 | 0x372088 | (unique, 0x22f00, 4) = (unique, 0x51400, 4) + (const, 0x1c, 4) | (unique, 0x22f00, 4) | (unique, 0x51400, 4), (const, 0x1c, 4) | exact |
| 16 | 0x37208c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x37208c | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37206c\n0x372080"]
    BB1["Block 1\n0x372080\n0x372080"]
    BB2["Block 2\n0x372080\n0x37208c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37206c | 0x372080 | 0 | 2 |
| 1 | 0x372080 | 0x372080 | 1 | 1 |
| 2 | 0x372080 | 0x37208c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37206c\n0x37208f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37206c | 0x37208f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |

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
| `0x868bc8` | — | — | INDIRECTION | No | Yes |
| `0x88f980` | — | — | DATA | No | Yes |
