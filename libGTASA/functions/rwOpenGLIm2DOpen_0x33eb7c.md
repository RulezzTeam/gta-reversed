# Function: `_rwOpenGLIm2DOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33eb7c` |
| **Signature** | `void _rwOpenGLIm2DOpen(RwDevice * device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x33eb7c` .. `0x33ebd3` |

## Function Metadata

**Comment:**

baim2dgl.cpp:298
DWARF DIE: 12a02
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33eb7c
 * Signature: void _rwOpenGLIm2DOpen(RwDevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwDevice * | RwDevice
 */

/* baim2dgl.cpp:298
   DWARF DIE: 12a02
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwOpenGLIm2DOpen(RwDevice *device)

{
  PrimLookup[5] = 6;
  PrimLookup[6] = 0;
  PrimLookup[0] = 0;
  PrimLookup[3] = 4;
  PrimLookup[4] = 5;
  PrimLookup[1] = 1;
  PrimLookup[2] = 3;
  GlobalDevice = device;
                    /* Begin: inline void _rwOpenGLIm2DSetSubmitFuncs(void) */
  device->fpIm2DRenderLine = OpenGLIm2DRenderLine;
  device->fpIm2DRenderTriangle = OpenGLIm2DRenderTriangle;
  device->fpIm2DRenderPrimitive = OpenGLIm2DRenderPrimitive;
  device->fpIm2DRenderIndexedPrimitive = OpenGLIm2DRenderIndexedPrimitive;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33eba0` | **COPY** | `(ram, 0x9900ec, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1 | `0x33eba0` | **COPY** | `(ram, 0x9900f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x33ebb0` | **COPY** | `(ram, 0x9900d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x33ebb4` | **COPY** | `(ram, 0x9900dc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4 | `0x33ebb4` | **COPY** | `(ram, 0x9900e0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 5 | `0x33ebb4` | **COPY** | `(ram, 0x9900e4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 6 | `0x33ebb4` | **COPY** | `(ram, 0x9900e8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 7 | `0x33ebbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000048, 8)` | Store value to memory address |
| 8 | `0x33ebbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000050, 8)` | Store value to memory address |
| 9 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900d0, 8)` | `(unique, 0x10000078, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900d0, 8)` | `(ram, 0x9900d0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900d8, 4)` | `(ram, 0x9900d8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900d8, 4)` | `(ram, 0x9900d8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900dc, 4)` | `(ram, 0x9900dc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900dc, 4)` | `(ram, 0x9900dc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900e0, 4)` | `(ram, 0x9900e0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900e0, 4)` | `(ram, 0x9900e0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900e4, 4)` | `(ram, 0x9900e4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900e4, 4)` | `(ram, 0x9900e4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900e8, 4)` | `(ram, 0x9900e8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900e8, 4)` | `(ram, 0x9900e8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900ec, 4)` | `(ram, 0x9900ec, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900ec, 4)` | `(ram, 0x9900ec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900f0, 4)` | `(ram, 0x9900f0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x33ebbc` | **INDIRECT** | `(ram, 0x9900f0, 4)` | `(ram, 0x9900f0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x33ebbc` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x33ebd4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x33ebbc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x33ec24, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x33ebbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x33ebbc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x33ebbc` | **COPY** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 30 | `0x33ebcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000038, 8)` | Store value to memory address |
| 31 | `0x33ebcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000040, 8)` | Store value to memory address |
| 32 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900d0, 8)` | `(ram, 0x9900d0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900d0, 8)` | `(ram, 0x9900d0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900d8, 4)` | `(ram, 0x9900d8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900d8, 4)` | `(ram, 0x9900d8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900dc, 4)` | `(ram, 0x9900dc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900dc, 4)` | `(ram, 0x9900dc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900e0, 4)` | `(ram, 0x9900e0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900e0, 4)` | `(ram, 0x9900e0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900e4, 4)` | `(ram, 0x9900e4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900e4, 4)` | `(ram, 0x9900e4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900e8, 4)` | `(ram, 0x9900e8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900e8, 4)` | `(ram, 0x9900e8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900ec, 4)` | `(ram, 0x9900ec, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900ec, 4)` | `(ram, 0x9900ec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900f0, 4)` | `(ram, 0x9900f0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x33ebcc` | **INDIRECT** | `(ram, 0x9900f0, 4)` | `(ram, 0x9900f0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x33ebcc` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x33e9c0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x33ebcc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x33ea8c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x33ebcc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x33ebcc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x33ebd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x33ebd0` | **COPY** | `(ram, 0x9900d0, 8)` | `(ram, 0x9900d0, 8)` | Direct copy/assignment of a value |
| 54 | `0x33ebd0` | **COPY** | `(ram, 0x9900d8, 4)` | `(ram, 0x9900d8, 4)` | Direct copy/assignment of a value |
| 55 | `0x33ebd0` | **COPY** | `(ram, 0x9900dc, 4)` | `(ram, 0x9900dc, 4)` | Direct copy/assignment of a value |
| 56 | `0x33ebd0` | **COPY** | `(ram, 0x9900e0, 4)` | `(ram, 0x9900e0, 4)` | Direct copy/assignment of a value |
| 57 | `0x33ebd0` | **COPY** | `(ram, 0x9900e4, 4)` | `(ram, 0x9900e4, 4)` | Direct copy/assignment of a value |
| 58 | `0x33ebd0` | **COPY** | `(ram, 0x9900e8, 4)` | `(ram, 0x9900e8, 4)` | Direct copy/assignment of a value |
| 59 | `0x33ebd0` | **COPY** | `(ram, 0x9900ec, 4)` | `(ram, 0x9900ec, 4)` | Direct copy/assignment of a value |
| 60 | `0x33ebd0` | **COPY** | `(ram, 0x9900f0, 4)` | `(ram, 0x9900f0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| device | (register, 0x4000, 8) | ? | — | 147 | 151 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | RwDevice * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33eb7c | — |
| stmt_0 | StmtNode | assignment | 0x33eba0 | 0 |
| expr_1 | ExprNode | (ram, 0x9900ec, 4) (const, 0x6, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x33eba0 | 1 |
| expr_3 | ExprNode | (ram, 0x9900f0, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33ebb0 | 2 |
| expr_5 | ExprNode | (ram, 0x9900d8, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33ebb4 | 3 |
| expr_7 | ExprNode | (ram, 0x9900dc, 4) (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x33ebb4 | 4 |
| expr_9 | ExprNode | (ram, 0x9900e0, 4) (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x33ebb4 | 5 |
| expr_11 | ExprNode | (ram, 0x9900e4, 4) (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x33ebb4 | 6 |
| expr_13 | ExprNode | (ram, 0x9900e8, 4) (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | store | 0x33ebbc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000048, 8) | — | — |
| stmt_16 | StmtNode | store | 0x33ebbc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000050, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33ebbc | 9 |
| expr_19 | ExprNode | (ram, 0x9900d0, 8) (unique, 0x10000078, 8), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33ebbc | 10 |
| expr_21 | ExprNode | (ram, 0x9900d0, 8) (ram, 0x9900d0, 8), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x33ebbc | 11 |
| expr_23 | ExprNode | (ram, 0x9900d8, 4) (ram, 0x9900d8, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33ebbc | 12 |
| expr_25 | ExprNode | (ram, 0x9900d8, 4) (ram, 0x9900d8, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33ebbc | 13 |
| expr_27 | ExprNode | (ram, 0x9900dc, 4) (ram, 0x9900dc, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33ebbc | 14 |
| expr_29 | ExprNode | (ram, 0x9900dc, 4) (ram, 0x9900dc, 4), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33ebbc | 15 |
| expr_31 | ExprNode | (ram, 0x9900e0, 4) (ram, 0x9900e0, 4), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33ebbc | 16 |
| expr_33 | ExprNode | (ram, 0x9900e0, 4) (ram, 0x9900e0, 4), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x33ebbc | 17 |
| expr_35 | ExprNode | (ram, 0x9900e4, 4) (ram, 0x9900e4, 4), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x33ebbc | 18 |
| expr_37 | ExprNode | (ram, 0x9900e4, 4) (ram, 0x9900e4, 4), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x33ebbc | 19 |
| expr_39 | ExprNode | (ram, 0x9900e8, 4) (ram, 0x9900e8, 4), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x33ebbc | 20 |
| expr_41 | ExprNode | (ram, 0x9900e8, 4) (ram, 0x9900e8, 4), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33ebbc | 21 |
| expr_43 | ExprNode | (ram, 0x9900ec, 4) (ram, 0x9900ec, 4), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33ebbc | 22 |
| expr_45 | ExprNode | (ram, 0x9900ec, 4) (ram, 0x9900ec, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33ebbc | 23 |
| expr_47 | ExprNode | (ram, 0x9900f0, 4) (ram, 0x9900f0, 4), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33ebbc | 24 |
| expr_49 | ExprNode | (ram, 0x9900f0, 4) (ram, 0x9900f0, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33ebbc | 25 |
| expr_51 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x33ebd4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33ebbc | 26 |
| expr_53 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x33ec24, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33ebbc | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33ebbc | 28 |
| expr_57 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33ebbc | 29 |
| expr_59 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x33ebcc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000038, 8) | — | — |
| stmt_62 | StmtNode | store | 0x33ebcc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33ebcc | 32 |
| expr_65 | ExprNode | (ram, 0x9900d0, 8) (ram, 0x9900d0, 8), (const, 0x50, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x33ebcc | 33 |
| expr_67 | ExprNode | (ram, 0x9900d0, 8) (ram, 0x9900d0, 8), (const, 0x52, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33ebcc | 34 |
| expr_69 | ExprNode | (ram, 0x9900d8, 4) (ram, 0x9900d8, 4), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x33ebcc | 35 |
| expr_71 | ExprNode | (ram, 0x9900d8, 4) (ram, 0x9900d8, 4), (const, 0x52, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x33ebcc | 36 |
| expr_73 | ExprNode | (ram, 0x9900dc, 4) (ram, 0x9900dc, 4), (const, 0x50, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x33ebcc | 37 |
| expr_75 | ExprNode | (ram, 0x9900dc, 4) (ram, 0x9900dc, 4), (const, 0x52, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x33ebcc | 38 |
| expr_77 | ExprNode | (ram, 0x9900e0, 4) (ram, 0x9900e0, 4), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x33ebcc | 39 |
| expr_79 | ExprNode | (ram, 0x9900e0, 4) (ram, 0x9900e0, 4), (const, 0x52, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x33ebcc | 40 |
| expr_81 | ExprNode | (ram, 0x9900e4, 4) (ram, 0x9900e4, 4), (const, 0x50, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x33ebcc | 41 |
| expr_83 | ExprNode | (ram, 0x9900e4, 4) (ram, 0x9900e4, 4), (const, 0x52, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x33ebcc | 42 |
| expr_85 | ExprNode | (ram, 0x9900e8, 4) (ram, 0x9900e8, 4), (const, 0x50, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x33ebcc | 43 |
| expr_87 | ExprNode | (ram, 0x9900e8, 4) (ram, 0x9900e8, 4), (const, 0x52, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x33ebcc | 44 |
| expr_89 | ExprNode | (ram, 0x9900ec, 4) (ram, 0x9900ec, 4), (const, 0x50, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x33ebcc | 45 |
| expr_91 | ExprNode | (ram, 0x9900ec, 4) (ram, 0x9900ec, 4), (const, 0x52, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x33ebcc | 46 |
| expr_93 | ExprNode | (ram, 0x9900f0, 4) (ram, 0x9900f0, 4), (const, 0x50, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x33ebcc | 47 |
| expr_95 | ExprNode | (ram, 0x9900f0, 4) (ram, 0x9900f0, 4), (const, 0x52, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x33ebcc | 48 |
| expr_97 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x33e9c0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x33ebcc | 49 |
| expr_99 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x33ea8c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33ebcc | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x33ebcc | 51 |
| expr_103 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_104 | StmtNode | return | 0x33ebd0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33ebd0 | 53 |
| expr_107 | ExprNode | (ram, 0x9900d0, 8) (ram, 0x9900d0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33ebd0 | 54 |
| expr_109 | ExprNode | (ram, 0x9900d8, 4) (ram, 0x9900d8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x33ebd0 | 55 |
| expr_111 | ExprNode | (ram, 0x9900dc, 4) (ram, 0x9900dc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33ebd0 | 56 |
| expr_113 | ExprNode | (ram, 0x9900e0, 4) (ram, 0x9900e0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x33ebd0 | 57 |
| expr_115 | ExprNode | (ram, 0x9900e4, 4) (ram, 0x9900e4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x33ebd0 | 58 |
| expr_117 | ExprNode | (ram, 0x9900e8, 4) (ram, 0x9900e8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x33ebd0 | 59 |
| expr_119 | ExprNode | (ram, 0x9900ec, 4) (ram, 0x9900ec, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x33ebd0 | 60 |
| expr_121 | ExprNode | (ram, 0x9900f0, 4) (ram, 0x9900f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33eba0 | (ram, 0x9900ec, 4) = copy((const, 0x6, 4)) | (ram, 0x9900ec, 4) | (const, 0x6, 4) | inferred |
| 1 | 0x33eba0 | (ram, 0x9900f0, 4) = copy((const, 0x0, 4)) | (ram, 0x9900f0, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x33ebb0 | (ram, 0x9900d8, 4) = copy((const, 0x0, 4)) | (ram, 0x9900d8, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x33ebb4 | (ram, 0x9900dc, 4) = copy((const, 0x1, 4)) | (ram, 0x9900dc, 4) | (const, 0x1, 4) | inferred |
| 4 | 0x33ebb4 | (ram, 0x9900e0, 4) = copy((const, 0x3, 4)) | (ram, 0x9900e0, 4) | (const, 0x3, 4) | inferred |
| 5 | 0x33ebb4 | (ram, 0x9900e4, 4) = copy((const, 0x4, 4)) | (ram, 0x9900e4, 4) | (const, 0x4, 4) | inferred |
| 6 | 0x33ebb4 | (ram, 0x9900e8, 4) = copy((const, 0x5, 4)) | (ram, 0x9900e8, 4) | (const, 0x5, 4) | inferred |
| 7 | 0x33ebbc | *((unique, 0xef00, 8)) = (unique, 0x10000048, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000048, 8) | exact |
| 8 | 0x33ebbc | *((unique, 0x74100, 8)) = (unique, 0x10000050, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000050, 8) | exact |
| 9 | 0x33ebbc | (ram, 0x9900d0, 8) = indirect((unique, 0x10000078, 8), (const, 0x3b, 4)) | (ram, 0x9900d0, 8) | (unique, 0x10000078, 8), (const, 0x3b, 4) | inferred |
| 10 | 0x33ebbc | (ram, 0x9900d0, 8) = indirect((ram, 0x9900d0, 8), (const, 0x3d, 4)) | (ram, 0x9900d0, 8) | (ram, 0x9900d0, 8), (const, 0x3d, 4) | inferred |
| 11 | 0x33ebbc | (ram, 0x9900d8, 4) = indirect((ram, 0x9900d8, 4), (const, 0x3b, 4)) | (ram, 0x9900d8, 4) | (ram, 0x9900d8, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x33ebbc | (ram, 0x9900d8, 4) = indirect((ram, 0x9900d8, 4), (const, 0x3d, 4)) | (ram, 0x9900d8, 4) | (ram, 0x9900d8, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x33ebbc | (ram, 0x9900dc, 4) = indirect((ram, 0x9900dc, 4), (const, 0x3b, 4)) | (ram, 0x9900dc, 4) | (ram, 0x9900dc, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x33ebbc | (ram, 0x9900dc, 4) = indirect((ram, 0x9900dc, 4), (const, 0x3d, 4)) | (ram, 0x9900dc, 4) | (ram, 0x9900dc, 4), (const, 0x3d, 4) | inferred |
| 15 | 0x33ebbc | (ram, 0x9900e0, 4) = indirect((ram, 0x9900e0, 4), (const, 0x3b, 4)) | (ram, 0x9900e0, 4) | (ram, 0x9900e0, 4), (const, 0x3b, 4) | inferred |
| 16 | 0x33ebbc | (ram, 0x9900e0, 4) = indirect((ram, 0x9900e0, 4), (const, 0x3d, 4)) | (ram, 0x9900e0, 4) | (ram, 0x9900e0, 4), (const, 0x3d, 4) | inferred |
| 17 | 0x33ebbc | (ram, 0x9900e4, 4) = indirect((ram, 0x9900e4, 4), (const, 0x3b, 4)) | (ram, 0x9900e4, 4) | (ram, 0x9900e4, 4), (const, 0x3b, 4) | inferred |
| 18 | 0x33ebbc | (ram, 0x9900e4, 4) = indirect((ram, 0x9900e4, 4), (const, 0x3d, 4)) | (ram, 0x9900e4, 4) | (ram, 0x9900e4, 4), (const, 0x3d, 4) | inferred |
| 19 | 0x33ebbc | (ram, 0x9900e8, 4) = indirect((ram, 0x9900e8, 4), (const, 0x3b, 4)) | (ram, 0x9900e8, 4) | (ram, 0x9900e8, 4), (const, 0x3b, 4) | inferred |
| 20 | 0x33ebbc | (ram, 0x9900e8, 4) = indirect((ram, 0x9900e8, 4), (const, 0x3d, 4)) | (ram, 0x9900e8, 4) | (ram, 0x9900e8, 4), (const, 0x3d, 4) | inferred |
| 21 | 0x33ebbc | (ram, 0x9900ec, 4) = indirect((ram, 0x9900ec, 4), (const, 0x3b, 4)) | (ram, 0x9900ec, 4) | (ram, 0x9900ec, 4), (const, 0x3b, 4) | inferred |
| 22 | 0x33ebbc | (ram, 0x9900ec, 4) = indirect((ram, 0x9900ec, 4), (const, 0x3d, 4)) | (ram, 0x9900ec, 4) | (ram, 0x9900ec, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x33ebbc | (ram, 0x9900f0, 4) = indirect((ram, 0x9900f0, 4), (const, 0x3b, 4)) | (ram, 0x9900f0, 4) | (ram, 0x9900f0, 4), (const, 0x3b, 4) | inferred |
| 24 | 0x33ebbc | (ram, 0x9900f0, 4) = indirect((ram, 0x9900f0, 4), (const, 0x3d, 4)) | (ram, 0x9900f0, 4) | (ram, 0x9900f0, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x33ebbc | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x33ebd4, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x33ebd4, 8) | inferred |
| 26 | 0x33ebbc | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x33ec24, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x33ec24, 8) | inferred |
| 27 | 0x33ebbc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x33ebbc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x33ebbc | (unique, 0x10000078, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x33ebcc | *((unique, 0xef00, 8)) = (unique, 0x10000038, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000038, 8) | exact |
| 31 | 0x33ebcc | *((unique, 0x74100, 8)) = (unique, 0x10000040, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000040, 8) | exact |
| 32 | 0x33ebcc | (ram, 0x9900d0, 8) = indirect((ram, 0x9900d0, 8), (const, 0x50, 4)) | (ram, 0x9900d0, 8) | (ram, 0x9900d0, 8), (const, 0x50, 4) | inferred |
| 33 | 0x33ebcc | (ram, 0x9900d0, 8) = indirect((ram, 0x9900d0, 8), (const, 0x52, 4)) | (ram, 0x9900d0, 8) | (ram, 0x9900d0, 8), (const, 0x52, 4) | inferred |
| 34 | 0x33ebcc | (ram, 0x9900d8, 4) = indirect((ram, 0x9900d8, 4), (const, 0x50, 4)) | (ram, 0x9900d8, 4) | (ram, 0x9900d8, 4), (const, 0x50, 4) | inferred |
| 35 | 0x33ebcc | (ram, 0x9900d8, 4) = indirect((ram, 0x9900d8, 4), (const, 0x52, 4)) | (ram, 0x9900d8, 4) | (ram, 0x9900d8, 4), (const, 0x52, 4) | inferred |
| 36 | 0x33ebcc | (ram, 0x9900dc, 4) = indirect((ram, 0x9900dc, 4), (const, 0x50, 4)) | (ram, 0x9900dc, 4) | (ram, 0x9900dc, 4), (const, 0x50, 4) | inferred |
| 37 | 0x33ebcc | (ram, 0x9900dc, 4) = indirect((ram, 0x9900dc, 4), (const, 0x52, 4)) | (ram, 0x9900dc, 4) | (ram, 0x9900dc, 4), (const, 0x52, 4) | inferred |
| 38 | 0x33ebcc | (ram, 0x9900e0, 4) = indirect((ram, 0x9900e0, 4), (const, 0x50, 4)) | (ram, 0x9900e0, 4) | (ram, 0x9900e0, 4), (const, 0x50, 4) | inferred |
| 39 | 0x33ebcc | (ram, 0x9900e0, 4) = indirect((ram, 0x9900e0, 4), (const, 0x52, 4)) | (ram, 0x9900e0, 4) | (ram, 0x9900e0, 4), (const, 0x52, 4) | inferred |
| 40 | 0x33ebcc | (ram, 0x9900e4, 4) = indirect((ram, 0x9900e4, 4), (const, 0x50, 4)) | (ram, 0x9900e4, 4) | (ram, 0x9900e4, 4), (const, 0x50, 4) | inferred |
| 41 | 0x33ebcc | (ram, 0x9900e4, 4) = indirect((ram, 0x9900e4, 4), (const, 0x52, 4)) | (ram, 0x9900e4, 4) | (ram, 0x9900e4, 4), (const, 0x52, 4) | inferred |
| 42 | 0x33ebcc | (ram, 0x9900e8, 4) = indirect((ram, 0x9900e8, 4), (const, 0x50, 4)) | (ram, 0x9900e8, 4) | (ram, 0x9900e8, 4), (const, 0x50, 4) | inferred |
| 43 | 0x33ebcc | (ram, 0x9900e8, 4) = indirect((ram, 0x9900e8, 4), (const, 0x52, 4)) | (ram, 0x9900e8, 4) | (ram, 0x9900e8, 4), (const, 0x52, 4) | inferred |
| 44 | 0x33ebcc | (ram, 0x9900ec, 4) = indirect((ram, 0x9900ec, 4), (const, 0x50, 4)) | (ram, 0x9900ec, 4) | (ram, 0x9900ec, 4), (const, 0x50, 4) | inferred |
| 45 | 0x33ebcc | (ram, 0x9900ec, 4) = indirect((ram, 0x9900ec, 4), (const, 0x52, 4)) | (ram, 0x9900ec, 4) | (ram, 0x9900ec, 4), (const, 0x52, 4) | inferred |
| 46 | 0x33ebcc | (ram, 0x9900f0, 4) = indirect((ram, 0x9900f0, 4), (const, 0x50, 4)) | (ram, 0x9900f0, 4) | (ram, 0x9900f0, 4), (const, 0x50, 4) | inferred |
| 47 | 0x33ebcc | (ram, 0x9900f0, 4) = indirect((ram, 0x9900f0, 4), (const, 0x52, 4)) | (ram, 0x9900f0, 4) | (ram, 0x9900f0, 4), (const, 0x52, 4) | inferred |
| 48 | 0x33ebcc | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x33e9c0, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x33e9c0, 8) | inferred |
| 49 | 0x33ebcc | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x33ea8c, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x33ea8c, 8) | inferred |
| 50 | 0x33ebcc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 51 | 0x33ebcc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 52 | 0x33ebd0 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x33ebd0 | (ram, 0x9900d0, 8) = copy((ram, 0x9900d0, 8)) | (ram, 0x9900d0, 8) | (ram, 0x9900d0, 8) | inferred |
| 54 | 0x33ebd0 | (ram, 0x9900d8, 4) = copy((ram, 0x9900d8, 4)) | (ram, 0x9900d8, 4) | (ram, 0x9900d8, 4) | inferred |
| 55 | 0x33ebd0 | (ram, 0x9900dc, 4) = copy((ram, 0x9900dc, 4)) | (ram, 0x9900dc, 4) | (ram, 0x9900dc, 4) | inferred |
| 56 | 0x33ebd0 | (ram, 0x9900e0, 4) = copy((ram, 0x9900e0, 4)) | (ram, 0x9900e0, 4) | (ram, 0x9900e0, 4) | inferred |
| 57 | 0x33ebd0 | (ram, 0x9900e4, 4) = copy((ram, 0x9900e4, 4)) | (ram, 0x9900e4, 4) | (ram, 0x9900e4, 4) | inferred |
| 58 | 0x33ebd0 | (ram, 0x9900e8, 4) = copy((ram, 0x9900e8, 4)) | (ram, 0x9900e8, 4) | (ram, 0x9900e8, 4) | inferred |
| 59 | 0x33ebd0 | (ram, 0x9900ec, 4) = copy((ram, 0x9900ec, 4)) | (ram, 0x9900ec, 4) | (ram, 0x9900ec, 4) | inferred |
| 60 | 0x33ebd0 | (ram, 0x9900f0, 4) = copy((ram, 0x9900f0, 4)) | (ram, 0x9900f0, 4) | (ram, 0x9900f0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33eb7c\n0x33ebd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33eb7c | 0x33ebd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33eb7c\n0x33ebd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33eb7c | 0x33ebd3 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | RwDevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLIm2DOpen["_rwOpenGLIm2DOpen"]
    _rwOpenGLIm2DOpen_caller["_rwOpenGLIm2DOpen"]
    _rwOpenGLIm2DOpen_caller --> _rwOpenGLIm2DOpen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLIm2DOpen` | `—` | `0x323c50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ed8` | — | — | DATA | No | Yes |
| `0x323c5c` | _rwOpenGLIm2DOpen | — | COMPUTED_CALL | Yes | Yes |
| `0x866ea8` | — | — | INDIRECTION | No | Yes |
| `0x888490` | — | — | DATA | No | Yes |
