# Function: `ComputeCreatePartnerTaskResponse`

> **Qualified Name:** `CEventHandler::ComputeCreatePartnerTaskResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5587c8` |
| **Signature** | `void ComputeCreatePartnerTaskResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x5587c8` .. `0x558883` |

## Function Metadata

**Comment:**

EventHandler.cpp:6139
DWARF DIE: 7eccf0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeCreatePartnerTaskResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5587c8
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeCreatePartnerTaskResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexPartnerGreet @ 0x31d670 | CTaskComplexPartnerGreet
 * CALLEE: CTaskComplexPartnerDeal @ 0x32cc50 | CTaskComplexPartnerDeal
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: long | long
 * TYPE: CTaskComplexPartnerGreet * | CTaskComplexPartnerGreet
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* EventHandler.cpp:6139
   DWARF DIE: 7eccf0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeCreatePartnerTaskResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeCreatePartnerTaskResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CTaskComplexPartnerGreet *this_00;
  long lVar1;
  
                    /* Unresolved local var: CEventCreatePartnerTask * pPartnerEvent@[???] */
  lVar1._0_4_ = pEvent[1].m_iAccumulatedTime;
  lVar1._4_1_ = pEvent[1].m_bIsPersistent;
  lVar1._5_3_ = *(undefined3 *)&pEvent[1].field_0xd;
  if (lVar1 == 0) {
    this->m_pTaskEventResponse = (CTask *)0x0;
  }
  else {
    if (*(int *)&pEvent[1]._vptr_CEvent == 0) {
      this_00 = CTask::operator_new(0x88);
      CTaskComplexPartnerDeal::CTaskComplexPartnerDeal
                ((CTaskComplexPartnerDeal *)this_00,"CompPartnerTaskResp",
                 *(CPed **)&pEvent[1].m_iAccumulatedTime,*(bool8 *)&pEvent[2]._vptr_CEvent,
                 *(float *)((long)&pEvent[2]._vptr_CEvent + 4),(CVector)ZEXT812(0));
    }
    else {
      if (5 < *(int *)&pEvent[1]._vptr_CEvent - 1U) {
        return;
      }
      this_00 = CTask::operator_new(0x90);
      CTaskComplexPartnerGreet::CTaskComplexPartnerGreet
                (this_00,"CompPartnerTaskResp",*(CPed **)&pEvent[1].m_iAccumulatedTime,
                 *(bool8 *)&pEvent[2]._vptr_CEvent,*(float *)((long)&pEvent[2]._vptr_CEvent + 4),
                 *(int *)&pEvent[1]._vptr_CEvent + -1,(CVector)ZEXT812(0));
    }
    this->m_pTaskEventResponse = (CTask *)this_00;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5587dc` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x5587dc` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5587dc` | **PTRADD** | `(unique, 0x10000120, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5587dc` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5587dc` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5587dc` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5587dc` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 7 | `0x5587dc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 8 | `0x5587dc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 9 | `0x5587dc` | **LOAD** | `(register, 0x4044, 1)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 10 | `0x5587dc` | **LOAD** | `(register, 0x4045, 3)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 11 | `0x5587dc` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 12 | `0x5587e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x5587e4` | **CBRANCH** | `` | `(ram, 0x558838, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5587e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 15 | `0x5587e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5587e8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5587e8` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 18 | `0x5587ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x5587ec` | **CBRANCH** | `` | `(ram, 0x558840, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5587f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 21 | `0x5587f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 22 | `0x5587f8` | **CBRANCH** | `` | `(ram, 0x558874, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x558800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 24 | `0x558804` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 25 | `0x558804` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x558804` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x558804` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 28 | `0x558808` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 29 | `0x558808` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x558808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x558808` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 32 | `0x55880c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x55880c` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x55880c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x55880c` | **INT_ADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x55880c` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 37 | `0x55880c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 38 | `0x558810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8)` | Load value from memory address |
| 39 | `0x558810` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x558810` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x558810` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 42 | `0x558818` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 43 | `0x558830` | **CALL** | `` | `(ram, 0x31d670, 8), (register, 0x4000, 8), (unique, 0x10000050, 8), (...` | Direct function call |
| 44 | `0x558830` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 45 | `0x558830` | **COPY** | `(unique, 0x10000050, 8)` | `(const, 0x8457d4, 8)` | Direct copy/assignment of a value |
| 46 | `0x558830` | **CAST** | `(unique, 0x100001ac, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 47 | `0x558834` | **BRANCH** | `` | `(ram, 0x558870, 1)` | Unconditional jump to target address |
| 48 | `0x558838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x558838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x55883c` | **BRANCH** | `` | `(ram, 0x558874, 1)` | Unconditional jump to target address |
| 51 | `0x558844` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 52 | `0x558848` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 53 | `0x558848` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x558848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x558848` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 56 | `0x55884c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x55884c` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x55884c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x55884c` | **INT_ADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x4, 8)` | Integer addition |
| 60 | `0x55884c` | **CAST** | `(unique, 0x10000158, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 61 | `0x55884c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 62 | `0x558850` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 63 | `0x558850` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x558850` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x558850` | **CAST** | `(unique, 0x10000168, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 66 | `0x55886c` | **CALL** | `` | `(ram, 0x32cc50, 8), (unique, 0x10000170, 8), (unique, 0x10000058, 8),...` | Direct function call |
| 67 | `0x55886c` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 68 | `0x55886c` | **COPY** | `(unique, 0x10000058, 8)` | `(const, 0x8457d4, 8)` | Direct copy/assignment of a value |
| 69 | `0x55886c` | **CAST** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x55886c` | **CAST** | `(unique, 0x10000178, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 71 | `0x558870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b8, 8)` | Store value to memory address |
| 72 | `0x558870` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x558870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x558870` | **CAST** | `(unique, 0x100001b8, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 75 | `0x558880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x558880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4008, 8) | ? | — | 476 | 500 | 24 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 487 | 495 | 8 |
| lVar1 | (register, 0x4040, 8) | ? | — | 26 | 503 | 477 |
| this_00 | (register, 0x4000, 8) | ? | — | 50 | 308 | 258 |
| this_00 | (register, 0x4000, 8) | ? | — | 118 | 513 | 395 |
| this_00 | (register, 0x40a0, 8) | ? | — | 308 | 521 | 213 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |
| this | CEventHandler * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x558870 | CAST@0x558870 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5587c8 | — |
| block_1 | BlockNode | B1 | 0x558838 | — |
| block_2 | BlockNode | B2 | 0x5587e8 | — |
| block_3 | BlockNode | B3 | 0x558840 | — |
| block_4 | BlockNode | B4 | 0x5587f0 | — |
| block_5 | BlockNode | B5 | 0x558874 | — |
| block_6 | BlockNode | B6 | 0x5587fc | — |
| block_7 | BlockNode | B7 | 0x558870 | — |
| block_8 | BlockNode | B8 | 0x558874 | — |
| stmt_0 | StmtNode | assignment | 0x5587dc | 0 |
| expr_1 | ExprNode | (unique, 0x10000110, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5587dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5587dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000120, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5587dc | 3 |
| expr_7 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5587dc | 4 |
| expr_9 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5587dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0xd, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5587dc | 6 |
| expr_13 | ExprNode | (register, 0x4044, 4) (register, 0x4045, 3), (register, 0x4044, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5587dc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5587dc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5587dc | 9 |
| expr_19 | ExprNode | (register, 0x4044, 1) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5587dc | 10 |
| expr_21 | ExprNode | (register, 0x4045, 3) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5587dc | 11 |
| expr_23 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5587e4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5587e4 | 13 |
| expr_27 | ExprNode | None (ram, 0x558838, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5587e8 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5587e8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5587e8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000078, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5587e8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000078, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5587ec | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5587ec | 19 |
| expr_39 | ExprNode | None (ram, 0x558840, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5587f0 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5587f8 | 21 |
| expr_43 | ExprNode | (unique, 0x1d00, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5587f8 | 22 |
| expr_45 | ExprNode | None (ram, 0x558874, 1), (unique, 0x1d00, 1) | — | — |
| stmt_46 | StmtNode | call | 0x558800 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x90, 8) | — | — |
| stmt_48 | StmtNode | load | 0x558804 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x558804 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x558804 | 26 |
| expr_53 | ExprNode | (unique, 0x10000088, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x558804 | 27 |
| expr_55 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000088, 8) | — | — |
| stmt_56 | StmtNode | load | 0x558808 | 28 |
| expr_57 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x558808 | 29 |
| expr_59 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x558808 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x558808 | 31 |
| expr_63 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | load | 0x55880c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55880c | 33 |
| expr_67 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55880c | 34 |
| expr_69 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55880c | 35 |
| expr_71 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55880c | 36 |
| expr_73 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55880c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_76 | StmtNode | load | 0x558810 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001a4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x558810 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x558810 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c0, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x558810 | 41 |
| expr_83 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x558818 | 42 |
| expr_85 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | call | 0x558830 | 43 |
| expr_87 | ExprNode | None (ram, 0x31d670, 8), (register, 0x4000, 8), (unique, 0x10000050, 8), (reg... | — | — |
| stmt_88 | StmtNode | assignment | 0x558830 | 44 |
| expr_89 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x558830 | 45 |
| expr_91 | ExprNode | (unique, 0x10000050, 8) (const, 0x8457d4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x558830 | 46 |
| expr_93 | ExprNode | (unique, 0x100001ac, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_94 | StmtNode | branch | 0x558834 | 47 |
| expr_95 | ExprNode | None (ram, 0x558870, 1) | — | — |
| stmt_96 | StmtNode | store | 0x558838 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x558838 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x55883c | 50 |
| expr_101 | ExprNode | None (ram, 0x558874, 1) | — | — |
| stmt_102 | StmtNode | call | 0x558844 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_104 | StmtNode | load | 0x558848 | 52 |
| expr_105 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x558848 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x558848 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x558848 | 55 |
| expr_111 | ExprNode | (unique, 0x10000150, 8) (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | load | 0x55884c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55884c | 57 |
| expr_115 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55884c | 58 |
| expr_117 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x55884c | 59 |
| expr_119 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55884c | 60 |
| expr_121 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x55884c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000160, 8) | — | — |
| stmt_124 | StmtNode | load | 0x558850 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x558850 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x558850 | 64 |
| expr_129 | ExprNode | (unique, 0x10000100, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x558850 | 65 |
| expr_131 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000100, 8) | — | — |
| stmt_132 | StmtNode | call | 0x55886c | 66 |
| expr_133 | ExprNode | None (ram, 0x32cc50, 8), (unique, 0x10000170, 8), (unique, 0x10000058, 8), (r... | — | — |
| stmt_134 | StmtNode | assignment | 0x55886c | 67 |
| expr_135 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x55886c | 68 |
| expr_137 | ExprNode | (unique, 0x10000058, 8) (const, 0x8457d4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55886c | 69 |
| expr_139 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x55886c | 70 |
| expr_141 | ExprNode | (unique, 0x10000178, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_142 | StmtNode | store | 0x558870 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x558870 | 72 |
| expr_145 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x558870 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x558870 | 74 |
| expr_149 | ExprNode | (unique, 0x100001b8, 8) (register, 0x40a0, 8) | — | — |
| stmt_150 | StmtNode | return | 0x558880 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | return | 0x558880 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5587dc | (unique, 0x10000110, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000110, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 1 | 0x5587dc | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 2 | 0x5587dc | (unique, 0x10000120, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000120, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 3 | 0x5587dc | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0xc, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0xc, 8) | inferred |
| 4 | 0x5587dc | (unique, 0x10000130, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x5587dc | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0xd, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0xd, 8) | inferred |
| 6 | 0x5587dc | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 7 | 0x5587dc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x5587dc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 9 | 0x5587dc | (register, 0x4044, 1) = *((const, 0x1b1, 4)) | (register, 0x4044, 1) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 10 | 0x5587dc | (register, 0x4045, 3) = *((const, 0x1b1, 4)) | (register, 0x4045, 3) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 11 | 0x5587dc | (unique, 0x10000140, 8) = cast((unique, 0x10000138, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8) | inferred |
| 12 | 0x5587e4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5587e4 | if ((unique, 0x31600, 1)) goto (ram, 0x558838, 1) |  | (ram, 0x558838, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x5587e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 15 | 0x5587e8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x5587e8 | (unique, 0x10000078, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5587e8 | (unique, 0x10000148, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000078, 8) | inferred |
| 18 | 0x5587ec | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x5587ec | if ((unique, 0x31500, 1)) goto (ram, 0x558840, 1) |  | (ram, 0x558840, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x5587f0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 21 | 0x5587f8 | (unique, 0x1d00, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 22 | 0x5587f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x558874, 1) |  | (ram, 0x558874, 1), (unique, 0x1d00, 1) | inferred |
| 23 | 0x558800 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x90, 8) | inferred |
| 24 | 0x558804 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 25 | 0x558804 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x558804 | (unique, 0x10000088, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x558804 | (unique, 0x10000184, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000088, 8) | inferred |
| 28 | 0x558808 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 29 | 0x558808 | (unique, 0x10000090, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x558808 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 31 | 0x558808 | (unique, 0x1000018c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000018c, 8) | (unique, 0xc200, 8) | inferred |
| 32 | 0x55880c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x55880c | (unique, 0x100000a0, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x55880c | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x55880c | (unique, 0x1000019c, 8) = (unique, 0x10000194, 8) + (const, 0x4, 8) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x4, 8) | exact |
| 36 | 0x55880c | (unique, 0x10000194, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x10000194, 8) | (unique, 0x100000a8, 8) | inferred |
| 37 | 0x55880c | (unique, 0xc000, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019c, 8) | inferred |
| 38 | 0x558810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001a4, 8) | exact |
| 39 | 0x558810 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 40 | 0x558810 | (unique, 0x100000c0, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x558810 | (unique, 0x100001a4, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000c0, 8) | inferred |
| 42 | 0x558818 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 43 | 0x558830 | (ram, 0x31d670, 8)((register, 0x4000, 8), (unique, 0x10000050, 8), (register, 0x4010, 8), (unique, 0x4a100, 1), (register, 0x5000, 4), (unique, 0x78c00, 4), (unique, 0x100001ac, 12)) |  | (ram, 0x31d670, 8), (register, 0x4000, 8), (unique, 0x10000050, 8),... | inferred |
| 44 | 0x558830 | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 8)) | (VARIABLE, 0x0, 12) | (const, 0x0, 8) | inferred |
| 45 | 0x558830 | (unique, 0x10000050, 8) = copy((const, 0x8457d4, 8)) | (unique, 0x10000050, 8) | (const, 0x8457d4, 8) | inferred |
| 46 | 0x558830 | (unique, 0x100001ac, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100001ac, 12) | (VARIABLE, 0x0, 12) | inferred |
| 47 | 0x558834 | branch((ram, 0x558870, 1)) |  | (ram, 0x558870, 1) | inferred |
| 48 | 0x558838 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 49 | 0x558838 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 50 | 0x55883c | branch((ram, 0x558874, 1)) |  | (ram, 0x558874, 1) | inferred |
| 51 | 0x558844 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 52 | 0x558848 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 53 | 0x558848 | (unique, 0x100000d0, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 54 | 0x558848 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 55 | 0x558848 | (unique, 0x10000150, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000150, 8) | (unique, 0xc200, 8) | inferred |
| 56 | 0x55884c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x55884c | (unique, 0x100000e0, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000e0, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 58 | 0x55884c | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x55884c | (unique, 0x10000160, 8) = (unique, 0x10000158, 8) + (const, 0x4, 8) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x4, 8) | exact |
| 60 | 0x55884c | (unique, 0x10000158, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x10000158, 8) | (unique, 0x100000e8, 8) | inferred |
| 61 | 0x55884c | (unique, 0xc000, 8) = cast((unique, 0x10000160, 8)) | (unique, 0xc000, 8) | (unique, 0x10000160, 8) | inferred |
| 62 | 0x558850 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 63 | 0x558850 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 64 | 0x558850 | (unique, 0x10000100, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 65 | 0x558850 | (unique, 0x10000168, 8) = cast((unique, 0x10000100, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000100, 8) | inferred |
| 66 | 0x55886c | (ram, 0x32cc50, 8)((unique, 0x10000170, 8), (unique, 0x10000058, 8), (register, 0x4010, 8), (unique, 0x4a100, 1), (register, 0x5000, 4), (unique, 0x10000178, 12)) |  | (ram, 0x32cc50, 8), (unique, 0x10000170, 8), (unique, 0x10000058, 8... | inferred |
| 67 | 0x55886c | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 8)) | (VARIABLE, 0x0, 12) | (const, 0x0, 8) | inferred |
| 68 | 0x55886c | (unique, 0x10000058, 8) = copy((const, 0x8457d4, 8)) | (unique, 0x10000058, 8) | (const, 0x8457d4, 8) | inferred |
| 69 | 0x55886c | (unique, 0x10000170, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x55886c | (unique, 0x10000178, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000178, 12) | (VARIABLE, 0x0, 12) | inferred |
| 71 | 0x558870 | *((unique, 0xc200, 8)) = (unique, 0x100001b8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b8, 8) | exact |
| 72 | 0x558870 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x558870 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 74 | 0x558870 | (unique, 0x100001b8, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001b8, 8) | (register, 0x40a0, 8) | inferred |
| 75 | 0x558880 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x558880 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5587c8\n0x5587e4"]
    BB1["Block 1\n0x558838\n0x55883c"]
    BB2["Block 2\n0x5587e8\n0x5587ec"]
    BB3["Block 3\n0x558840\n0x55886c"]
    BB4["Block 4\n0x5587f0\n0x5587f8"]
    BB5["Block 5\n0x558874\n0x558880"]
    BB6["Block 6\n0x5587fc\n0x558834"]
    BB7["Block 7\n0x558870\n0x558870"]
    BB8["Block 8\n0x558874\n0x558880"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5587c8 | 0x5587e4 | 0 | 2 |
| 1 | 0x558838 | 0x55883c | 1 | 1 |
| 2 | 0x5587e8 | 0x5587ec | 1 | 2 |
| 3 | 0x558840 | 0x55886c | 1 | 1 |
| 4 | 0x5587f0 | 0x5587f8 | 1 | 2 |
| 5 | 0x558874 | 0x558880 | 1 | 0 |
| 6 | 0x5587fc | 0x558834 | 1 | 1 |
| 7 | 0x558870 | 0x558870 | 2 | 1 |
| 8 | 0x558874 | 0x558880 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5587c8\n0x5587e7"]
    BB1["Block 1\n0x5587e8\n0x5587ef"]
    BB2["Block 2\n0x5587f0\n0x5587fb"]
    BB3["Block 3\n0x5587fc\n0x558837"]
    BB4["Block 4\n0x558838\n0x55883f"]
    BB5["Block 5\n0x558840\n0x55886f"]
    BB6["Block 6\n0x558870\n0x558873"]
    BB7["Block 7\n0x558874\n0x558883"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5587c8 | 0x5587e7 | 8 |
| 1 | 0x5587e8 | 0x5587ef | 2 |
| 2 | 0x5587f0 | 0x5587fb | 3 |
| 3 | 0x5587fc | 0x558837 | 15 |
| 4 | 0x558838 | 0x55883f | 2 |
| 5 | 0x558840 | 0x55886f | 12 |
| 6 | 0x558870 | 0x558873 | 1 |
| 7 | 0x558874 | 0x558883 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31d670, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32cc50, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeCreatePartnerTaskResponse["ComputeCreatePartnerTaskResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeCreatePartnerTaskResponse
    operator_new_callee["operator_new"]
    ComputeCreatePartnerTaskResponse -->|"call"| operator_new_callee
    CTaskComplexPartnerGreet_callee["CTaskComplexPartnerGreet"]
    ComputeCreatePartnerTaskResponse -->|"call"| CTaskComplexPartnerGreet_callee
    operator_new_callee["operator_new"]
    ComputeCreatePartnerTaskResponse -->|"call"| operator_new_callee
    CTaskComplexPartnerDeal_callee["CTaskComplexPartnerDeal"]
    ComputeCreatePartnerTaskResponse -->|"call"| CTaskComplexPartnerDeal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x558800` | No | Yes | operator_new |
| `CTaskComplexPartnerGreet` | `CTaskComplexPartnerGreet` | `0x31d670` | `0x558830` | No | Yes | CTaskComplexPartnerGreet |
| `operator_new` | `CTask` | `0x32c460` | `0x558844` | No | Yes | operator_new |
| `CTaskComplexPartnerDeal` | `CTaskComplexPartnerDeal` | `0x32cc50` | `0x55886c` | No | Yes | CTaskComplexPartnerDeal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8752f8` | — | — | INDIRECTION | No | Yes |
| `0x8c2b58` | — | — | DATA | No | Yes |
| `0x55168c` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeCreatePartnerTaskResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

