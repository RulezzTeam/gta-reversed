# Function: `RpSkinGeometrySetSkin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35deb4` |
| **Signature** | `RpGeometry * RpSkinGeometrySetSkin(RpGeometry * geometry, RpSkin * skin)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x35deb4` .. `0x35df1f` |

## Function Metadata

**Comment:**

rpskin.cpp:1498
DWARF DIE: 93c77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35deb4
 * Signature: RpGeometry * RpSkinGeometrySetSkin(RpGeometry * geometry, RpSkin * skin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinDeinitialize @ 0x323070 | (global)
 * CALLEE: _rpSkinInitialize @ 0x32a1c0 | (global)
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpGeometry * | RpGeometry
 */

/* rpskin.cpp:1498
   DWARF DIE: 93c77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * RpSkinGeometrySetSkin(RpGeometry *geometry,RpSkin *skin)

{
  RpGeometry *pRVar1;
  RpSkin *pRVar2;
  
                    /* Unresolved local var: RpSkin * oldSkin@[???] */
  pRVar2 = *(RpSkin **)((long)geometry->texCoords + (long)_rpSkinGlobals.geometryOffset + -0x48);
  if (pRVar2 != skin) {
    if (pRVar2 != (RpSkin *)0x0) {
      _rpSkinDeinitialize(geometry);
    }
    *(RpSkin **)((long)geometry->texCoords + (long)_rpSkinGlobals.geometryOffset + -0x48) = skin;
    if ((skin != (RpSkin *)0x0) &&
       (pRVar1 = _rpSkinInitialize(geometry), pRVar1 == (RpGeometry *)0x0)) {
      geometry = (RpGeometry *)0x0;
    }
  }
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35ded4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35ded8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35ded8` | **INT_ADD** | `(unique, 0x1000001e, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 3 | `0x35ded8` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35ded8` | **INT_ADD** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (unique, 0x1000001e, 8)` | Integer addition |
| 5 | `0x35ded8` | **CAST** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 6 | `0x35ded8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 7 | `0x35dedc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 8 | `0x35dee0` | **CBRANCH** | `` | `(ram, 0x35df0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x35dee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x35dee4` | **CBRANCH** | `` | `(ram, 0x35def4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x35deec` | **CALL** | `` | `(ram, 0x323070, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x35deec` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35def4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x35def4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 15 | `0x35def4` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35def4` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x35def4` | **INT_ADD** | `(unique, 0x10000036, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 18 | `0x35def4` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x35def4` | **INT_ADD** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (unique, 0x10000036, 8)` | Integer addition |
| 20 | `0x35def4` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 21 | `0x35def4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 22 | `0x35def8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x35def8` | **CBRANCH** | `` | `(ram, 0x35df0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x35df00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a1c0, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x35df00` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x35df04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x35df04` | **CBRANCH** | `` | `(ram, 0x35df0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x35df08` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x35df0c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 30 | `0x35df0c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x35df0c` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x35df1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 33 | `0x35df1c` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| skin | (register, 0x4008, 8) | ? | — | 39 | 59 | 20 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 34 | 45 | 11 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 63 | 64 | 1 |
| geometry | (register, 0x4000, 8) | ? | — | 49 | 192 | 143 |
| geometry | (register, 0x4098, 8) | ? | — | 67 | 150 | 83 |
| geometry | (register, 0x4098, 8) | ? | — | 66 | 150 | 84 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| skin | RpSkin * | 1 |
| geometry | RpGeometry * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpGeometry * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| geometry | (register, 0x4098, 8) | 0x35df0c | COPY@0x35df0c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35deb4 | — |
| block_1 | BlockNode | B1 | 0x35dee4 | — |
| block_2 | BlockNode | B2 | 0x35dee8 | — |
| block_3 | BlockNode | B3 | 0x35def4 | — |
| block_4 | BlockNode | B4 | 0x35defc | — |
| block_5 | BlockNode | B5 | 0x35df08 | — |
| block_6 | BlockNode | B6 | 0x35df0c | — |
| stmt_0 | StmtNode | assignment | 0x35ded4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35ded8 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35ded8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35ded8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35ded8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (unique, 0x1000001e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35ded8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000026, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35ded8 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000056, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35dedc | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x35dee0 | 8 |
| expr_17 | ExprNode | None (ram, 0x35df0c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x35dee4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x35dee4 | 10 |
| expr_21 | ExprNode | None (ram, 0x35def4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x35deec | 11 |
| expr_23 | ExprNode | None (ram, 0x323070, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35deec | 12 |
| expr_25 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35def4 | 13 |
| expr_27 | ExprNode | (unique, 0xb700, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x35def4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35def4 | 15 |
| expr_31 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35def4 | 16 |
| expr_33 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35def4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000036, 8) (unique, 0xb700, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35def4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35def4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (unique, 0x10000036, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35def4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35def4 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000066, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35def8 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x35def8 | 23 |
| expr_47 | ExprNode | None (ram, 0x35df0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x35df00 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32a1c0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35df00 | 25 |
| expr_51 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35df04 | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x35df04 | 27 |
| expr_55 | ExprNode | None (ram, 0x35df0c, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x35df08 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35df0c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35df0c | 30 |
| expr_61 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x35df0c | 31 |
| expr_63 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)... | — | — |
| stmt_64 | StmtNode | return | 0x35df1c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35df1c | 33 |
| expr_67 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35ded4 | (register, 0x4040, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4040, 8) | (ram, 0x9947a0, 4) | inferred |
| 1 | 0x35ded8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35ded8 | (unique, 0x1000001e, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x1000001e, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 3 | 0x35ded8 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 4 | 0x35ded8 | (unique, 0x10000056, 8) = (unique, 0x1000004e, 8) + (unique, 0x1000001e, 8) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (unique, 0x1000001e, 8) | exact |
| 5 | 0x35ded8 | (unique, 0x1000004e, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000026, 8) | inferred |
| 6 | 0x35ded8 | (unique, 0xe300, 8) = cast((unique, 0x10000056, 8)) | (unique, 0xe300, 8) | (unique, 0x10000056, 8) | inferred |
| 7 | 0x35dedc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x35dee0 | if ((register, 0x108, 1)) goto (ram, 0x35df0c, 1) |  | (ram, 0x35df0c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x35dee4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x35dee4 | if ((unique, 0x31600, 1)) goto (ram, 0x35def4, 1) |  | (ram, 0x35def4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x35deec | (ram, 0x323070, 8)((register, 0x4000, 8)) |  | (ram, 0x323070, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x35deec | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x31, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x31, 4) | inferred |
| 13 | 0x35def4 | (unique, 0xb700, 8) = int_sext((ram, 0x9947a0, 4)) | (unique, 0xb700, 8) | (ram, 0x9947a0, 4) | inferred |
| 14 | 0x35def4 | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 15 | 0x35def4 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x3a, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x3a, 4) | inferred |
| 16 | 0x35def4 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 17 | 0x35def4 | (unique, 0x10000036, 8) = (unique, 0xb700, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000036, 8) | (unique, 0xb700, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 18 | 0x35def4 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 19 | 0x35def4 | (unique, 0x10000066, 8) = (unique, 0x1000005e, 8) + (unique, 0x10000036, 8) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (unique, 0x10000036, 8) | exact |
| 20 | 0x35def4 | (unique, 0x1000005e, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000003e, 8) | inferred |
| 21 | 0x35def4 | (unique, 0xe300, 8) = cast((unique, 0x10000066, 8)) | (unique, 0xe300, 8) | (unique, 0x10000066, 8) | inferred |
| 22 | 0x35def8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x35def8 | if ((unique, 0x31600, 1)) goto (ram, 0x35df0c, 1) |  | (ram, 0x35df0c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x35df00 | (register, 0x4000, 8) = (ram, 0x32a1c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32a1c0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x35df00 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x3f, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x3f, 4) | inferred |
| 26 | 0x35df04 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x35df04 | if ((unique, 0x31400, 1)) goto (ram, 0x35df0c, 1) |  | (ram, 0x35df0c, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x35df08 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x35df0c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 30 | 0x35df0c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 31 | 0x35df0c | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0... | inferred |
| 32 | 0x35df1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x35df1c | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x35deb4\n0x35dee0"]
    BB1["Block 1\n0x35dee4\n0x35dee4"]
    BB2["Block 2\n0x35dee8\n0x35def0"]
    BB3["Block 3\n0x35def4\n0x35def8"]
    BB4["Block 4\n0x35defc\n0x35df04"]
    BB5["Block 5\n0x35df08\n0x35df08"]
    BB6["Block 6\n0x35df0c\n0x35df1c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35deb4 | 0x35dee0 | 0 | 2 |
| 1 | 0x35dee4 | 0x35dee4 | 1 | 2 |
| 2 | 0x35dee8 | 0x35def0 | 1 | 1 |
| 3 | 0x35def4 | 0x35def8 | 2 | 2 |
| 4 | 0x35defc | 0x35df04 | 1 | 2 |
| 5 | 0x35df08 | 0x35df08 | 1 | 1 |
| 6 | 0x35df0c | 0x35df1c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x35deb4\n0x35dee3"]
    BB1["Block 1\n0x35dee4\n0x35dee7"]
    BB2["Block 2\n0x35dee8\n0x35def3"]
    BB3["Block 3\n0x35def4\n0x35defb"]
    BB4["Block 4\n0x35defc\n0x35df07"]
    BB5["Block 5\n0x35df08\n0x35df0b"]
    BB6["Block 6\n0x35df0c\n0x35df1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35deb4 | 0x35dee3 | 12 |
| 1 | 0x35dee4 | 0x35dee7 | 1 |
| 2 | 0x35dee8 | 0x35def3 | 3 |
| 3 | 0x35def4 | 0x35defb | 2 |
| 4 | 0x35defc | 0x35df07 | 3 |
| 5 | 0x35df08 | 0x35df0b | 1 |
| 6 | 0x35df0c | 0x35df1f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | skin | RpSkin * |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323070, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32a1c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinGeometrySetSkin["RpSkinGeometrySetSkin"]
    RpSkinGeometrySetSkin_caller["RpSkinGeometrySetSkin"]
    RpSkinGeometrySetSkin_caller --> RpSkinGeometrySetSkin
    _rpSkinDeinitialize_callee["_rpSkinDeinitialize"]
    RpSkinGeometrySetSkin -->|"call"| _rpSkinDeinitialize_callee
    _rpSkinInitialize_callee["_rpSkinInitialize"]
    RpSkinGeometrySetSkin -->|"call"| _rpSkinInitialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpSkinGeometrySetSkin` | `—` | `0x322f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinDeinitialize` | `—` | `0x323070` | `0x35deec` | No | Yes | _rpSkinDeinitialize |
| `_rpSkinInitialize` | `—` | `0x32a1c0` | `0x35df00` | No | Yes | _rpSkinInitialize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942878` | — | — | DATA | No | Yes |
| `0x322f9c` | RpSkinGeometrySetSkin | — | COMPUTED_CALL | Yes | Yes |
| `0x868060` | — | — | INDIRECTION | No | Yes |
| `0x88cc78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpSkinGeometrySetSkin | — | WRITE | Yes | Yes |
