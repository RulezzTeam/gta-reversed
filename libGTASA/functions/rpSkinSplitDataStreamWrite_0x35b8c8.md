# Function: `_rpSkinSplitDataStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35b8c8` |
| **Signature** | `RwStream * _rpSkinSplitDataStreamWrite(RwStream * stream, RpSkin * skin)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x35b8c8` .. `0x35b95b` |

## Function Metadata

**Comment:**

bsplit.cpp:160
DWARF DIE: 857f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35b8c8
 * Signature: RwStream * _rpSkinSplitDataStreamWrite(RwStream * stream, RpSkin * skin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpSkin * | RpSkin
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwUInt32 * | RwUInt32
 */

/* bsplit.cpp:160
   DWARF DIE: 857f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * _rpSkinSplitDataStreamWrite(RwStream *stream,RpSkin *skin)

{
  RwUInt32 *ints;
  RwUInt32 RVar1;
  RwStream *pRVar2;
  
                    /* Unresolved local var: SkinSplitData * skinSplitData@[???]
                       Unresolved local var: RwInt32 streamSize@[???] */
  pRVar2 = RwStreamWriteInt32(stream,(RwInt32 *)&skin->skinSplitData,4);
  if (pRVar2 != (RwStream *)0x0) {
    ints = &(skin->skinSplitData).numMeshes;
    pRVar2 = RwStreamWriteInt32(stream,(RwInt32 *)ints,4);
    if ((pRVar2 != (RwStream *)0x0) &&
       (pRVar2 = RwStreamWriteInt32(stream,(RwInt32 *)&(skin->skinSplitData).numRLE,4),
       pRVar2 != (RwStream *)0x0)) {
      RVar1 = *ints;
      if (RVar1 == 0) {
        return stream;
      }
      pRVar2 = RwStreamWrite(stream,(skin->skinSplitData).matrixRemapIndices,
                             (skin->boneData).numBones + ((skin->skinSplitData).numRLE + RVar1) * 2)
      ;
      if (pRVar2 != (RwStream *)0x0) {
        return stream;
      }
    }
  }
  return (RwStream *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35b8dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x35b8e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1000009f, 8), (...` | Direct function call |
| 2 | `0x35b8e8` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3 | `0x35b8ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x35b8ec` | **CBRANCH** | `` | `(ram, 0x35b944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x35b8f0` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x35b8f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x35b900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100000a7, 8), (...` | Direct function call |
| 8 | `0x35b900` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9 | `0x35b904` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x35b904` | **CBRANCH** | `` | `(ram, 0x35b944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x35b908` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x35b908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x35b914` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100000af, 8), (...` | Direct function call |
| 14 | `0x35b914` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x35b918` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x35b918` | **CBRANCH** | `` | `(ram, 0x35b944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x35b91c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 18 | `0x35b920` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x35b920` | **CBRANCH** | `` | `(ram, 0x35b948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x35b924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x35b924` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x35b924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x35b928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 24 | `0x35b928` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x35b928` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x35b92c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x35b92c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x35b92c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x35b934` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 30 | `0x35b938` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer multiplication |
| 31 | `0x35b938` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 32 | `0x35b93c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 33 | `0x35b940` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x35b940` | **CBRANCH** | `` | `(ram, 0x35b948, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x35b948` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x35b948` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x35b948` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x35b958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x35b958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 40 | `0x35b958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 33 | 269 | 236 |
| skin | (register, 0x4008, 8) | ? | — | 271 | 279 | 8 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 33 | 34 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 47 | 48 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 60 | 61 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 93 | 94 | 1 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 64 | 80 | 16 |
| ints | (unique, 0x23700, 8) | ? | — | 64 | 287 | 223 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| skin | RpSkin * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35b8c8 | — |
| block_1 | BlockNode | B1 | 0x35b8f0 | — |
| block_2 | BlockNode | B2 | 0x35b908 | — |
| block_3 | BlockNode | B3 | 0x35b91c | — |
| block_4 | BlockNode | B4 | 0x35b948 | — |
| block_5 | BlockNode | B5 | 0x35b924 | — |
| block_6 | BlockNode | B6 | 0x35b948 | — |
| block_7 | BlockNode | B7 | 0x35b944 | — |
| stmt_0 | StmtNode | assignment | 0x35b8dc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | call | 0x35b8e8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_4 | StmtNode | assignment | 0x35b8e8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35b8ec | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x35b8ec | 4 |
| expr_9 | ExprNode | None (ram, 0x35b944, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x35b8f0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35b8f0 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002f, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | call | 0x35b900 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_16 | StmtNode | assignment | 0x35b900 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35b904 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x35b904 | 10 |
| expr_21 | ExprNode | None (ram, 0x35b944, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x35b908 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35b908 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003f, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x35b914 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_28 | StmtNode | assignment | 0x35b914 | 14 |
| expr_29 | ExprNode | (unique, 0x100000af, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35b918 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x35b918 | 16 |
| expr_33 | ExprNode | None (ram, 0x35b944, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x35b91c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35b920 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x35b920 | 19 |
| expr_39 | ExprNode | None (ram, 0x35b948, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x35b924 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35b924 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35b924 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x35b928 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35b928 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35b928 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x35b92c | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35b92c | 27 |
| expr_55 | ExprNode | (unique, 0x10000067, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35b92c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35b934 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35b938 | 30 |
| expr_61 | ExprNode | (unique, 0x7d00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35b938 | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_64 | StmtNode | call | 0x35b93c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x35b940 | 33 |
| expr_67 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x35b940 | 34 |
| expr_69 | ExprNode | None (ram, 0x35b948, 1), (unique, 0x31400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x35b948 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35b948 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35b948 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x35b958 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x35b958 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x35b958 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35b8dc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 1 | 0x35b8e8 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x1000009f, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1000009f, 8),... | inferred |
| 2 | 0x35b8e8 | (unique, 0x1000009f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000009f, 8) | (unique, 0x23700, 8) | inferred |
| 3 | 0x35b8ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x35b8ec | if ((unique, 0x31600, 1)) goto (ram, 0x35b944, 1) |  | (ram, 0x35b944, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x35b8f0 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x1000002f, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 6 | 0x35b8f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002f, 8), (const, 0x4, 8) | inferred |
| 7 | 0x35b900 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x100000a7, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100000a7, 8),... | inferred |
| 8 | 0x35b900 | (unique, 0x100000a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000a7, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x35b904 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x35b904 | if ((unique, 0x31600, 1)) goto (ram, 0x35b944, 1) |  | (ram, 0x35b944, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x35b908 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 12 | 0x35b908 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003f, 8), (const, 0x8, 8) | inferred |
| 13 | 0x35b914 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x100000af, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100000af, 8),... | inferred |
| 14 | 0x35b914 | (unique, 0x100000af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000af, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x35b918 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x35b918 | if ((unique, 0x31600, 1)) goto (ram, 0x35b944, 1) |  | (ram, 0x35b944, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x35b91c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 18 | 0x35b920 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x35b920 | if ((unique, 0x31500, 1)) goto (ram, 0x35b948, 1) |  | (ram, 0x35b948, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x35b924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x35b924 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 22 | 0x35b924 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 23 | 0x35b928 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 24 | 0x35b928 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x35b928 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 26 | 0x35b92c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x35b92c | (unique, 0x10000067, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x10000067, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 28 | 0x35b92c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8), (const, 0x10, 8) | inferred |
| 29 | 0x35b934 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 30 | 0x35b938 | (unique, 0x7d00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 31 | 0x35b938 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x7d00, 4) | exact |
| 32 | 0x35b93c | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23d00, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 33 | 0x35b940 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x35b940 | if ((unique, 0x31400, 1)) goto (ram, 0x35b948, 1) |  | (ram, 0x35b948, 1), (unique, 0x31400, 1) | inferred |
| 35 | 0x35b948 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x35b948 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x35b948 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x35b958 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x35b958 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x35b958 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x35b8c8\n0x35b8ec"]
    BB1["Block 1\n0x35b8f0\n0x35b904"]
    BB2["Block 2\n0x35b908\n0x35b918"]
    BB3["Block 3\n0x35b91c\n0x35b920"]
    BB4["Block 4\n0x35b948\n0x35b958"]
    BB5["Block 5\n0x35b924\n0x35b940"]
    BB6["Block 6\n0x35b948\n0x35b958"]
    BB7["Block 7\n0x35b944\n0x35b958"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35b8c8 | 0x35b8ec | 0 | 2 |
| 1 | 0x35b8f0 | 0x35b904 | 1 | 2 |
| 2 | 0x35b908 | 0x35b918 | 1 | 2 |
| 3 | 0x35b91c | 0x35b920 | 1 | 2 |
| 4 | 0x35b948 | 0x35b958 | 1 | 0 |
| 5 | 0x35b924 | 0x35b940 | 1 | 2 |
| 6 | 0x35b948 | 0x35b958 | 1 | 0 |
| 7 | 0x35b944 | 0x35b958 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x35b8c8\n0x35b8ef"]
    BB1["Block 1\n0x35b8f0\n0x35b907"]
    BB2["Block 2\n0x35b908\n0x35b91b"]
    BB3["Block 3\n0x35b91c\n0x35b923"]
    BB4["Block 4\n0x35b924\n0x35b943"]
    BB5["Block 5\n0x35b944\n0x35b947"]
    BB6["Block 6\n0x35b948\n0x35b95b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35b8c8 | 0x35b8ef | 10 |
| 1 | 0x35b8f0 | 0x35b907 | 6 |
| 2 | 0x35b908 | 0x35b91b | 5 |
| 3 | 0x35b91c | 0x35b923 | 2 |
| 4 | 0x35b924 | 0x35b943 | 8 |
| 5 | 0x35b944 | 0x35b947 | 1 |
| 6 | 0x35b948 | 0x35b95b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | skin | RpSkin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinSplitDataStreamWrite["_rpSkinSplitDataStreamWrite"]
    _rpSkinSplitDataStreamWrite_caller["_rpSkinSplitDataStreamWrite"]
    _rpSkinSplitDataStreamWrite_caller --> _rpSkinSplitDataStreamWrite
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpSkinSplitDataStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpSkinSplitDataStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpSkinSplitDataStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    _rpSkinSplitDataStreamWrite -->|"call"| RwStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinSplitDataStreamWrite` | `—` | `0x330660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35b8e8` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35b900` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35b914` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x35b93c` | No | Yes | RwStreamWrite |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9493e0` | — | — | DATA | No | Yes |
| `0x33066c` | _rpSkinSplitDataStreamWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x867f00` | — | — | INDIRECTION | No | Yes |
| `0x88c730` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpSkinSplitDataStreamWrite | — | WRITE | Yes | Yes |
