# Function: `CTaskInteriorSitInChair`

> **Qualified Name:** `CTaskInteriorSitInChair::CTaskInteriorSitInChair`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741fb0` |
| **Signature** | `void CTaskInteriorSitInChair(CTaskInteriorSitInChair * this, int32 duration, InteriorInfo_t * pInteriorInfo, bool8 doInstantly)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorSitInChair` |
| **Class** | `CTaskInteriorSitInChair` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x741fb0` .. `0x74201b` |

## Function Metadata

**Comment:**

TaskInterior.cpp:952
DWARF DIE: fe330e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskInteriorSitInChair(CTaskInteriorSitInChair * this, int32 duration, InteriorInfo_t * pInteriorInfo, bool8 doInstantly)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x741fb0
 * Qualified namespace: CTaskInteriorSitInChair
 * Class / struct (namespace): CTaskInteriorSitInChair
 * Signature: void CTaskInteriorSitInChair(CTaskInteriorSitInChair * this, int32 duration, InteriorInfo_t * pInteriorInfo, bool8 doInstantly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: CTaskInteriorSitInChair * | CTaskInteriorSitInChair
 */

/* TaskInterior.cpp:952
   DWARF DIE: fe330e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskInteriorSitInChair(CTaskInteriorSitInChair * this, int32
   duration, InteriorInfo_t * pInteriorInfo, bool8 doInstantly) */

void __thiscall
CTaskInteriorSitInChair::CTaskInteriorSitInChair
          (CTaskInteriorSitInChair *this,int32 duration,InteriorInfo_t *pInteriorInfo,
          bool8 doInstantly)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_taskTimer).m_bIsActive = '\0';
  (this->m_taskTimer).m_bIsStopped = '\0';
  (this->m_taskTimer).m_iStartTime = 0;
  (this->m_taskTimer).m_iDuration = 0;
  this->m_duration = duration;
  this->m_pInteriorInfo = pInteriorInfo;
  this->m_doInstantly = doInstantly;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  this->m_updatePedPos = '\0';
  this->m_taskFinished = '\0';
  this->m_prevAnimId = ~ANIM_STD_WALK;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskInteriorSitInChair_00939fa8;
  this->m_taskAborting = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x741fd0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000d1, 8)` | Direct function call |
| 1 | `0x741fd0` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x741fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x741fe0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x741fe0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x741fe0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x741fe0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x741fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x741fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x741fe4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x741fe4` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x741fe4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x741fe4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x741fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x741fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 15 | `0x741fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x741ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 17 | `0x741ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x741ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 19 | `0x741ff4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x741ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x741ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x741ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x741ffc` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x741ffc` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x741ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x742000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 27 | `0x742000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x742004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000d9, 8)` | Store value to memory address |
| 29 | `0x742004` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x939fa8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x742004` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x742004` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x742004` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x742004` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 34 | `0x742008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x742008` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x742018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| duration | (register, 0x4008, 4) | ? | — | 51 | 51 | 0 |
| doInstantly | (register, 0x4018, 1) | ? | — | 56 | 56 | 0 |
| pInteriorInfo | (register, 0x4010, 8) | ? | — | 53 | 53 | 0 |
| this | (register, 0x4000, 8) | ? | — | 135 | 159 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| duration | typedef int32 sdword | 1 |
| doInstantly | typedef bool8 uchar | 1 |
| pInteriorInfo | InteriorInfo_t * | 1 |
| this | CTaskInteriorSitInChair * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x741fb0 | — |
| stmt_0 | StmtNode | call | 0x741fd0 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x741fd0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x741fe0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x741fe0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x741fe0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x741fe0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x741fe0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x9, 8) | — | — |
| stmt_14 | StmtNode | store | 0x741fe0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x741fe4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x741fe4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x741fe4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x741fe4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x741fe4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x741fe4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x741fec | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x741fec | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | store | 0x741ff0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x741ff0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | store | 0x741ff4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x741ff4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | store | 0x741ff8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x741ff8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | store | 0x741ffc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x741ffc | 23 |
| expr_47 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x741ffc | 24 |
| expr_49 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_50 | StmtNode | store | 0x741ffc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | store | 0x742000 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x742000 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | store | 0x742004 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x742004 | 29 |
| expr_59 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x939fa8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x742004 | 30 |
| expr_61 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x742004 | 31 |
| expr_63 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x742004 | 32 |
| expr_65 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x742004 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000009, 8) | — | — |
| stmt_68 | StmtNode | store | 0x742008 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x742008 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_72 | StmtNode | return | 0x742018 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x741fd0 | (ram, 0x32b7f0, 8)((unique, 0x100000d1, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000d1, 8) | inferred |
| 1 | 0x741fd0 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x741fe0 | *((unique, 0x10000089, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1) | exact |
| 3 | 0x741fe0 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 4 | 0x741fe0 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 5 | 0x741fe0 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 6 | 0x741fe0 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x9, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x9, 8) | inferred |
| 7 | 0x741fe0 | *((unique, 0x10000099, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 1) | exact |
| 8 | 0x741fe4 | *((unique, 0x100000a9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4) | exact |
| 9 | 0x741fe4 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 10 | 0x741fe4 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 11 | 0x741fe4 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 12 | 0x741fe4 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x4, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x4, 8) | inferred |
| 13 | 0x741fe4 | *((unique, 0x100000b9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4) | exact |
| 14 | 0x741fec | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 15 | 0x741fec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x741ff0 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 17 | 0x741ff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x741ff4 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 19 | 0x741ff4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x741ff8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 21 | 0x741ff8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x741ffc | *((unique, 0x100000c1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 1) | exact |
| 23 | 0x741ffc | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x741ffc | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 25 | 0x741ffc | *((unique, 0x100000c9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1) | exact |
| 26 | 0x742000 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 27 | 0x742000 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x742004 | *((unique, 0x10000079, 8)) = (unique, 0x100000d9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000d9, 8) | exact |
| 29 | 0x742004 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x939fa8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x939fa8, 8) | inferred |
| 30 | 0x742004 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x742004 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 32 | 0x742004 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 33 | 0x742004 | (unique, 0x100000d9, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000009, 8) | inferred |
| 34 | 0x742008 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 35 | 0x742008 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 36 | 0x742018 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x741fb0\n0x742018"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741fb0 | 0x742018 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x741fb0\n0x74201b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x741fb0 | 0x74201b | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | duration | typedef int32 sdword |
| parameter | doInstantly | typedef bool8 uchar |
| parameter | pInteriorInfo | InteriorInfo_t * |
| parameter | this | CTaskInteriorSitInChair * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskInteriorSitInChair["CTaskInteriorSitInChair"]
    CTaskSimple_callee["CTaskSimple"]
    CTaskInteriorSitInChair -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x741fd0` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883240` | — | — | INDIRECTION | No | Yes |
| `0x8fc7c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskInteriorSitInChair::CTaskInteriorSitInChair | CTaskInteriorSitInChair | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorSitInChair`

```mermaid
classDiagram
    class CTaskInteriorSitInChair {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskInteriorSitInChair()
        virtual ~CTaskInteriorSitInChair()
        virtual ~CTaskInteriorSitInChair()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939f98`
