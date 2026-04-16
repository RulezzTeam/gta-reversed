# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexSmartFleePoint::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7261bc` |
| **Signature** | `bool MakeAbortable(CTaskComplexSmartFleePoint * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexSmartFleePoint` |
| **Class** | `CTaskComplexSmartFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x7261bc` .. `0x7261ef` |

## Function Metadata

**Comment:**

TaskFlee.cpp:526
DWARF DIE: f7a930
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexSmartFleePoint * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7261bc
 * Qualified namespace: CTaskComplexSmartFleePoint
 * Class / struct (namespace): CTaskComplexSmartFleePoint
 * Signature: bool MakeAbortable(CTaskComplexSmartFleePoint * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:526
   DWARF DIE: f7a930
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexSmartFleePoint * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexSmartFleePoint::MakeAbortable
          (CTaskComplexSmartFleePoint *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  uint32 uVar1;
  int iVar2;
  
  if (iPriority == 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_iFleeTime = -1;
    uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar1;
    (this->m_timer).m_iDuration = -1;
  }
                    /* WARNING: Could not recover jumptable at 0x007261ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[7])();
  return SUB41(iVar2,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7261bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7261bc` | **CBRANCH** | `` | `(ram, 0x7261e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7261cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3 | `0x7261cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7261cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7261cc` | **COPY** | `(unique, 0x1000007a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 6 | `0x7261d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x7261d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7261d8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7261d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7261dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x1000007a, 4)` | Store value to memory address |
| 11 | `0x7261dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 12 | `0x7261dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7261dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7261dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7261dc` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7261dc` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7261dc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000032, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7261e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7261e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7261e0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7261e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7261e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 23 | `0x7261e4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7261e8` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x7261e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7261ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x7261ec` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x7261ec` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x7261ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7261ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 28 | 46 | 18 |
| uVar1 | (unique, 0x1000007a, 4) | ? | — | 18 | 93 | 75 |
| this | (register, 0x4000, 8) | ? | — | 79 | 86 | 7 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSmartFleePoint * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7261bc | — |
| block_1 | BlockNode | B1 | 0x7261c0 | — |
| block_2 | BlockNode | B2 | 0x7261e0 | — |
| stmt_0 | StmtNode | assignment | 0x7261bc | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7261bc | 1 |
| expr_3 | ExprNode | None (ram, 0x7261e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | store | 0x7261cc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7261cc | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7261cc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7261cc | 5 |
| expr_11 | ExprNode | (unique, 0x1000007a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | store | 0x7261d8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7261d8 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7261d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7261d8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7261dc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x1000007a, 4) | — | — |
| stmt_22 | StmtNode | store | 0x7261dc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7261dc | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7261dc | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7261dc | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7261dc | 15 |
| expr_31 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7261dc | 16 |
| expr_33 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7261dc | 17 |
| expr_35 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000032, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7261e0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7261e0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7261e0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7261e0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7261e4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7261e4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7261e8 | 24 |
| expr_49 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7261e8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x7261ec | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8) | — | — |
| stmt_54 | StmtNode | return | 0x7261ec | 27 |
| expr_55 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7261ec | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7261ec | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7261ec | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7261bc | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7261bc | if ((unique, 0x31300, 1)) goto (ram, 0x7261e0, 1) |  | (ram, 0x7261e0, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x7261cc | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 3 | 0x7261cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7, 4) | inferred |
| 4 | 0x7261cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 5 | 0x7261cc | (unique, 0x1000007a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000007a, 4) | (ram, 0xcdc558, 4) | inferred |
| 6 | 0x7261d8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 7 | 0x7261d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe, 4) | inferred |
| 8 | 0x7261d8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 9 | 0x7261d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7261dc | *((unique, 0x1000002a, 8)) = (unique, 0x1000007a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x1000007a, 4) | exact |
| 11 | 0x7261dc | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 12 | 0x7261dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12, 4) | inferred |
| 13 | 0x7261dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14, 4) | inferred |
| 14 | 0x7261dc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 15 | 0x7261dc | (unique, 0x1000002a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7261dc | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 17 | 0x7261dc | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000032, 8), (const, 0x4, 8) | inferred |
| 18 | 0x7261e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7261e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 20 | 0x7261e0 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7261e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (const, 0x10, 8) | inferred |
| 22 | 0x7261e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 23 | 0x7261e4 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7261e8 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x7261e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 26 | 0x7261ec | (register, 0x4000, 4) = (register, 0x4020, 8)() | (register, 0x4000, 4) | (register, 0x4020, 8) | inferred |
| 27 | 0x7261ec | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 28 | 0x7261ec | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x7261ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c, 4) | inferred |
| 30 | 0x7261ec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7261bc\n0x7261bc"]
    BB1["Block 1\n0x7261c0\n0x7261dc"]
    BB2["Block 2\n0x7261e0\n0x7261ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7261bc | 0x7261bc | 0 | 2 |
| 1 | 0x7261c0 | 0x7261dc | 1 | 1 |
| 2 | 0x7261e0 | 0x7261ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7261bc\n0x7261bf"]
    BB1["Block 1\n0x7261c0\n0x7261df"]
    BB2["Block 2\n0x7261e0\n0x7261ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7261bc | 0x7261bf | 1 |
| 1 | 0x7261c0 | 0x7261df | 8 |
| 2 | 0x7261e0 | 0x7261ef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSmartFleePoint * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000002a, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x7261ec` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882188` | — | — | INDIRECTION | No | Yes |
| `0x8f81b0` | — | — | DATA | No | Yes |
| `0x9385d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7261e0` | CTaskComplexSmartFleePoint::MakeAbortable | CTaskComplexSmartFleePoint::MakeAbortable | CTaskComplexSmartFleePoint | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskComplexSmartFleePoint`

```mermaid
classDiagram
    class CTaskComplexSmartFleePoint {
        CTaskComplex super_CTaskComplex
        CVector m_vStartPos
        CVector m_vFleePos
        bool m_bScream
        int m_iFleeTime
        CTaskComplexSmartFleePoint()
        CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938590`
