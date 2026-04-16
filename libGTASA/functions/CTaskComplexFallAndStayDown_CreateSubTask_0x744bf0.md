# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexFallAndStayDown::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744bf0` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexFallAndStayDown * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFallAndStayDown` |
| **Class** | `CTaskComplexFallAndStayDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x744bf0` .. `0x744c63` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:808
DWARF DIE: ff8c62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexFallAndStayDown * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x744bf0
 * Qualified namespace: CTaskComplexFallAndStayDown
 * Class / struct (namespace): CTaskComplexFallAndStayDown
 * Signature: CTask * CreateSubTask(CTaskComplexFallAndStayDown * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskComplexFallAndStayDown * | CTaskComplexFallAndStayDown
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: AnimationId | AnimationId
 * TYPE: int | int
 * TYPE: CTask * | CTask
 */

/* TaskJumpFall.cpp:808
   DWARF DIE: ff8c62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexFallAndStayDown * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexFallAndStayDown::CreateSubTask(CTaskComplexFallAndStayDown *this,int iSubTaskType)

{
  AnimationId AVar1;
  AssocGroupId AVar2;
  CTask *this_00;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0xcf) {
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
| 0 | `0x744c00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcf, 4)` | Integer equality comparison (==) |
| 1 | `0x744c08` | **CBRANCH** | `` | `(ram, 0x744c4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x744c10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 3 | `0x744c14` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x744c14` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x744c14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x744c14` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x744c1c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000c6, 8)` | Direct function call |
| 8 | `0x744c1c` | **CAST** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x744c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x744c38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x744c38` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x744c38` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x744c38` | **CAST** | `(unique, 0x10000046, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 14 | `0x744c38` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 15 | `0x744c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 16 | `0x744c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 17 | `0x744c3c` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x744c3c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x744c3c` | **PTRADD** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x744c3c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x744c3c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x744c3c` | **INT_ADD** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x744c3c` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 24 | `0x744c3c` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 25 | `0x744c3c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 26 | `0x744c3c` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 27 | `0x744c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x10000106, 8)` | Store value to memory address |
| 28 | `0x744c40` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x93a260, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x744c40` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x744c40` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x744c40` | **CAST** | `(unique, 0x10000076, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 32 | `0x744c40` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 33 | `0x744c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x744c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x5f5e0ff05f5e0ff, 8)` | Store value to memory address |
| 35 | `0x744c44` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x744c44` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x744c44` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x744c44` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000008e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x744c44` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x744c44` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 41 | `0x744c48` | **BRANCH** | `` | `(ram, 0x744c50, 1)` | Unconditional jump to target address |
| 42 | `0x744c4c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x744c50` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 44 | `0x744c50` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x744c60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 207 | 208 | 1 |
| AVar2 | (unique, 0x48000, 4) | ? | — | 44 | 76 | 32 |
| AVar1 | (unique, 0x47c00, 4) | ? | — | 41 | 74 | 33 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 27 | 27 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 39 | 226 | 187 |
| this_00 | (register, 0x4098, 8) | ? | — | 87 | 177 | 90 |
| this_00 | (register, 0x4098, 8) | ? | — | 105 | 177 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallAndStayDown * | 1 |
| iSubTaskType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFallAndStayDown * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x744c50 | COPY@0x744c50 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x744bf0 | — |
| block_1 | BlockNode | B1 | 0x744c4c | — |
| block_2 | BlockNode | B2 | 0x744c0c | — |
| block_3 | BlockNode | B3 | 0x744c50 | — |
| stmt_0 | StmtNode | assignment | 0x744c00 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcf, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x744c08 | 1 |
| expr_3 | ExprNode | None (ram, 0x744c4c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x744c10 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | load | 0x744c14 | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x744c14 | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x744c14 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x744c14 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | call | 0x744c1c | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x744c1c | 8 |
| expr_17 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x744c38 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x744c38 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x744c38 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ce, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x744c38 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x744c38 | 13 |
| expr_27 | ExprNode | (unique, 0x10000046, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x744c38 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_30 | StmtNode | store | 0x744c3c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_32 | StmtNode | store | 0x744c3c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x48000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x744c3c | 17 |
| expr_35 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x744c3c | 18 |
| expr_37 | ExprNode | (unique, 0x100000de, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x744c3c | 19 |
| expr_39 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x744c3c | 20 |
| expr_41 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000066, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x744c3c | 21 |
| expr_43 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x744c3c | 22 |
| expr_45 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x744c3c | 23 |
| expr_47 | ExprNode | (unique, 0x10000056, 8) (unique, 0x100000de, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x744c3c | 24 |
| expr_49 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x744c3c | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x744c3c | 26 |
| expr_53 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x73e00, 8) | — | — |
| stmt_54 | StmtNode | store | 0x744c40 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x10000106, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x744c40 | 28 |
| expr_57 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x93a260, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x744c40 | 29 |
| expr_59 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x744c40 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x744c40 | 31 |
| expr_63 | ExprNode | (unique, 0x10000076, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x744c40 | 32 |
| expr_65 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000026, 8) | — | — |
| stmt_66 | StmtNode | store | 0x744c44 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x744c44 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x5f5e0ff05f5e0ff, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x744c44 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x744c44 | 36 |
| expr_73 | ExprNode | (unique, 0x1000010e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x744c44 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x744c44 | 38 |
| expr_77 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000008e, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x744c44 | 39 |
| expr_79 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x744c44 | 40 |
| expr_81 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x744c48 | 41 |
| expr_83 | ExprNode | None (ram, 0x744c50, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x744c4c | 42 |
| expr_85 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x744c50 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x744c50 | 44 |
| expr_89 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_90 | StmtNode | return | 0x744c60 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x744c00 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcf, 4) | inferred |
| 1 | 0x744c08 | if ((register, 0x108, 1)) goto (ram, 0x744c4c, 1) |  | (ram, 0x744c4c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x744c10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 3 | 0x744c14 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x744c14 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x744c14 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x744c14 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x744c1c | (ram, 0x32b7f0, 8)((unique, 0x100000c6, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000c6, 8) | inferred |
| 8 | 0x744c1c | (unique, 0x100000c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x744c38 | *((unique, 0x100000d6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 1) | exact |
| 10 | 0x744c38 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x744c38 | (unique, 0x100000ce, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x744c38 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 13 | 0x744c38 | (unique, 0x10000046, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x10000046, 8) | (unique, 0x100000ce, 8) | inferred |
| 14 | 0x744c38 | (unique, 0x100000d6, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000009e, 8) | inferred |
| 15 | 0x744c3c | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 16 | 0x744c3c | *((unique, 0x100000f6, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x48000, 4) | exact |
| 17 | 0x744c3c | (unique, 0x1000004e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x744c3c | (unique, 0x100000de, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 19 | 0x744c3c | (unique, 0x10000066, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x744c3c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000066, 8), (const, 0x8, 8) | inferred |
| 21 | 0x744c3c | (unique, 0x100000a6, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 22 | 0x744c3c | (unique, 0x100000ee, 8) = (unique, 0x100000e6, 8) + (const, 0x4, 8) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8) | exact |
| 23 | 0x744c3c | (unique, 0x10000056, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x10000056, 8) | (unique, 0x100000de, 8) | inferred |
| 24 | 0x744c3c | (unique, 0x100000e6, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000a6, 8) | inferred |
| 25 | 0x744c3c | (unique, 0xef00, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ee, 8) | inferred |
| 26 | 0x744c3c | (unique, 0x100000f6, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100000f6, 8) | (unique, 0x73e00, 8) | inferred |
| 27 | 0x744c40 | *((unique, 0x100000b6, 8)) = (unique, 0x10000106, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x10000106, 8) | exact |
| 28 | 0x744c40 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x93a260, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x93a260, 8) | inferred |
| 29 | 0x744c40 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x744c40 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 31 | 0x744c40 | (unique, 0x10000076, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x10000076, 8) | (unique, 0x100000fe, 8) | inferred |
| 32 | 0x744c40 | (unique, 0x10000106, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000026, 8) | inferred |
| 33 | 0x744c44 | *((unique, 0x100000be, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 8) | exact |
| 34 | 0x744c44 | *((unique, 0x74100, 8)) = (const, 0x5f5e0ff05f5e0ff, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x5f5e0ff05f5e0ff, 8) | exact |
| 35 | 0x744c44 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 36 | 0x744c44 | (unique, 0x1000010e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 37 | 0x744c44 | (unique, 0x1000008e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 38 | 0x744c44 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000008e, 8), (const, 0x8, 8) | inferred |
| 39 | 0x744c44 | (unique, 0x100000be, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 40 | 0x744c44 | (unique, 0x10000086, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000010e, 8) | inferred |
| 41 | 0x744c48 | branch((ram, 0x744c50, 1)) |  | (ram, 0x744c50, 1) | inferred |
| 42 | 0x744c4c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x744c50 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 44 | 0x744c50 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 45 | 0x744c60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x744bf0\n0x744c08"]
    BB1["Block 1\n0x744c4c\n0x744c4c"]
    BB2["Block 2\n0x744c0c\n0x744c48"]
    BB3["Block 3\n0x744c50\n0x744c60"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744bf0 | 0x744c08 | 0 | 2 |
| 1 | 0x744c4c | 0x744c4c | 1 | 1 |
| 2 | 0x744c0c | 0x744c48 | 1 | 1 |
| 3 | 0x744c50 | 0x744c60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x744bf0\n0x744c0b"]
    BB1["Block 1\n0x744c0c\n0x744c4b"]
    BB2["Block 2\n0x744c4c\n0x744c4f"]
    BB3["Block 3\n0x744c50\n0x744c63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x744bf0 | 0x744c0b | 7 |
| 1 | 0x744c0c | 0x744c4b | 16 |
| 2 | 0x744c4c | 0x744c4f | 1 |
| 3 | 0x744c50 | 0x744c63 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallAndStayDown * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000d6, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |
| global_write | addr: (unique, 0x100000b6, 8) |
| global_write | addr: (unique, 0x100000be, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x744c10` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x744c1c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8834b0` | — | — | INDIRECTION | No | Yes |
| `0x8fd148` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFallAndStayDown::CreateSubTask | CTaskComplexFallAndStayDown | WRITE | Yes | Yes |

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
