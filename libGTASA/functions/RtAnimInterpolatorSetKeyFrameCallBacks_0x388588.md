# Function: `RtAnimInterpolatorSetKeyFrameCallBacks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x388588` |
| **Signature** | `RwBool RtAnimInterpolatorSetKeyFrameCallBacks(RtAnimInterpolator * anim, RwInt32 keyFrameTypeID)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x388588` .. `0x388607` |

## Function Metadata

**Comment:**

rtanim.cpp:1028
DWARF DIE: 15ae8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x388588
 * Signature: RwBool RtAnimInterpolatorSetKeyFrameCallBacks(RtAnimInterpolator * anim, RwInt32 keyFrameTypeID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: RtAnimInterpolatorInfo * | RtAnimInterpolatorInfo
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rtanim.cpp:1028
   DWARF DIE: 15ae8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RtAnimInterpolatorSetKeyFrameCallBacks(RtAnimInterpolator *anim,RwInt32 keyFrameTypeID)

{
  RtAnimInterpolatorInfo *pRVar1;
  long lVar2;
  
                    /* Unresolved local var: RtAnimInterpolatorInfo * interpInfo@[???]
                       Begin: inline RtAnimInterpolatorInfo * RtAnimGetInterpolatorInfo(RwInt32
                       typeID)
                       Unresolved local var: RwInt32 i@[???] */
  if (RtAnimInterpolatorInfoBlockNumEntries < 1) {
    return 0;
  }
  pRVar1 = RtAnimInterpolatorInfoBlock;
  lVar2 = 0;
  do {
    if (pRVar1->typeID == keyFrameTypeID) {
      if (pRVar1 != (RtAnimInterpolatorInfo *)0x0) {
        anim->keyFrameApplyCB = pRVar1->keyFrameApplyCB;
        anim->keyFrameBlendCB = pRVar1->keyFrameBlendCB;
        anim->keyFrameInterpolateCB = pRVar1->keyFrameInterpolateCB;
        anim->keyFrameAddCB = pRVar1->keyFrameAddCB;
        return 1;
      }
      return 0;
    }
    lVar2 = lVar2 + 1;
    pRVar1 = pRVar1 + 1;
  } while (lVar2 < RtAnimInterpolatorInfoBlockNumEntries);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x388590` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99aad0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x388598` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0x99aad0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x388598` | **CBRANCH** | `` | `(ram, 0x3885cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3885a0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x99aad8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3885a4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x3885a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 6 | `0x3885a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3885a8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3885a8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3885ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 10 | `0x3885b0` | **CBRANCH** | `` | `(ram, 0x3885d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3885b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x3885bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3885c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 14 | `0x3885c0` | **CBRANCH** | `` | `(ram, 0x3885a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3885c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x3885c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x3885c8` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 18 | `0x3885d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x3885d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x3885d0` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 21 | `0x3885d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x3885d4` | **CBRANCH** | `` | `(ram, 0x388600, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3885d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3885d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3885dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 26 | `0x3885dc` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3885dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3885e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3885e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3885e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 31 | `0x3885e4` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3885e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3885e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x3885e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3885ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 36 | `0x3885ec` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3885ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3885f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x3885f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3885f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 41 | `0x3885f4` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3885f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3885fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x3885fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 45 | `0x3885fc` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 46 | `0x388604` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x388604` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x388604` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 38 | 121 | 83 |
| lVar2 | (register, 0x4050, 8) | ? | — | 38 | 121 | 83 |
| lVar2 | (register, 0x4050, 8) | ? | — | 21 | 121 | 100 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 117 | 153 | 36 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 64 | 157 | 93 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 20 | 117 | 97 |
| anim | (register, 0x4000, 8) | ? | — | 145 | 151 | 6 |
| keyFrameTypeID | (register, 0x4008, 4) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| anim | RtAnimInterpolator * | 1 |
| keyFrameTypeID | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | 0x3885a8 | INT_ADD@0x3885b4 |
| pRVar1 | (register, 0x4040, 8) | 0x3885a8 | PTRSUB@0x3885a8, INT_NOTEQUAL@0x3885d4, PTRSUB@0x3885d8, PTRSUB@0x3885e0, PTRSUB@0x3885... |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x388588 | — |
| block_1 | BlockNode | B1 | 0x3885cc | — |
| block_2 | BlockNode | B2 | 0x38859c | — |
| block_3 | BlockNode | B3 | 0x3885a8 | — |
| block_4 | BlockNode | B4 | 0x3885d4 | — |
| block_5 | BlockNode | B5 | 0x388600 | — |
| block_6 | BlockNode | B6 | 0x3885d8 | — |
| block_7 | BlockNode | B7 | 0x3885b4 | — |
| block_8 | BlockNode | B8 | 0x3885c4 | — |
| stmt_0 | StmtNode | assignment | 0x388590 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99aad0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x388598 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (ram, 0x99aad0, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x388598 | 2 |
| expr_5 | ExprNode | None (ram, 0x3885cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3885a0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x99aad8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3885a4 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3885a8 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3885a8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3885a8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3885a8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3885ac | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3885b0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3885d4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3885b4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3885bc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3885c0 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3885c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3885a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | return | 0x3885c8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3885c8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3885c8 | 17 |
| expr_35 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_36 | StmtNode | return | 0x3885d0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3885d0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3885d0 | 20 |
| expr_41 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3885d4 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3885d4 | 22 |
| expr_45 | ExprNode | None (ram, 0x388600, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x3885d8 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3885d8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3885dc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3885dc | 26 |
| expr_53 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3885dc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3885e0 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3885e0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3885e4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3885e4 | 31 |
| expr_63 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3885e4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3885e8 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3885e8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3885ec | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3885ec | 36 |
| expr_73 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x4d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3885ec | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3885f0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3885f0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3885f4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3885f4 | 41 |
| expr_83 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x51, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3885f4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_86 | StmtNode | return | 0x3885fc | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3885fc | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3885fc | 45 |
| expr_91 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_92 | StmtNode | return | 0x388604 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x388604 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x388604 | 48 |
| expr_97 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x388590 | (register, 0x4048, 8) = int_sext((ram, 0x99aad0, 4)) | (register, 0x4048, 8) | (ram, 0x99aad0, 4) | inferred |
| 1 | 0x388598 | (unique, 0x2400, 1) = int_sless((ram, 0x99aad0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0x99aad0, 4), (const, 0x1, 4) | inferred |
| 2 | 0x388598 | if ((unique, 0x2400, 1)) goto (ram, 0x3885cc, 1) |  | (ram, 0x3885cc, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x3885a0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x99aad8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x99aad8, 8) | inferred |
| 4 | 0x3885a4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x3885a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 6 | 0x3885a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x3885a8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x3885a8 | (unique, 0x10000059, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3885ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 10 | 0x3885b0 | if ((register, 0x108, 1)) goto (ram, 0x3885d4, 1) |  | (ram, 0x3885d4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3885b4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 12 | 0x3885bc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 13 | 0x3885c0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x3885c0 | if ((unique, 0x2400, 1)) goto (ram, 0x3885a8, 1) |  | (ram, 0x3885a8, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x3885c8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x3885c8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x3885c8 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 18 | 0x3885d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x3885d0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x3885d0 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 21 | 0x3885d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3885d4 | if ((unique, 0x31600, 1)) goto (ram, 0x388600, 1) |  | (ram, 0x388600, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3885d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3885d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 25 | 0x3885dc | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 26 | 0x3885dc | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x45, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x45, 4) | inferred |
| 27 | 0x3885dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 28 | 0x3885e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3885e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 30 | 0x3885e4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 31 | 0x3885e4 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x49, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x49, 4) | inferred |
| 32 | 0x3885e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 33 | 0x3885e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x3885e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 35 | 0x3885ec | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 36 | 0x3885ec | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x4d, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x4d, 4) | inferred |
| 37 | 0x3885ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 38 | 0x3885f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x3885f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 40 | 0x3885f4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 41 | 0x3885f4 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x51, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x51, 4) | inferred |
| 42 | 0x3885f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 43 | 0x3885fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x3885fc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 45 | 0x3885fc | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 46 | 0x388604 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x388604 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x388604 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x388588\n0x388598"]
    BB1["Block 1\n0x3885cc\n0x3885d0"]
    BB2["Block 2\n0x38859c\n0x3885a4"]
    BB3["Block 3\n0x3885a8\n0x3885b0"]
    BB4["Block 4\n0x3885d4\n0x3885d4"]
    BB5["Block 5\n0x388600\n0x388604"]
    BB6["Block 6\n0x3885d8\n0x3885fc"]
    BB7["Block 7\n0x3885b4\n0x3885c0"]
    BB8["Block 8\n0x3885c4\n0x3885c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x388588 | 0x388598 | 0 | 2 |
| 1 | 0x3885cc | 0x3885d0 | 1 | 0 |
| 2 | 0x38859c | 0x3885a4 | 1 | 1 |
| 3 | 0x3885a8 | 0x3885b0 | 2 | 2 |
| 4 | 0x3885d4 | 0x3885d4 | 1 | 2 |
| 5 | 0x388600 | 0x388604 | 1 | 0 |
| 6 | 0x3885d8 | 0x3885fc | 1 | 0 |
| 7 | 0x3885b4 | 0x3885c0 | 1 | 2 |
| 8 | 0x3885c4 | 0x3885c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x388588\n0x38859b"]
    BB1["Block 1\n0x38859c\n0x3885a7"]
    BB2["Block 2\n0x3885a8\n0x3885b3"]
    BB3["Block 3\n0x3885b4\n0x3885c3"]
    BB4["Block 4\n0x3885c4\n0x3885cb"]
    BB5["Block 5\n0x3885cc\n0x3885d3"]
    BB6["Block 6\n0x3885d4\n0x3885d7"]
    BB7["Block 7\n0x3885d8\n0x3885ff"]
    BB8["Block 8\n0x388600\n0x388607"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x388588 | 0x38859b | 5 |
| 1 | 0x38859c | 0x3885a7 | 3 |
| 2 | 0x3885a8 | 0x3885b3 | 3 |
| 3 | 0x3885b4 | 0x3885c3 | 4 |
| 4 | 0x3885c4 | 0x3885cb | 2 |
| 5 | 0x3885cc | 0x3885d3 | 2 |
| 6 | 0x3885d4 | 0x3885d7 | 1 |
| 7 | 0x3885d8 | 0x3885ff | 10 |
| 8 | 0x388600 | 0x388607 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | anim | RtAnimInterpolator * |
| parameter | keyFrameTypeID | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8699f8` | — | — | INDIRECTION | No | Yes |
| `0x893120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | RtAnimInterpolatorSetKeyFrameCallBacks | — | DATA | Yes | Yes |
