# Function: `CTaskGangHasslePed`

> **Qualified Name:** `CTaskGangHasslePed::CTaskGangHasslePed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72d1e0` |
| **Signature** | `void CTaskGangHasslePed(CTaskGangHasslePed * this, CPed * pPed, int32 hassleType, int32 minTime, int32 maxTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskGangHasslePed` |
| **Class** | `CTaskGangHasslePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x72d1e0` .. `0x72d267` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2959
DWARF DIE: f9c400
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskGangHasslePed(CTaskGangHasslePed * this, CPed * pPed, int32 hassleType, int32 minTime, int32 maxTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72d1e0
 * Qualified namespace: CTaskGangHasslePed
 * Class / struct (namespace): CTaskGangHasslePed
 * Signature: void CTaskGangHasslePed(CTaskGangHasslePed * this, CPed * pPed, int32 hassleType, int32 minTime, int32 maxTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskGangHasslePed * | CTaskGangHasslePed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2959
   DWARF DIE: f9c400
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskGangHasslePed(CTaskGangHasslePed * this, CPed * pPed, int32
   hassleType, int32 minTime, int32 maxTime) */

void __thiscall
CTaskGangHasslePed::CTaskGangHasslePed
          (CTaskGangHasslePed *this,CPed *pPed,int32 hassleType,int32 minTime,int32 maxTime)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskGangHasslePed_009389d0;
  this->m_pPed = pPed;
  this->m_hassleType = hassleType;
  this->m_hassleTimeMin = minTime;
  this->m_hassleTimeMax = maxTime;
  this->m_animsReferenced = '\0';
  if (pPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&this->m_pPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72d208` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000bb, 8)` | Direct function call |
| 1 | `0x72d208` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x72d218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x72d218` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72d218` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72d218` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72d218` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72d218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x72d21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x72d21c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72d21c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72d21c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72d21c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72d21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x72d224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000c3, 8)` | Store value to memory address |
| 15 | `0x72d224` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9389d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72d224` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72d224` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72d224` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72d224` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 20 | `0x72d228` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 21 | `0x72d228` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72d22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 23 | `0x72d22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 24 | `0x72d22c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72d22c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72d230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 27 | `0x72d230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72d234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x72d234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72d238` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x72d238` | **CBRANCH** | `` | `(ram, 0x72d254, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x72d250` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000cb, 8), (unique, 0x100000d3, 8)` | Direct function call |
| 33 | `0x72d250` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x72d250` | **CAST** | `(unique, 0x100000cb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 35 | `0x72d250` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 36 | `0x72d264` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| minTime | (register, 0x4018, 4) | ? | — | 63 | 63 | 0 |
| hassleType | (register, 0x4010, 4) | ? | — | 61 | 61 | 0 |
| this | (register, 0x4000, 8) | ? | — | 181 | 200 | 19 |
| maxTime | (register, 0x4020, 4) | ? | — | 65 | 65 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 57 | 202 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| minTime | typedef int32 sdword | 1 |
| hassleType | typedef int32 sdword | 1 |
| this | CTaskGangHasslePed * | 1 |
| maxTime | typedef int32 sdword | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72d1e0 | — |
| block_1 | BlockNode | B1 | 0x72d254 | — |
| block_2 | BlockNode | B2 | 0x72d23c | — |
| stmt_0 | StmtNode | call | 0x72d208 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72d208 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x72d218 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x72d218 | 3 |
| expr_7 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72d218 | 4 |
| expr_9 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72d218 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72d218 | 6 |
| expr_13 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x9, 8) | — | — |
| stmt_14 | StmtNode | store | 0x72d218 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x72d21c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x72d21c | 9 |
| expr_19 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72d21c | 10 |
| expr_21 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72d21c | 11 |
| expr_23 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72d21c | 12 |
| expr_25 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x72d21c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x72d224 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72d224 | 15 |
| expr_31 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9389d0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72d224 | 16 |
| expr_33 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72d224 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72d224 | 18 |
| expr_37 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72d224 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000013, 8) | — | — |
| stmt_40 | StmtNode | store | 0x72d228 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72d228 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | store | 0x72d22c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | store | 0x72d22c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x72d22c | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72d22c | 25 |
| expr_51 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | store | 0x72d230 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x72d230 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | store | 0x72d234 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x72d234 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72d238 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x72d238 | 31 |
| expr_63 | ExprNode | None (ram, 0x72d254, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x72d250 | 32 |
| expr_65 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000cb, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_66 | StmtNode | return | 0x72d250 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72d250 | 34 |
| expr_69 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72d250 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | return | 0x72d264 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72d208 | (ram, 0x329ba0, 8)((unique, 0x100000bb, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000bb, 8) | inferred |
| 1 | 0x72d208 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x72d218 | *((unique, 0x10000083, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1) | exact |
| 3 | 0x72d218 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x72d218 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 5 | 0x72d218 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x72d218 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x9, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x9, 8) | inferred |
| 7 | 0x72d218 | *((unique, 0x10000093, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | exact |
| 8 | 0x72d21c | *((unique, 0x100000a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4) | exact |
| 9 | 0x72d21c | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x72d21c | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72d21c | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x72d21c | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x4, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x4, 8) | inferred |
| 13 | 0x72d21c | *((unique, 0x100000b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4) | exact |
| 14 | 0x72d224 | *((unique, 0x10000073, 8)) = (unique, 0x100000c3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000c3, 8) | exact |
| 15 | 0x72d224 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9389d0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9389d0, 8) | inferred |
| 16 | 0x72d224 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72d224 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72d224 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x72d224 | (unique, 0x100000c3, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000013, 8) | inferred |
| 20 | 0x72d228 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 21 | 0x72d228 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x72d22c | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 23 | 0x72d22c | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 24 | 0x72d22c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x72d22c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 26 | 0x72d230 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 27 | 0x72d230 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x72d234 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x72d234 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x72d238 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72d238 | if ((unique, 0x31600, 1)) goto (ram, 0x72d254, 1) |  | (ram, 0x72d254, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x72d250 | (ram, 0x325aa0, 8)((unique, 0x100000cb, 8), (unique, 0x100000d3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000cb, 8), (unique, 0x100000d3, 8) | inferred |
| 33 | 0x72d250 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x72d250 | (unique, 0x100000cb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cb, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x72d250 | (unique, 0x100000d3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d3, 8) | (register, 0x4008, 8) | inferred |
| 36 | 0x72d264 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72d1e0\n0x72d238"]
    BB1["Block 1\n0x72d254\n0x72d264"]
    BB2["Block 2\n0x72d23c\n0x72d250"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72d1e0 | 0x72d238 | 0 | 2 |
| 1 | 0x72d254 | 0x72d264 | 1 | 0 |
| 2 | 0x72d23c | 0x72d250 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72d1e0\n0x72d23b"]
    BB1["Block 1\n0x72d23c\n0x72d253"]
    BB2["Block 2\n0x72d254\n0x72d267"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72d1e0 | 0x72d23b | 23 |
| 1 | 0x72d23c | 0x72d253 | 6 |
| 2 | 0x72d254 | 0x72d267 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | minTime | typedef int32 sdword |
| parameter | hassleType | typedef int32 sdword |
| parameter | this | CTaskGangHasslePed * |
| parameter | maxTime | typedef int32 sdword |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskGangHasslePed["CTaskGangHasslePed"]
    CTaskGangHasslePed_caller["CTaskGangHasslePed"]
    CTaskGangHasslePed_caller --> CTaskGangHasslePed
    CTaskComplex_callee["CTaskComplex"]
    CTaskGangHasslePed -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskGangHasslePed -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x3286a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72d208` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72d250` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945400` | — | — | DATA | No | Yes |
| `0x3286ac` | CTaskGangHasslePed::CTaskGangHasslePed | CTaskGangHasslePed | COMPUTED_CALL | Yes | Yes |
| `0x8824b8` | — | — | INDIRECTION | No | Yes |
| `0x8f8fc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskGangHasslePed::CTaskGangHasslePed | CTaskGangHasslePed | WRITE | Yes | Yes |

## Class Context: `CTaskGangHasslePed`

```mermaid
classDiagram
    class CTaskGangHasslePed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_hassleType
        int32 m_hassleTimeMin
        int32 m_hassleTimeMax
        ~CTaskGangHasslePed()
        CTaskGangHasslePed()
        CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9389c0`
