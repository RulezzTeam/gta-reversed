# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleRunAnim::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d785c` |
| **Signature** | `bool ProcessPed(CTaskSimpleRunAnim * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleRunAnim` |
| **Class** | `CTaskSimpleRunAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6d785c` .. `0x6d78cf` |

## Function Metadata

**Comment:**

TaskAnims.cpp:148
DWARF DIE: e833d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleRunAnim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d785c
 * Qualified namespace: CTaskSimpleRunAnim
 * Class / struct (namespace): CTaskSimpleRunAnim
 * Signature: bool ProcessPed(CTaskSimpleRunAnim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.cpp:148
   DWARF DIE: e833d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleRunAnim * this, CPed * pPed) */

bool __thiscall CTaskSimpleRunAnim::ProcessPed(CTaskSimpleRunAnim *this,CPed *pPed)

{
  bool bVar1;
  CAnimBlendAssociation *pCVar2;
  
  if (((this->super_CTaskSimpleAnim).field_0x18 & 1) == 0) {
    if (((this->super_CTaskSimpleAnim).m_pAnim == (CAnimBlendAssociation *)0x0) &&
       (pCVar2 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            this->m_animID), pCVar2 == (CAnimBlendAssociation *)0x0)) {
                    /* Begin: inline void StartAnim(CTaskSimpleRunAnim * this, CPed * pPed) */
      pCVar2 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                          *(AssocGroupId *)&(this->super_CTaskSimpleAnim).field_0x1c,this->m_animID,
                          this->m_fBlendDelta);
      (this->super_CTaskSimpleAnim).m_pAnim = pCVar2;
      CAnimBlendAssociation::SetFinishCallback(pCVar2,CTaskSimpleAnim::FinishRunAnimCB,this);
    }
    bVar1 = (bool)((this->super_CTaskSimpleAnim).field_0x18 & 1);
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
| 0 | `0x6d786c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6d786c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d786c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d7874` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x6d7874` | **CBRANCH** | `` | `(ram, 0x6d78c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d7874` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x6d7878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6d7878` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d7878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d787c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x6d787c` | **CBRANCH** | `` | `(ram, 0x6d78b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d7880` | **LOAD** | `(unique, 0x1000010e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6d7880` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d7880` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d7880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d7880` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 16 | `0x6d7884` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6d7884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d7888` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 19 | `0x6d788c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x6d788c` | **CBRANCH** | `` | `(ram, 0x6d78b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d7890` | **LOAD** | `(unique, 0x10000116, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6d7890` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d7890` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d7890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d7890` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 26 | `0x6d7894` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 27 | `0x6d7894` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 28 | `0x6d7894` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d7894` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d7894` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000076, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d7894` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 32 | `0x6d7898` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6d7898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d789c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 35 | `0x6d78a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 36 | `0x6d78a0` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d78a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000096, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d78b0` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (...` | Direct function call |
| 39 | `0x6d78b0` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x6d7758, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d78b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x6d78b4` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d78b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d78b8` | **INT_AND** | `(unique, 0x10000126, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x6d78b8` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x10000126, 1)` | Type cast without changing bit representation |
| 45 | `0x6d78bc` | **BRANCH** | `` | `(ram, 0x6d78c4, 1)` | Unconditional jump to target address |
| 46 | `0x6d78c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0x6d78c4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x24300, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6d78cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x6d78cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 235 | 238 | 3 |
| this | (register, 0x4000, 8) | ? | — | 67 | 246 | 179 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 39 | 40 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 59 | 67 | 8 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 205 | 262 | 57 |
| bVar1 | (register, 0x4000, 1) | ? | — | 144 | 205 | 61 |
| bVar1 | (register, 0x4000, 1) | ? | — | 205 | 206 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleRunAnim * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6d78c4 | COPY@0x6d78cc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d785c | — |
| block_1 | BlockNode | B1 | 0x6d78c0 | — |
| block_2 | BlockNode | B2 | 0x6d7878 | — |
| block_3 | BlockNode | B3 | 0x6d7880 | — |
| block_4 | BlockNode | B4 | 0x6d7890 | — |
| block_5 | BlockNode | B5 | 0x6d78b4 | — |
| block_6 | BlockNode | B6 | 0x6d78c4 | — |
| stmt_0 | StmtNode | load | 0x6d786c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d786c | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d786c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002e, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d7874 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6d7874 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d78c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d7874 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6d7878 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d7878 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d7878 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003e, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d787c | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6d787c | 10 |
| expr_21 | ExprNode | None (ram, 0x6d78b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6d7880 | 11 |
| expr_23 | ExprNode | (unique, 0x1000010e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d7880 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d7880 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d7880 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d7880 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6d7884 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d7884 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6d7888 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_38 | StmtNode | assignment | 0x6d788c | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6d788c | 20 |
| expr_41 | ExprNode | None (ram, 0x6d78b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6d7890 | 21 |
| expr_43 | ExprNode | (unique, 0x10000116, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d7890 | 22 |
| expr_45 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d7890 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d7890 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d6, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d7890 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x10000116, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6d7894 | 26 |
| expr_53 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000011e, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6d7894 | 27 |
| expr_55 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d7894 | 28 |
| expr_57 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d7894 | 29 |
| expr_59 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d7894 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000076, 8), (const, 0x1c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d7894 | 31 |
| expr_63 | ExprNode | (unique, 0x1000011e, 8) (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6d7898 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d7898 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6d789c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_70 | StmtNode | store | 0x6d78a0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d78a0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d78a0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000096, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6d78b0 | 38 |
| expr_77 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (reg... | — | — |
| stmt_78 | StmtNode | assignment | 0x6d78b0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x6d7758, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6d78b4 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d78b4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d78b4 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a6, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d78b8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000126, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d78b8 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000126, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x6d78bc | 45 |
| expr_91 | ExprNode | None (ram, 0x6d78c4, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d78c0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d78c4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (unique, 0x24300, 1), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | return | 0x6d78cc | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d78cc | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d786c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6d786c | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d786c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002e, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6d7874 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6d7874 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d78c0, 1) |  | (ram, 0x6d78c0, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6d7874 | (unique, 0x10000023, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x6d7878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6d7878 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d7878 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003e, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6d787c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6d787c | if ((unique, 0x31400, 1)) goto (ram, 0x6d78b4, 1) |  | (ram, 0x6d78b4, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x6d7880 | (unique, 0x1000010e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6d7880 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6d7880 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d7880 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6d7880 | (register, 0x4000, 8) = cast((unique, 0x1000010e, 8)) | (register, 0x4000, 8) | (unique, 0x1000010e, 8) | inferred |
| 16 | 0x6d7884 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6d7884 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6d7888 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 19 | 0x6d788c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6d788c | if ((unique, 0x31400, 1)) goto (ram, 0x6d78b4, 1) |  | (ram, 0x6d78b4, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x6d7890 | (unique, 0x10000116, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000116, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6d7890 | (unique, 0x10000066, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6d7890 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d7890 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8), (const, 0x20, 8) | inferred |
| 25 | 0x6d7890 | (register, 0x4000, 8) = cast((unique, 0x10000116, 8)) | (register, 0x4000, 8) | (unique, 0x10000116, 8) | inferred |
| 26 | 0x6d7894 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000011e, 8) | exact |
| 27 | 0x6d7894 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 28 | 0x6d7894 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6d7894 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x6d7894 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000076, 8), (const, 0x1c, 8) | inferred |
| 31 | 0x6d7894 | (unique, 0x1000011e, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000011e, 8) | (unique, 0xef00, 8) | inferred |
| 32 | 0x6d7898 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6d7898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 34 | 0x6d789c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (u... | inferred |
| 35 | 0x6d78a0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 36 | 0x6d78a0 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6d78a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000096, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6d78b0 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000026, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8),... | inferred |
| 39 | 0x6d78b0 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x6d7758, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x6d7758, 8) | inferred |
| 40 | 0x6d78b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x6d78b4 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d78b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a6, 8), (const, 0x18, 8) | inferred |
| 43 | 0x6d78b8 | (unique, 0x10000126, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000126, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 44 | 0x6d78b8 | (unique, 0x24300, 1) = cast((unique, 0x10000126, 1)) | (unique, 0x24300, 1) | (unique, 0x10000126, 1) | inferred |
| 45 | 0x6d78bc | branch((ram, 0x6d78c4, 1)) |  | (ram, 0x6d78c4, 1) | inferred |
| 46 | 0x6d78c0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 47 | 0x6d78c4 | (register, 0x4000, 1) = phi((unique, 0x24300, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x24300, 1), (register, 0x4000, 1) | inferred |
| 48 | 0x6d78cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x6d78cc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d785c\n0x6d7874"]
    BB1["Block 1\n0x6d78c0\n0x6d78c0"]
    BB2["Block 2\n0x6d7878\n0x6d787c"]
    BB3["Block 3\n0x6d7880\n0x6d788c"]
    BB4["Block 4\n0x6d7890\n0x6d78b0"]
    BB5["Block 5\n0x6d78b4\n0x6d78bc"]
    BB6["Block 6\n0x6d78c4\n0x6d78cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d785c | 0x6d7874 | 0 | 2 |
| 1 | 0x6d78c0 | 0x6d78c0 | 1 | 1 |
| 2 | 0x6d7878 | 0x6d787c | 1 | 2 |
| 3 | 0x6d7880 | 0x6d788c | 1 | 2 |
| 4 | 0x6d7890 | 0x6d78b0 | 1 | 1 |
| 5 | 0x6d78b4 | 0x6d78bc | 3 | 1 |
| 6 | 0x6d78c4 | 0x6d78cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d785c\n0x6d7877"]
    BB1["Block 1\n0x6d7878\n0x6d787f"]
    BB2["Block 2\n0x6d7880\n0x6d788f"]
    BB3["Block 3\n0x6d7890\n0x6d78b3"]
    BB4["Block 4\n0x6d78b4\n0x6d78bf"]
    BB5["Block 5\n0x6d78c0\n0x6d78c3"]
    BB6["Block 6\n0x6d78c4\n0x6d78cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d785c | 0x6d7877 | 7 |
| 1 | 0x6d7878 | 0x6d787f | 2 |
| 2 | 0x6d7880 | 0x6d788f | 4 |
| 3 | 0x6d7890 | 0x6d78b3 | 9 |
| 4 | 0x6d78b4 | 0x6d78bf | 3 |
| 5 | 0x6d78c0 | 0x6d78c3 | 1 |
| 6 | 0x6d78c4 | 0x6d78cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleRunAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6d7888` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6d789c` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6d78b0` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eaa0` | — | — | INDIRECTION | No | Yes |
| `0x8ea2e0` | — | — | DATA | No | Yes |
| `0x92c1c8` | — | — | DATA | No | Yes |
| `0x92c158` | — | — | DATA | No | Yes |
| `0x92c078` | — | — | DATA | No | Yes |
| `0x931278` | — | — | DATA | No | Yes |
| `0x931358` | — | — | DATA | No | Yes |
| `0x9313c8` | — | — | DATA | No | Yes |
| `0x931438` | — | — | DATA | No | Yes |
| `0x9314a8` | — | — | DATA | No | Yes |
| `0x931518` | — | — | DATA | No | Yes |
| `0x931588` | — | — | DATA | No | Yes |
| `0x9315f8` | — | — | DATA | No | Yes |
| `0x931668` | — | — | DATA | No | Yes |
| `0x9316d8` | — | — | DATA | No | Yes |
| `0x931748` | — | — | DATA | No | Yes |
| `0x931898` | — | — | DATA | No | Yes |
| `0x9335d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleRunAnim::ProcessPed | CTaskSimpleRunAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunAnim`

```mermaid
classDiagram
    class CTaskSimpleRunAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        uint16 m_iTaskType
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        virtual GetTaskType()
        CTaskSimpleRunAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933578`
