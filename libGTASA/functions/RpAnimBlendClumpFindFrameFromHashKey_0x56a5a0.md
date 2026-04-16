# Function: `RpAnimBlendClumpFindFrameFromHashKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a5a0` |
| **Signature** | `AnimBlendFrameData * RpAnimBlendClumpFindFrameFromHashKey(RpClump * pClump, uint32 key)` |
| **Return Type** | `AnimBlendFrameData *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x56a5a0` .. `0x56a617` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:135
DWARF DIE: 85b49d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a5a0
 * Signature: AnimBlendFrameData * RpAnimBlendClumpFindFrameFromHashKey(RpClump * pClump, uint32 key)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: ForAllFrames @ 0x328900 | CAnimBlendClumpData
 * TYPE: undefined * | undefined
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpClump * | RpClump
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 */

/* RpAnimBlendClump.cpp:135
   DWARF DIE: 85b49d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

AnimBlendFrameData * RpAnimBlendClumpFindFrameFromHashKey(RpClump *pClump,uint32 key)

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
    cb = FrameFindByHashKeyCBnonskin;
  }
  else {
    cb = FrameFindByHashKeyCBskin;
  }
  CAnimBlendClumpData::ForAllFrames(this,cb,(void *)(ulong)key);
  return pFrameDataFound;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a5bc` | **INT_ZEXT** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x56a5bc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 2 | `0x56a5c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x56a5c4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8)` | Load value from memory address |
| 4 | `0x56a5c4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56a5c4` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56a5c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x56a5c4` | **CAST** | `(unique, 0x1000004d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 8 | `0x56a5c8` | **COPY** | `(ram, 0xca9630, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x56a5cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x56a5cc` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x56a5cc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x56a5d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x56a5d0` | **CBRANCH** | `` | `(ram, 0x56a5f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x56a5d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x56a5d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x56a5d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x56a5d8` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x56a5d8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x56a5e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x56a5e0` | **CBRANCH** | `` | `(ram, 0x56a5f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x56a5e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x56a618, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x56a5ec` | **BRANCH** | `` | `(ram, 0x56a5fc, 1)` | Unconditional jump to target address |
| 23 | `0x56a5f4` | **MULTIEQUAL** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (ram, 0xca9630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x56a5f4` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x56a5f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x56a658, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x56a5fc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x56a5fc` | **MULTIEQUAL** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (ram, 0xca9630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x56a5fc` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x56a600` | **CALL** | `` | `(ram, 0x328900, 8), (register, 0x4098, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 30 | `0x56a600` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x56a600` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x56a604` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0xca9630, 8)` | Direct copy/assignment of a value |
| 33 | `0x56a614` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 34 | `0x56a614` | **COPY** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8)` | Direct copy/assignment of a value |
| 35 | `0x56a614` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| cb | (unique, 0x23700, 8) | ? | — | 53 | 135 | 82 |
| cb | (unique, 0x23700, 8) | ? | — | 84 | 135 | 51 |
| cb | (register, 0x4008, 8) | ? | — | 60 | 135 | 75 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 45 | 47 | 2 |
| pClump | (register, 0x4000, 8) | ? | — | 39 | 190 | 151 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 39 | 192 | 153 |
| key | (register, 0x4008, 4) | ? | — | 26 | 26 | 0 |
| this | (register, 0x4098, 8) | ? | — | 34 | 60 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| key | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RpSkin * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cb | (register, 0x4008, 8) | 0x56a5fc | CALL@0x56a600 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a5a0 | — |
| block_1 | BlockNode | B1 | 0x56a5d4 | — |
| block_2 | BlockNode | B2 | 0x56a5e4 | — |
| block_3 | BlockNode | B3 | 0x56a5f4 | — |
| block_4 | BlockNode | B4 | 0x56a5fc | — |
| stmt_0 | StmtNode | assignment | 0x56a5bc | 0 |
| expr_1 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a5bc | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000045, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a5c0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_6 | StmtNode | load | 0x56a5c4 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x1000004d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a5c4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56a5c4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56a5c4 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x56a5c4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a5c8 | 8 |
| expr_17 | ExprNode | (ram, 0xca9630, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x56a5cc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56a5cc | 10 |
| expr_21 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56a5cc | 11 |
| expr_23 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56a5d0 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x56a5d0 | 13 |
| expr_27 | ExprNode | None (ram, 0x56a5f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x56a5d4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56a5d4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | call | 0x56a5d8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56a5d8 | 17 |
| expr_35 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56a5d8 | 18 |
| expr_37 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x56a5e0 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x56a5e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x56a5f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x56a5e8 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x56a618, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x56a5ec | 22 |
| expr_45 | ExprNode | None (ram, 0x56a5fc, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x56a5f4 | 23 |
| expr_47 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (ram, 0xca9630, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56a5f4 | 24 |
| expr_49 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56a5f8 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x56a658, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56a5fc | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56a5fc | 27 |
| expr_55 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (ram, 0xca9630, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56a5fc | 28 |
| expr_57 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_58 | StmtNode | call | 0x56a600 | 29 |
| expr_59 | ExprNode | None (ram, 0x328900, 8), (register, 0x4098, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_60 | StmtNode | assignment | 0x56a600 | 30 |
| expr_61 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x3c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56a600 | 31 |
| expr_63 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x56a604 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0xca9630, 8) | — | — |
| stmt_66 | StmtNode | return | 0x56a614 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x56a614 | 34 |
| expr_69 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56a614 | 35 |
| expr_71 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a5bc | (unique, 0x10000045, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x10000045, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x56a5bc | (register, 0x40a0, 8) = cast((unique, 0x10000045, 8)) | (register, 0x40a0, 8) | (unique, 0x10000045, 8) | inferred |
| 2 | 0x56a5c0 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 3 | 0x56a5c4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x1000004d, 8) | exact |
| 4 | 0x56a5c4 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x56a5c4 | (unique, 0x10000035, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x56a5c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x56a5c4 | (unique, 0x1000004d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000004d, 8) | (unique, 0xe300, 8) | inferred |
| 8 | 0x56a5c8 | (ram, 0xca9630, 8) = copy((const, 0x0, 8)) | (ram, 0xca9630, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x56a5cc | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x56a5cc | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x27, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x27, 4) | inferred |
| 11 | 0x56a5cc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x27, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x27, 4) | inferred |
| 12 | 0x56a5d0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x56a5d0 | if ((unique, 0x31600, 1)) goto (ram, 0x56a5f0, 1) |  | (ram, 0x56a5f0, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x56a5d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x56a5d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x56a5d8 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x56a5d8 | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x2d, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x2d, 4) | inferred |
| 18 | 0x56a5d8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x2d, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x2d, 4) | inferred |
| 19 | 0x56a5e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x56a5e0 | if ((unique, 0x31600, 1)) goto (ram, 0x56a5f4, 1) |  | (ram, 0x56a5f4, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x56a5e8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x56a618, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x56a618, 8) | inferred |
| 22 | 0x56a5ec | branch((ram, 0x56a5fc, 1)) |  | (ram, 0x56a5fc, 1) | inferred |
| 23 | 0x56a5f4 | (ram, 0xca9630, 8) = phi((ram, 0xca9630, 8), (ram, 0xca9630, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (ram, 0xca9630, 8) | inferred |
| 24 | 0x56a5f4 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 25 | 0x56a5f8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x56a658, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x56a658, 8) | inferred |
| 26 | 0x56a5fc | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x56a5fc | (ram, 0xca9630, 8) = phi((ram, 0xca9630, 8), (ram, 0xca9630, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (ram, 0xca9630, 8) | inferred |
| 28 | 0x56a5fc | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 29 | 0x56a600 | (ram, 0x328900, 8)((register, 0x4098, 8), (register, 0x4008, 8), (register, 0x40a0, 8)) |  | (ram, 0x328900, 8), (register, 0x4098, 8), (register, 0x4008, 8), (... | inferred |
| 30 | 0x56a600 | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x3c, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x3c, 4) | inferred |
| 31 | 0x56a600 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3c, 4) | inferred |
| 32 | 0x56a604 | (register, 0x4000, 8) = copy((ram, 0xca9630, 8)) | (register, 0x4000, 8) | (ram, 0xca9630, 8) | inferred |
| 33 | 0x56a614 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x56a614 | (ram, 0xca9630, 8) = copy((ram, 0xca9630, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8) | inferred |
| 35 | 0x56a614 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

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
    BB0["Block 0\n0x56a5a0\n0x56a5d0"]
    BB1["Block 1\n0x56a5d4\n0x56a5e0"]
    BB2["Block 2\n0x56a5e4\n0x56a5ec"]
    BB3["Block 3\n0x56a5f4\n0x56a5f8"]
    BB4["Block 4\n0x56a5fc\n0x56a614"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a5a0 | 0x56a5d0 | 0 | 2 |
| 1 | 0x56a5d4 | 0x56a5e0 | 1 | 2 |
| 2 | 0x56a5e4 | 0x56a5ec | 1 | 1 |
| 3 | 0x56a5f4 | 0x56a5f8 | 2 | 1 |
| 4 | 0x56a5fc | 0x56a614 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56a5a0\n0x56a5d3"]
    BB1["Block 1\n0x56a5d4\n0x56a5e3"]
    BB2["Block 2\n0x56a5e4\n0x56a5ef"]
    BB3["Block 3\n0x56a5f0\n0x56a5f3"]
    BB4["Block 4\n0x56a5f4\n0x56a5fb"]
    BB5["Block 5\n0x56a5fc\n0x56a617"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a5a0 | 0x56a5d3 | 13 |
| 1 | 0x56a5d4 | 0x56a5e3 | 4 |
| 2 | 0x56a5e4 | 0x56a5ef | 3 |
| 3 | 0x56a5f0 | 0x56a5f3 | 1 |
| 4 | 0x56a5f4 | 0x56a5fb | 2 |
| 5 | 0x56a5fc | 0x56a617 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | key | typedef uint32 dword |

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
    RpAnimBlendClumpFindFrameFromHashKey["RpAnimBlendClumpFindFrameFromHashKey"]
    RpAnimBlendClumpFindFrameFromHashKey_caller["RpAnimBlendClumpFindFrameFromHashKey"]
    RpAnimBlendClumpFindFrameFromHashKey_caller --> RpAnimBlendClumpFindFrameFromHashKey
    GetFirstAtomic_callee["GetFirstAtomic"]
    RpAnimBlendClumpFindFrameFromHashKey -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    RpAnimBlendClumpFindFrameFromHashKey -->|"call"| RpSkinGeometryGetSkin_callee
    ForAllFrames_callee["ForAllFrames"]
    RpAnimBlendClumpFindFrameFromHashKey -->|"call"| ForAllFrames_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpFindFrameFromHashKey` | `—` | `0x321b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x56a5cc` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x56a5d8` | No | Yes | RpSkinGeometryGetSkin |
| `ForAllFrames` | `CAnimBlendClumpData` | `0x328900` | `0x56a600` | No | Yes | ForAllFrames |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941e68` | — | — | DATA | No | Yes |
| `0x321b7c` | RpAnimBlendClumpFindFrameFromHashKey | — | COMPUTED_CALL | Yes | Yes |
| `0x8760d0` | — | — | INDIRECTION | No | Yes |
| `0x8c6138` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpAnimBlendClumpFindFrameFromHashKey | — | WRITE | Yes | Yes |
