# Function: `GetWalkAnimSpeed`

> **Qualified Name:** `CPed::GetWalkAnimSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f368` |
| **Signature** | `float GetWalkAnimSpeed(CPed * this)` |
| **Return Type** | `float` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x69f368` .. `0x69f3e3` |

## Function Metadata

**Comment:**

Ped.cpp:9394
DWARF DIE: d5b360
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetWalkAnimSpeed(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69f368
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: float GetWalkAnimSpeed(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimAssociation @ 0x322350 | CAnimManager
 * CALLEE: UncompressAnimation @ 0x32ed00 | CAnimManager
 * TYPE: float | float
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9394
   DWARF DIE: d5b360
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetWalkAnimSpeed(CPed * this) */

float __thiscall CPed::GetWalkAnimSpeed(CPed *this)

{
  long lVar1;
  long lVar2;
  CAnimBlendStaticAssociation *pCVar3;
  CAnimBlendHierarchy *pAnim;
  CAnimBlendSequence *pCVar4;
  float fVar5;
  
                    /* Unresolved local var: CAnimBlendStaticAssociation * pAnim@[???]
                       Unresolved local var: CAnimBlendHierarchy * pAnimBlendHierarchy@[???]
                       Unresolved local var: CAnimBlendSequence * pAnimBlendSequence@[???]
                       Unresolved local var: CAnimBlendKeyFrame * pKF@[???] */
  pCVar3 = CAnimManager::GetAnimAssociation(this->m_motionAnimGroup,ANIM_STD_WALK);
  pAnim = pCVar3->m_pAnimBlendHierarchy;
  pCVar4 = pAnim->m_pSequences;
  CAnimManager::UncompressAnimation(pAnim);
  lVar2 = (long)pCVar4->m_iNumKeyFrames + -1;
  if ((long)pCVar4->m_iNumKeyFrames < 1) {
    fVar5 = 0.0;
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: float dist@[???]
                       Unresolved local var: float time@[???]
                       Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
    lVar1 = lVar2 * 0x20;
    if ((pCVar4->m_bitsFlag & 2) == 0) {
      lVar1 = lVar2 * 0x14;
    }
    fVar5 = (*(float *)(pCVar4->m_pKeyFrames + lVar1 + 0x18) -
            *(float *)(pCVar4->m_pKeyFrames + 0x18)) / pAnim->m_fTotalTime;
  }
  return fVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69f374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69f37c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322350, 8), (unique, 0x48f00, 4), (const, 0x0, 4)` | Direct function call |
| 3 | `0x69f380` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x69f380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69f384` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x69f384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69f38c` | **CALL** | `` | `(ram, 0x32ed00, 8), (register, 0x4098, 8)` | Direct function call |
| 8 | `0x69f390` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x69f390` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x69f390` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69f394` | **INT_ADD** | `(unique, 0x7b000, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 12 | `0x69f398` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 13 | `0x69f398` | **CBRANCH** | `` | `(ram, 0x69f3d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x69f39c` | **LOAD** | `(unique, 0x1000006c, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x69f39c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69f3a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x69f3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x69f3a4` | **INT_MULT** | `(register, 0x4058, 8)` | `(unique, 0x7b000, 8), (const, 0x20, 8)` | Integer multiplication |
| 19 | `0x69f3ac` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x7b000, 8), (const, 0x14, 8)` | Integer multiplication |
| 20 | `0x69f3b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000022, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 21 | `0x69f3b0` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x1000006c, 2), (const, 0x2, 2)` | Bitwise AND |
| 22 | `0x69f3b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x69f3b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000006e, 8), (unique, 0x10000076, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x69f3b4` | **COPY** | `(unique, 0x1000006e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 25 | `0x69f3b4` | **COPY** | `(unique, 0x10000076, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 26 | `0x69f3bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (unique, 0x1000005c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x69f3bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 28 | `0x69f3bc` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Integer addition |
| 29 | `0x69f3bc` | **CAST** | `(unique, 0x1000007e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 30 | `0x69f3c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x69f3c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 32 | `0x69f3c0` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 33 | `0x69f3c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x69f3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x69f3c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 36 | `0x69f3cc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 37 | `0x69f3d0` | **BRANCH** | `` | `(ram, 0x69f3d8, 1)` | Unconditional jump to target address |
| 38 | `0x69f3d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x69f3d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x69f3e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | ? | — | 126 | 195 | 69 |
| fVar5 | (register, 0x5000, 4) | ? | — | 106 | 195 | 89 |
| fVar5 | (register, 0x5000, 4) | ? | — | 128 | 195 | 67 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 29 | 258 | 229 |
| pAnim | (register, 0x4098, 8) | ? | — | 27 | 260 | 233 |
| this | (register, 0x4000, 8) | ? | — | 253 | 253 | 0 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 25 | 254 | 229 |
| lVar2 | (unique, 0x7b000, 8) | ? | — | 39 | 63 | 24 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 145 | 259 | 114 |
| lVar1 | (unique, 0x1000006e, 8) | ? | — | 145 | 261 | 116 |
| lVar1 | (unique, 0x10000076, 8) | ? | — | 145 | 262 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x69f3d8 | RETURN@0x69f3e0 |
| lVar1 | (unique, 0x3b500, 8) | 0x69f3b4 | INT_ADD@0x69f3bc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69f368 | — |
| block_1 | BlockNode | B1 | 0x69f3d4 | — |
| block_2 | BlockNode | B2 | 0x69f39c | — |
| block_3 | BlockNode | B3 | 0x69f3b4 | — |
| block_4 | BlockNode | B4 | 0x69f3b4 | — |
| block_5 | BlockNode | B5 | 0x69f3d8 | — |
| stmt_0 | StmtNode | load | 0x69f374 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69f374 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x630, 8) | — | — |
| stmt_4 | StmtNode | call | 0x69f37c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x322350, 8), (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x69f380 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69f380 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x69f384 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69f384 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x69f38c | 7 |
| expr_15 | ExprNode | None (ram, 0x32ed00, 8), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | load | 0x69f390 | 8 |
| expr_17 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69f390 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x69f390 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x6, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69f394 | 11 |
| expr_23 | ExprNode | (unique, 0x7b000, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69f398 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x69f398 | 13 |
| expr_27 | ExprNode | None (ram, 0x69f3d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x69f39c | 14 |
| expr_29 | ExprNode | (unique, 0x1000006c, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69f39c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x69f3a0 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69f3a0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69f3a4 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (unique, 0x7b000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69f3ac | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x7b000, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69f3b0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x10000022, 1), (const, 0x0, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x69f3b0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000022, 1) (unique, 0x1000006c, 2), (const, 0x2, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x69f3b4 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x69f3b4 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69f3b4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4058, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69f3b4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000076, 8) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69f3bc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (unique, 0x1000005c, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | load | 0x69f3bc | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69f3bc | 28 |
| expr_57 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x3b500, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69f3bc | 29 |
| expr_59 | ExprNode | (unique, 0x1000007e, 8) (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69f3c0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | load | 0x69f3c0 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69f3c0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000086, 8) (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | load | 0x69f3c4 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69f3c4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69f3c8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x69f3cc | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x69f3d0 | 37 |
| expr_75 | ExprNode | None (ram, 0x69f3d8, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x69f3d4 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x69f3d8 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | return | 0x69f3e0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69f374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69f374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x630, 8) | inferred |
| 2 | 0x69f37c | (register, 0x4000, 8) = (ram, 0x322350, 8)((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x322350, 8), (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x69f380 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x69f380 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x69f384 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x69f384 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 7 | 0x69f38c | (ram, 0x32ed00, 8)((register, 0x4098, 8)) |  | (ram, 0x32ed00, 8), (register, 0x4098, 8) | inferred |
| 8 | 0x69f390 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x69f390 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 10 | 0x69f390 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x6, 8) | inferred |
| 11 | 0x69f394 | (unique, 0x7b000, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x7b000, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 12 | 0x69f398 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 13 | 0x69f398 | if ((unique, 0x2400, 1)) goto (ram, 0x69f3d4, 1) |  | (ram, 0x69f3d4, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x69f39c | (unique, 0x1000006c, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000006c, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x69f39c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 16 | 0x69f3a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x69f3a0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 18 | 0x69f3a4 | (register, 0x4058, 8) = int_mult((unique, 0x7b000, 8), (const, 0x20, 8)) | (register, 0x4058, 8) | (unique, 0x7b000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x69f3ac | (register, 0x4040, 8) = int_mult((unique, 0x7b000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x7b000, 8), (const, 0x14, 8) | inferred |
| 20 | 0x69f3b0 | (register, 0x108, 1) = int_equal((unique, 0x10000022, 1), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000022, 1), (const, 0x0, 2) | inferred |
| 21 | 0x69f3b0 | (unique, 0x10000022, 1) = int_and((unique, 0x1000006c, 2), (const, 0x2, 2)) | (unique, 0x10000022, 1) | (unique, 0x1000006c, 2), (const, 0x2, 2) | inferred |
| 22 | 0x69f3b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x69f3b4 | (unique, 0x3b500, 8) = phi((unique, 0x1000006e, 8), (unique, 0x10000076, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | inferred |
| 24 | 0x69f3b4 | (unique, 0x1000006e, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000006e, 8) | (register, 0x4058, 8) | inferred |
| 25 | 0x69f3b4 | (unique, 0x10000076, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000076, 8) | (register, 0x4040, 8) | inferred |
| 26 | 0x69f3bc | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000005c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (unique, 0x1000005c, 8), (const, 0x1, 8) | inferred |
| 27 | 0x69f3bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 28 | 0x69f3bc | (unique, 0x1000005c, 8) = (unique, 0x3b500, 8) + (const, 0x18, 8) | (unique, 0x1000005c, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | exact |
| 29 | 0x69f3bc | (unique, 0x1000007e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000007e, 8) | (unique, 0xc000, 8) | inferred |
| 30 | 0x69f3c0 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 31 | 0x69f3c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 32 | 0x69f3c0 | (unique, 0x10000086, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000086, 8) | (unique, 0xc000, 8) | inferred |
| 33 | 0x69f3c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x69f3c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 35 | 0x69f3c8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x69f3cc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x69f3d0 | branch((ram, 0x69f3d8, 1)) |  | (ram, 0x69f3d8, 1) | inferred |
| 38 | 0x69f3d4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x69f3d8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x69f3e0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x69f368\n0x69f398"]
    BB1["Block 1\n0x69f3d4\n0x69f3d4"]
    BB2["Block 2\n0x69f39c\n0x69f3b4"]
    BB3["Block 3\n0x69f3b4\n0x69f3b4"]
    BB4["Block 4\n0x69f3b4\n0x69f3d0"]
    BB5["Block 5\n0x69f3d8\n0x69f3e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f368 | 0x69f398 | 0 | 2 |
| 1 | 0x69f3d4 | 0x69f3d4 | 1 | 1 |
| 2 | 0x69f39c | 0x69f3b4 | 1 | 2 |
| 3 | 0x69f3b4 | 0x69f3b4 | 1 | 1 |
| 4 | 0x69f3b4 | 0x69f3d0 | 2 | 1 |
| 5 | 0x69f3d8 | 0x69f3e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x69f368\n0x69f39b"]
    BB1["Block 1\n0x69f39c\n0x69f3d3"]
    BB2["Block 2\n0x69f3d4\n0x69f3d7"]
    BB3["Block 3\n0x69f3d8\n0x69f3e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69f368 | 0x69f39b | 13 |
| 1 | 0x69f39c | 0x69f3d3 | 14 |
| 2 | 0x69f3d4 | 0x69f3d7 | 1 |
| 3 | 0x69f3d8 | 0x69f3e3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322350, 8) |
| call_arg | callee: (ram, 0x32ed00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetWalkAnimSpeed["GetWalkAnimSpeed"]
    GetWalkAnimSpeed_caller["GetWalkAnimSpeed"]
    GetWalkAnimSpeed_caller --> GetWalkAnimSpeed
    GetAnimAssociation_callee["GetAnimAssociation"]
    GetWalkAnimSpeed -->|"call"| GetAnimAssociation_callee
    UncompressAnimation_callee["UncompressAnimation"]
    GetWalkAnimSpeed -->|"call"| UncompressAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWalkAnimSpeed` | `CPed` | `0x32f0f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimAssociation` | `CAnimManager` | `0x322350` | `0x69f37c` | No | Yes | GetAnimAssociation |
| `UncompressAnimation` | `CAnimManager` | `0x32ed00` | `0x69f38c` | No | Yes | UncompressAnimation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948928` | — | — | DATA | No | Yes |
| `0x32f0fc` | CPed::GetWalkAnimSpeed | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ce78` | — | — | INDIRECTION | No | Yes |
| `0x8e2f80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::GetWalkAnimSpeed | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
