# Function: `~CTaskComplexUseScriptedBrain`

> **Qualified Name:** `CTaskComplexUseScriptedBrain::~CTaskComplexUseScriptedBrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f96d4` |
| **Signature** | `void ~CTaskComplexUseScriptedBrain(CTaskComplexUseScriptedBrain * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseScriptedBrain` |
| **Class** | `CTaskComplexUseScriptedBrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6f96d4` .. `0x6f9767` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6628
DWARF DIE: ee630e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexUseScriptedBrain(CTaskComplexUseScriptedBrain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f96d4
 * Qualified namespace: CTaskComplexUseScriptedBrain
 * Class / struct (namespace): CTaskComplexUseScriptedBrain
 * Signature: void ~CTaskComplexUseScriptedBrain(CTaskComplexUseScriptedBrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexUseScriptedBrain * | CTaskComplexUseScriptedBrain
 * TYPE: CScriptedBrainTaskStoreEntry * | CScriptedBrainTaskStoreEntry
 * TYPE: long | long
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6628
   DWARF DIE: ee630e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexUseScriptedBrain(CTaskComplexUseScriptedBrain * this)
    */

void __thiscall
CTaskComplexUseScriptedBrain::~CTaskComplexUseScriptedBrain(CTaskComplexUseScriptedBrain *this)

{
  CTask *pCVar1;
  long lVar2;
  CScriptedBrainTaskStoreEntry *ppAddress;
  
                    /* Begin: inline void ~CTaskComplexUseScriptedBrain(CTaskComplexUseScriptedBrain
                       * this) */
  pCVar1 = this->m_pTaskBeingPerformed;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexUseScriptedBrain_00935a10;
  if (pCVar1 != (CTask *)0x0) {
    ppAddress = CScriptedBrainTaskStore::ms_entries;
    lVar2 = -1;
    do {
                    /* Begin: inline void Clear(CTask * pTask) */
      if (ppAddress->m_pTask == pCVar1) {
        (*pCVar1->_vptr_CTask[1])();
        ppAddress->m_pTask = (CTask *)0x0;
        if (ppAddress->m_pPed != (CPed *)0x0) {
          CEntity::CleanUpOldReference((CEntity *)ppAddress->m_pPed,(CEntity **)ppAddress);
          ppAddress->m_pPed = (CPed *)0x0;
        }
        break;
      }
      lVar2 = lVar2 + 1;
      ppAddress = ppAddress + 1;
    } while (lVar2 < 0x2f);
    this->m_pTaskBeingPerformed = (CTask *)0x0;
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f96e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f96e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f96f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000b6, 8)` | Store value to memory address |
| 3 | `0x6f96f4` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x935a10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f96f4` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f96f4` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f96f4` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f96f4` | **CAST** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 8 | `0x6f96f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6f96f8` | **CBRANCH** | `` | `(ram, 0x6f9750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f9700` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xd9e790, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f9704` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 12 | `0x6f9708` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6f9708` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6f9708` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6f9708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f970c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 17 | `0x6f9710` | **CBRANCH** | `` | `(ram, 0x6f9728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6f9714` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x6f971c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6f9720` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x2f, 8)` | Signed integer less-than (<) |
| 21 | `0x6f9720` | **CBRANCH** | `` | `(ram, 0x6f9708, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6f9728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 23 | `0x6f9728` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f972c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6f972c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6f9730` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x6f9734` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 28 | `0x6f9734` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f9738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x6f9738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f973c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6f973c` | **CBRANCH** | `` | `(ram, 0x6f974c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6f9744` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000be, 8), (unique, 0x100000c6, 8)` | Direct function call |
| 34 | `0x6f9744` | **CAST** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x6f9744` | **CAST** | `(unique, 0x100000c6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 36 | `0x6f9748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x6f9748` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f974c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x6f974c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f9754` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000ce, 8)` | Direct function call |
| 41 | `0x6f9754` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f9764` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x6f9764` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 100 | 303 | 203 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 251 | 294 | 43 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 251 | 302 | 51 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 38 | 251 | 213 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 55 | 243 | 188 |
| lVar2 | (register, 0x4040, 8) | ? | — | 55 | 243 | 188 |
| lVar2 | (register, 0x4040, 8) | ? | — | 39 | 243 | 204 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 22 | 289 | 267 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseScriptedBrain * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppAddress | (register, 0x40a0, 8) | 0x6f9708 | PTRSUB@0x6f9708, PTRSUB@0x6f9734, PTRSUB@0x6f9738, CAST@0x6f9744, PTRSUB@0x6f9748, PTRA... |
| lVar2 | (register, 0x4040, 8) | 0x6f9708 | INT_ADD@0x6f9714 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f96d4 | — |
| block_1 | BlockNode | B1 | 0x6f96fc | — |
| block_2 | BlockNode | B2 | 0x6f9708 | — |
| block_3 | BlockNode | B3 | 0x6f9728 | — |
| block_4 | BlockNode | B4 | 0x6f9740 | — |
| block_5 | BlockNode | B5 | 0x6f9714 | — |
| block_6 | BlockNode | B6 | 0x6f974c | — |
| block_7 | BlockNode | B7 | 0x6f9750 | — |
| stmt_0 | StmtNode | load | 0x6f96e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f96e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6f96f4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f96f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x935a10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f96f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f96f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f96f4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f96f4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000036, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f96f8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f96f8 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f9750, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f9700 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xd9e790, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f9704 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6f9708 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f9708 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f9708 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f9708 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f970c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6f9710 | 17 |
| expr_35 | ExprNode | None (ram, 0x6f9728, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f9714 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f971c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f9720 | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x2f, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6f9720 | 21 |
| expr_43 | ExprNode | None (ram, 0x6f9708, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6f9728 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f9728 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6f972c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f972c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6f9730 | 26 |
| expr_53 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6f9734 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f9734 | 28 |
| expr_57 | ExprNode | (unique, 0x10000096, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6f9738 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f9738 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f973c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6f973c | 32 |
| expr_65 | ExprNode | None (ram, 0x6f974c, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6f9744 | 33 |
| expr_67 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000be, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f9744 | 34 |
| expr_69 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f9744 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c6, 8) (register, 0x40a0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6f9748 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f9748 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6f974c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f974c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6f9754 | 40 |
| expr_81 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f9754 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x6f9764 | 42 |
| expr_85 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | return | 0x6f9764 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f96e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f96e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6f96f4 | *((unique, 0x100000ae, 8)) = (unique, 0x100000b6, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | exact |
| 3 | 0x6f96f4 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x935a10, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x935a10, 8) | inferred |
| 4 | 0x6f96f4 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f96f4 | (unique, 0x10000076, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f96f4 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f96f4 | (unique, 0x100000b6, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000036, 8) | inferred |
| 8 | 0x6f96f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f96f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9750, 1) |  | (ram, 0x6f9750, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6f9700 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd9e790, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xd9e790, 8) | inferred |
| 11 | 0x6f9704 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 12 | 0x6f9708 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6f9708 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x6f9708 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x6f9708 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6f970c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x6f9710 | if ((register, 0x108, 1)) goto (ram, 0x6f9728, 1) |  | (ram, 0x6f9728, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6f9714 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 19 | 0x6f971c | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6f9720 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x2f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x2f, 8) | inferred |
| 21 | 0x6f9720 | if ((unique, 0x2b00, 1)) goto (ram, 0x6f9708, 1) |  | (ram, 0x6f9708, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x6f9728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 23 | 0x6f9728 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f972c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6f972c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6f9730 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 27 | 0x6f9734 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 28 | 0x6f9734 | (unique, 0x10000096, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f9738 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x6f9738 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 31 | 0x6f973c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f973c | if ((unique, 0x31600, 1)) goto (ram, 0x6f974c, 1) |  | (ram, 0x6f974c, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x6f9744 | (ram, 0x32e120, 8)((unique, 0x100000be, 8), (unique, 0x100000c6, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000be, 8), (unique, 0x100000c6, 8) | inferred |
| 34 | 0x6f9744 | (unique, 0x100000be, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x6f9744 | (unique, 0x100000c6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000c6, 8) | (register, 0x40a0, 8) | inferred |
| 36 | 0x6f9748 | *((unique, 0x100000a6, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 8) | exact |
| 37 | 0x6f9748 | (unique, 0x100000a6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f974c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x6f974c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x6f9754 | (ram, 0x31e360, 8)((unique, 0x100000ce, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000ce, 8) | inferred |
| 41 | 0x6f9754 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x6f9764 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6f9764 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6f96d4\n0x6f96f8"]
    BB1["Block 1\n0x6f96fc\n0x6f9704"]
    BB2["Block 2\n0x6f9708\n0x6f9710"]
    BB3["Block 3\n0x6f9728\n0x6f973c"]
    BB4["Block 4\n0x6f9740\n0x6f9748"]
    BB5["Block 5\n0x6f9714\n0x6f9720"]
    BB6["Block 6\n0x6f974c\n0x6f974c"]
    BB7["Block 7\n0x6f9750\n0x6f9764"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f96d4 | 0x6f96f8 | 0 | 2 |
| 1 | 0x6f96fc | 0x6f9704 | 1 | 1 |
| 2 | 0x6f9708 | 0x6f9710 | 2 | 2 |
| 3 | 0x6f9728 | 0x6f973c | 1 | 2 |
| 4 | 0x6f9740 | 0x6f9748 | 1 | 1 |
| 5 | 0x6f9714 | 0x6f9720 | 1 | 2 |
| 6 | 0x6f974c | 0x6f974c | 3 | 1 |
| 7 | 0x6f9750 | 0x6f9764 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f96d4\n0x6f96fb"]
    BB1["Block 1\n0x6f96fc\n0x6f9707"]
    BB2["Block 2\n0x6f9708\n0x6f9713"]
    BB3["Block 3\n0x6f9714\n0x6f9723"]
    BB4["Block 4\n0x6f9724\n0x6f9727"]
    BB5["Block 5\n0x6f9728\n0x6f973f"]
    BB6["Block 6\n0x6f9740\n0x6f974b"]
    BB7["Block 7\n0x6f974c\n0x6f974f"]
    BB8["Block 8\n0x6f9750\n0x6f9767"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f96d4 | 0x6f96fb | 10 |
| 1 | 0x6f96fc | 0x6f9707 | 3 |
| 2 | 0x6f9708 | 0x6f9713 | 3 |
| 3 | 0x6f9714 | 0x6f9723 | 4 |
| 4 | 0x6f9724 | 0x6f9727 | 1 |
| 5 | 0x6f9728 | 0x6f973f | 6 |
| 6 | 0x6f9740 | 0x6f974b | 3 |
| 7 | 0x6f974c | 0x6f974f | 1 |
| 8 | 0x6f9750 | 0x6f9767 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseScriptedBrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ae, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexUseScriptedBrain["~CTaskComplexUseScriptedBrain"]
    None_callee[""]
    _CTaskComplexUseScriptedBrain --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexUseScriptedBrain -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexUseScriptedBrain -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexUseScriptedBrain -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f9730` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f9744` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6f9754` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f9764` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ffa0` | — | — | INDIRECTION | No | Yes |
| `0x8ef978` | — | — | DATA | No | Yes |
| `0x935a18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseScriptedBrain::~CTaskComplexUseScriptedBrain | CTaskComplexUseScriptedBrain | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseScriptedBrain`

```mermaid
classDiagram
    class CTaskComplexUseScriptedBrain {
        CTaskComplex super_CTaskComplex
        bool m_bIsAborting
        char[8] m_name
        CTask * m_pTaskBeingPerformed
        CTaskComplexUseScriptedBrain()
        CTaskComplexUseScriptedBrain()
        virtual ~CTaskComplexUseScriptedBrain()
        virtual ~CTaskComplexUseScriptedBrain()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935a00`
