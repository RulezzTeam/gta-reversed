# Function: `RpGeometryCreateSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bc740` |
| **Signature** | `RpGeometry * RpGeometryCreateSpace(RwReal radius)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3bc740` .. `0x3bc7a7` |

## Function Metadata

**Comment:**

bageomet.cpp:383
DWARF DIE: 1b0d9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bc740
 * Signature: RpGeometry * RpGeometryCreateSpace(RwReal radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryCreate @ 0x3bc7a8 | (global)
 * CALLEE: RpGeometryUnlock @ 0x3bc590 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3bc668 | (global)
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* bageomet.cpp:383
   DWARF DIE: 1b0d9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * RpGeometryCreateSpace(RwReal radius)

{
  RpGeometry *geometry;
  RpGeometry *pRVar1;
  RpMorphTarget *pRVar2;
  
                    /* Unresolved local var: RpGeometry * geometry@[???] */
  geometry = RpGeometryCreate(0,0,0);
  if (geometry != (RpGeometry *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpMorphTarget * morphTarget@[???] */
    pRVar2 = geometry->morphTarget;
    (pRVar2->boundingSphere).center.x = 0.0;
    (pRVar2->boundingSphere).center.y = 0.0;
    (pRVar2->boundingSphere).center.z = 0.0;
    (pRVar2->boundingSphere).radius = radius;
  }
  pRVar1 = RpGeometryUnlock(geometry);
  if (pRVar1 == (RpGeometry *)0x0) {
    RpGeometryDestroy(geometry);
    geometry = (RpGeometry *)0x0;
  }
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bc760` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bc7a8, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1 | `0x3bc768` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3bc768` | **CBRANCH** | `` | `(ram, 0x3bc77c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3bc76c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3bc76c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bc770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x3bc770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3bc770` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3bc770` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3bc774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x3bc774` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3bc774` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3bc774` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3bc774` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3bc774` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3bc774` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3bc774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x3bc778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x3bc778` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3bc778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3bc780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bc590, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x3bc784` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x3bc784` | **CBRANCH** | `` | `(ram, 0x3bc794, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3bc78c` | **CALL** | `` | `(ram, 0x3bc668, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x3bc790` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x3bc794` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 26 | `0x3bc794` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3bc7a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | ? | — | 27 | 173 | 146 |
| geometry | (register, 0x4098, 8) | ? | — | 51 | 124 | 73 |
| geometry | (register, 0x4098, 8) | ? | — | 50 | 124 | 74 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 44 | 45 | 1 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 32 | 188 | 156 |
| radius | (register, 0x5000, 4) | ? | — | 41 | 41 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| radius | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| pRVar1 | RpGeometry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| geometry | (register, 0x4098, 8) | 0x3bc794 | COPY@0x3bc794 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bc740 | — |
| block_1 | BlockNode | B1 | 0x3bc76c | — |
| block_2 | BlockNode | B2 | 0x3bc77c | — |
| block_3 | BlockNode | B3 | 0x3bc788 | — |
| block_4 | BlockNode | B4 | 0x3bc794 | — |
| stmt_0 | StmtNode | call | 0x3bc760 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bc7a8, 8), (const, 0x0, 4), (const, 0x0, 4), (... | — | — |
| stmt_2 | StmtNode | assignment | 0x3bc768 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3bc768 | 2 |
| expr_5 | ExprNode | None (ram, 0x3bc77c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3bc76c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bc76c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3bc770 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005d, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bc770 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bc770 | 7 |
| expr_15 | ExprNode | (unique, 0x10000035, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bc770 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3bc774 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bc774 | 10 |
| expr_21 | ExprNode | (unique, 0x10000085, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bc774 | 11 |
| expr_23 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bc774 | 12 |
| expr_25 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bc774 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bc774 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bc774 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3bc774 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x3bc778 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bc778 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bc778 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | call | 0x3bc780 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x3bc590, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bc784 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3bc784 | 22 |
| expr_45 | ExprNode | None (ram, 0x3bc794, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | call | 0x3bc78c | 23 |
| expr_47 | ExprNode | None (ram, 0x3bc668, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bc790 | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bc794 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bc794 | 26 |
| expr_53 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_54 | StmtNode | return | 0x3bc7a4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bc760 | (register, 0x4000, 8) = (ram, 0x3bc7a8, 8)((const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x3bc7a8, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3bc768 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3bc768 | if ((unique, 0x31600, 1)) goto (ram, 0x3bc77c, 1) |  | (ram, 0x3bc77c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3bc76c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3bc76c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 5 | 0x3bc770 | *((unique, 0x1000005d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005d, 8), (const, 0x0, 4) | exact |
| 6 | 0x3bc770 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3bc770 | (unique, 0x10000035, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3bc770 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3bc774 | *((unique, 0x10000095, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 4) | exact |
| 10 | 0x3bc774 | (unique, 0x10000085, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000085, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3bc774 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3bc774 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x4, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (const, 0x4, 8) | inferred |
| 13 | 0x3bc774 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000009d, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3bc774 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3bc774 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x8, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3bc774 | *((unique, 0x100000ad, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 4) | exact |
| 17 | 0x3bc778 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 18 | 0x3bc778 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000004d, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3bc778 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8), (const, 0xc, 8) | inferred |
| 20 | 0x3bc780 | (register, 0x4000, 8) = (ram, 0x3bc590, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3bc590, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x3bc784 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3bc784 | if ((unique, 0x31400, 1)) goto (ram, 0x3bc794, 1) |  | (ram, 0x3bc794, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x3bc78c | (ram, 0x3bc668, 8)((register, 0x4000, 8)) |  | (ram, 0x3bc668, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x3bc790 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x3bc794 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 26 | 0x3bc794 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 27 | 0x3bc7a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc740\n0x3bc768"]
    BB1["Block 1\n0x3bc76c\n0x3bc778"]
    BB2["Block 2\n0x3bc77c\n0x3bc784"]
    BB3["Block 3\n0x3bc788\n0x3bc790"]
    BB4["Block 4\n0x3bc794\n0x3bc7a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bc740 | 0x3bc768 | 0 | 2 |
| 1 | 0x3bc76c | 0x3bc778 | 1 | 1 |
| 2 | 0x3bc77c | 0x3bc784 | 2 | 2 |
| 3 | 0x3bc788 | 0x3bc790 | 1 | 1 |
| 4 | 0x3bc794 | 0x3bc7a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc740\n0x3bc76b"]
    BB1["Block 1\n0x3bc76c\n0x3bc77b"]
    BB2["Block 2\n0x3bc77c\n0x3bc787"]
    BB3["Block 3\n0x3bc788\n0x3bc793"]
    BB4["Block 4\n0x3bc794\n0x3bc7a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bc740 | 0x3bc76b | 11 |
| 1 | 0x3bc76c | 0x3bc77b | 4 |
| 2 | 0x3bc77c | 0x3bc787 | 3 |
| 3 | 0x3bc788 | 0x3bc793 | 3 |
| 4 | 0x3bc794 | 0x3bc7a7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | radius | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bc7a8, 8) |
| global_write | addr: (unique, 0x1000005d, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (unique, 0x100000ad, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3bc590, 8) |
| call_arg | callee: (ram, 0x3bc668, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryCreateSpace["RpGeometryCreateSpace"]
    RpGeometryCreateSpace_caller["RpGeometryCreateSpace"]
    RpGeometryCreateSpace_caller --> RpGeometryCreateSpace
    RpGeometryCreate_callee["RpGeometryCreate"]
    RpGeometryCreateSpace -->|"call"| RpGeometryCreate_callee
    RpGeometryUnlock_callee["RpGeometryUnlock"]
    RpGeometryCreateSpace -->|"call"| RpGeometryUnlock_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpGeometryCreateSpace -->|"call"| RpGeometryDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryCreateSpace` | `—` | `0x326540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryCreate` | `—` | `0x3bc7a8` | `0x3bc760` | No | No |  |
| `RpGeometryUnlock` | `—` | `0x3bc590` | `0x3bc780` | No | No |  |
| `RpGeometryDestroy` | `—` | `0x3bc668` | `0x3bc78c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944350` | — | — | DATA | No | Yes |
| `0x32654c` | RpGeometryCreateSpace | — | COMPUTED_CALL | Yes | Yes |
| `0x86af20` | — | — | INDIRECTION | No | Yes |
| `0x898728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpGeometryCreateSpace | — | WRITE | Yes | Yes |
