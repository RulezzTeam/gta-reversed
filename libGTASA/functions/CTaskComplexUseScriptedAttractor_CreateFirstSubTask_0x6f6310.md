# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexUseScriptedAttractor::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6310` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexUseScriptedAttractor * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseScriptedAttractor` |
| **Class** | `CTaskComplexUseScriptedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6f6310` .. `0x6f63bf` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4661
DWARF DIE: ee0cf3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseScriptedAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6310
 * Qualified namespace: CTaskComplexUseScriptedAttractor
 * Class / struct (namespace): CTaskComplexUseScriptedAttractor
 * Signature: CTask * CreateFirstSubTask(CTaskComplexUseScriptedAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: CTaskComplexUseScriptedAttractor * | CTaskComplexUseScriptedAttractor
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4661
   DWARF DIE: ee0cf3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseScriptedAttractor * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexUseScriptedAttractor::CreateFirstSubTask
          (CTaskComplexUseScriptedAttractor *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTaskComplex *this_00;
  long lVar3;
  char *pcVar4;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: CTask * pFirstSubTask@[???] */
  pcVar4 = this->m_pPedAttractor->m_pEffect[-0x37053].attr.q.m_scriptName;
  lVar3 = 0;
  do {
    pcVar4 = pcVar4 + -0x40;
    if (pcVar4 == (char *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int iSequenceTaskID@[???] */
                    /* Begin: inline void CTaskComplexUseSequence(CTaskComplexUseSequence * this,
                       int id) */
      iVar2 = CScripted2dEffects::ms_effectSequenceTaskIDs[lVar3];
      this_00 = CTask::operator_new(0x28);
      CTaskComplex::CTaskComplex(this_00);
      *(int *)&this_00[1].super_CTask._vptr_CTask = iVar2;
      *(undefined4 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
                    /* Begin: inline void Register(CTaskComplexSequence * this) */
      *(undefined8 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = 0xffffffff00000000;
      (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexUseSequence_00935930;
      CTaskSequences::ms_taskSequence[iVar2].m_iRefCount =
           CTaskSequences::ms_taskSequence[iVar2].m_iRefCount + 1;
      return &this_00->super_CTask;
    }
    bVar1 = lVar3 < 0x3f;
    lVar3 = lVar3 + 1;
  } while (bVar1);
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f631c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f631c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f6324` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x6f6328` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6f6328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f6334` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffc8fad, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6f6334` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f6334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000014a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f6334` | **COPY** | `(unique, 0x1000013a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 9 | `0x6f6334` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f6338` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6f6338` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000013a, 8), (unique, 0x10000142, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6f6338` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6f633c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x6f633c` | **CBRANCH** | `` | `(ram, 0x6f6354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f6344` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x6f6348` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Signed integer less-than (<) |
| 17 | `0x6f6348` | **CBRANCH** | `` | `(ram, 0x6f6338, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6f6348` | **COPY** | `(unique, 0x10000142, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x6f6360` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x6f6360` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xdc0ac4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f6360` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6f6360` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x6f6360` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x6f6364` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 25 | `0x6f636c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x6f6378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (unique, 0x4d100, 4)` | Store value to memory address |
| 27 | `0x6f6378` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6f6378` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f6378` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f6378` | **CAST** | `(unique, 0x10000152, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 31 | `0x6f637c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x6f637c` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6f637c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f637c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f637c` | **INT_ADD** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x6f637c` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 37 | `0x6f637c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 38 | `0x6f6394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8)` | Store value to memory address |
| 39 | `0x6f6394` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6f6394` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f6394` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f6394` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x4, 8)` | Integer addition |
| 43 | `0x6f6394` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 44 | `0x6f6394` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 45 | `0x6f6398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x1000017a, 8)` | Store value to memory address |
| 46 | `0x6f6398` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x935930, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f6398` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f6398` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f6398` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 50 | `0x6f63a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x6f63a4` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6f63a4` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000032, 8), (register, 0x40a0, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6f63a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6f63a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x6f63ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 56 | `0x6f63ac` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f63ac` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000042, 8), (register, 0x40a0, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6f63ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f63b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x6f63b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x6f63bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 62 | `0x6f63bc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000182, 8)` | Return from current function |
| 63 | `0x6f63bc` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x1000013a, 8) | ? | — | 210 | 285 | 75 |
| lVar3 | (unique, 0x10000142, 8) | ? | — | 210 | 286 | 76 |
| lVar3 | (register, 0x4040, 8) | ? | — | 51 | 260 | 209 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 218 | 276 | 58 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 35 | 218 | 183 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 35 | 218 | 183 |
| this | (register, 0x4000, 8) | ? | — | 255 | 255 | 0 |
| iVar2 | (unique, 0x4d100, 4) | ? | — | 84 | 284 | 200 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 87 | 269 | 182 |
| bVar1 | (unique, 0x2b00, 1) | ? | — | 56 | 57 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseScriptedAttractor * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexUseScriptedAttractor * | (register, 0x4000, 8) |
| this_00 | CTaskComplex * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x6f6338 | PTRADD@0x6f6360, INT_ADD@0x6f6344, INT_SLESS@0x6f6348 |
| pcVar4 | (register, 0x4048, 8) | 0x6f6338 | PTRADD@0x6f6338 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 29

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6310 | — |
| block_1 | BlockNode | B1 | 0x6f6338 | — |
| block_2 | BlockNode | B2 | 0x6f6354 | — |
| block_3 | BlockNode | B3 | 0x6f6340 | — |
| block_4 | BlockNode | B4 | 0x6f634c | — |
| stmt_0 | StmtNode | load | 0x6f631c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f631c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f6324 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f6328 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f6328 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f6334 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4048, 8), (const, 0xfffffffffffc8fad, 8)... | — | — |
| stmt_12 | StmtNode | assignment | 0x6f6334 | 6 |
| expr_13 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f6334 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014a, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f6334 | 8 |
| expr_17 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f6334 | 9 |
| expr_19 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000072, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f6338 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffc0, 8), ... | — | — |
| stmt_22 | StmtNode | assignment | 0x6f6338 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x1000013a, 8), (unique, 0x10000142, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f6338 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f633c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6f633c | 14 |
| expr_29 | ExprNode | None (ram, 0x6f6354, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f6344 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f6348 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6f6348 | 17 |
| expr_35 | ExprNode | None (ram, 0x6f6338, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f6348 | 18 |
| expr_37 | ExprNode | (unique, 0x10000142, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6f6360 | 19 |
| expr_39 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f6360 | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xdc0ac4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f6360 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x6f6360 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (unique, 0x4d100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f6360 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (unique, 0x4d100, 4) | — | — |
| stmt_48 | StmtNode | call | 0x6f6364 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6f636c | 25 |
| expr_51 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6f6378 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (unique, 0x4d100, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f6378 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f6378 | 28 |
| expr_57 | ExprNode | (unique, 0x10000092, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f6378 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f6378 | 30 |
| expr_61 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6f637c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f637c | 32 |
| expr_65 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f637c | 33 |
| expr_67 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f637c | 34 |
| expr_69 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f637c | 35 |
| expr_71 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f637c | 36 |
| expr_73 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000112, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f637c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000162, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6f6394 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f6394 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f6394 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f6394 | 41 |
| expr_83 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f6394 | 42 |
| expr_85 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f6394 | 43 |
| expr_87 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000122, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f6394 | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000172, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6f6398 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x1000017a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f6398 | 46 |
| expr_93 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x935930, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f6398 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f6398 | 48 |
| expr_97 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f6398 | 49 |
| expr_99 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6f63a4 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f63a4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f63a4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000032, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x6f63a4 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (const, 0x6c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f63a8 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | store | 0x6f63ac | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f63ac | 56 |
| expr_113 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f63ac | 57 |
| expr_115 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000042, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x6f63ac | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8), (const, 0x6c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f63b4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f63b4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | return | 0x6f63bc | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | return | 0x6f63bc | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (unique, 0x10000182, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f63bc | 63 |
| expr_127 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f631c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f631c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6f6324 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x6f6328 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6f6328 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6f6334 | (unique, 0x1000006a, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffc8fad, 8), (const, 0x40, 8)) | (unique, 0x1000006a, 8) | (register, 0x4048, 8), (const, 0xfffffffffffc8fad, 8), (const, 0x40... | inferred |
| 6 | 0x6f6334 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6f6334 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014a, 8), (const, 0x28, 8) | inferred |
| 8 | 0x6f6334 | (unique, 0x1000013a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000013a, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x6f6334 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 4)) | (unique, 0x1000014a, 8) | (unique, 0x10000072, 8), (const, 0x0, 4) | inferred |
| 10 | 0x6f6338 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8) | inferred |
| 11 | 0x6f6338 | (register, 0x4040, 8) = phi((unique, 0x1000013a, 8), (unique, 0x10000142, 8)) | (register, 0x4040, 8) | (unique, 0x1000013a, 8), (unique, 0x10000142, 8) | inferred |
| 12 | 0x6f6338 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 13 | 0x6f633c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f633c | if ((unique, 0x31600, 1)) goto (ram, 0x6f6354, 1) |  | (ram, 0x6f6354, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6f6344 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 16 | 0x6f6348 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x2b00, 1) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 17 | 0x6f6348 | if ((unique, 0x2b00, 1)) goto (ram, 0x6f6338, 1) |  | (ram, 0x6f6338, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x6f6348 | (unique, 0x10000142, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000142, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x6f6360 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x6f6360 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0ac4, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xdc0ac4, 8) | inferred |
| 21 | 0x6f6360 | (unique, 0xe300, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 22 | 0x6f6360 | (register, 0x40a0, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40a0, 8) | (unique, 0x4d100, 4) | inferred |
| 23 | 0x6f6360 | (register, 0x40a0, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40a0, 8) | (unique, 0x4d100, 4) | inferred |
| 24 | 0x6f6364 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 25 | 0x6f636c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x6f6378 | *((unique, 0x10000152, 8)) = (unique, 0x4d100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (unique, 0x4d100, 4) | exact |
| 27 | 0x6f6378 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 28 | 0x6f6378 | (unique, 0x10000092, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f6378 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6f6378 | (unique, 0x10000152, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000010a, 8) | inferred |
| 31 | 0x6f637c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 32 | 0x6f637c | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 33 | 0x6f637c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f637c | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6f637c | (unique, 0x10000162, 8) = (unique, 0x1000015a, 8) + (const, 0x4, 8) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x4, 8) | exact |
| 36 | 0x6f637c | (unique, 0x1000015a, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000112, 8) | inferred |
| 37 | 0x6f637c | (unique, 0xc000, 8) = cast((unique, 0x10000162, 8)) | (unique, 0xc000, 8) | (unique, 0x10000162, 8) | inferred |
| 38 | 0x6f6394 | *((unique, 0xcb00, 8)) = (const, 0xffffffff00000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8) | exact |
| 39 | 0x6f6394 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 40 | 0x6f6394 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6f6394 | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6f6394 | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (const, 0x4, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x4, 8) | exact |
| 43 | 0x6f6394 | (unique, 0x1000016a, 8) = cast((unique, 0x10000122, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000122, 8) | inferred |
| 44 | 0x6f6394 | (unique, 0xcb00, 8) = cast((unique, 0x10000172, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000172, 8) | inferred |
| 45 | 0x6f6398 | *((unique, 0x10000132, 8)) = (unique, 0x1000017a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x1000017a, 8) | exact |
| 46 | 0x6f6398 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x935930, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x935930, 8) | inferred |
| 47 | 0x6f6398 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6f6398 | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6f6398 | (unique, 0x1000017a, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000002a, 8) | inferred |
| 50 | 0x6f63a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x6f63a4 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 52 | 0x6f63a4 | (unique, 0x100000e2, 8) = ptradd((unique, 0x10000032, 8), (register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000032, 8), (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 53 | 0x6f63a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0x6c, 8) | inferred |
| 54 | 0x6f63a8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 55 | 0x6f63ac | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 56 | 0x6f63ac | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 57 | 0x6f63ac | (unique, 0x100000f2, 8) = ptradd((unique, 0x10000042, 8), (register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000042, 8), (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 58 | 0x6f63ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8), (const, 0x6c, 8) | inferred |
| 59 | 0x6f63b4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x6f63b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x6f63bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x6f63bc | return (unique, 0x10000182, 8) |  | (const, 0x0, 8), (unique, 0x10000182, 8) | inferred |
| 63 | 0x6f63bc | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6310\n0x6f6334"]
    BB1["Block 1\n0x6f6338\n0x6f633c"]
    BB2["Block 2\n0x6f6354\n0x6f63bc"]
    BB3["Block 3\n0x6f6340\n0x6f6348"]
    BB4["Block 4\n0x6f634c\n0x6f63bc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6310 | 0x6f6334 | 0 | 1 |
| 1 | 0x6f6338 | 0x6f633c | 2 | 2 |
| 2 | 0x6f6354 | 0x6f63bc | 1 | 0 |
| 3 | 0x6f6340 | 0x6f6348 | 1 | 2 |
| 4 | 0x6f634c | 0x6f63bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6310\n0x6f6337"]
    BB1["Block 1\n0x6f6338\n0x6f633f"]
    BB2["Block 2\n0x6f6340\n0x6f634b"]
    BB3["Block 3\n0x6f634c\n0x6f6353"]
    BB4["Block 4\n0x6f6354\n0x6f63af"]
    BB5["Block 5\n0x6f63b0\n0x6f63bf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6310 | 0x6f6337 | 10 |
| 1 | 0x6f6338 | 0x6f633f | 2 |
| 2 | 0x6f6340 | 0x6f634b | 3 |
| 3 | 0x6f634c | 0x6f6353 | 2 |
| 4 | 0x6f6354 | 0x6f63af | 23 |
| 5 | 0x6f63b0 | 0x6f63bf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseScriptedAttractor * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000182 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f6364` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f636c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fc48` | — | — | INDIRECTION | No | Yes |
| `0x8eec00` | — | — | DATA | No | Yes |
| `0x9353c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseScriptedAttractor::CreateFirstSubTask | CTaskComplexUseScriptedAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseScriptedAttractor`

```mermaid
classDiagram
    class CTaskComplexUseScriptedAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pPedAttractor
        CTaskComplexUseScriptedAttractor()
        virtual ~CTaskComplexUseScriptedAttractor()
        virtual ~CTaskComplexUseScriptedAttractor()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935360`
