# Function: `CTaskComplexPassObject`

> **Qualified Name:** `CTaskComplexPassObject::CTaskComplexPassObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f1f0` |
| **Signature** | `void CTaskComplexPassObject(CTaskComplexPassObject * this, CPed * pPed, bool8 isPasser)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPassObject` |
| **Class** | `CTaskComplexPassObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x72f1f0` .. `0x72f25b` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4244
DWARF DIE: f9ea8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexPassObject(CTaskComplexPassObject * this, CPed * pPed, bool8 isPasser)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72f1f0
 * Qualified namespace: CTaskComplexPassObject
 * Class / struct (namespace): CTaskComplexPassObject
 * Signature: void CTaskComplexPassObject(CTaskComplexPassObject * this, CPed * pPed, bool8 isPasser)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexPassObject * | CTaskComplexPassObject
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4244
   DWARF DIE: f9ea8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexPassObject(CTaskComplexPassObject * this, CPed * pPed,
   bool8 isPasser) */

void __thiscall
CTaskComplexPassObject::CTaskComplexPassObject
          (CTaskComplexPassObject *this,CPed *pPed,bool8 isPasser)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPassObject_00938c80;
  this->m_pPed = pPed;
  this->m_isPasser = isPasser;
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
| 0 | `0x72f20c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000a3, 8)` | Direct function call |
| 1 | `0x72f20c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x72f21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x72f21c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72f21c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72f21c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72f21c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72f21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x72f220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x72f220` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72f220` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72f220` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72f220` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72f220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x72f228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x100000ab, 8)` | Store value to memory address |
| 15 | `0x72f228` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x938c80, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72f228` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72f228` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72f228` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72f228` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 20 | `0x72f22c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 21 | `0x72f22c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72f230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 23 | `0x72f230` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72f234` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x72f234` | **CBRANCH** | `` | `(ram, 0x72f24c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x72f248` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000b3, 8), (unique, 0x100000bb, 8)` | Direct function call |
| 27 | `0x72f248` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x72f248` | **CAST** | `(unique, 0x100000b3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x72f248` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x72f258` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pPed | (register, 0x4008, 8) | ? | — | 49 | 156 | 107 |
| this | (register, 0x4000, 8) | ? | — | 138 | 154 | 16 |
| isPasser | (register, 0x4010, 1) | ? | — | 52 | 52 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexPassObject * | 1 |
| isPasser | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72f1f0 | — |
| block_1 | BlockNode | B1 | 0x72f24c | — |
| block_2 | BlockNode | B2 | 0x72f238 | — |
| stmt_0 | StmtNode | call | 0x72f20c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72f20c | 1 |
| expr_3 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x72f21c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x72f21c | 3 |
| expr_7 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72f21c | 4 |
| expr_9 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72f21c | 5 |
| expr_11 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72f21c | 6 |
| expr_13 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x9, 8) | — | — |
| stmt_14 | StmtNode | store | 0x72f21c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x72f220 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x72f220 | 9 |
| expr_19 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72f220 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72f220 | 11 |
| expr_23 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72f220 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x72f220 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x72f228 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72f228 | 15 |
| expr_31 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x938c80, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72f228 | 16 |
| expr_33 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72f228 | 17 |
| expr_35 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72f228 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72f228 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000013, 8) | — | — |
| stmt_40 | StmtNode | store | 0x72f22c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72f22c | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | store | 0x72f230 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x72f230 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72f234 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x72f234 | 25 |
| expr_51 | ExprNode | None (ram, 0x72f24c, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x72f248 | 26 |
| expr_53 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000b3, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_54 | StmtNode | return | 0x72f248 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72f248 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72f248 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | return | 0x72f258 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72f20c | (ram, 0x329ba0, 8)((unique, 0x100000a3, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000a3, 8) | inferred |
| 1 | 0x72f20c | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x72f21c | *((unique, 0x1000006b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 1) | exact |
| 3 | 0x72f21c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x72f21c | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 5 | 0x72f21c | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x72f21c | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x9, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x9, 8) | inferred |
| 7 | 0x72f21c | *((unique, 0x1000007b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 1) | exact |
| 8 | 0x72f220 | *((unique, 0x1000008b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4) | exact |
| 9 | 0x72f220 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x72f220 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72f220 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x72f220 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x4, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x4, 8) | inferred |
| 13 | 0x72f220 | *((unique, 0x1000009b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4) | exact |
| 14 | 0x72f228 | *((unique, 0x1000005b, 8)) = (unique, 0x100000ab, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x100000ab, 8) | exact |
| 15 | 0x72f228 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x938c80, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x938c80, 8) | inferred |
| 16 | 0x72f228 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72f228 | (unique, 0x10000053, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72f228 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 19 | 0x72f228 | (unique, 0x100000ab, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000013, 8) | inferred |
| 20 | 0x72f22c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 21 | 0x72f22c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x72f230 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 23 | 0x72f230 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x72f234 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72f234 | if ((unique, 0x31600, 1)) goto (ram, 0x72f24c, 1) |  | (ram, 0x72f24c, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x72f248 | (ram, 0x325aa0, 8)((unique, 0x100000b3, 8), (unique, 0x100000bb, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000b3, 8), (unique, 0x100000bb, 8) | inferred |
| 27 | 0x72f248 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x72f248 | (unique, 0x100000b3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b3, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x72f248 | (unique, 0x100000bb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bb, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x72f258 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72f1f0\n0x72f234"]
    BB1["Block 1\n0x72f24c\n0x72f258"]
    BB2["Block 2\n0x72f238\n0x72f248"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f1f0 | 0x72f234 | 0 | 2 |
| 1 | 0x72f24c | 0x72f258 | 1 | 0 |
| 2 | 0x72f238 | 0x72f248 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72f1f0\n0x72f237"]
    BB1["Block 1\n0x72f238\n0x72f24b"]
    BB2["Block 2\n0x72f24c\n0x72f25b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72f1f0 | 0x72f237 | 18 |
| 1 | 0x72f238 | 0x72f24b | 5 |
| 2 | 0x72f24c | 0x72f25b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexPassObject * |
| parameter | isPasser | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexPassObject["CTaskComplexPassObject"]
    CTaskComplexPassObject_caller["CTaskComplexPassObject"]
    CTaskComplexPassObject_caller --> CTaskComplexPassObject
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexPassObject -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexPassObject -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexPassObject` | `CTaskComplexPassObject` | `0x3217b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72f20c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72f248` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941c88` | — | — | DATA | No | Yes |
| `0x3217bc` | CTaskComplexPassObject::CTaskComplexPassObject | CTaskComplexPassObject | COMPUTED_CALL | Yes | Yes |
| `0x882600` | — | — | INDIRECTION | No | Yes |
| `0x8f9520` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexPassObject::CTaskComplexPassObject | CTaskComplexPassObject | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPassObject`

```mermaid
classDiagram
    class CTaskComplexPassObject {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        bool8 m_isPasser
        CVector m_targetPos
        CTaskTimer m_timer
        CTaskComplexPassObject()
        CTaskComplexPassObject()
        virtual ~CTaskComplexPassObject()
        virtual ~CTaskComplexPassObject()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938c70`
