# Function: `RpAnimBlendClumpFindFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a4a4` |
| **Signature** | `AnimBlendFrameData * RpAnimBlendClumpFindFrame(RpClump * pClump, char * pName)` |
| **Return Type** | `AnimBlendFrameData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x56a4a4` .. `0x56a517` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:88
DWARF DIE: 85b13d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a4a4
 * Signature: AnimBlendFrameData * RpAnimBlendClumpFindFrame(RpClump * pClump, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: ForAllFrames @ 0x328900 | CAnimBlendClumpData
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 * TYPE: undefined * | undefined
 * TYPE: char * | char
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpAtomic * | RpAtomic
 */

/* RpAnimBlendClump.cpp:88
   DWARF DIE: 85b13d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

AnimBlendFrameData * RpAnimBlendClumpFindFrame(RpClump *pClump,char *pName)

{
  RpAtomic *pRVar1;
  RpSkin *pRVar2;
  code *cb;
  CAnimBlendClumpData *this;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???] */
  this = *(CAnimBlendClumpData **)(&(pClump->object).type + ClumpOffset);
  pFrameDataFound = (AnimBlendFrameData *)0x0;
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
  pRVar1 = GetFirstAtomic(pClump);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpSkin * pSkin@[???] */
  if ((pRVar1 == (RpAtomic *)0x0) ||
     (pRVar2 = RpSkinGeometryGetSkin(pRVar1->geometry), pRVar2 == (RpSkin *)0x0)) {
    cb = FrameFindByNameCBnonskin;
  }
  else {
    cb = FrameFindByNameCBskin;
  }
  CAnimBlendClumpData::ForAllFrames(this,cb,pName);
  return pFrameDataFound;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a4c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56a4c8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 2 | `0x56a4c8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56a4c8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56a4c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56a4c8` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56a4cc` | **COPY** | `(ram, 0xca9630, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x56a4d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x56a4d0` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x56a4d0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x56a4d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x56a4d4` | **CBRANCH** | `` | `(ram, 0x56a4f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x56a4d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x56a4d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56a4dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x56a4dc` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x56a4dc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x56a4e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x56a4e0` | **CBRANCH** | `` | `(ram, 0x56a4f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x56a4e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x56a518, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x56a4ec` | **BRANCH** | `` | `(ram, 0x56a4f8, 1)` | Unconditional jump to target address |
| 21 | `0x56a4f0` | **MULTIEQUAL** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (ram, 0xca9630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x56a4f0` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x56a4f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x56a560, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x56a4f8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x56a4f8` | **MULTIEQUAL** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (ram, 0xca9630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x56a4f8` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x56a500` | **CALL** | `` | `(ram, 0x328900, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 28 | `0x56a500` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x56a500` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x56a504` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0xca9630, 8)` | Direct copy/assignment of a value |
| 31 | `0x56a514` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 32 | `0x56a514` | **COPY** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8)` | Direct copy/assignment of a value |
| 33 | `0x56a514` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 39 | 182 | 143 |
| this | (register, 0x40a0, 8) | ? | — | 34 | 60 | 26 |
| cb | (unique, 0x23700, 8) | ? | — | 52 | 131 | 79 |
| cb | (unique, 0x23700, 8) | ? | — | 84 | 131 | 47 |
| cb | (register, 0x4008, 8) | ? | — | 60 | 131 | 71 |
| pName | (register, 0x4008, 8) | ? | — | 60 | 60 | 0 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 45 | 46 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 39 | 184 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| pRVar2 | RpSkin * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cb | (register, 0x4008, 8) | 0x56a4f8 | CALL@0x56a500 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a4a4 | — |
| block_1 | BlockNode | B1 | 0x56a4d8 | — |
| block_2 | BlockNode | B2 | 0x56a4f0 | — |
| block_3 | BlockNode | B3 | 0x56a4e4 | — |
| block_4 | BlockNode | B4 | 0x56a4f8 | — |
| stmt_0 | StmtNode | assignment | 0x56a4c4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56a4c8 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a4c8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56a4c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a4c8 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56a4c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56a4cc | 6 |
| expr_13 | ExprNode | (ram, 0xca9630, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x56a4d0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a4d0 | 8 |
| expr_17 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x56a4d0 | 9 |
| expr_19 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x56a4d4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x56a4d4 | 11 |
| expr_23 | ExprNode | None (ram, 0x56a4f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x56a4d8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56a4d8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | call | 0x56a4dc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56a4dc | 15 |
| expr_31 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56a4dc | 16 |
| expr_33 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56a4e0 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x56a4e0 | 18 |
| expr_37 | ExprNode | None (ram, 0x56a4f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x56a4e8 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x56a518, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x56a4ec | 20 |
| expr_41 | ExprNode | None (ram, 0x56a4f8, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x56a4f0 | 21 |
| expr_43 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (ram, 0xca9630, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56a4f0 | 22 |
| expr_45 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56a4f4 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x56a560, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56a4f8 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56a4f8 | 25 |
| expr_51 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (ram, 0xca9630, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56a4f8 | 26 |
| expr_53 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_54 | StmtNode | call | 0x56a500 | 27 |
| expr_55 | ExprNode | None (ram, 0x328900, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_56 | StmtNode | assignment | 0x56a500 | 28 |
| expr_57 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x3c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56a500 | 29 |
| expr_59 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56a504 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0xca9630, 8) | — | — |
| stmt_62 | StmtNode | return | 0x56a514 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56a514 | 32 |
| expr_65 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56a514 | 33 |
| expr_67 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a4c4 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56a4c8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 2 | 0x56a4c8 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56a4c8 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56a4c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56a4c8 | (unique, 0x10000043, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000043, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56a4cc | (ram, 0xca9630, 8) = copy((const, 0x0, 8)) | (ram, 0xca9630, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x56a4d0 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x56a4d0 | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x27, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x27, 4) | inferred |
| 9 | 0x56a4d0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x27, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x27, 4) | inferred |
| 10 | 0x56a4d4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x56a4d4 | if ((unique, 0x31600, 1)) goto (ram, 0x56a4f0, 1) |  | (ram, 0x56a4f0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x56a4d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x56a4d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x56a4dc | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x56a4dc | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x2d, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x2d, 4) | inferred |
| 16 | 0x56a4dc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x2d, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x2d, 4) | inferred |
| 17 | 0x56a4e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x56a4e0 | if ((unique, 0x31600, 1)) goto (ram, 0x56a4f0, 1) |  | (ram, 0x56a4f0, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x56a4e8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x56a518, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x56a518, 8) | inferred |
| 20 | 0x56a4ec | branch((ram, 0x56a4f8, 1)) |  | (ram, 0x56a4f8, 1) | inferred |
| 21 | 0x56a4f0 | (ram, 0xca9630, 8) = phi((ram, 0xca9630, 8), (ram, 0xca9630, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (ram, 0xca9630, 8) | inferred |
| 22 | 0x56a4f0 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 23 | 0x56a4f4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x56a560, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x56a560, 8) | inferred |
| 24 | 0x56a4f8 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x56a4f8 | (ram, 0xca9630, 8) = phi((ram, 0xca9630, 8), (ram, 0xca9630, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (ram, 0xca9630, 8) | inferred |
| 26 | 0x56a4f8 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 27 | 0x56a500 | (ram, 0x328900, 8)((register, 0x40a0, 8), (register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x328900, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (... | inferred |
| 28 | 0x56a500 | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x3c, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x3c, 4) | inferred |
| 29 | 0x56a500 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3c, 4) | inferred |
| 30 | 0x56a504 | (register, 0x4000, 8) = copy((ram, 0xca9630, 8)) | (register, 0x4000, 8) | (ram, 0xca9630, 8) | inferred |
| 31 | 0x56a514 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x56a514 | (ram, 0xca9630, 8) = copy((ram, 0xca9630, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8) | inferred |
| 33 | 0x56a514 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56a4a4\n0x56a4d4"]
    BB1["Block 1\n0x56a4d8\n0x56a4e0"]
    BB2["Block 2\n0x56a4f0\n0x56a4f4"]
    BB3["Block 3\n0x56a4e4\n0x56a4ec"]
    BB4["Block 4\n0x56a4f8\n0x56a514"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a4a4 | 0x56a4d4 | 0 | 2 |
| 1 | 0x56a4d8 | 0x56a4e0 | 1 | 2 |
| 2 | 0x56a4f0 | 0x56a4f4 | 2 | 1 |
| 3 | 0x56a4e4 | 0x56a4ec | 1 | 1 |
| 4 | 0x56a4f8 | 0x56a514 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56a4a4\n0x56a4d7"]
    BB1["Block 1\n0x56a4d8\n0x56a4e3"]
    BB2["Block 2\n0x56a4e4\n0x56a4ef"]
    BB3["Block 3\n0x56a4f0\n0x56a4f7"]
    BB4["Block 4\n0x56a4f8\n0x56a517"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a4a4 | 0x56a4d7 | 13 |
| 1 | 0x56a4d8 | 0x56a4e3 | 3 |
| 2 | 0x56a4e4 | 0x56a4ef | 3 |
| 3 | 0x56a4f0 | 0x56a4f7 | 2 |
| 4 | 0x56a4f8 | 0x56a517 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x328900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpFindFrame["RpAnimBlendClumpFindFrame"]
    RpAnimBlendClumpFindFrame_caller["RpAnimBlendClumpFindFrame"]
    RpAnimBlendClumpFindFrame_caller --> RpAnimBlendClumpFindFrame
    GetFirstAtomic_callee["GetFirstAtomic"]
    RpAnimBlendClumpFindFrame -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    RpAnimBlendClumpFindFrame -->|"call"| RpSkinGeometryGetSkin_callee
    ForAllFrames_callee["ForAllFrames"]
    RpAnimBlendClumpFindFrame -->|"call"| ForAllFrames_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpFindFrame` | `—` | `0x31e050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x56a4d0` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x56a4dc` | No | Yes | RpSkinGeometryGetSkin |
| `ForAllFrames` | `CAnimBlendClumpData` | `0x328900` | `0x56a500` | No | Yes | ForAllFrames |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9400d8` | — | — | DATA | No | Yes |
| `0x31e05c` | RpAnimBlendClumpFindFrame | — | COMPUTED_CALL | Yes | Yes |
| `0x8760b8` | — | — | INDIRECTION | No | Yes |
| `0x8c60d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpAnimBlendClumpFindFrame | — | WRITE | Yes | Yes |
