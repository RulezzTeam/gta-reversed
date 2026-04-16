# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleShakeFist::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75ddc0` |
| **Signature** | `bool ProcessPed(CTaskSimpleShakeFist * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleShakeFist` |
| **Class** | `CTaskSimpleShakeFist` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x75ddc0` .. `0x75de3f` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:245
DWARF DIE: 105def3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleShakeFist * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75ddc0
 * Qualified namespace: CTaskSimpleShakeFist
 * Class / struct (namespace): CTaskSimpleShakeFist
 * Signature: bool ProcessPed(CTaskSimpleShakeFist * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * TYPE: CTaskSimpleShakeFist * | CTaskSimpleShakeFist
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:245
   DWARF DIE: 105def3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleShakeFist * this, CPed * pPed) */

bool __thiscall CTaskSimpleShakeFist::ProcessPed(CTaskSimpleShakeFist *this,CPed *pPed)

{
  bool bVar1;
  CAnimBlendAssociation *pCVar2;
  
  if (this->m_bIsFinished == false) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void StartAnim(CTaskSimpleShakeFist * this, CPed * pPed) */
      pCVar2 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                          ANIM_STD_PARTIAL_FUCKU,4.0);
      this->m_pAnim = pCVar2;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      pCVar2->m_bitsFlag = pCVar2->m_bitsFlag | 8;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 4;
      CAnimBlendAssociation::SetDeleteCallback(this->m_pAnim,FinishAnimShakeFistCB,this);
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
| 0 | `0x75ddd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x75ddd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75ddd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x75ddd4` | **CBRANCH** | `` | `(ram, 0x75dde0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x75ddd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x75dddc` | **BRANCH** | `` | `(ram, 0x75de34, 1)` | Unconditional jump to target address |
| 6 | `0x75dde0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x75dde0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75dde4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x75dde4` | **CBRANCH** | `` | `(ram, 0x75de30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x75dde8` | **LOAD** | `(unique, 0x1000008b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x75dde8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75dde8` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75dde8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000073, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75dde8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 15 | `0x75ddf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 16 | `0x75ddfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x75ddfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75de00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x75de00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75de0c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 21 | `0x75de10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 22 | `0x75de10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75de14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x75de14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75de18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x75de18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x75de1c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 28 | `0x75de20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 29 | `0x75de20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x75de24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x75de24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x75de2c` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (...` | Direct function call |
| 33 | `0x75de2c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x75dea4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x75de30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x75de34` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x75de3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x75de3c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 78 | 214 | 136 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 50 | 210 | 160 |
| pPed | (register, 0x4008, 8) | ? | — | 206 | 206 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 120 | 202 | 82 |
| bVar1 | (register, 0x4000, 1) | ? | — | 200 | 202 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 201 | 202 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleShakeFist * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x75de34 | COPY@0x75de3c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75ddc0 | — |
| block_1 | BlockNode | B1 | 0x75dde0 | — |
| block_2 | BlockNode | B2 | 0x75dde8 | — |
| block_3 | BlockNode | B3 | 0x75de30 | — |
| block_4 | BlockNode | B4 | 0x75ddd8 | — |
| block_5 | BlockNode | B5 | 0x75de34 | — |
| stmt_0 | StmtNode | load | 0x75ddd0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75ddd0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75ddd4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x75ddd4 | 3 |
| expr_7 | ExprNode | None (ram, 0x75dde0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x75ddd8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x75dddc | 5 |
| expr_11 | ExprNode | None (ram, 0x75de34, 1) | — | — |
| stmt_12 | StmtNode | load | 0x75dde0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75dde0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75dde4 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x75dde4 | 9 |
| expr_19 | ExprNode | None (ram, 0x75de30, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | load | 0x75dde8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75dde8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75dde8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75dde8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000073, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75dde8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_30 | StmtNode | call | 0x75ddf8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_32 | StmtNode | store | 0x75ddfc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75ddfc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x75de00 | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75de00 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75de0c | 20 |
| expr_41 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_42 | StmtNode | store | 0x75de10 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x75de10 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_46 | StmtNode | load | 0x75de14 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75de14 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x75de18 | 25 |
| expr_51 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75de18 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75de1c | 27 |
| expr_55 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_56 | StmtNode | store | 0x75de20 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x75de20 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_60 | StmtNode | load | 0x75de24 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75de24 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | call | 0x75de2c | 32 |
| expr_65 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (reg... | — | — |
| stmt_66 | StmtNode | assignment | 0x75de2c | 33 |
| expr_67 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x75dea4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75de30 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x75de34 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | return | 0x75de3c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x75de3c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75ddd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x75ddd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x75ddd4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x75ddd4 | if ((unique, 0x31500, 1)) goto (ram, 0x75dde0, 1) |  | (ram, 0x75dde0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x75ddd8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x75dddc | branch((ram, 0x75de34, 1)) |  | (ram, 0x75de34, 1) | inferred |
| 6 | 0x75dde0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x75dde0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x75dde4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x75dde4 | if ((unique, 0x31400, 1)) goto (ram, 0x75de30, 1) |  | (ram, 0x75de30, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x75dde8 | (unique, 0x1000008b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000008b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x75dde8 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x75dde8 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x75dde8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000073, 8), (const, 0x20, 8) | inferred |
| 14 | 0x75dde8 | (register, 0x4000, 8) = cast((unique, 0x1000008b, 8)) | (register, 0x4000, 8) | (unique, 0x1000008b, 8) | inferred |
| 15 | 0x75ddf8 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x90, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 16 | 0x75ddfc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 17 | 0x75ddfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x75de00 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x75de00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 20 | 0x75de0c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 21 | 0x75de10 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 22 | 0x75de10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 23 | 0x75de14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x75de14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x75de18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x75de18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 27 | 0x75de1c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 28 | 0x75de20 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 29 | 0x75de20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 30 | 0x75de24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x75de24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x75de2c | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000013, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8),... | inferred |
| 33 | 0x75de2c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x75dea4, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x75dea4, 8) | inferred |
| 34 | 0x75de30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x75de34 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 36 | 0x75de3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x75de3c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x75ddc0\n0x75ddd4"]
    BB1["Block 1\n0x75dde0\n0x75dde4"]
    BB2["Block 2\n0x75dde8\n0x75de2c"]
    BB3["Block 3\n0x75de30\n0x75de30"]
    BB4["Block 4\n0x75ddd8\n0x75dddc"]
    BB5["Block 5\n0x75de34\n0x75de3c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75ddc0 | 0x75ddd4 | 0 | 2 |
| 1 | 0x75dde0 | 0x75dde4 | 1 | 2 |
| 2 | 0x75dde8 | 0x75de2c | 1 | 1 |
| 3 | 0x75de30 | 0x75de30 | 2 | 1 |
| 4 | 0x75ddd8 | 0x75dddc | 1 | 1 |
| 5 | 0x75de34 | 0x75de3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x75ddc0\n0x75ddd7"]
    BB1["Block 1\n0x75ddd8\n0x75dddf"]
    BB2["Block 2\n0x75dde0\n0x75dde7"]
    BB3["Block 3\n0x75dde8\n0x75de2f"]
    BB4["Block 4\n0x75de30\n0x75de33"]
    BB5["Block 5\n0x75de34\n0x75de3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75ddc0 | 0x75ddd7 | 6 |
| 1 | 0x75ddd8 | 0x75dddf | 2 |
| 2 | 0x75dde0 | 0x75dde7 | 2 |
| 3 | 0x75dde8 | 0x75de2f | 18 |
| 4 | 0x75de30 | 0x75de33 | 1 |
| 5 | 0x75de34 | 0x75de3f | 3 |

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
| parameter | this | CTaskSimpleShakeFist * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x75ddf8` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x75de2c` | No | Yes | SetDeleteCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883e98` | — | — | INDIRECTION | No | Yes |
| `0x8ffc58` | — | — | DATA | No | Yes |
| `0x93b010` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleShakeFist::ProcessPed | CTaskSimpleShakeFist | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleShakeFist`

```mermaid
classDiagram
    class CTaskSimpleShakeFist {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleShakeFist()
        CTaskSimpleShakeFist()
        virtual ~CTaskSimpleShakeFist()
        virtual ~CTaskSimpleShakeFist()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93afb8`
