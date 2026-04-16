# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexFallAndStayDown::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744c64` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexFallAndStayDown * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFallAndStayDown` |
| **Class** | `CTaskComplexFallAndStayDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x744c64` .. `0x744cc7` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:798
DWARF DIE: ff8ce3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFallAndStayDown * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x744c64
 * Qualified namespace: CTaskComplexFallAndStayDown
 * Class / struct (namespace): CTaskComplexFallAndStayDown
 * Signature: CTask * CreateFirstSubTask(CTaskComplexFallAndStayDown * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexFallAndStayDown * | CTaskComplexFallAndStayDown
 * TYPE: CPed * | CPed
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: AnimationId | AnimationId
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:798
   DWARF DIE: ff8ce3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFallAndStayDown * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexFallAndStayDown::CreateFirstSubTask(CTaskComplexFallAndStayDown *this,CPed *pPed)

{
  AnimationId AVar1;
  AssocGroupId AVar2;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x30);
  AVar1 = this->m_animID;
  AVar2 = this->m_animGroup;
                    /* Begin: inline void CTaskSimpleFall(CTaskSimpleFall * this, AnimationId
                       animID, AssocGroupId animGroup, uint32 nPauseTime) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  *(AnimationId *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = AVar1;
  *(AssocGroupId *)&this_00[1].m_pParent = AVar2;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleFall_0093a260;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  this_00[2].m_pParent = (CTask *)0x5f5e0ff05f5e0ff;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744c7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x744c80` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x744c80` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x744c80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x744c80` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x744c88` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000c2, 8)` | Direct function call |
| 6 | `0x744c88` | **CAST** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x744ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x744ca4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x744ca4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x744ca4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x744ca4` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 12 | `0x744ca4` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 13 | `0x744ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 14 | `0x744ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 15 | `0x744ca8` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x744ca8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x744ca8` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x744ca8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x744ca8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x744ca8` | **INT_ADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x744ca8` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 22 | `0x744ca8` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 23 | `0x744ca8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 24 | `0x744ca8` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 25 | `0x744cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x10000102, 8)` | Store value to memory address |
| 26 | `0x744cac` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x93a260, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x744cac` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x744cac` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x744cac` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 30 | `0x744cac` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 31 | `0x744cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x744cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x5f5e0ff05f5e0ff, 8)` | Store value to memory address |
| 33 | `0x744cb0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x744cb0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x744cb0` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x744cb0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x744cb0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x744cb0` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 39 | `0x744cb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x744cc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 152 | 125 |
| this | (register, 0x4000, 8) | ? | — | 133 | 134 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| AVar2 | (unique, 0x48000, 4) | ? | — | 32 | 64 | 32 |
| AVar1 | (unique, 0x47c00, 4) | ? | — | 29 | 62 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallAndStayDown * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexFallAndStayDown * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x744c64 | — |
| stmt_0 | StmtNode | call | 0x744c7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x744c80 | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x744c80 | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x744c80 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x744c80 | 4 |
| expr_9 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x744c88 | 5 |
| expr_11 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000c2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x744c88 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x744ca4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x744ca4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x744ca4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ca, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x744ca4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x744ca4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x744ca4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_26 | StmtNode | store | 0x744ca8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_28 | StmtNode | store | 0x744ca8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x48000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x744ca8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x744ca8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x744ca8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x744ca8 | 18 |
| expr_37 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x744ca8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x744ca8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x744ca8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000052, 8) (unique, 0x100000da, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x744ca8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x744ca8 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x744ca8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x73e00, 8) | — | — |
| stmt_50 | StmtNode | store | 0x744cac | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x10000102, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x744cac | 26 |
| expr_53 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x93a260, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x744cac | 27 |
| expr_55 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x744cac | 28 |
| expr_57 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x744cac | 29 |
| expr_59 | ExprNode | (unique, 0x10000072, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x744cac | 30 |
| expr_61 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000022, 8) | — | — |
| stmt_62 | StmtNode | store | 0x744cb0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x744cb0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x5f5e0ff05f5e0ff, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x744cb0 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x744cb0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000010a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x744cb0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x744cb0 | 36 |
| expr_73 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x744cb0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x744cb0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x744cb4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x744cc4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x744c7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x744c80 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x744c80 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x744c80 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x744c80 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x744c88 | (ram, 0x32b7f0, 8)((unique, 0x100000c2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000c2, 8) | inferred |
| 6 | 0x744c88 | (unique, 0x100000c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x744ca4 | *((unique, 0x100000d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 1) | exact |
| 8 | 0x744ca4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x744ca4 | (unique, 0x100000ca, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x744ca4 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 11 | 0x744ca4 | (unique, 0x10000042, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x10000042, 8) | (unique, 0x100000ca, 8) | inferred |
| 12 | 0x744ca4 | (unique, 0x100000d2, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000009a, 8) | inferred |
| 13 | 0x744ca8 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 14 | 0x744ca8 | *((unique, 0x100000f2, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x48000, 4) | exact |
| 15 | 0x744ca8 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x744ca8 | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x744ca8 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x744ca8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 19 | 0x744ca8 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 20 | 0x744ca8 | (unique, 0x100000ea, 8) = (unique, 0x100000e2, 8) + (const, 0x4, 8) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x4, 8) | exact |
| 21 | 0x744ca8 | (unique, 0x10000052, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x10000052, 8) | (unique, 0x100000da, 8) | inferred |
| 22 | 0x744ca8 | (unique, 0x100000e2, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000a2, 8) | inferred |
| 23 | 0x744ca8 | (unique, 0xef00, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ea, 8) | inferred |
| 24 | 0x744ca8 | (unique, 0x100000f2, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100000f2, 8) | (unique, 0x73e00, 8) | inferred |
| 25 | 0x744cac | *((unique, 0x100000b2, 8)) = (unique, 0x10000102, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x10000102, 8) | exact |
| 26 | 0x744cac | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x93a260, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x93a260, 8) | inferred |
| 27 | 0x744cac | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x744cac | (unique, 0x100000b2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 29 | 0x744cac | (unique, 0x10000072, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x10000072, 8) | (unique, 0x100000fa, 8) | inferred |
| 30 | 0x744cac | (unique, 0x10000102, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x10000102, 8) | (unique, 0x10000022, 8) | inferred |
| 31 | 0x744cb0 | *((unique, 0x100000ba, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 8) | exact |
| 32 | 0x744cb0 | *((unique, 0x74100, 8)) = (const, 0x5f5e0ff05f5e0ff, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x5f5e0ff05f5e0ff, 8) | exact |
| 33 | 0x744cb0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x744cb0 | (unique, 0x1000010a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x744cb0 | (unique, 0x1000008a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 36 | 0x744cb0 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 37 | 0x744cb0 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 38 | 0x744cb0 | (unique, 0x10000082, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000010a, 8) | inferred |
| 39 | 0x744cb4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x744cc4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x744c64\n0x744cc4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744c64 | 0x744cc4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x744c64\n0x744cc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x744c64 | 0x744cc7 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallAndStayDown * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| global_write | addr: (unique, 0x74100, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x744c7c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x744c88` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8834b8` | — | — | INDIRECTION | No | Yes |
| `0x8fd168` | — | — | DATA | No | Yes |
| `0x93a398` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFallAndStayDown::CreateFirstSubTask | CTaskComplexFallAndStayDown | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFallAndStayDown`

```mermaid
classDiagram
    class CTaskComplexFallAndStayDown {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        CTaskComplexFallAndStayDown()
        CreateTask()
        CreateTask()
        CTaskComplexFallAndStayDown()
        CTaskComplexFallAndStayDown()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a330`
