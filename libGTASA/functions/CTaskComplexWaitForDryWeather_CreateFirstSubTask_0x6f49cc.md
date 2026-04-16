# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexWaitForDryWeather::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f49cc` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexWaitForDryWeather * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWaitForDryWeather` |
| **Class** | `CTaskComplexWaitForDryWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6f49cc` .. `0x6f4a23` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3428
DWARF DIE: eddc60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWaitForDryWeather * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f49cc
 * Qualified namespace: CTaskComplexWaitForDryWeather
 * Class / struct (namespace): CTaskComplexWaitForDryWeather
 * Signature: CTask * CreateFirstSubTask(CTaskComplexWaitForDryWeather * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWaitForDryWeather * | CTaskComplexWaitForDryWeather
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3428
   DWARF DIE: eddc60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWaitForDryWeather * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexWaitForDryWeather::CreateFirstSubTask(CTaskComplexWaitForDryWeather *this,CPed *pPed)

{
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int
                       iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[1].m_pParent + 4) = 0;
  *(undefined8 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = 0;
  *(undefined2 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = 0;
  *(undefined4 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 1000;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleStandStill_00934408
  ;
  *(undefined4 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = 0x41000000;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f49dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x6f49e4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000c2, 8)` | Direct function call |
| 2 | `0x6f49e4` | **CAST** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x6f49f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 4 | `0x6f49f8` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6f49f8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f49f8` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x4, 8)` | Integer addition |
| 7 | `0x6f49f8` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 8 | `0x6f49f8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 9 | `0x6f4a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x6f4a00` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6f4a00` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f4a00` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f4a00` | **INT_ADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x4, 8)` | Integer addition |
| 14 | `0x6f4a00` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 15 | `0x6f4a00` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 16 | `0x6f4a00` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 17 | `0x6f4a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 2)` | Store value to memory address |
| 18 | `0x6f4a04` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6f4a04` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f4a04` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f4a04` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 22 | `0x6f4a04` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 23 | `0x6f4a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 24 | `0x6f4a08` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6f4a08` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f4a08` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f4a08` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 28 | `0x6f4a08` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 29 | `0x6f4a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x1000011a, 8)` | Store value to memory address |
| 30 | `0x6f4a0c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x934408, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f4a0c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f4a0c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f4a0c` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 34 | `0x6f4a0c` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 35 | `0x6f4a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 36 | `0x6f4a10` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6f4a10` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f4a10` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f4a10` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x6f4a10` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 41 | `0x6f4a10` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 42 | `0x6f4a10` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 43 | `0x6f4a18` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 44 | `0x6f4a20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 119 | 101 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWaitForDryWeather * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexWaitForDryWeather * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f49cc | — |
| stmt_0 | StmtNode | call | 0x6f49dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6f49e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000c2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f49e4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6f49f8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f49f8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f49f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f49f8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f49f8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000022, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f49f8 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6f4a00 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f4a00 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f4a00 | 11 |
| expr_23 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f4a00 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f4a00 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f4a00 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x100000da, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f4a00 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f4a00 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6f4a04 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f4a04 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f4a04 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f2, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f4a04 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f4a04 | 21 |
| expr_43 | ExprNode | (unique, 0x10000052, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f4a04 | 22 |
| expr_45 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6f4a08 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x3e8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f4a08 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f4a08 | 25 |
| expr_51 | ExprNode | (unique, 0x10000102, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f4a08 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f4a08 | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000102, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f4a08 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6f4a0c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x1000011a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f4a0c | 30 |
| expr_61 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x934408, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f4a0c | 31 |
| expr_63 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f4a0c | 32 |
| expr_65 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f4a0c | 33 |
| expr_67 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000112, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f4a0c | 34 |
| expr_69 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6f4a10 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f4a10 | 36 |
| expr_73 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f4a10 | 37 |
| expr_75 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f4a10 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f4a10 | 39 |
| expr_79 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f4a10 | 40 |
| expr_81 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000122, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f4a10 | 41 |
| expr_83 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f4a10 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000132, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f4a18 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | return | 0x6f4a20 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f49dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x6f49e4 | (ram, 0x32b7f0, 8)((unique, 0x100000c2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000c2, 8) | inferred |
| 2 | 0x6f49e4 | (unique, 0x100000c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x6f49f8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 4 | 0x6f49f8 | (unique, 0x1000001a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6f49f8 | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6f49f8 | (unique, 0x100000d2, 8) = (unique, 0x100000ca, 8) + (const, 0x4, 8) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x4, 8) | exact |
| 7 | 0x6f49f8 | (unique, 0x100000ca, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000022, 8) | inferred |
| 8 | 0x6f49f8 | (unique, 0xbe00, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d2, 8) | inferred |
| 9 | 0x6f4a00 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 10 | 0x6f4a00 | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x6f4a00 | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f4a00 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f4a00 | (unique, 0x100000ea, 8) = (unique, 0x100000e2, 8) + (const, 0x4, 8) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x4, 8) | exact |
| 14 | 0x6f4a00 | (unique, 0x1000003a, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x1000003a, 8) | (unique, 0x100000da, 8) | inferred |
| 15 | 0x6f4a00 | (unique, 0x100000e2, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000008a, 8) | inferred |
| 16 | 0x6f4a00 | (unique, 0xcb00, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ea, 8) | inferred |
| 17 | 0x6f4a04 | *((unique, 0x100000fa, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 2) | exact |
| 18 | 0x6f4a04 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6f4a04 | (unique, 0x100000f2, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f4a04 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f4a04 | (unique, 0x10000052, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0x10000052, 8) | (unique, 0x100000f2, 8) | inferred |
| 22 | 0x6f4a04 | (unique, 0x100000fa, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000009a, 8) | inferred |
| 23 | 0x6f4a08 | *((unique, 0x1000010a, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x3e8, 4) | exact |
| 24 | 0x6f4a08 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6f4a08 | (unique, 0x10000102, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f4a08 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6f4a08 | (unique, 0x10000062, 8) = cast((unique, 0x10000102, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000102, 8) | inferred |
| 28 | 0x6f4a08 | (unique, 0x1000010a, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000a2, 8) | inferred |
| 29 | 0x6f4a0c | *((unique, 0x100000aa, 8)) = (unique, 0x1000011a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x1000011a, 8) | exact |
| 30 | 0x6f4a0c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x934408, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x934408, 8) | inferred |
| 31 | 0x6f4a0c | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f4a0c | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f4a0c | (unique, 0x1000006a, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000112, 8) | inferred |
| 34 | 0x6f4a0c | (unique, 0x1000011a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000012, 8) | inferred |
| 35 | 0x6f4a10 | *((unique, 0xc000, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | exact |
| 36 | 0x6f4a10 | (unique, 0x10000072, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 37 | 0x6f4a10 | (unique, 0x10000122, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f4a10 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f4a10 | (unique, 0x10000132, 8) = (unique, 0x1000012a, 8) + (const, 0x4, 8) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x4, 8) | exact |
| 40 | 0x6f4a10 | (unique, 0x1000007a, 8) = cast((unique, 0x10000122, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000122, 8) | inferred |
| 41 | 0x6f4a10 | (unique, 0x1000012a, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000b2, 8) | inferred |
| 42 | 0x6f4a10 | (unique, 0xc000, 8) = cast((unique, 0x10000132, 8)) | (unique, 0xc000, 8) | (unique, 0x10000132, 8) | inferred |
| 43 | 0x6f4a18 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x6f4a20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f49cc\n0x6f4a20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f49cc | 0x6f4a20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f49cc\n0x6f4a23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f49cc | 0x6f4a23 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWaitForDryWeather * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f49dc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f49e4` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fa28` | — | — | INDIRECTION | No | Yes |
| `0x8ee3d8` | — | — | DATA | No | Yes |
| `0x934fb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWaitForDryWeather::CreateFirstSubTask | CTaskComplexWaitForDryWeather | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWaitForDryWeather`

```mermaid
classDiagram
    class CTaskComplexWaitForDryWeather {
        CTaskComplex super_CTaskComplex
        CTaskComplexWaitForDryWeather()
        CTaskComplexWaitForDryWeather()
        virtual ~CTaskComplexWaitForDryWeather()
        virtual ~CTaskComplexWaitForDryWeather()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934f48`
