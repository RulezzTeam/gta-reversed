# Function: `CTaskComplexWaitForPed`

> **Qualified Name:** `CTaskComplexWaitForPed::CTaskComplexWaitForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75193c` |
| **Signature** | `void CTaskComplexWaitForPed(CTaskComplexWaitForPed * this, CPed * pPed, float targetDist, int32 timeout, bool8 lookAtPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWaitForPed` |
| **Class** | `CTaskComplexWaitForPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x75193c` .. `0x7519ab` |

## Function Metadata

**Comment:**

TaskPartner.cpp:1993
DWARF DIE: 101b2de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexWaitForPed(CTaskComplexWaitForPed * this, CPed * pPed, float targetDist, int32 timeout, bool8 lookAtPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75193c
 * Qualified namespace: CTaskComplexWaitForPed
 * Class / struct (namespace): CTaskComplexWaitForPed
 * Signature: void CTaskComplexWaitForPed(CTaskComplexWaitForPed * this, CPed * pPed, float targetDist, int32 timeout, bool8 lookAtPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexWaitForPed * | CTaskComplexWaitForPed
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:1993
   DWARF DIE: 101b2de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexWaitForPed(CTaskComplexWaitForPed * this, CPed * pPed,
   float targetDist, int32 timeout, bool8 lookAtPed) */

void __thiscall
CTaskComplexWaitForPed::CTaskComplexWaitForPed
          (CTaskComplexWaitForPed *this,CPed *pPed,float targetDist,int32 timeout,bool8 lookAtPed)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWaitForPed_0093abc0;
  this->m_pPed = pPed;
  this->m_targetDist = targetDist;
  this->m_timeout = timeout;
  this->m_lookAtPed = lookAtPed;
  CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&this->m_pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x751964` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000ba, 8)` | Direct function call |
| 1 | `0x751964` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x751974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x751974` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x751974` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x751974` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x751974` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x751974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x751978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x751978` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x751978` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x751978` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x751978` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x751978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x751980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000c2, 8)` | Store value to memory address |
| 15 | `0x751980` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x93abc0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x751980` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x751980` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x751980` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x751980` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 20 | `0x751984` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 21 | `0x751984` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x751988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x751988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75198c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 25 | `0x75198c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x751990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 27 | `0x751990` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7519a8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000ca, 8), (unique, 0x100000d2, 8)` | Direct function call |
| 29 | `0x7519a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x7519a8` | **CAST** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x7519a8` | **CAST** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |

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
| lookAtPed | (register, 0x4018, 1) | ? | — | 66 | 66 | 0 |
| this | (register, 0x4000, 8) | ? | — | 166 | 184 | 18 |
| pPed | (register, 0x4008, 8) | ? | — | 59 | 186 | 127 |
| timeout | (register, 0x4010, 4) | ? | — | 63 | 63 | 0 |
| targetDist | (register, 0x5000, 4) | ? | — | 61 | 61 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lookAtPed | typedef bool8 uchar | 1 |
| this | CTaskComplexWaitForPed * | 1 |
| pPed | CPed * | 1 |
| timeout | typedef int32 sdword | 1 |
| targetDist | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75193c | — |
| stmt_0 | StmtNode | call | 0x751964 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x751964 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x751974 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x751974 | 3 |
| expr_7 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x751974 | 4 |
| expr_9 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x751974 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x751974 | 6 |
| expr_13 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x9, 8) | — | — |
| stmt_14 | StmtNode | store | 0x751974 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x751978 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x751978 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x751978 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x751978 | 11 |
| expr_23 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x751978 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x751978 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x751980 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000c2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x751980 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x93abc0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x751980 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x751980 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x751980 | 18 |
| expr_37 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x751980 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_40 | StmtNode | store | 0x751984 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x751984 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | store | 0x751988 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x751988 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | store | 0x75198c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x75198c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | store | 0x751990 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x751990 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | call | 0x7519a8 | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000ca, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_58 | StmtNode | return | 0x7519a8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7519a8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7519a8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x751964 | (ram, 0x329ba0, 8)((unique, 0x100000ba, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000ba, 8) | inferred |
| 1 | 0x751964 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x751974 | *((unique, 0x10000082, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 1) | exact |
| 3 | 0x751974 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x751974 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 5 | 0x751974 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x751974 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x9, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x9, 8) | inferred |
| 7 | 0x751974 | *((unique, 0x10000092, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 1) | exact |
| 8 | 0x751978 | *((unique, 0x100000a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4) | exact |
| 9 | 0x751978 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x751978 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x751978 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x751978 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x4, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x4, 8) | inferred |
| 13 | 0x751978 | *((unique, 0x100000b2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 4) | exact |
| 14 | 0x751980 | *((unique, 0x10000072, 8)) = (unique, 0x100000c2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000c2, 8) | exact |
| 15 | 0x751980 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x93abc0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x93abc0, 8) | inferred |
| 16 | 0x751980 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x751980 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x751980 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 19 | 0x751980 | (unique, 0x100000c2, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000001a, 8) | inferred |
| 20 | 0x751984 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 21 | 0x751984 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x751988 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 23 | 0x751988 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x75198c | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 25 | 0x75198c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 26 | 0x751990 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 27 | 0x751990 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x7519a8 | (ram, 0x325aa0, 8)((unique, 0x100000ca, 8), (unique, 0x100000d2, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000ca, 8), (unique, 0x100000d2, 8) | inferred |
| 29 | 0x7519a8 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x7519a8 | (unique, 0x100000ca, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x7519a8 | (unique, 0x100000d2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75193c\n0x7519a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75193c | 0x7519a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75193c\n0x7519ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75193c | 0x7519ab | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lookAtPed | typedef bool8 uchar |
| parameter | this | CTaskComplexWaitForPed * |
| parameter | pPed | CPed * |
| parameter | timeout | typedef int32 sdword |
| parameter | targetDist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWaitForPed["CTaskComplexWaitForPed"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexWaitForPed -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexWaitForPed -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x751964` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7519a8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883ac0` | — | — | INDIRECTION | No | Yes |
| `0x8febe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexWaitForPed::CTaskComplexWaitForPed | CTaskComplexWaitForPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWaitForPed`

```mermaid
classDiagram
    class CTaskComplexWaitForPed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        float m_targetDist
        int32 m_timeout
        bool8 m_lookAtPed
        CTaskComplexWaitForPed()
        virtual ~CTaskComplexWaitForPed()
        virtual ~CTaskComplexWaitForPed()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93abb0`
