# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexFallToDeath::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746268` |
| **Signature** | `bool MakeAbortable(CTaskComplexFallToDeath * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexFallToDeath` |
| **Class** | `CTaskComplexFallToDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x746268` .. `0x7462db` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1534
DWARF DIE: ffb8f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexFallToDeath * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x746268
 * Qualified namespace: CTaskComplexFallToDeath
 * Class / struct (namespace): CTaskComplexFallToDeath
 * Signature: bool MakeAbortable(CTaskComplexFallToDeath * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexFallToDeath * | CTaskComplexFallToDeath
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:1534
   DWARF DIE: ffb8f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexFallToDeath * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexFallToDeath::MakeAbortable
          (CTaskComplexFallToDeath *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  CAnimBlendAssociation *pCVar2;
  
  if (iPriority == 2) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CAnimBlendAssociation * pKnockedBackAnim@[???] */
    if ((this->m_KnockedBackAnimID != ~ANIM_STD_WALK) &&
       (pCVar2 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            this->m_KnockedBackAnimID), pCVar2 != (CAnimBlendAssociation *)0x0)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar2->m_fBlendDelta = -1000.0;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: CAnimBlendAssociation * pDeathAnim@[???] */
    if ((this->m_DeathAnimID != ~ANIM_STD_WALK) &&
       (pCVar2 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            this->m_DeathAnimID), pCVar2 != (CAnimBlendAssociation *)0x0)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar2->m_fBlendDelta = -1000.0;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x746280` | **CBRANCH** | `` | `(ram, 0x7462cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x746284` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x746284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x746288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 5 | `0x74628c` | **CBRANCH** | `` | `(ram, 0x7462a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x746290` | **LOAD** | `(unique, 0x1000008a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x746290` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x746290` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x746290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x746290` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 11 | `0x746294` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 12 | `0x746298` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x746298` | **CBRANCH** | `` | `(ram, 0x7462a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7462a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 15 | `0x7462a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7462a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x7462a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7462a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 19 | `0x7462ac` | **CBRANCH** | `` | `(ram, 0x7462c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7462b0` | **LOAD** | `(unique, 0x10000092, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x7462b0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7462b0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7462b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7462b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 25 | `0x7462b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 26 | `0x7462b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x7462b8` | **CBRANCH** | `` | `(ram, 0x7462c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7462c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 29 | `0x7462c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7462c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x7462c8` | **BRANCH** | `` | `(ram, 0x7462d0, 1)` | Unconditional jump to target address |
| 32 | `0x7462cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x7462d0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7462d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x7462d8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 237 | 241 | 4 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 236 | 240 | 4 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 50 | 239 | 189 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 73 | 243 | 170 |
| bVar1 | (register, 0x4000, 1) | ? | — | 161 | 235 | 74 |
| bVar1 | (register, 0x4000, 1) | ? | — | 233 | 235 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 234 | 235 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskComplexFallToDeath * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x7462d0 | COPY@0x7462d8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 17

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x746268 | — |
| block_1 | BlockNode | B1 | 0x7462cc | — |
| block_2 | BlockNode | B2 | 0x746284 | — |
| block_3 | BlockNode | B3 | 0x746290 | — |
| block_4 | BlockNode | B4 | 0x74629c | — |
| block_5 | BlockNode | B5 | 0x7462a4 | — |
| block_6 | BlockNode | B6 | 0x7462b0 | — |
| block_7 | BlockNode | B7 | 0x7462bc | — |
| block_8 | BlockNode | B8 | 0x7462c4 | — |
| block_9 | BlockNode | B9 | 0x7462d0 | — |
| stmt_0 | StmtNode | assignment | 0x746278 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x746280 | 1 |
| expr_3 | ExprNode | None (ram, 0x7462cc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x746284 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x746284 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x746288 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x74628c | 5 |
| expr_11 | ExprNode | None (ram, 0x7462a4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x746290 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x746290 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x746290 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x746290 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x746290 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_22 | StmtNode | call | 0x746294 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_24 | StmtNode | assignment | 0x746298 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x746298 | 13 |
| expr_27 | ExprNode | None (ram, 0x7462a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | store | 0x7462a0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7462a0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7462a4 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7462a4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7462a8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7462ac | 19 |
| expr_39 | ExprNode | None (ram, 0x7462c4, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x7462b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000092, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7462b0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7462b0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7462b0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7462b0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x10000092, 8) | — | — |
| stmt_50 | StmtNode | call | 0x7462b4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_52 | StmtNode | assignment | 0x7462b8 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7462b8 | 27 |
| expr_55 | ExprNode | None (ram, 0x7462c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | store | 0x7462c0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7462c0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7462c4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x7462c8 | 31 |
| expr_63 | ExprNode | None (ram, 0x7462d0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7462cc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7462d0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | return | 0x7462d8 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7462d8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x746278 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x746280 | if ((register, 0x108, 1)) goto (ram, 0x7462cc, 1) |  | (ram, 0x7462cc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x746284 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x746284 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 4 | 0x746288 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x74628c | if ((register, 0x108, 1)) goto (ram, 0x7462a4, 1) |  | (ram, 0x7462a4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x746290 | (unique, 0x1000008a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000008a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x746290 | (unique, 0x10000022, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x746290 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 9 | 0x746290 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8), (const, 0x20, 8) | inferred |
| 10 | 0x746290 | (register, 0x4000, 8) = cast((unique, 0x1000008a, 8)) | (register, 0x4000, 8) | (unique, 0x1000008a, 8) | inferred |
| 11 | 0x746294 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 12 | 0x746298 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x746298 | if ((unique, 0x31600, 1)) goto (ram, 0x7462a4, 1) |  | (ram, 0x7462a4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7462a0 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 15 | 0x7462a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 16 | 0x7462a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x7462a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x7462a8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 19 | 0x7462ac | if ((register, 0x108, 1)) goto (ram, 0x7462c4, 1) |  | (ram, 0x7462c4, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7462b0 | (unique, 0x10000092, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000092, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x7462b0 | (unique, 0x10000042, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7462b0 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7462b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8), (const, 0x20, 8) | inferred |
| 24 | 0x7462b0 | (register, 0x4000, 8) = cast((unique, 0x10000092, 8)) | (register, 0x4000, 8) | (unique, 0x10000092, 8) | inferred |
| 25 | 0x7462b4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 26 | 0x7462b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7462b8 | if ((unique, 0x31600, 1)) goto (ram, 0x7462c4, 1) |  | (ram, 0x7462c4, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x7462c0 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 29 | 0x7462c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 30 | 0x7462c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x7462c8 | branch((ram, 0x7462d0, 1)) |  | (ram, 0x7462d0, 1) | inferred |
| 32 | 0x7462cc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x7462d0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 34 | 0x7462d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x7462d8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x746268\n0x746280"]
    BB1["Block 1\n0x7462cc\n0x7462cc"]
    BB2["Block 2\n0x746284\n0x74628c"]
    BB3["Block 3\n0x746290\n0x746298"]
    BB4["Block 4\n0x74629c\n0x7462a0"]
    BB5["Block 5\n0x7462a4\n0x7462ac"]
    BB6["Block 6\n0x7462b0\n0x7462b8"]
    BB7["Block 7\n0x7462bc\n0x7462c0"]
    BB8["Block 8\n0x7462c4\n0x7462c8"]
    BB9["Block 9\n0x7462d0\n0x7462d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746268 | 0x746280 | 0 | 2 |
| 1 | 0x7462cc | 0x7462cc | 1 | 1 |
| 2 | 0x746284 | 0x74628c | 1 | 2 |
| 3 | 0x746290 | 0x746298 | 1 | 2 |
| 4 | 0x74629c | 0x7462a0 | 1 | 1 |
| 5 | 0x7462a4 | 0x7462ac | 3 | 2 |
| 6 | 0x7462b0 | 0x7462b8 | 1 | 2 |
| 7 | 0x7462bc | 0x7462c0 | 1 | 1 |
| 8 | 0x7462c4 | 0x7462c8 | 3 | 1 |
| 9 | 0x7462d0 | 0x7462d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x746268\n0x746283"]
    BB1["Block 1\n0x746284\n0x74628f"]
    BB2["Block 2\n0x746290\n0x74629b"]
    BB3["Block 3\n0x74629c\n0x7462a3"]
    BB4["Block 4\n0x7462a4\n0x7462af"]
    BB5["Block 5\n0x7462b0\n0x7462bb"]
    BB6["Block 6\n0x7462bc\n0x7462c3"]
    BB7["Block 7\n0x7462c4\n0x7462cb"]
    BB8["Block 8\n0x7462cc\n0x7462cf"]
    BB9["Block 9\n0x7462d0\n0x7462db"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x746268 | 0x746283 | 7 |
| 1 | 0x746284 | 0x74628f | 3 |
| 2 | 0x746290 | 0x74629b | 3 |
| 3 | 0x74629c | 0x7462a3 | 2 |
| 4 | 0x7462a4 | 0x7462af | 3 |
| 5 | 0x7462b0 | 0x7462bb | 3 |
| 6 | 0x7462bc | 0x7462c3 | 2 |
| 7 | 0x7462c4 | 0x7462cb | 2 |
| 8 | 0x7462cc | 0x7462cf | 1 |
| 9 | 0x7462d0 | 0x7462db | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskComplexFallToDeath * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    MakeAbortable -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    MakeAbortable -->|"call"| RpAnimBlendClumpGetAssociation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x746294` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7462b4` | No | Yes | RpAnimBlendClumpGetAssociation |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883590` | — | — | INDIRECTION | No | Yes |
| `0x8fd4c8` | — | — | DATA | No | Yes |
| `0x93a538` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFallToDeath::MakeAbortable | CTaskComplexFallToDeath | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFallToDeath`

```mermaid
classDiagram
    class CTaskComplexFallToDeath {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexFallToDeath()
        CalcFall()
        CreateTask()
        CTaskComplexFallToDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a4f0`
