# Function: `Clone`

> **Qualified Name:** `CTaskComplexWalkRoundObject::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721710` |
| **Signature** | `CTask * Clone(CTaskComplexWalkRoundObject * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundObject` |
| **Class** | `CTaskComplexWalkRoundObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x721710` .. `0x72179f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:682
DWARF DIE: f5bf0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexWalkRoundObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x721710
 * Qualified namespace: CTaskComplexWalkRoundObject
 * Class / struct (namespace): CTaskComplexWalkRoundObject
 * Signature: CTask * Clone(CTaskComplexWalkRoundObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: _func_int * * | _func_int
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskCollisionResponse.h:682
   DWARF DIE: f5bf0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexWalkRoundObject * this) */

CTask * __thiscall CTaskComplexWalkRoundObject::Clone(CTaskComplexWalkRoundObject *this)

{
  int iVar1;
  CTaskComplex *this_00;
  _func_int **pp_Var2;
  CEntity *this_01;
  
  this_00 = CTask::operator_new(0x68);
  iVar1 = this->m_iMoveState;
  this_01 = this->m_pObject;
                    /* Begin: inline void CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject *
                       this, int iMoveState, CVector * vTargetPos, CEntity * pObject) */
  CTaskComplex::CTaskComplex(this_00);
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexWalkRoundObject_00937d68;
  *(RwReal *)((long)&this_00[1].super_CTask.m_pParent + 4) = (this->m_vTargetPos).super_RwV3d.z;
  *(undefined8 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) =
       *(undefined8 *)&(this->m_vTargetPos).super_RwV3d;
  this_00[1].m_pSubTask = (CTask *)this_01;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].m_pSubTask = 0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)&this_00[1].m_pSubTask);
  }
  pp_Var2 = CPointRoute::operator_new(100);
  *(undefined4 *)pp_Var2 = 0;
  this_00[2].super_CTask._vptr_CTask = pp_Var2;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721728` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 1 | `0x72172c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x72172c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x721730` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x721730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x721738` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x721744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000145, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x721744` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x721744` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x721744` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x721744` | **CAST** | `(unique, 0x10000145, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 11 | `0x721750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x1000014d, 8)` | Store value to memory address |
| 12 | `0x721750` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x937d68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x721750` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x721750` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x721750` | **CAST** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 16 | `0x721754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x721754` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x721754` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x721754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x721758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x721758` | **PTRADD** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x721758` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x721758` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000006d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x721758` | **INT_ADD** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0x4, 8)` | Integer addition |
| 25 | `0x721758` | **CAST** | `(unique, 0x10000155, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 26 | `0x721758` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 27 | `0x72175c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 28 | `0x72175c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72175c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72175c` | **CAST** | `(unique, 0x10000165, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 31 | `0x721760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 32 | `0x721760` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x721760` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x721760` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x721760` | **INT_ADD** | `(unique, 0x10000175, 8)` | `(unique, 0x1000016d, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x721760` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 37 | `0x721760` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 38 | `0x721764` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000017d, 8)` | Store value to memory address |
| 39 | `0x721764` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x721764` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x721764` | **CAST** | `(unique, 0x1000017d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 42 | `0x721768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x721768` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x721768` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x721768` | **CAST** | `(unique, 0x10000185, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 46 | `0x72176c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x72176c` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x72176c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72176c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x721770` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x721770` | **CBRANCH** | `` | `(ram, 0x72177c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x721778` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000018d, 8)` | Direct function call |
| 53 | `0x721778` | **CAST** | `(unique, 0x1000018d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 54 | `0x721780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 55 | `0x721784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x721784` | **CAST** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x721788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000135, 8), (register, 0x4000, 8)` | Store value to memory address |
| 58 | `0x721788` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x721788` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x721788` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x72178c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x72179c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000019d, 8)` | Return from current function |
| 63 | `0x72179c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 191 | 201 | 10 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 41 | 11 |
| this_01 | (register, 0x40a0, 8) | ? | — | 33 | 233 | 200 |
| pp_Var2 | (register, 0x4000, 8) | ? | — | 79 | 236 | 157 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 213 | 185 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundObject * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 24

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x721710 | — |
| block_1 | BlockNode | B1 | 0x721774 | — |
| block_2 | BlockNode | B2 | 0x72177c | — |
| stmt_0 | StmtNode | call | 0x721728 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_2 | StmtNode | load | 0x72172c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72172c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x721730 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x721730 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | call | 0x721738 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x721744 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000145, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x721744 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x721744 | 8 |
| expr_17 | ExprNode | (unique, 0x10000045, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x721744 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x721744 | 10 |
| expr_21 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_22 | StmtNode | store | 0x721750 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x1000014d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x721750 | 12 |
| expr_25 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x937d68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x721750 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x721750 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x721750 | 15 |
| expr_31 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000025, 8) | — | — |
| stmt_32 | StmtNode | load | 0x721754 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x721754 | 17 |
| expr_35 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x721754 | 18 |
| expr_37 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x721754 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x721758 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x721758 | 21 |
| expr_43 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x721758 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x721758 | 23 |
| expr_47 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000006d, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x721758 | 24 |
| expr_49 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x721758 | 25 |
| expr_51 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x721758 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_54 | StmtNode | load | 0x72175c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72175c | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72175c | 29 |
| expr_59 | ExprNode | (unique, 0x10000085, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72175c | 30 |
| expr_61 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000085, 8) | — | — |
| stmt_62 | StmtNode | store | 0x721760 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x721760 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x721760 | 33 |
| expr_67 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x721760 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x721760 | 35 |
| expr_71 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000016d, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x721760 | 36 |
| expr_73 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x721760 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000175, 8) | — | — |
| stmt_76 | StmtNode | store | 0x721764 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000017d, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x721764 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x721764 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (unique, 0x100000a5, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x721764 | 41 |
| expr_83 | ExprNode | (unique, 0x1000017d, 8) (register, 0x40a0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x721768 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x721768 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x721768 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b5, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x721768 | 45 |
| expr_91 | ExprNode | (unique, 0x10000185, 8) (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | store | 0x72176c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72176c | 47 |
| expr_95 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72176c | 48 |
| expr_97 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72176c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x721770 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x721770 | 51 |
| expr_103 | ExprNode | None (ram, 0x72177c, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x721778 | 52 |
| expr_105 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000018d, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x721778 | 53 |
| expr_107 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | call | 0x721780 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_110 | StmtNode | store | 0x721784 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x721784 | 56 |
| expr_113 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | store | 0x721788 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000135, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x721788 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x721788 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x721788 | 60 |
| expr_121 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x72178c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | return | 0x72179c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (unique, 0x1000019d, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72179c | 63 |
| expr_127 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x721728 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 1 | 0x72172c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x72172c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x721730 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x721730 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x721738 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x721744 | *((unique, 0x10000145, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000145, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x721744 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x721744 | (unique, 0x10000045, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x721744 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 10 | 0x721744 | (unique, 0x10000145, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000ed, 8) | inferred |
| 11 | 0x721750 | *((unique, 0x100000f5, 8)) = (unique, 0x1000014d, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x1000014d, 8) | exact |
| 12 | 0x721750 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x937d68, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x937d68, 8) | inferred |
| 13 | 0x721750 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x721750 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x721750 | (unique, 0x1000014d, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000025, 8) | inferred |
| 16 | 0x721754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x721754 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 18 | 0x721754 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 19 | 0x721754 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8), (const, 0x8, 8) | inferred |
| 20 | 0x721758 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x721758 | (unique, 0x10000065, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x721758 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 23 | 0x721758 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x8, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000006d, 8), (const, 0x8, 8) | inferred |
| 24 | 0x721758 | (unique, 0x1000015d, 8) = (unique, 0x10000155, 8) + (const, 0x4, 8) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0x4, 8) | exact |
| 25 | 0x721758 | (unique, 0x10000155, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000010d, 8) | inferred |
| 26 | 0x721758 | (unique, 0xc000, 8) = cast((unique, 0x1000015d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015d, 8) | inferred |
| 27 | 0x72175c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 28 | 0x72175c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 29 | 0x72175c | (unique, 0x10000085, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x72175c | (unique, 0x10000165, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000085, 8) | inferred |
| 31 | 0x721760 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 32 | 0x721760 | (unique, 0x1000008d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 33 | 0x721760 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 34 | 0x721760 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 35 | 0x721760 | (unique, 0x10000175, 8) = (unique, 0x1000016d, 8) + (const, 0x4, 8) | (unique, 0x10000175, 8) | (unique, 0x1000016d, 8), (const, 0x4, 8) | exact |
| 36 | 0x721760 | (unique, 0x1000016d, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000011d, 8) | inferred |
| 37 | 0x721760 | (unique, 0xcb00, 8) = cast((unique, 0x10000175, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000175, 8) | inferred |
| 38 | 0x721764 | *((register, 0x4008, 8)) = (unique, 0x1000017d, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000017d, 8) | exact |
| 39 | 0x721764 | (unique, 0x100000a5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 40 | 0x721764 | (register, 0x4008, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x100000a5, 8), (const, 0x10, 8) | inferred |
| 41 | 0x721764 | (unique, 0x1000017d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000017d, 8) | (register, 0x40a0, 8) | inferred |
| 42 | 0x721768 | *((unique, 0x10000185, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 2) | exact |
| 43 | 0x721768 | (unique, 0x100000b5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 44 | 0x721768 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b5, 8), (const, 0x10, 8) | inferred |
| 45 | 0x721768 | (unique, 0x10000185, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000185, 8) | (unique, 0xbe00, 8) | inferred |
| 46 | 0x72176c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 47 | 0x72176c | (unique, 0x100000c5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 48 | 0x72176c | (unique, 0x100000cd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 49 | 0x72176c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8), (const, 0x8, 8) | inferred |
| 50 | 0x721770 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x721770 | if ((unique, 0x31600, 1)) goto (ram, 0x72177c, 1) |  | (ram, 0x72177c, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x721778 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x1000018d, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000018d, 8) | inferred |
| 53 | 0x721778 | (unique, 0x1000018d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000018d, 8) | (register, 0x4008, 8) | inferred |
| 54 | 0x721780 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 55 | 0x721784 | *((unique, 0x10000195, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x0, 4) | exact |
| 56 | 0x721784 | (unique, 0x10000195, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x721788 | *((unique, 0x10000135, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000135, 8), (register, 0x4000, 8) | exact |
| 58 | 0x721788 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 59 | 0x721788 | (unique, 0x100000e5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 60 | 0x721788 | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 61 | 0x72178c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x72179c | return (unique, 0x1000019d, 8) |  | (const, 0x0, 8), (unique, 0x1000019d, 8) | inferred |
| 63 | 0x72179c | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x721710\n0x721770"]
    BB1["Block 1\n0x721774\n0x721778"]
    BB2["Block 2\n0x72177c\n0x72179c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721710 | 0x721770 | 0 | 2 |
| 1 | 0x721774 | 0x721778 | 1 | 1 |
| 2 | 0x72177c | 0x72179c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x721710\n0x721773"]
    BB1["Block 1\n0x721774\n0x72177b"]
    BB2["Block 2\n0x72177c\n0x72179f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x721710 | 0x721773 | 25 |
| 1 | 0x721774 | 0x72177b | 2 |
| 2 | 0x72177c | 0x72179f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000145, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000185, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x10000195, 8) |
| global_write | addr: (unique, 0x10000135, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000019d |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x721728` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x721738` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x721778` | No | Yes | RegisterReference |
| `operator_new` | `CPointRoute` | `0x325760` | `0x721780` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881d88` | — | — | INDIRECTION | No | Yes |
| `0x8f71c0` | — | — | DATA | No | Yes |
| `0x937d78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWalkRoundObject::Clone | CTaskComplexWalkRoundObject | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundObject`

```mermaid
classDiagram
    class CTaskComplexWalkRoundObject {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTargetPos
        CEntity * m_pObject
        CPointRoute * m_pPointRoute
        CTaskComplexWalkRoundObject()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundObject()
        virtual ~CTaskComplexWalkRoundObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937d58`
