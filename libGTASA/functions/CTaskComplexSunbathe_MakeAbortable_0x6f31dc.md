# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexSunbathe::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f31dc` |
| **Signature** | `bool MakeAbortable(CTaskComplexSunbathe * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexSunbathe` |
| **Class** | `CTaskComplexSunbathe` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6f31dc` .. `0x6f326f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2734
DWARF DIE: edb45f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexSunbathe * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f31dc
 * Qualified namespace: CTaskComplexSunbathe
 * Class / struct (namespace): CTaskComplexSunbathe
 * Signature: bool MakeAbortable(CTaskComplexSunbathe * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexSunbathe * | CTaskComplexSunbathe
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:2734
   DWARF DIE: edb45f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexSunbathe * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexSunbathe::MakeAbortable
          (CTaskComplexSunbathe *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  CTask *pCVar4;
  
  if (((pEvent == (CEvent *)0x0) ||
      ((iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent,pPed,(ulong)(uint)iPriority), iVar2 != 2 &&
       (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 != 3)))) &&
     (pCVar4 = (this->super_CTaskComplex).m_pSubTask,
     uVar3 = (*pCVar4->_vptr_CTask[7])(pCVar4,pPed,(ulong)(uint)iPriority,pEvent), (uVar3 & 1) != 0)
     ) {
    bVar1 = true;
    this->m_bAborted = true;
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
| 0 | `0x6f31dc` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000074, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6f31dc` | **CAST** | `(unique, 0x10000074, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x6f31fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6f31fc` | **CBRANCH** | `` | `(ram, 0x6f3230, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f3200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 5 | `0x6f3200` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f3208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6f3208` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6f320c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 9 | `0x6f3210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 10 | `0x6f3214` | **CBRANCH** | `` | `(ram, 0x6f325c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f3218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 12 | `0x6f3218` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f3220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6f3220` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6f3224` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x6f3228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 17 | `0x6f322c` | **CBRANCH** | `` | `(ram, 0x6f325c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6f3230` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6f3230` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f3230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f3240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 22 | `0x6f3240` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f3244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6f3244` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6f3248` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 26 | `0x6f324c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 27 | `0x6f324c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x6f324c` | **CBRANCH** | `` | `(ram, 0x6f325c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6f3250` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x6f3254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 31 | `0x6f3254` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f3258` | **BRANCH** | `` | `(ram, 0x6f3260, 1)` | Unconditional jump to target address |
| 33 | `0x6f325c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x6f3260` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6f326c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x6f326c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 38 | 80 | 42 |
| pEvent | (register, 0x4018, 8) | ? | — | 29 | 308 | 279 |
| iPriority | (register, 0x4010, 4) | ? | — | 317 | 317 | 0 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 70 | 311 | 241 |
| this | (register, 0x4000, 8) | ? | — | 309 | 312 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 202 | 267 | 65 |
| bVar1 | (register, 0x4000, 1) | ? | — | 266 | 267 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 267 | 268 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 38 | 44 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 57 | 63 | 6 |
| uVar3 | (register, 0x4000, 4) | ? | — | 80 | 82 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskComplexSunbathe * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6f3260 | COPY@0x6f326c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f31dc | — |
| block_1 | BlockNode | B1 | 0x6f3200 | — |
| block_2 | BlockNode | B2 | 0x6f3218 | — |
| block_3 | BlockNode | B3 | 0x6f3230 | — |
| block_4 | BlockNode | B4 | 0x6f325c | — |
| block_5 | BlockNode | B5 | 0x6f3250 | — |
| block_6 | BlockNode | B6 | 0x6f3260 | — |
| stmt_0 | StmtNode | assignment | 0x6f31dc | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x10000074, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f31dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000074, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f31fc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6f31fc | 3 |
| expr_7 | ExprNode | None (ram, 0x6f3230, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6f3200 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f3200 | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6f3208 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f3208 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6f320c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_18 | StmtNode | assignment | 0x6f3210 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6f3214 | 10 |
| expr_21 | ExprNode | None (ram, 0x6f325c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6f3218 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f3218 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6f3220 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f3220 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6f3224 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f3228 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6f322c | 17 |
| expr_35 | ExprNode | None (ram, 0x6f325c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6f3230 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f3230 | 19 |
| expr_39 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f3230 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6f3240 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f3240 | 22 |
| expr_45 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6f3244 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f3244 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6f3248 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x6f324c | 26 |
| expr_53 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f324c | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6f324c | 28 |
| expr_57 | ExprNode | None (ram, 0x6f325c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f3250 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | store | 0x6f3254 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f3254 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6f3258 | 32 |
| expr_65 | ExprNode | None (ram, 0x6f3260, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f325c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f3260 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | return | 0x6f326c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f326c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f31dc | (register, 0x4010, 8) = int_zext((unique, 0x10000074, 4)) | (register, 0x4010, 8) | (unique, 0x10000074, 4) | inferred |
| 1 | 0x6f31dc | (unique, 0x10000074, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000074, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x6f31fc | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f31fc | if ((unique, 0x31600, 1)) goto (ram, 0x6f3230, 1) |  | (ram, 0x6f3230, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6f3200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 5 | 0x6f3200 | (unique, 0x10000024, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f3208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6f3208 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6f320c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8)... | inferred |
| 9 | 0x6f3210 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 10 | 0x6f3214 | if ((register, 0x108, 1)) goto (ram, 0x6f325c, 1) |  | (ram, 0x6f325c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6f3218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 12 | 0x6f3218 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f3220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6f3220 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6f3224 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 16 | 0x6f3228 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 17 | 0x6f322c | if ((register, 0x108, 1)) goto (ram, 0x6f325c, 1) |  | (ram, 0x6f325c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6f3230 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6f3230 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f3230 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6f3240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 22 | 0x6f3240 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f3244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6f3244 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6f3248 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 26 | 0x6f324c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 27 | 0x6f324c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x6f324c | if ((unique, 0x30c00, 1)) goto (ram, 0x6f325c, 1) |  | (ram, 0x6f325c, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x6f3250 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x6f3254 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 31 | 0x6f3254 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 32 | 0x6f3258 | branch((ram, 0x6f3260, 1)) |  | (ram, 0x6f3260, 1) | inferred |
| 33 | 0x6f325c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x6f3260 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 35 | 0x6f326c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x6f326c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f31dc\n0x6f31fc"]
    BB1["Block 1\n0x6f3200\n0x6f3214"]
    BB2["Block 2\n0x6f3218\n0x6f322c"]
    BB3["Block 3\n0x6f3230\n0x6f324c"]
    BB4["Block 4\n0x6f325c\n0x6f325c"]
    BB5["Block 5\n0x6f3250\n0x6f3258"]
    BB6["Block 6\n0x6f3260\n0x6f326c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f31dc | 0x6f31fc | 0 | 2 |
| 1 | 0x6f3200 | 0x6f3214 | 1 | 2 |
| 2 | 0x6f3218 | 0x6f322c | 1 | 2 |
| 3 | 0x6f3230 | 0x6f324c | 2 | 2 |
| 4 | 0x6f325c | 0x6f325c | 3 | 1 |
| 5 | 0x6f3250 | 0x6f3258 | 1 | 1 |
| 6 | 0x6f3260 | 0x6f326c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f31dc\n0x6f31ff"]
    BB1["Block 1\n0x6f3200\n0x6f3217"]
    BB2["Block 2\n0x6f3218\n0x6f322f"]
    BB3["Block 3\n0x6f3230\n0x6f324f"]
    BB4["Block 4\n0x6f3250\n0x6f325b"]
    BB5["Block 5\n0x6f325c\n0x6f325f"]
    BB6["Block 6\n0x6f3260\n0x6f326f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f31dc | 0x6f31ff | 9 |
| 1 | 0x6f3200 | 0x6f3217 | 6 |
| 2 | 0x6f3218 | 0x6f322f | 6 |
| 3 | 0x6f3230 | 0x6f324f | 8 |
| 4 | 0x6f3250 | 0x6f325b | 3 |
| 5 | 0x6f325c | 0x6f325f | 1 |
| 6 | 0x6f3260 | 0x6f326f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskComplexSunbathe * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f320c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f3224` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f3248` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f938` | — | — | INDIRECTION | No | Yes |
| `0x8ee038` | — | — | DATA | No | Yes |
| `0x934db0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSunbathe::MakeAbortable | CTaskComplexSunbathe | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSunbathe`

```mermaid
classDiagram
    class CTaskComplexSunbathe {
        CTaskComplex super_CTaskComplex
        bool m_bStartStanding
        bool m_bBathing
        bool m_bBeachAnimsReferenced
        bool m_bSunbatheAnimsReferenced
        CTaskComplexSunbathe()
        CanSunbathe()
        CTaskComplexSunbathe()
        CTaskComplexSunbathe()
        virtual ~CTaskComplexSunbathe()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934d68`
