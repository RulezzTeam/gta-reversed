# Function: `Clone`

> **Qualified Name:** `CTaskComplexFollowLeaderInFormation::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764990` |
| **Signature** | `CTask * Clone(CTaskComplexFollowLeaderInFormation * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowLeaderInFormation` |
| **Class** | `CTaskComplexFollowLeaderInFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x764990` .. `0x764a17` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:935
DWARF DIE: 107dba2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexFollowLeaderInFormation * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x764990
 * Qualified namespace: CTaskComplexFollowLeaderInFormation
 * Class / struct (namespace): CTaskComplexFollowLeaderInFormation
 * Signature: CTask * Clone(CTaskComplexFollowLeaderInFormation * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTaskComplexFollowLeaderInFormation * | CTaskComplexFollowLeaderInFormation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:935
   DWARF DIE: 107dba2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexFollowLeaderInFormation * this) */

CTask * __thiscall
CTaskComplexFollowLeaderInFormation::Clone(CTaskComplexFollowLeaderInFormation *this)

{
  CPedGroup *pCVar1;
  CPed *this_00;
  float fVar2;
  CTaskComplex *this_01;
  CTask **ppAddress;
  CTask *pCVar3;
  
  this_01 = CTask::operator_new(0x40);
  pCVar1 = this->m_pPedGroup;
  this_00 = this->m_pLeader;
  fVar2 = this->m_fMaxDistanceToLeader;
                    /* Begin: inline void
                       CTaskComplexFollowLeaderInFormation(CTaskComplexFollowLeaderInFormation *
                       this, CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset, float
                       fMaxDistanceToLeader) */
  CTaskComplex::CTaskComplex(this_01);
  this_01[1].super_CTask._vptr_CTask = (_func_int **)pCVar1;
  (this_01->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowLeaderInFormation_0093b3f8;
  ppAddress = &this_01[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_00;
  *(RwReal *)&this_01[2].super_CTask._vptr_CTask = (this->m_vOffset).super_RwV3d.z;
  pCVar3 = *(CTask **)&(this->m_vOffset).super_RwV3d;
  *(undefined4 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = 4;
  *(float *)&this_01[2].super_CTask.m_pParent = fVar2;
  this_01[1].m_pSubTask = pCVar3;
  if (this_00 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)ppAddress);
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7649ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x7649b0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x7649b0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x7649b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7649b0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7649b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7649b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7649bc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x7649cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x1000012c, 8)` | Store value to memory address |
| 9 | `0x7649cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7649cc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7649cc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7649cc` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 13 | `0x7649d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000134, 8)` | Store value to memory address |
| 14 | `0x7649d8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x93b3f8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7649d8` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7649d8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7649d8` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 18 | `0x7649dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000013c, 8)` | Store value to memory address |
| 19 | `0x7649dc` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7649dc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7649dc` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7649dc` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 23 | `0x7649e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x7649e0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7649e0` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7649e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7649e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x7649e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7649e4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7649e4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7649e4` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 32 | `0x7649e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 33 | `0x7649e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7649e8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7649e8` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 36 | `0x7649ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4)` | Store value to memory address |
| 37 | `0x7649ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x7649ec` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7649ec` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7649ec` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7649ec` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7649ec` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7649ec` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x7649ec` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7649ec` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 46 | `0x7649ec` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 47 | `0x7649ec` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 48 | `0x7649f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 49 | `0x7649f0` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7649f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7649f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x7649f4` | **CBRANCH** | `` | `(ram, 0x764a00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7649fc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000016c, 8), (unique, 0x10000174, 8)` | Direct function call |
| 54 | `0x7649fc` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 55 | `0x7649fc` | **CAST** | `(unique, 0x10000174, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 56 | `0x764a00` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 57 | `0x764a14` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000017c, 8)` | Return from current function |
| 58 | `0x764a14` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| pCVar3 | (register, 0x4040, 8) | ? | — | 69 | 77 | 8 |
| ppAddress | (register, 0x4008, 8) | ? | — | 62 | 226 | 164 |
| this_01 | (register, 0x4000, 8) | ? | — | 31 | 205 | 174 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 39 | 75 | 36 |
| this_00 | (unique, 0x48700, 8) | ? | — | 35 | 225 | 190 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 33 | 217 | 184 |
| this | (register, 0x4000, 8) | ? | — | 184 | 197 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowLeaderInFormation * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 28

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x764990 | — |
| block_1 | BlockNode | B1 | 0x7649f8 | — |
| block_2 | BlockNode | B2 | 0x764a00 | — |
| stmt_0 | StmtNode | call | 0x7649ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7649b0 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7649b0 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7649b0 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7649b0 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7649b4 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7649b4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7649bc | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7649cc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7649cc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7649cc | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7649cc | 11 |
| expr_23 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7649cc | 12 |
| expr_25 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x48400, 8) | — | — |
| stmt_26 | StmtNode | store | 0x7649d8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000134, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7649d8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x93b3f8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7649d8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7649d8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7649d8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7649dc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7649dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7649dc | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7649dc | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7649dc | 22 |
| expr_45 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x48700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7649e0 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7649e0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7649e0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7649e0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x7649e4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7649e4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7649e4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000084, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7649e4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7649e4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000104, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7649e8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7649e8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7649e8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000094, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7649e8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000094, 8) | — | — |
| stmt_72 | StmtNode | store | 0x7649ec | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | — | — |
| stmt_74 | StmtNode | store | 0x7649ec | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7649ec | 38 |
| expr_77 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7649ec | 39 |
| expr_79 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7649ec | 40 |
| expr_81 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7649ec | 41 |
| expr_83 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7649ec | 42 |
| expr_85 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7649ec | 43 |
| expr_87 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7649ec | 44 |
| expr_89 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7649ec | 45 |
| expr_91 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7649ec | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7649ec | 47 |
| expr_95 | ExprNode | (unique, 0x10000164, 8) (unique, 0x73e00, 8) | — | — |
| stmt_96 | StmtNode | store | 0x7649f0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7649f0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7649f0 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7649f4 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7649f4 | 52 |
| expr_105 | ExprNode | None (ram, 0x764a00, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x7649fc | 53 |
| expr_107 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000016c, 8), (unique, 0x10000174, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7649fc | 54 |
| expr_109 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x48700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7649fc | 55 |
| expr_111 | ExprNode | (unique, 0x10000174, 8) (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x764a00 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x764a14 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x764a14 | 58 |
| expr_117 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7649ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x7649b0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x7649b0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x7649b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7649b0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x7649b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7649b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 7 | 0x7649bc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x7649cc | *((unique, 0x100000dc, 8)) = (unique, 0x1000012c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x1000012c, 8) | exact |
| 9 | 0x7649cc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7649cc | (unique, 0x10000044, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7649cc | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7649cc | (unique, 0x1000012c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000012c, 8) | (unique, 0x48400, 8) | inferred |
| 13 | 0x7649d8 | *((unique, 0x100000e4, 8)) = (unique, 0x10000134, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000134, 8) | exact |
| 14 | 0x7649d8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x93b3f8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x93b3f8, 8) | inferred |
| 15 | 0x7649d8 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7649d8 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7649d8 | (unique, 0x10000134, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000001c, 8) | inferred |
| 18 | 0x7649dc | *((register, 0x4008, 8)) = (unique, 0x1000013c, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000013c, 8) | exact |
| 19 | 0x7649dc | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x7649dc | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7649dc | (register, 0x4008, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7649dc | (unique, 0x1000013c, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000013c, 8) | (unique, 0x48700, 8) | inferred |
| 23 | 0x7649e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x7649e0 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x7649e0 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7649e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7649e4 | *((unique, 0x10000144, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x7649e4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 29 | 0x7649e4 | (unique, 0x10000084, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7649e4 | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7649e4 | (unique, 0x10000144, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000104, 8) | inferred |
| 32 | 0x7649e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 33 | 0x7649e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x7649e8 | (unique, 0x10000094, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7649e8 | (unique, 0x1000014c, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000094, 8) | inferred |
| 36 | 0x7649ec | *((unique, 0xef00, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | exact |
| 37 | 0x7649ec | *((unique, 0x10000164, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x7649ec | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 39 | 0x7649ec | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7649ec | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 41 | 0x7649ec | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7649ec | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7649ec | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (const, 0x4, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x4, 8) | exact |
| 44 | 0x7649ec | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 45 | 0x7649ec | (unique, 0x10000154, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000010c, 8) | inferred |
| 46 | 0x7649ec | (unique, 0xef00, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000015c, 8) | inferred |
| 47 | 0x7649ec | (unique, 0x10000164, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000164, 8) | (unique, 0x73e00, 8) | inferred |
| 48 | 0x7649f0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 49 | 0x7649f0 | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 50 | 0x7649f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8), (const, 0x10, 8) | inferred |
| 51 | 0x7649f4 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7649f4 | if ((unique, 0x31600, 1)) goto (ram, 0x764a00, 1) |  | (ram, 0x764a00, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x7649fc | (ram, 0x325aa0, 8)((unique, 0x1000016c, 8), (unique, 0x10000174, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000016c, 8), (unique, 0x10000174, 8) | inferred |
| 54 | 0x7649fc | (unique, 0x1000016c, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000016c, 8) | (unique, 0x48700, 8) | inferred |
| 55 | 0x7649fc | (unique, 0x10000174, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000174, 8) | (register, 0x4008, 8) | inferred |
| 56 | 0x764a00 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x764a14 | return (unique, 0x1000017c, 8) |  | (const, 0x0, 8), (unique, 0x1000017c, 8) | inferred |
| 58 | 0x764a14 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x764990\n0x7649f4"]
    BB1["Block 1\n0x7649f8\n0x7649fc"]
    BB2["Block 2\n0x764a00\n0x764a14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764990 | 0x7649f4 | 0 | 2 |
| 1 | 0x7649f8 | 0x7649fc | 1 | 1 |
| 2 | 0x764a00 | 0x764a14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x764990\n0x7649f7"]
    BB1["Block 1\n0x7649f8\n0x7649ff"]
    BB2["Block 2\n0x764a00\n0x764a17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x764990 | 0x7649f7 | 26 |
| 1 | 0x7649f8 | 0x7649ff | 2 |
| 2 | 0x764a00 | 0x764a17 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowLeaderInFormation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000017c |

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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7649ac` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7649bc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7649fc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8842c8` | — | — | INDIRECTION | No | Yes |
| `0x900de8` | — | — | DATA | No | Yes |
| `0x93b408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexFollowLeaderInFormation::Clone | CTaskComplexFollowLeaderInFormation | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowLeaderInFormation`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderInFormation {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b3e8`
