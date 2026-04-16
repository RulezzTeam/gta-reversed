# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexFleePoint::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7251f0` |
| **Signature** | `bool MakeAbortable(CTaskComplexFleePoint * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexFleePoint` |
| **Class** | `CTaskComplexFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x7251f0` .. `0x725223` |

## Function Metadata

**Comment:**

TaskFlee.cpp:132
DWARF DIE: f78e10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexFleePoint * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7251f0
 * Qualified namespace: CTaskComplexFleePoint
 * Class / struct (namespace): CTaskComplexFleePoint
 * Signature: bool MakeAbortable(CTaskComplexFleePoint * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFleePoint * | CTaskComplexFleePoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:132
   DWARF DIE: f78e10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexFleePoint * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexFleePoint::MakeAbortable
          (CTaskComplexFleePoint *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  uint32 uVar1;
  int iVar2;
  
  uVar1 = CTimer::m_snTimeInMilliseconds;
  if (iPriority == 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_iDuration = -1;
    (this->m_timer).m_bIsActive = '\x01';
    this->m_iFleeTime = -1;
    (this->m_timer).m_iStartTime = uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00725220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[7])();
  return SUB41(iVar2,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7251f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7251f0` | **CBRANCH** | `` | `(ram, 0x725214, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7251f0` | **COPY** | `(unique, 0x1000007a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3 | `0x725208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 4 | `0x725208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x725208` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x725208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72520c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x72520c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x72520c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72520c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x725210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 12 | `0x725210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000007a, 4)` | Store value to memory address |
| 13 | `0x725210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x725210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x725210` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x725210` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x725210` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x725214` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x725214` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x725214` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x725214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x725218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 23 | `0x725218` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72521c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x72521c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x725220` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x725220` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x725220` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x725220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x725220` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iVar2 | (register, 0x4000, 4) | ? | — | 28 | 46 | 18 |
| uVar1 | (unique, 0x1000007a, 4) | ? | — | 20 | 93 | 73 |
| iPriority | (register, 0x4010, 4) | ? | — | 0 | 0 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 79 | 86 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexFleePoint * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7251f0 | — |
| block_1 | BlockNode | B1 | 0x7251f4 | — |
| block_2 | BlockNode | B2 | 0x725214 | — |
| stmt_0 | StmtNode | assignment | 0x7251f0 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7251f0 | 1 |
| expr_3 | ExprNode | None (ram, 0x725214, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7251f0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | store | 0x725208 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x725208 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x725208 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x725208 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000a, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | store | 0x72520c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x72520c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x72520c | 9 |
| expr_19 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72520c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001a, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x725210 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | store | 0x725210 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000007a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x725210 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x725210 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x725210 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x725210 | 16 |
| expr_33 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x725210 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x725214 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x725214 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x725214 | 20 |
| expr_41 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x725214 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | load | 0x725218 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x725218 | 23 |
| expr_47 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x72521c | 24 |
| expr_49 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72521c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x725220 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8) | — | — |
| stmt_54 | StmtNode | return | 0x725220 | 27 |
| expr_55 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x725220 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x725220 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x725220 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7251f0 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7251f0 | if ((unique, 0x31300, 1)) goto (ram, 0x725214, 1) |  | (ram, 0x725214, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x7251f0 | (unique, 0x1000007a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000007a, 4) | (ram, 0xcdc558, 4) | inferred |
| 3 | 0x725208 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 4 | 0x725208 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb, 4) | inferred |
| 5 | 0x725208 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 6 | 0x725208 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000a, 8), (const, 0x4, 8) | inferred |
| 7 | 0x72520c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 8 | 0x72520c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe, 4) | inferred |
| 9 | 0x72520c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 10 | 0x72520c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001a, 8), (const, 0x8, 8) | inferred |
| 11 | 0x725210 | *((unique, 0xef00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | exact |
| 12 | 0x725210 | *((unique, 0x1000003a, 8)) = (unique, 0x1000007a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000007a, 4) | exact |
| 13 | 0x725210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12, 4) | inferred |
| 14 | 0x725210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14, 4) | inferred |
| 15 | 0x725210 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x725210 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 17 | 0x725210 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x725214 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x725214 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 20 | 0x725214 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x725214 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (const, 0x10, 8) | inferred |
| 22 | 0x725218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 23 | 0x725218 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72521c | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x72521c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 26 | 0x725220 | (register, 0x4000, 4) = (register, 0x4020, 8)() | (register, 0x4000, 4) | (register, 0x4020, 8) | inferred |
| 27 | 0x725220 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 28 | 0x725220 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x725220 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c, 4) | inferred |
| 30 | 0x725220 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7251f0\n0x7251f0"]
    BB1["Block 1\n0x7251f4\n0x725210"]
    BB2["Block 2\n0x725214\n0x725220"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7251f0 | 0x7251f0 | 0 | 2 |
| 1 | 0x7251f4 | 0x725210 | 1 | 1 |
| 2 | 0x725214 | 0x725220 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7251f0\n0x7251f3"]
    BB1["Block 1\n0x7251f4\n0x725213"]
    BB2["Block 2\n0x725214\n0x725223"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7251f0 | 0x7251f3 | 1 |
| 1 | 0x7251f4 | 0x725213 | 8 |
| 2 | 0x725214 | 0x725223 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFleePoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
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
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x725220` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882100` | — | — | INDIRECTION | No | Yes |
| `0x8f7f60` | — | — | DATA | No | Yes |
| `0x9384e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x725214` | CTaskComplexFleePoint::MakeAbortable | CTaskComplexFleePoint::MakeAbortable | CTaskComplexFleePoint | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskComplexFleePoint`

```mermaid
classDiagram
    class CTaskComplexFleePoint {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFleePoint()
        CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9384a0`
