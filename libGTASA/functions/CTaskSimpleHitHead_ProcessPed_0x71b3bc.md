# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleHitHead::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b3bc` |
| **Signature** | `bool ProcessPed(CTaskSimpleHitHead * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleHitHead` |
| **Class** | `CTaskSimpleHitHead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x71b3bc` .. `0x71b42b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:82
DWARF DIE: f4fe07
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleHitHead * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71b3bc
 * Qualified namespace: CTaskSimpleHitHead
 * Class / struct (namespace): CTaskSimpleHitHead
 * Signature: bool ProcessPed(CTaskSimpleHitHead * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleHitHead * | CTaskSimpleHitHead
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:82
   DWARF DIE: f4fe07
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleHitHead * this, CPed * pPed) */

bool __thiscall CTaskSimpleHitHead::ProcessPed(CTaskSimpleHitHead *this,CPed *pPed)

{
  bool bVar1;
  CAnimBlendAssociation *this_00;
  
  if (this->m_bIsFinished == false) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void StartAnim(CTaskSimpleHitHead * this, CPed * pPed) */
      this_00 = CAnimManager::BlendAnimation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED
                           ,ANIM_STD_HIT_WALL,8.0);
      this->m_pAnim = this_00;
      CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimHitHeadCB,this);
      bVar1 = this->m_bIsFinished != false;
    }
    else {
      bVar1 = false;
    }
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
| 0 | `0x71b3cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x71b3cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71b3d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x71b3d0` | **CBRANCH** | `` | `(ram, 0x71b3dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71b3d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x71b3d8` | **BRANCH** | `` | `(ram, 0x71b420, 1)` | Unconditional jump to target address |
| 6 | `0x71b3dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x71b3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71b3e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x71b3e0` | **CBRANCH** | `` | `(ram, 0x71b3ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71b3e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x71b3e8` | **BRANCH** | `` | `(ram, 0x71b420, 1)` | Unconditional jump to target address |
| 12 | `0x71b3ec` | **LOAD** | `(unique, 0x10000066, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x71b3ec` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71b3ec` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71b3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71b3ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 17 | `0x71b3fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 18 | `0x71b400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 19 | `0x71b400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71b410` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000016, 8), (...` | Direct function call |
| 21 | `0x71b410` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0x71b470, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71b414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x71b414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71b418` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x71b420` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x71b428` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x71b428` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 172 | 172 | 0 |
| this | (register, 0x4000, 8) | ? | — | 61 | 175 | 114 |
| this_00 | (register, 0x4000, 8) | ? | — | 53 | 61 | 8 |
| bVar1 | (register, 0x108, 1) | ? | — | 70 | 166 | 96 |
| bVar1 | (register, 0x4000, 1) | ? | — | 116 | 166 | 50 |
| bVar1 | (register, 0x4000, 1) | ? | — | 166 | 168 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 166 | 167 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleHitHead * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x71b420 | COPY@0x71b428 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71b3bc | — |
| block_1 | BlockNode | B1 | 0x71b3dc | — |
| block_2 | BlockNode | B2 | 0x71b3ec | — |
| block_3 | BlockNode | B3 | 0x71b3e4 | — |
| block_4 | BlockNode | B4 | 0x71b3d4 | — |
| block_5 | BlockNode | B5 | 0x71b420 | — |
| stmt_0 | StmtNode | load | 0x71b3cc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71b3cc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71b3d0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x71b3d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x71b3dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x71b3d4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x71b3d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x71b420, 1) | — | — |
| stmt_12 | StmtNode | load | 0x71b3dc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71b3dc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71b3e0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x71b3e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x71b3ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x71b3e4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x71b3e8 | 11 |
| expr_23 | ExprNode | None (ram, 0x71b420, 1) | — | — |
| stmt_24 | StmtNode | load | 0x71b3ec | 12 |
| expr_25 | ExprNode | (unique, 0x10000066, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71b3ec | 13 |
| expr_27 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71b3ec | 14 |
| expr_29 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71b3ec | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004e, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71b3ec | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000066, 8) | — | — |
| stmt_34 | StmtNode | call | 0x71b3fc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_36 | StmtNode | store | 0x71b400 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71b400 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | call | 0x71b410 | 20 |
| expr_41 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000016, 8), (reg... | — | — |
| stmt_42 | StmtNode | assignment | 0x71b410 | 21 |
| expr_43 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0x71b470, 8) | — | — |
| stmt_44 | StmtNode | load | 0x71b414 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71b414 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71b418 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x71b420 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_52 | StmtNode | return | 0x71b428 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x71b428 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71b3cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x71b3cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x71b3d0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x71b3d0 | if ((unique, 0x31500, 1)) goto (ram, 0x71b3dc, 1) |  | (ram, 0x71b3dc, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x71b3d4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x71b3d8 | branch((ram, 0x71b420, 1)) |  | (ram, 0x71b420, 1) | inferred |
| 6 | 0x71b3dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x71b3dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x71b3e0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71b3e0 | if ((unique, 0x31600, 1)) goto (ram, 0x71b3ec, 1) |  | (ram, 0x71b3ec, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x71b3e4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x71b3e8 | branch((ram, 0x71b420, 1)) |  | (ram, 0x71b420, 1) | inferred |
| 12 | 0x71b3ec | (unique, 0x10000066, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000066, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x71b3ec | (unique, 0x1000002e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71b3ec | (unique, 0x1000004e, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71b3ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004e, 8), (const, 0x20, 8) | inferred |
| 16 | 0x71b3ec | (register, 0x4000, 8) = cast((unique, 0x10000066, 8)) | (register, 0x4000, 8) | (unique, 0x10000066, 8) | inferred |
| 17 | 0x71b3fc | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x26, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 18 | 0x71b400 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 19 | 0x71b400 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x71b410 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000016, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000016, 8),... | inferred |
| 21 | 0x71b410 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0x71b470, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0x71b470, 8) | inferred |
| 22 | 0x71b414 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x71b414 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x71b418 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x71b420 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 26 | 0x71b428 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x71b428 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x71b3bc\n0x71b3d0"]
    BB1["Block 1\n0x71b3dc\n0x71b3e0"]
    BB2["Block 2\n0x71b3ec\n0x71b41c"]
    BB3["Block 3\n0x71b3e4\n0x71b3e8"]
    BB4["Block 4\n0x71b3d4\n0x71b3d8"]
    BB5["Block 5\n0x71b420\n0x71b428"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b3bc | 0x71b3d0 | 0 | 2 |
| 1 | 0x71b3dc | 0x71b3e0 | 1 | 2 |
| 2 | 0x71b3ec | 0x71b41c | 1 | 1 |
| 3 | 0x71b3e4 | 0x71b3e8 | 1 | 1 |
| 4 | 0x71b3d4 | 0x71b3d8 | 1 | 1 |
| 5 | 0x71b420 | 0x71b428 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x71b3bc\n0x71b3d3"]
    BB1["Block 1\n0x71b3d4\n0x71b3db"]
    BB2["Block 2\n0x71b3dc\n0x71b3e3"]
    BB3["Block 3\n0x71b3e4\n0x71b3eb"]
    BB4["Block 4\n0x71b3ec\n0x71b41f"]
    BB5["Block 5\n0x71b420\n0x71b42b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71b3bc | 0x71b3d3 | 6 |
| 1 | 0x71b3d4 | 0x71b3db | 2 |
| 2 | 0x71b3dc | 0x71b3e3 | 2 |
| 3 | 0x71b3e4 | 0x71b3eb | 2 |
| 4 | 0x71b3ec | 0x71b41f | 13 |
| 5 | 0x71b420 | 0x71b42b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleHitHead * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x71b3fc` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x71b410` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8818e0` | — | — | INDIRECTION | No | Yes |
| `0x8f5ec0` | — | — | DATA | No | Yes |
| `0x937950` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleHitHead::ProcessPed | CTaskSimpleHitHead | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleHitHead`

```mermaid
classDiagram
    class CTaskSimpleHitHead {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleHitHead()
        CTaskSimpleHitHead()
        virtual ~CTaskSimpleHitHead()
        virtual ~CTaskSimpleHitHead()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9378f8`
