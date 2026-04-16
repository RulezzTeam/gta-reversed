# Function: `Clone`

> **Qualified Name:** `CTaskComplexWalkRoundFire::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721ca4` |
| **Signature** | `CTask * Clone(CTaskComplexWalkRoundFire * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundFire` |
| **Class** | `CTaskComplexWalkRoundFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x721ca4` .. `0x721d1b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:880
DWARF DIE: f5c49e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexWalkRoundFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x721ca4
 * Qualified namespace: CTaskComplexWalkRoundFire
 * Class / struct (namespace): CTaskComplexWalkRoundFire
 * Signature: CTask * Clone(CTaskComplexWalkRoundFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int | int
 * TYPE: CTaskComplexWalkRoundFire * | CTaskComplexWalkRoundFire
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: float | float
 */

/* TaskCollisionResponse.h:880
   DWARF DIE: f5c49e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexWalkRoundFire * this) */

CTask * __thiscall CTaskComplexWalkRoundFire::Clone(CTaskComplexWalkRoundFire *this)

{
  int iVar1;
  float fVar2;
  CTaskComplex *this_00;
  undefined8 uVar3;
  
  this_00 = CTask::operator_new(0x48);
  iVar1 = this->m_iMoveState;
  fVar2 = this->m_fFireRadius;
                    /* Begin: inline void CTaskComplexWalkRoundFire(CTaskComplexWalkRoundFire *
                       this, int iMoveState, CVector * vFirePos, float fFireRadius, CVector *
                       vTarget) */
  CTaskComplex::CTaskComplex(this_00);
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexWalkRoundFire_00937ed0;
  *(RwReal *)((long)&this_00[1].super_CTask.m_pParent + 4) = (this->m_vFirePos).super_RwV3d.z;
  uVar3 = *(undefined8 *)&(this->m_vFirePos).super_RwV3d;
  *(float *)&this_00[1].m_pSubTask = fVar2;
  *(undefined8 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = uVar3;
  *(RwReal *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = (this->m_vTarget).super_RwV3d.z;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = *(undefined8 *)&(this->m_vTarget).super_RwV3d;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721cbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x721cc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x721cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x721cc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x721cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x721ccc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x721cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x721cd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x721cd8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x721cd8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x721cd8` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 11 | `0x721cdc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x721ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x1000016a, 8)` | Store value to memory address |
| 13 | `0x721ce4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x937ed0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x721ce4` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x721ce4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x721ce4` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 17 | `0x721ce8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x721ce8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x721ce8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x721ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x721cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x721cec` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x721cec` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x721cec` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x721cec` | **INT_ADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x721cec` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 27 | `0x721cec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 28 | `0x721cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 29 | `0x721cf0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x721cf0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x721cf0` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 32 | `0x721cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x721cf4` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x721cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x721cf4` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 36 | `0x721cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 37 | `0x721cf8` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x721cf8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x721cf8` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x721cf8` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x721cf8` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 42 | `0x721cf8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 43 | `0x721cfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x721cfc` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x721cfc` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x721cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x721d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 48 | `0x721d00` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x721d00` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x721d00` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x721d00` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x4, 8)` | Integer addition |
| 52 | `0x721d00` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 53 | `0x721d00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 54 | `0x721d04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 55 | `0x721d04` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x721d04` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x721d04` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 58 | `0x721d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 59 | `0x721d08` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x721d08` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x721d08` | **INT_ADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x721d08` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 63 | `0x721d08` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 64 | `0x721d18` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001ca, 8)` | Return from current function |
| 65 | `0x721d18` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 42 | 12 |
| this | (register, 0x4000, 8) | ? | — | 134 | 156 | 22 |
| uVar3 | (register, 0x4040, 8) | ? | — | 59 | 64 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 158 | 130 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 33 | 61 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundFire * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 22

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x721ca4 | — |
| stmt_0 | StmtNode | call | 0x721cbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x721cc0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x721cc0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x721cc4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x721cc4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | call | 0x721ccc | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x721cd8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x721cd8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x721cd8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x721cd8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x721cd8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x721cdc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x721ce4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x721ce4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x937ed0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x721ce4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x721ce4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x721ce4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_34 | StmtNode | load | 0x721ce8 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x721ce8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x721ce8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x721ce8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x721cec | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x721cec | 22 |
| expr_45 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x721cec | 23 |
| expr_47 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x721cec | 24 |
| expr_49 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x721cec | 25 |
| expr_51 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x721cec | 26 |
| expr_53 | ExprNode | (unique, 0x10000172, 8) (unique, 0x10000112, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x721cec | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_56 | StmtNode | load | 0x721cf0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x721cf0 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x721cf0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000072, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x721cf0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000072, 8) | — | — |
| stmt_64 | StmtNode | store | 0x721cf4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x721cf4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x721cf4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007a, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x721cf4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x721cf8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x721cf8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x721cf8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x721cf8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x721cf8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x721cf8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000122, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x721cf8 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_86 | StmtNode | load | 0x721cfc | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x721cfc | 44 |
| expr_89 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x721cfc | 45 |
| expr_91 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x721cfc | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x721d00 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x721d00 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x721d00 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x721d00 | 50 |
| expr_101 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x721d00 | 51 |
| expr_103 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x721d00 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000142, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x721d00 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_108 | StmtNode | load | 0x721d04 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x721d04 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x721d04 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x721d04 | 57 |
| expr_115 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_116 | StmtNode | store | 0x721d08 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x721d08 | 59 |
| expr_119 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x721d08 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x721d08 | 61 |
| expr_123 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x721d08 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x721d08 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_128 | StmtNode | return | 0x721d18 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (unique, 0x100001ca, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x721d18 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x721cbc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x721cc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x721cc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x721cc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x721cc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x721ccc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x721cd8 | *((unique, 0x10000162, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x721cd8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x721cd8 | (unique, 0x10000032, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x721cd8 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 10 | 0x721cd8 | (unique, 0x10000162, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000f2, 8) | inferred |
| 11 | 0x721cdc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x721ce4 | *((unique, 0x100000fa, 8)) = (unique, 0x1000016a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x1000016a, 8) | exact |
| 13 | 0x721ce4 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x937ed0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x937ed0, 8) | inferred |
| 14 | 0x721ce4 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x721ce4 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x721ce4 | (unique, 0x1000016a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000012, 8) | inferred |
| 17 | 0x721ce8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x721ce8 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 19 | 0x721ce8 | (unique, 0x10000102, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 20 | 0x721ce8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 21 | 0x721cec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x721cec | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x721cec | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 24 | 0x721cec | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 25 | 0x721cec | (unique, 0x1000017a, 8) = (unique, 0x10000172, 8) + (const, 0x4, 8) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x4, 8) | exact |
| 26 | 0x721cec | (unique, 0x10000172, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x10000172, 8) | (unique, 0x10000112, 8) | inferred |
| 27 | 0x721cec | (unique, 0xc000, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017a, 8) | inferred |
| 28 | 0x721cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 29 | 0x721cf0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 30 | 0x721cf0 | (unique, 0x10000072, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x721cf0 | (unique, 0x10000182, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000072, 8) | inferred |
| 32 | 0x721cf4 | *((unique, 0x1000018a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x721cf4 | (unique, 0x1000007a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 34 | 0x721cf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007a, 8), (const, 0x10, 8) | inferred |
| 35 | 0x721cf4 | (unique, 0x1000018a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000018a, 8) | (unique, 0xc000, 8) | inferred |
| 36 | 0x721cf8 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 37 | 0x721cf8 | (unique, 0x1000008a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x721cf8 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x721cf8 | (unique, 0x10000122, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 40 | 0x721cf8 | (unique, 0x1000019a, 8) = (unique, 0x10000192, 8) + (const, 0x4, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x4, 8) | exact |
| 41 | 0x721cf8 | (unique, 0x10000192, 8) = cast((unique, 0x10000122, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000122, 8) | inferred |
| 42 | 0x721cf8 | (unique, 0xcb00, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000019a, 8) | inferred |
| 43 | 0x721cfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x721cfc | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 45 | 0x721cfc | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 46 | 0x721cfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 47 | 0x721d00 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 48 | 0x721d00 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 49 | 0x721d00 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 50 | 0x721d00 | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 51 | 0x721d00 | (unique, 0x100001aa, 8) = (unique, 0x100001a2, 8) + (const, 0x4, 8) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x4, 8) | exact |
| 52 | 0x721d00 | (unique, 0x100001a2, 8) = cast((unique, 0x10000142, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000142, 8) | inferred |
| 53 | 0x721d00 | (unique, 0xc000, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0xc000, 8) | (unique, 0x100001aa, 8) | inferred |
| 54 | 0x721d04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 55 | 0x721d04 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 56 | 0x721d04 | (unique, 0x100000d2, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x721d04 | (unique, 0x100001b2, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100000d2, 8) | inferred |
| 58 | 0x721d08 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 59 | 0x721d08 | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 60 | 0x721d08 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x10, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x10, 8) | inferred |
| 61 | 0x721d08 | (unique, 0x100001c2, 8) = (unique, 0x100001ba, 8) + (const, 0x4, 8) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x4, 8) | exact |
| 62 | 0x721d08 | (unique, 0x100001ba, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100000e2, 8) | inferred |
| 63 | 0x721d08 | (unique, 0xcb00, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001c2, 8) | inferred |
| 64 | 0x721d18 | return (unique, 0x100001ca, 8) |  | (const, 0x0, 8), (unique, 0x100001ca, 8) | inferred |
| 65 | 0x721d18 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x721ca4\n0x721d18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721ca4 | 0x721d18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x721ca4\n0x721d1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x721ca4 | 0x721d1b | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001ca |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x721cbc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x721ccc` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881dd0` | — | — | INDIRECTION | No | Yes |
| `0x8f72e0` | — | — | DATA | No | Yes |
| `0x937ee0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWalkRoundFire::Clone | CTaskComplexWalkRoundFire | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundFire`

```mermaid
classDiagram
    class CTaskComplexWalkRoundFire {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vFirePos
        float m_fFireRadius
        CVector m_vTarget
        CTaskComplexWalkRoundFire()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundFire()
        virtual ~CTaskComplexWalkRoundFire()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ec0`
