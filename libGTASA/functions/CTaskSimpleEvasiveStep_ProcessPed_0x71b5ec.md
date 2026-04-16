# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleEvasiveStep::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b5ec` |
| **Signature** | `bool ProcessPed(CTaskSimpleEvasiveStep * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleEvasiveStep` |
| **Class** | `CTaskSimpleEvasiveStep` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x71b5ec` .. `0x71b69b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:167
DWARF DIE: f5004a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleEvasiveStep * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71b5ec
 * Qualified namespace: CTaskSimpleEvasiveStep
 * Class / struct (namespace): CTaskSimpleEvasiveStep
 * Signature: bool ProcessPed(CTaskSimpleEvasiveStep * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleEvasiveStep * | CTaskSimpleEvasiveStep
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:167
   DWARF DIE: f5004a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleEvasiveStep * this, CPed * pPed) */

bool __thiscall CTaskSimpleEvasiveStep::ProcessPed(CTaskSimpleEvasiveStep *this,CPed *pPed)

{
  bool bVar1;
  CAnimBlendAssociation *pCVar2;
  
  if ((this->m_bIsFinished == false) && (this->m_pTargetEntity != (CEntity *)0x0)) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline int32 GetType(CEntity * this) */
      if (((byte)this->m_pTargetEntity->m_info & 7) == 2) {
        CPed::Say(pPed,0x4a,0,1.0,'\0','\0','\0');
      }
                    /* Begin: inline void StartAnim(CTaskSimpleEvasiveStep * this, CPed * pPed) */
      pCVar2 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                          ANIM_STD_EVADE_STEP,8.0);
      this->m_pAnim = pCVar2;
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      pCVar2->m_bitsFlag = pCVar2->m_bitsFlag & 0xfffb;
      CAnimBlendAssociation::SetFinishCallback(this->m_pAnim,FinishAnimEvasiveStepCB,this);
    }
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71b5fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x71b5fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71b604` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x71b604` | **CBRANCH** | `` | `(ram, 0x71b610, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71b608` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x71b60c` | **BRANCH** | `` | `(ram, 0x71b690, 1)` | Unconditional jump to target address |
| 6 | `0x71b610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x71b610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71b614` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x71b614` | **CBRANCH** | `` | `(ram, 0x71b608, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71b618` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x71b618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71b61c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x71b61c` | **CBRANCH** | `` | `(ram, 0x71b68c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x71b620` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x71b620` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71b624` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000092, 1), (const, 0x7, 1)` | Bitwise AND |
| 17 | `0x71b624` | **CAST** | `(unique, 0x10000092, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 18 | `0x71b628` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 19 | `0x71b62c` | **CBRANCH** | `` | `(ram, 0x71b650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x71b64c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x4a, 2), (const, ...` | Direct function call |
| 21 | `0x71b650` | **LOAD** | `(unique, 0x10000093, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x71b650` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71b650` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71b650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71b650` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 26 | `0x71b660` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 27 | `0x71b664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x71b664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71b668` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x71b668` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71b678` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 32 | `0x71b67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 33 | `0x71b67c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71b680` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x71b680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71b688` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000022, 8), (...` | Direct function call |
| 37 | `0x71b688` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x71b6f4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x71b68c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x71b690` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x71b698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x71b698` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 84 | 372 | 288 |
| this | (register, 0x4000, 8) | ? | — | 117 | 377 | 260 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 98 | 376 | 278 |
| bVar1 | (register, 0x4000, 1) | ? | — | 215 | 366 | 151 |
| bVar1 | (register, 0x4000, 1) | ? | — | 364 | 366 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 365 | 366 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleEvasiveStep * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x71b690 | COPY@0x71b698 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71b5ec | — |
| block_1 | BlockNode | B1 | 0x71b610 | — |
| block_2 | BlockNode | B2 | 0x71b618 | — |
| block_3 | BlockNode | B3 | 0x71b620 | — |
| block_4 | BlockNode | B4 | 0x71b630 | — |
| block_5 | BlockNode | B5 | 0x71b650 | — |
| block_6 | BlockNode | B6 | 0x71b68c | — |
| block_7 | BlockNode | B7 | 0x71b608 | — |
| block_8 | BlockNode | B8 | 0x71b690 | — |
| stmt_0 | StmtNode | load | 0x71b5fc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71b5fc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71b604 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x71b604 | 3 |
| expr_7 | ExprNode | None (ram, 0x71b610, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x71b608 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x71b60c | 5 |
| expr_11 | ExprNode | None (ram, 0x71b690, 1) | — | — |
| stmt_12 | StmtNode | load | 0x71b610 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71b610 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71b614 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x71b614 | 9 |
| expr_19 | ExprNode | None (ram, 0x71b608, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x71b618 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71b618 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71b61c | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x71b61c | 13 |
| expr_27 | ExprNode | None (ram, 0x71b68c, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x71b620 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71b620 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71b624 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000092, 1), (const, 0x7, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x71b624 | 17 |
| expr_35 | ExprNode | (unique, 0x10000092, 1) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x71b628 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x71b62c | 19 |
| expr_39 | ExprNode | None (ram, 0x71b650, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | call | 0x71b64c | 20 |
| expr_41 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x4a, 2), (const, 0x0... | — | — |
| stmt_42 | StmtNode | load | 0x71b650 | 21 |
| expr_43 | ExprNode | (unique, 0x10000093, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71b650 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71b650 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71b650 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007a, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71b650 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x10000093, 8) | — | — |
| stmt_52 | StmtNode | call | 0x71b660 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_54 | StmtNode | store | 0x71b664 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71b664 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | load | 0x71b668 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71b668 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71b678 | 31 |
| expr_63 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffb, 2) | — | — |
| stmt_64 | StmtNode | store | 0x71b67c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x71b67c | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_68 | StmtNode | load | 0x71b680 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71b680 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | call | 0x71b688 | 36 |
| expr_73 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000022, 8), (reg... | — | — |
| stmt_74 | StmtNode | assignment | 0x71b688 | 37 |
| expr_75 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x71b6f4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71b68c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x71b690 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | return | 0x71b698 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x71b698 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71b5fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x71b5fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x71b604 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x71b604 | if ((unique, 0x31500, 1)) goto (ram, 0x71b610, 1) |  | (ram, 0x71b610, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x71b608 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x71b60c | branch((ram, 0x71b690, 1)) |  | (ram, 0x71b690, 1) | inferred |
| 6 | 0x71b610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x71b610 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x71b614 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71b614 | if ((unique, 0x31600, 1)) goto (ram, 0x71b608, 1) |  | (ram, 0x71b608, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x71b618 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x71b618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x71b61c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71b61c | if ((unique, 0x31400, 1)) goto (ram, 0x71b68c, 1) |  | (ram, 0x71b68c, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x71b620 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x71b620 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 16 | 0x71b624 | (unique, 0x24300, 1) = int_and((unique, 0x10000092, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000092, 1), (const, 0x7, 1) | inferred |
| 17 | 0x71b624 | (unique, 0x10000092, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000092, 1) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x71b628 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 19 | 0x71b62c | if ((register, 0x108, 1)) goto (ram, 0x71b650, 1) |  | (ram, 0x71b650, 1), (register, 0x108, 1) | inferred |
| 20 | 0x71b64c | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x4a, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x4a, 2), (const... | inferred |
| 21 | 0x71b650 | (unique, 0x10000093, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000093, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x71b650 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x71b650 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x71b650 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007a, 8), (const, 0x20, 8) | inferred |
| 25 | 0x71b650 | (register, 0x4000, 8) = cast((unique, 0x10000093, 8)) | (register, 0x4000, 8) | (unique, 0x10000093, 8) | inferred |
| 26 | 0x71b660 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x7e, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 27 | 0x71b664 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 28 | 0x71b664 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x71b668 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x71b668 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 31 | 0x71b678 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffb, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffb, 2) | inferred |
| 32 | 0x71b67c | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 33 | 0x71b67c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 34 | 0x71b680 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x71b680 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x71b688 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000022, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000022, 8),... | inferred |
| 37 | 0x71b688 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x71b6f4, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x71b6f4, 8) | inferred |
| 38 | 0x71b68c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x71b690 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x71b698 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x71b698 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x71b5ec\n0x71b604"]
    BB1["Block 1\n0x71b610\n0x71b614"]
    BB2["Block 2\n0x71b618\n0x71b61c"]
    BB3["Block 3\n0x71b620\n0x71b62c"]
    BB4["Block 4\n0x71b630\n0x71b64c"]
    BB5["Block 5\n0x71b650\n0x71b688"]
    BB6["Block 6\n0x71b68c\n0x71b68c"]
    BB7["Block 7\n0x71b608\n0x71b60c"]
    BB8["Block 8\n0x71b690\n0x71b698"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b5ec | 0x71b604 | 0 | 2 |
| 1 | 0x71b610 | 0x71b614 | 1 | 2 |
| 2 | 0x71b618 | 0x71b61c | 1 | 2 |
| 3 | 0x71b620 | 0x71b62c | 1 | 2 |
| 4 | 0x71b630 | 0x71b64c | 1 | 1 |
| 5 | 0x71b650 | 0x71b688 | 2 | 1 |
| 6 | 0x71b68c | 0x71b68c | 2 | 1 |
| 7 | 0x71b608 | 0x71b60c | 2 | 1 |
| 8 | 0x71b690 | 0x71b698 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x71b5ec\n0x71b607"]
    BB1["Block 1\n0x71b608\n0x71b60f"]
    BB2["Block 2\n0x71b610\n0x71b617"]
    BB3["Block 3\n0x71b618\n0x71b61f"]
    BB4["Block 4\n0x71b620\n0x71b62f"]
    BB5["Block 5\n0x71b630\n0x71b64f"]
    BB6["Block 6\n0x71b650\n0x71b68b"]
    BB7["Block 7\n0x71b68c\n0x71b68f"]
    BB8["Block 8\n0x71b690\n0x71b69b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB8
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71b5ec | 0x71b607 | 7 |
| 1 | 0x71b608 | 0x71b60f | 2 |
| 2 | 0x71b610 | 0x71b617 | 2 |
| 3 | 0x71b618 | 0x71b61f | 2 |
| 4 | 0x71b620 | 0x71b62f | 4 |
| 5 | 0x71b630 | 0x71b64f | 8 |
| 6 | 0x71b650 | 0x71b68b | 15 |
| 7 | 0x71b68c | 0x71b68f | 1 |
| 8 | 0x71b690 | 0x71b69b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleEvasiveStep * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Say` | `CPed` | `0x325d10` | `0x71b64c` | No | Yes | Say |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x71b660` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x71b688` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881918` | — | — | INDIRECTION | No | Yes |
| `0x8f5f98` | — | — | DATA | No | Yes |
| `0x9379b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleEvasiveStep::ProcessPed | CTaskSimpleEvasiveStep | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleEvasiveStep`

```mermaid
classDiagram
    class CTaskSimpleEvasiveStep {
        CTaskSimple super_CTaskSimple
        CEntity * m_pTargetEntity
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CreateTask()
        CTaskSimpleEvasiveStep()
        CreateTask()
        CTaskSimpleEvasiveStep()
        virtual ~CTaskSimpleEvasiveStep()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937960`
