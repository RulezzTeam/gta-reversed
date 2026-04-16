# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexFallAndGetUp::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744948` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexFallAndGetUp * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFallAndGetUp` |
| **Class** | `CTaskComplexFallAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x744948` .. `0x7449eb` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:682
DWARF DIE: ff87e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexFallAndGetUp * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x744948
 * Qualified namespace: CTaskComplexFallAndGetUp
 * Class / struct (namespace): CTaskComplexFallAndGetUp
 * Signature: CTask * CreateSubTask(CTaskComplexFallAndGetUp * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: AssocGroupId | AssocGroupId
 */

/* TaskJumpFall.cpp:682
   DWARF DIE: ff87e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexFallAndGetUp * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexFallAndGetUp::CreateSubTask(CTaskComplexFallAndGetUp *this,int iSubTaskType)

{
  AnimationId AVar1;
  AssocGroupId AVar2;
  int iVar3;
  CTask *this_00;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0xcd) {
    this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimpleGetUp(CTaskSimpleGetUp * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    *(undefined2 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
    this_00[1].m_pParent = (CTask *)0x0;
    ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGetUp_0093a180;
  }
  else if (iSubTaskType == 0xcf) {
    this_00 = CTask::operator_new(0x30);
    AVar1 = this->m_animID;
    AVar2 = this->m_animGroup;
    iVar3 = this->m_iDownTime;
                    /* Begin: inline void CTaskSimpleFall(CTaskSimpleFall * this, AnimationId
                       animID, AssocGroupId animGroup, uint32 nPauseTime) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
    *(AnimationId *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = AVar1;
    *(AssocGroupId *)&this_00[1].m_pParent = AVar2;
    ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleFall_0093a260;
    *(int *)&this_00[2].m_pParent = iVar3;
    *(int *)((long)&this_00[2].m_pParent + 4) = iVar3;
  }
  else {
    this_00 = (CTask *)0x0;
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744958` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcd, 4)` | Integer equality comparison (==) |
| 1 | `0x744960` | **CBRANCH** | `` | `(ram, 0x7449a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x744964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcf, 4)` | Integer equality comparison (==) |
| 3 | `0x744968` | **CBRANCH** | `` | `(ram, 0x7449d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x744970` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 5 | `0x744974` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x744974` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x744974` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x744974` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x744978` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x744978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x744980` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000154, 8)` | Direct function call |
| 12 | `0x744980` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x74498c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x74498c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x74498c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74498c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74498c` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 18 | `0x74498c` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 19 | `0x744990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 20 | `0x744990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 21 | `0x744990` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x744990` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x744990` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x744990` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x744990` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x744990` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x4, 8)` | Integer addition |
| 27 | `0x744990` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 28 | `0x744990` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 29 | `0x744990` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 30 | `0x744990` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 31 | `0x744994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x744994` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x744994` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x744994` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x744994` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 36 | `0x74499c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x1000019c, 8)` | Store value to memory address |
| 37 | `0x74499c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x93a260, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x74499c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74499c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x74499c` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 41 | `0x74499c` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 42 | `0x7449a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x7449a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x7449a0` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7449a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7449a0` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7449a0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7449a0` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x4, 8)` | Integer addition |
| 49 | `0x7449a0` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 50 | `0x7449a0` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 51 | `0x7449a0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 52 | `0x7449a4` | **BRANCH** | `` | `(ram, 0x7449d8, 1)` | Unconditional jump to target address |
| 53 | `0x7449ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 54 | `0x7449b4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000012c, 8)` | Direct function call |
| 55 | `0x7449b4` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x7449c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 2)` | Store value to memory address |
| 57 | `0x7449c0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7449c0` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7449c0` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7449c0` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 61 | `0x7449c0` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 62 | `0x7449c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x7449c4` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7449c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7449cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x1000014c, 8)` | Store value to memory address |
| 66 | `0x7449cc` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x93a180, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7449cc` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7449cc` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7449cc` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 70 | `0x7449cc` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 71 | `0x7449d0` | **BRANCH** | `` | `(ram, 0x7449d8, 1)` | Unconditional jump to target address |
| 72 | `0x7449d4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x7449d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 74 | `0x7449d8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7449e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AVar1 | (unique, 0x47c00, 4) | ? | — | 55 | 78 | 23 |
| this | (register, 0x4000, 8) | ? | — | 300 | 302 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 30 | 42 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 53 | 335 | 282 |
| this_00 | (register, 0x4000, 8) | ? | — | 125 | 330 | 205 |
| this_00 | (register, 0x4098, 8) | ? | — | 100 | 251 | 151 |
| this_00 | (register, 0x4098, 8) | ? | — | 122 | 251 | 129 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 63 | 98 | 35 |
| AVar2 | (unique, 0x48000, 4) | ? | — | 58 | 80 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallAndGetUp * | 1 |
| iSubTaskType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFallAndGetUp * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x7449d8 | COPY@0x7449d8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 32

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x744948 | — |
| block_1 | BlockNode | B1 | 0x7449a8 | — |
| block_2 | BlockNode | B2 | 0x744964 | — |
| block_3 | BlockNode | B3 | 0x7449d4 | — |
| block_4 | BlockNode | B4 | 0x74496c | — |
| block_5 | BlockNode | B5 | 0x7449d8 | — |
| stmt_0 | StmtNode | assignment | 0x744958 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcd, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x744960 | 1 |
| expr_3 | ExprNode | None (ram, 0x7449a8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x744964 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcf, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x744968 | 3 |
| expr_7 | ExprNode | None (ram, 0x7449d4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x744970 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | load | 0x744974 | 5 |
| expr_11 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x744974 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x744974 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x744974 | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | load | 0x744978 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x744978 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | call | 0x744980 | 11 |
| expr_23 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000154, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x744980 | 12 |
| expr_25 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x74498c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x74498c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74498c | 15 |
| expr_31 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74498c | 16 |
| expr_33 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74498c | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74498c | 18 |
| expr_37 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_38 | StmtNode | store | 0x744990 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_40 | StmtNode | store | 0x744990 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x48000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x744990 | 21 |
| expr_43 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x744990 | 22 |
| expr_45 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x744990 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x744990 | 24 |
| expr_49 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x744990 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x744990 | 26 |
| expr_53 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x744990 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x744990 | 28 |
| expr_57 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x744990 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x744990 | 30 |
| expr_61 | ExprNode | (unique, 0x10000184, 8) (unique, 0x73e00, 8) | — | — |
| stmt_62 | StmtNode | store | 0x744994 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x744994 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x744994 | 33 |
| expr_67 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x744994 | 34 |
| expr_69 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x744994 | 35 |
| expr_71 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_72 | StmtNode | store | 0x74499c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74499c | 37 |
| expr_75 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x93a260, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74499c | 38 |
| expr_77 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74499c | 39 |
| expr_79 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74499c | 40 |
| expr_81 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000194, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74499c | 41 |
| expr_83 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000034, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7449a0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | store | 0x7449a0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7449a0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7449a0 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7449a0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7449a0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7449a0 | 48 |
| expr_97 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7449a0 | 49 |
| expr_99 | ExprNode | (unique, 0x100001a4, 8) (unique, 0xef00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7449a0 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7449a0 | 51 |
| expr_103 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7449a4 | 52 |
| expr_105 | ExprNode | None (ram, 0x7449d8, 1) | — | — |
| stmt_106 | StmtNode | call | 0x7449ac | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | call | 0x7449b4 | 54 |
| expr_109 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7449b4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | store | 0x7449c0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x7449c0 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7449c0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000134, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7449c0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7449c0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000134, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7449c0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_124 | StmtNode | store | 0x7449c4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7449c4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7449c4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | store | 0x7449cc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7449cc | 66 |
| expr_133 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x93a180, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7449cc | 67 |
| expr_135 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7449cc | 68 |
| expr_137 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7449cc | 69 |
| expr_139 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000144, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7449cc | 70 |
| expr_141 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x7449d0 | 71 |
| expr_143 | ExprNode | None (ram, 0x7449d8, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7449d4 | 72 |
| expr_145 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7449d8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7449d8 | 74 |
| expr_149 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_150 | StmtNode | return | 0x7449e8 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x744958 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcd, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcd, 4) | inferred |
| 1 | 0x744960 | if ((register, 0x108, 1)) goto (ram, 0x7449a8, 1) |  | (ram, 0x7449a8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x744964 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcf, 4) | inferred |
| 3 | 0x744968 | if ((register, 0x108, 1)) goto (ram, 0x7449d4, 1) |  | (ram, 0x7449d4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x744970 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 5 | 0x744974 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x744974 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x744974 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x744974 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x744978 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x744978 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x744980 | (ram, 0x32b7f0, 8)((unique, 0x10000154, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000154, 8) | inferred |
| 12 | 0x744980 | (unique, 0x10000154, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x74498c | *((unique, 0x10000164, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1) | exact |
| 14 | 0x74498c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x74498c | (unique, 0x1000015c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x74498c | (unique, 0x100000f4, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74498c | (unique, 0x1000005c, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000015c, 8) | inferred |
| 18 | 0x74498c | (unique, 0x10000164, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000f4, 8) | inferred |
| 19 | 0x744990 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 20 | 0x744990 | *((unique, 0x10000184, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x48000, 4) | exact |
| 21 | 0x744990 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x744990 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 23 | 0x744990 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 24 | 0x744990 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 25 | 0x744990 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x744990 | (unique, 0x1000017c, 8) = (unique, 0x10000174, 8) + (const, 0x4, 8) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x4, 8) | exact |
| 27 | 0x744990 | (unique, 0x1000006c, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000016c, 8) | inferred |
| 28 | 0x744990 | (unique, 0x10000174, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000fc, 8) | inferred |
| 29 | 0x744990 | (unique, 0xef00, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000017c, 8) | inferred |
| 30 | 0x744990 | (unique, 0x10000184, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000184, 8) | (unique, 0x73e00, 8) | inferred |
| 31 | 0x744994 | *((unique, 0x1000010c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 8) | exact |
| 32 | 0x744994 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 33 | 0x744994 | (unique, 0x1000018c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 34 | 0x744994 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 35 | 0x744994 | (unique, 0x10000094, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000018c, 8) | inferred |
| 36 | 0x74499c | *((unique, 0x10000114, 8)) = (unique, 0x1000019c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x1000019c, 8) | exact |
| 37 | 0x74499c | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x93a260, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x93a260, 8) | inferred |
| 38 | 0x74499c | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x74499c | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 40 | 0x74499c | (unique, 0x1000009c, 8) = cast((unique, 0x10000194, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000194, 8) | inferred |
| 41 | 0x74499c | (unique, 0x1000019c, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000034, 8) | inferred |
| 42 | 0x7449a0 | *((unique, 0x100001a4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x7449a0 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x7449a0 | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 45 | 0x7449a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 46 | 0x7449a0 | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 47 | 0x7449a0 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 48 | 0x7449a0 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (const, 0x4, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x4, 8) | exact |
| 49 | 0x7449a0 | (unique, 0x100001a4, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001a4, 8) | (unique, 0xef00, 8) | inferred |
| 50 | 0x7449a0 | (unique, 0x100001ac, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100000bc, 8) | inferred |
| 51 | 0x7449a0 | (unique, 0x73e00, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001b4, 8) | inferred |
| 52 | 0x7449a4 | branch((ram, 0x7449d8, 1)) |  | (ram, 0x7449d8, 1) | inferred |
| 53 | 0x7449ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 54 | 0x7449b4 | (ram, 0x32b7f0, 8)((unique, 0x1000012c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000012c, 8) | inferred |
| 55 | 0x7449b4 | (unique, 0x1000012c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x7449c0 | *((unique, 0x1000013c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 2) | exact |
| 57 | 0x7449c0 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 58 | 0x7449c0 | (unique, 0x10000134, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7449c0 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7449c0 | (unique, 0x100000d4, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000134, 8) | inferred |
| 61 | 0x7449c0 | (unique, 0x1000013c, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000011c, 8) | inferred |
| 62 | 0x7449c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 63 | 0x7449c4 | (unique, 0x100000dc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 64 | 0x7449c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 65 | 0x7449cc | *((unique, 0x10000124, 8)) = (unique, 0x1000014c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x1000014c, 8) | exact |
| 66 | 0x7449cc | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x93a180, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x93a180, 8) | inferred |
| 67 | 0x7449cc | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7449cc | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7449cc | (unique, 0x100000ec, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000144, 8) | inferred |
| 70 | 0x7449cc | (unique, 0x1000014c, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000002c, 8) | inferred |
| 71 | 0x7449d0 | branch((ram, 0x7449d8, 1)) |  | (ram, 0x7449d8, 1) | inferred |
| 72 | 0x7449d4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x7449d8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 74 | 0x7449d8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x7449e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x744948\n0x744960"]
    BB1["Block 1\n0x7449a8\n0x7449d0"]
    BB2["Block 2\n0x744964\n0x744968"]
    BB3["Block 3\n0x7449d4\n0x7449d4"]
    BB4["Block 4\n0x74496c\n0x7449a4"]
    BB5["Block 5\n0x7449d8\n0x7449e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744948 | 0x744960 | 0 | 2 |
| 1 | 0x7449a8 | 0x7449d0 | 1 | 1 |
| 2 | 0x744964 | 0x744968 | 1 | 2 |
| 3 | 0x7449d4 | 0x7449d4 | 1 | 1 |
| 4 | 0x74496c | 0x7449a4 | 1 | 1 |
| 5 | 0x7449d8 | 0x7449e8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x744948\n0x744963"]
    BB1["Block 1\n0x744964\n0x74496b"]
    BB2["Block 2\n0x74496c\n0x7449a7"]
    BB3["Block 3\n0x7449a8\n0x7449d3"]
    BB4["Block 4\n0x7449d4\n0x7449d7"]
    BB5["Block 5\n0x7449d8\n0x7449eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x744948 | 0x744963 | 7 |
| 1 | 0x744964 | 0x74496b | 2 |
| 2 | 0x74496c | 0x7449a7 | 15 |
| 3 | 0x7449a8 | 0x7449d3 | 11 |
| 4 | 0x7449d4 | 0x7449d7 | 1 |
| 5 | 0x7449d8 | 0x7449eb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallAndGetUp * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x744970` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x744980` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x7449ac` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7449b4` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883468` | — | — | INDIRECTION | No | Yes |
| `0x8fd020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFallAndGetUp::CreateSubTask | CTaskComplexFallAndGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFallAndGetUp`

```mermaid
classDiagram
    class CTaskComplexFallAndGetUp {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        int m_iDownTime
        CreateTask()
        CTaskComplexFallAndGetUp()
        IsFalling()
        CTaskComplexFallAndGetUp()
        SetDownTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a2b8`
