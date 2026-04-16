# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fe040` |
| **Signature** | `bool MakeAbortable(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x4fe040` .. `0x4fe0af` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:362
DWARF DIE: 627bc1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4fe040
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * Signature: bool MakeAbortable(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:362
   DWARF DIE: 627bc1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool
   MakeAbortable(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::MakeAbortable
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *this,CPed *pPed,int iPriority,
          CEvent *pEvent)

{
  uint32 uVar1;
  uint uVar2;
  
                    /* Unresolved local var: bool bAbort@[???] */
  if (iPriority == 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_iMaxSeekTime = -1;
    uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_seekTimer).m_bIsActive = '\x01';
    (this->m_seekTimer).m_iStartTime = uVar1;
    (this->m_seekTimer).m_iDuration = -1;
  }
  uVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[7])();
  uVar1 = CTimer::m_snTimeInMilliseconds;
  if ((uVar2 & 1) != 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_scanTimer).m_bIsActive = '\x01';
    (this->m_scanTimer).m_iStartTime = uVar1;
    (this->m_scanTimer).m_iDuration = 0;
  }
  return (bool)((byte)uVar2 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fe050` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x4fe050` | **CBRANCH** | `` | `(ram, 0x4fe074, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4fe060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3 | `0x4fe060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4fe060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4fe060` | **COPY** | `(unique, 0x100000bd, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 6 | `0x4fe06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x4fe06c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4fe06c` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4fe06c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000015, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4fe070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x100000bd, 4)` | Store value to memory address |
| 11 | `0x4fe070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 12 | `0x4fe070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4fe070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4fe070` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4fe070` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4fe070` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4fe070` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000035, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4fe074` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x4fe074` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4fe074` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4fe074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000045, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4fe078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 23 | `0x4fe078` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4fe07c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x4fe07c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4fe080` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x4fe080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4fe080` | **COPY** | `(unique, 0x100000c1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 29 | `0x4fe084` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 30 | `0x4fe084` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x4fe084` | **CBRANCH** | `` | `(ram, 0x4fe0a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4fe098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 33 | `0x4fe098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4fe098` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4fe098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4fe09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x100000c1, 4)` | Store value to memory address |
| 37 | `0x4fe09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x4fe09c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4fe09c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4fe09c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4fe09c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4fe09c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4fe09c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000007d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4fe0a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4fe0a4` | **INT_AND** | `(unique, 0x100000c5, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 46 | `0x4fe0a4` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x100000c5, 1)` | Type cast without changing bit representation |
| 47 | `0x4fe0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x4fe0ac` | **SUBPIECE** | `(unique, 0x10000009, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x4fe0ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 168 | 182 | 14 |
| uVar1 | (unique, 0x100000bd, 4) | ? | — | 35 | 190 | 155 |
| uVar1 | (unique, 0x100000c1, 4) | ? | — | 66 | 191 | 125 |
| uVar2 | (register, 0x4000, 4) | ? | — | 46 | 150 | 104 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4fe040 | — |
| block_1 | BlockNode | B1 | 0x4fe054 | — |
| block_2 | BlockNode | B2 | 0x4fe074 | — |
| block_3 | BlockNode | B3 | 0x4fe088 | — |
| block_4 | BlockNode | B4 | 0x4fe0a0 | — |
| stmt_0 | StmtNode | assignment | 0x4fe050 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4fe050 | 1 |
| expr_3 | ExprNode | None (ram, 0x4fe074, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | store | 0x4fe060 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4fe060 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4fe060 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4fe060 | 5 |
| expr_11 | ExprNode | (unique, 0x100000bd, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | store | 0x4fe06c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4fe06c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4fe06c | 8 |
| expr_17 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4fe06c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000015, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4fe070 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x100000bd, 4) | — | — |
| stmt_22 | StmtNode | store | 0x4fe070 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4fe070 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4fe070 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4fe070 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4fe070 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4fe070 | 16 |
| expr_33 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4fe070 | 17 |
| expr_35 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000035, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4fe074 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4fe074 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4fe074 | 20 |
| expr_41 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4fe074 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000045, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4fe078 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4fe078 | 23 |
| expr_47 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4fe07c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4fe07c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x4fe080 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4fe080 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4fe080 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c1, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4fe084 | 29 |
| expr_59 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4fe084 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4fe084 | 31 |
| expr_63 | ExprNode | None (ram, 0x4fe0a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | store | 0x4fe098 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4fe098 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4fe098 | 34 |
| expr_69 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4fe098 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005d, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x4fe09c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x100000c1, 4) | — | — |
| stmt_74 | StmtNode | store | 0x4fe09c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4fe09c | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4fe09c | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4fe09c | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4fe09c | 41 |
| expr_83 | ExprNode | (unique, 0x10000075, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4fe09c | 42 |
| expr_85 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4fe09c | 43 |
| expr_87 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000007d, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4fe0a0 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4fe0a4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4fe0a4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (unique, 0x100000c5, 1) | — | — |
| stmt_94 | StmtNode | return | 0x4fe0ac | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4fe0ac | 48 |
| expr_97 | ExprNode | (unique, 0x10000009, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4fe0ac | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4fe050 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4fe050 | if ((unique, 0x31300, 1)) goto (ram, 0x4fe074, 1) |  | (ram, 0x4fe074, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x4fe060 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 3 | 0x4fe060 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18, 4) | inferred |
| 4 | 0x4fe060 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x4fe060 | (unique, 0x100000bd, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000bd, 4) | (ram, 0xcdc558, 4) | inferred |
| 6 | 0x4fe06c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 7 | 0x4fe06c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x4fe06c | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 9 | 0x4fe06c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000015, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4fe070 | *((unique, 0x1000002d, 8)) = (unique, 0x100000bd, 4) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x100000bd, 4) | exact |
| 11 | 0x4fe070 | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 12 | 0x4fe070 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 13 | 0x4fe070 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 14 | 0x4fe070 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 15 | 0x4fe070 | (unique, 0x1000002d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4fe070 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 17 | 0x4fe070 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000035, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4fe074 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x4fe074 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 20 | 0x4fe074 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4fe074 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000045, 8), (const, 0x10, 8) | inferred |
| 22 | 0x4fe078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 23 | 0x4fe078 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4fe07c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x4fe07c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4fe080 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 27 | 0x4fe080 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 28 | 0x4fe080 | (unique, 0x100000c1, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000c1, 4) | (ram, 0xcdc558, 4) | inferred |
| 29 | 0x4fe084 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 30 | 0x4fe084 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x4fe084 | if ((unique, 0x30c00, 1)) goto (ram, 0x4fe0a0, 1) |  | (ram, 0x4fe0a0, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x4fe098 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 33 | 0x4fe098 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 34 | 0x4fe098 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 35 | 0x4fe098 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005d, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4fe09c | *((unique, 0x10000075, 8)) = (unique, 0x100000c1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x100000c1, 4) | exact |
| 37 | 0x4fe09c | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 38 | 0x4fe09c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 39 | 0x4fe09c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 40 | 0x4fe09c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 41 | 0x4fe09c | (unique, 0x10000075, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4fe09c | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 43 | 0x4fe09c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000007d, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4fe0a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 45 | 0x4fe0a4 | (unique, 0x100000c5, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x100000c5, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 46 | 0x4fe0a4 | (register, 0x4000, 1) = cast((unique, 0x100000c5, 1)) | (register, 0x4000, 1) | (unique, 0x100000c5, 1) | inferred |
| 47 | 0x4fe0ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x4fe0ac | (unique, 0x10000009, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000009, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 49 | 0x4fe0ac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4fe040\n0x4fe050"]
    BB1["Block 1\n0x4fe054\n0x4fe070"]
    BB2["Block 2\n0x4fe074\n0x4fe084"]
    BB3["Block 3\n0x4fe088\n0x4fe09c"]
    BB4["Block 4\n0x4fe0a0\n0x4fe0ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fe040 | 0x4fe050 | 0 | 2 |
| 1 | 0x4fe054 | 0x4fe070 | 1 | 1 |
| 2 | 0x4fe074 | 0x4fe084 | 2 | 2 |
| 3 | 0x4fe088 | 0x4fe09c | 1 | 1 |
| 4 | 0x4fe0a0 | 0x4fe0ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4fe040\n0x4fe053"]
    BB1["Block 1\n0x4fe054\n0x4fe073"]
    BB2["Block 2\n0x4fe074\n0x4fe087"]
    BB3["Block 3\n0x4fe088\n0x4fe09f"]
    BB4["Block 4\n0x4fe0a0\n0x4fe0af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4fe040 | 0x4fe053 | 5 |
| 1 | 0x4fe054 | 0x4fe073 | 8 |
| 2 | 0x4fe074 | 0x4fe087 | 5 |
| 3 | 0x4fe088 | 0x4fe09f | 6 |
| 4 | 0x4fe0a0 | 0x4fe0af | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000002d, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4fe080` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872be8` | — | — | INDIRECTION | No | Yes |
| `0x8b9228` | — | — | DATA | No | Yes |
| `0x92be00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::MakeAbortable | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
        Clone()
    }
    note "No inheritance relations found"
```

