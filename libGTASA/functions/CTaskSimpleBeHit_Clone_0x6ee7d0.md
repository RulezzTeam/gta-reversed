# Function: `Clone`

> **Qualified Name:** `CTaskSimpleBeHit::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee7d0` |
| **Signature** | `CTask * Clone(CTaskSimpleBeHit * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleBeHit` |
| **Class** | `CTaskSimpleBeHit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x6ee7d0` .. `0x6ee867` |

## Function Metadata

**Comment:**

TaskAttack.h:689
DWARF DIE: ebcf02
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleBeHit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ee7d0
 * Qualified namespace: CTaskSimpleBeHit
 * Class / struct (namespace): CTaskSimpleBeHit
 * Signature: CTask * Clone(CTaskSimpleBeHit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskSimpleBeHit * | CTaskSimpleBeHit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:689
   DWARF DIE: ebcf02
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleBeHit * this) */

CTask * __thiscall CTaskSimpleBeHit::Clone(CTaskSimpleBeHit *this)

{
  AssocGroupId AVar1;
  int iVar2;
  bool bVar3;
  CTask *this_00;
  CPed *this_01;
  undefined8 uVar4;
  
                    /* Unresolved local var: CTaskSimpleBeHit * pTask@[???] */
  this_00 = CTask::operator_new(0x38);
  this_01 = this->m_pAttacker;
  uVar4 = *(undefined8 *)&this->m_eHitZone;
  iVar2 = this->m_nDirn;
                    /* Begin: inline void CTaskSimpleBeHit(CTaskSimpleBeHit * this, CPed *
                       pAttacker, ePedPieceTypes eHitZone, int nDir, int nHitPower) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleBeHit_00933bb0;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(undefined2 *)&this_00[1].m_pParent = 0;
  *(undefined8 *)((long)&this_00[1].m_pParent + 4) = 0xbf;
  *(undefined8 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = uVar4;
  *(int *)((long)&this_00[2].m_pParent + 4) = iVar2;
  ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  AVar1 = this->m_nAnimGroup;
  bVar3 = this->m_bAnimAdded;
                    /* Begin: inline void AnimAdded(CTaskSimpleBeHit * this, AnimationId nAnimId,
                       AssocGroupId nAnimGroup, bool bAnimAdded) */
  *(AnimationId *)((long)&this_00[1].m_pParent + 4) = this->m_nAnimId;
  *(AssocGroupId *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = AVar1;
  *(bool *)((long)&this_00[1].m_pParent + 1) = bVar3;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee7ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x6ee7f0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6ee7f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ee7f4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 4 | `0x6ee7f4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ee7f4` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 6 | `0x6ee7f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6ee7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ee800` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000014c, 8)` | Direct function call |
| 9 | `0x6ee800` | **CAST** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x6ee818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x1000015c, 8)` | Store value to memory address |
| 11 | `0x6ee818` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x933bb0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ee818` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ee818` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ee818` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 15 | `0x6ee818` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 16 | `0x6ee81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x1000016c, 8)` | Store value to memory address |
| 17 | `0x6ee81c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6ee81c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ee81c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ee81c` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 21 | `0x6ee81c` | **CAST** | `(unique, 0x1000016c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 22 | `0x6ee820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 2)` | Store value to memory address |
| 23 | `0x6ee820` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6ee820` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ee820` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 26 | `0x6ee824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf, 8)` | Store value to memory address |
| 27 | `0x6ee824` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6ee824` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ee824` | **INT_ADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x4, 8)` | Integer addition |
| 30 | `0x6ee824` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 31 | `0x6ee824` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 32 | `0x6ee828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 33 | `0x6ee828` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6ee828` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ee828` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ee828` | **INT_ADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x6ee828` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 38 | `0x6ee828` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 39 | `0x6ee828` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 40 | `0x6ee82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x6ee82c` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6ee82c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ee82c` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x6ee82c` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 45 | `0x6ee82c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 46 | `0x6ee830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x6ee830` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6ee830` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ee830` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ee830` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 51 | `0x6ee834` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x6ee834` | **CBRANCH** | `` | `(ram, 0x6ee840, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6ee83c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001bc, 8), (unique, 0x100001c4, 8)` | Direct function call |
| 54 | `0x6ee83c` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 55 | `0x6ee83c` | **CAST** | `(unique, 0x100001c4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 56 | `0x6ee840` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 57 | `0x6ee840` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 58 | `0x6ee840` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ee840` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ee844` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x6ee844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ee848` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 63 | `0x6ee84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 64 | `0x6ee84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 65 | `0x6ee84c` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6ee84c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ee84c` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x4, 8)` | Integer addition |
| 68 | `0x6ee84c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6ee84c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ee84c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ee84c` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 72 | `0x6ee84c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 73 | `0x6ee84c` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 74 | `0x6ee84c` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 75 | `0x6ee850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 76 | `0x6ee850` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6ee850` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6ee850` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x6ee850` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 80 | `0x6ee850` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 81 | `0x6ee864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 90 | 101 | 11 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 252 | 219 |
| AVar1 | (unique, 0x48000, 4) | ? | — | 85 | 98 | 13 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 39 | 72 | 33 |
| this_01 | (register, 0x40a8, 8) | ? | — | 35 | 266 | 231 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 37 | 70 | 33 |
| this | (register, 0x4000, 8) | ? | — | 215 | 236 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleBeHit * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleBeHit * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 31

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ee7d0 | — |
| block_1 | BlockNode | B1 | 0x6ee838 | — |
| block_2 | BlockNode | B2 | 0x6ee840 | — |
| stmt_0 | StmtNode | call | 0x6ee7ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ee7f0 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ee7f0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6ee7f4 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000144, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ee7f4 | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ee7f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000144, 8) (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6ee7f8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ee7f8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6ee800 | 8 |
| expr_17 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ee800 | 9 |
| expr_19 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6ee818 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x1000015c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ee818 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x933bb0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ee818 | 12 |
| expr_25 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ee818 | 13 |
| expr_27 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ee818 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000154, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ee818 | 15 |
| expr_31 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6ee81c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ee81c | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ee81c | 18 |
| expr_37 | ExprNode | (unique, 0x10000164, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ee81c | 19 |
| expr_39 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ee81c | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000164, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ee81c | 21 |
| expr_43 | ExprNode | (unique, 0x1000016c, 8) (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6ee820 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ee820 | 23 |
| expr_47 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ee820 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ee820 | 25 |
| expr_51 | ExprNode | (unique, 0x10000174, 8) (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6ee824 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ee824 | 27 |
| expr_55 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ee824 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ee824 | 29 |
| expr_59 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ee824 | 30 |
| expr_61 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ee824 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000184, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6ee828 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ee828 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ee828 | 34 |
| expr_69 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ee828 | 35 |
| expr_71 | ExprNode | (unique, 0x10000124, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ee828 | 36 |
| expr_73 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ee828 | 37 |
| expr_75 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ee828 | 38 |
| expr_77 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000124, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ee828 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6ee82c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ee82c | 41 |
| expr_83 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ee82c | 42 |
| expr_85 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ee82c | 43 |
| expr_87 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ee82c | 44 |
| expr_89 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ee82c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6ee830 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ee830 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ee830 | 48 |
| expr_97 | ExprNode | (unique, 0x100001b4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ee830 | 49 |
| expr_99 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ee830 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ee834 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6ee834 | 52 |
| expr_105 | ExprNode | None (ram, 0x6ee840, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x6ee83c | 53 |
| expr_107 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001bc, 8), (unique, 0x100001c4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ee83c | 54 |
| expr_109 | ExprNode | (unique, 0x100001bc, 8) (register, 0x40a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ee83c | 55 |
| expr_111 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6ee840 | 56 |
| expr_113 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6ee840 | 57 |
| expr_115 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ee840 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ee840 | 59 |
| expr_119 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6ee844 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ee844 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ee848 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6ee84c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_128 | StmtNode | store | 0x6ee84c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x48000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ee84c | 65 |
| expr_131 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ee84c | 66 |
| expr_133 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ee84c | 67 |
| expr_135 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ee84c | 68 |
| expr_137 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ee84c | 69 |
| expr_139 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ee84c | 70 |
| expr_141 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ee84c | 71 |
| expr_143 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ee84c | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ee84c | 73 |
| expr_147 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ee84c | 74 |
| expr_149 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6ee850 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ee850 | 76 |
| expr_153 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ee850 | 77 |
| expr_155 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ee850 | 78 |
| expr_157 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ee850 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000104, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ee850 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_162 | StmtNode | return | 0x6ee864 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ee7ec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x6ee7f0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6ee7f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6ee7f4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 4 | 0x6ee7f4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 5 | 0x6ee7f4 | (unique, 0x10000144, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000144, 8) | (unique, 0xcb00, 8) | inferred |
| 6 | 0x6ee7f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6ee7f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x6ee800 | (ram, 0x32b7f0, 8)((unique, 0x1000014c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000014c, 8) | inferred |
| 9 | 0x6ee800 | (unique, 0x1000014c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x6ee818 | *((unique, 0x10000114, 8)) = (unique, 0x1000015c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x1000015c, 8) | exact |
| 11 | 0x6ee818 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x933bb0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x933bb0, 8) | inferred |
| 12 | 0x6ee818 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ee818 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6ee818 | (unique, 0x1000003c, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000154, 8) | inferred |
| 15 | 0x6ee818 | (unique, 0x1000015c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000001c, 8) | inferred |
| 16 | 0x6ee81c | *((unique, 0x1000011c, 8)) = (unique, 0x1000016c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x1000016c, 8) | exact |
| 17 | 0x6ee81c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6ee81c | (unique, 0x10000164, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6ee81c | (unique, 0x1000011c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ee81c | (unique, 0x1000004c, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000164, 8) | inferred |
| 21 | 0x6ee81c | (unique, 0x1000016c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000016c, 8) | (register, 0x40a8, 8) | inferred |
| 22 | 0x6ee820 | *((unique, 0x10000174, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 2) | exact |
| 23 | 0x6ee820 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6ee820 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6ee820 | (unique, 0x10000174, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000174, 8) | (unique, 0xbe00, 8) | inferred |
| 26 | 0x6ee824 | *((unique, 0xcb00, 8)) = (const, 0xbf, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf, 8) | exact |
| 27 | 0x6ee824 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 28 | 0x6ee824 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6ee824 | (unique, 0x10000184, 8) = (unique, 0x1000017c, 8) + (const, 0x4, 8) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x4, 8) | exact |
| 30 | 0x6ee824 | (unique, 0x1000017c, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000006c, 8) | inferred |
| 31 | 0x6ee824 | (unique, 0xcb00, 8) = cast((unique, 0x10000184, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000184, 8) | inferred |
| 32 | 0x6ee828 | *((unique, 0xcb00, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b0, 8) | exact |
| 33 | 0x6ee828 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6ee828 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6ee828 | (unique, 0x10000124, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6ee828 | (unique, 0x1000019c, 8) = (unique, 0x10000194, 8) + (const, 0x4, 8) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x4, 8) | exact |
| 37 | 0x6ee828 | (unique, 0x10000084, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000018c, 8) | inferred |
| 38 | 0x6ee828 | (unique, 0x10000194, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000124, 8) | inferred |
| 39 | 0x6ee828 | (unique, 0xcb00, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000019c, 8) | inferred |
| 40 | 0x6ee82c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x6ee82c | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6ee82c | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6ee82c | (unique, 0x100001ac, 8) = (unique, 0x100001a4, 8) + (const, 0x4, 8) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x4, 8) | exact |
| 44 | 0x6ee82c | (unique, 0x100001a4, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000009c, 8) | inferred |
| 45 | 0x6ee82c | (unique, 0xc000, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ac, 8) | inferred |
| 46 | 0x6ee830 | *((unique, 0x10000134, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 8) | exact |
| 47 | 0x6ee830 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 48 | 0x6ee830 | (unique, 0x100001b4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6ee830 | (unique, 0x10000134, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6ee830 | (unique, 0x100000b4, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100001b4, 8) | inferred |
| 51 | 0x6ee834 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6ee834 | if ((unique, 0x31600, 1)) goto (ram, 0x6ee840, 1) |  | (ram, 0x6ee840, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x6ee83c | (ram, 0x325aa0, 8)((unique, 0x100001bc, 8), (unique, 0x100001c4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001bc, 8), (unique, 0x100001c4, 8) | inferred |
| 54 | 0x6ee83c | (unique, 0x100001bc, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001bc, 8) | (register, 0x40a8, 8) | inferred |
| 55 | 0x6ee83c | (unique, 0x100001c4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c4, 8) | (register, 0x4008, 8) | inferred |
| 56 | 0x6ee840 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 57 | 0x6ee840 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 58 | 0x6ee840 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 59 | 0x6ee840 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 60 | 0x6ee844 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x6ee844 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 62 | 0x6ee848 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x6ee84c | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 64 | 0x6ee84c | *((unique, 0x100001e4, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x48000, 4) | exact |
| 65 | 0x6ee84c | (unique, 0x100000d4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6ee84c | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6ee84c | (unique, 0x100001d4, 8) = (unique, 0x100001cc, 8) + (const, 0x4, 8) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (const, 0x4, 8) | exact |
| 68 | 0x6ee84c | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 69 | 0x6ee84c | (unique, 0x100001dc, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6ee84c | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6ee84c | (unique, 0x100001cc, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000dc, 8) | inferred |
| 72 | 0x6ee84c | (unique, 0xef00, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d4, 8) | inferred |
| 73 | 0x6ee84c | (unique, 0x100000f4, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100001dc, 8) | inferred |
| 74 | 0x6ee84c | (unique, 0x100001e4, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000013c, 8) | inferred |
| 75 | 0x6ee850 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 76 | 0x6ee850 | (unique, 0x100000fc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 77 | 0x6ee850 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6ee850 | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (const, 0x1, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x1, 8) | exact |
| 79 | 0x6ee850 | (unique, 0x100001ec, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000104, 8) | inferred |
| 80 | 0x6ee850 | (unique, 0xbc00, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f4, 8) | inferred |
| 81 | 0x6ee864 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6ee7d0\n0x6ee834"]
    BB1["Block 1\n0x6ee838\n0x6ee83c"]
    BB2["Block 2\n0x6ee840\n0x6ee864"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee7d0 | 0x6ee834 | 0 | 2 |
| 1 | 0x6ee838 | 0x6ee83c | 1 | 1 |
| 2 | 0x6ee840 | 0x6ee864 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee7d0\n0x6ee837"]
    BB1["Block 1\n0x6ee838\n0x6ee83f"]
    BB2["Block 2\n0x6ee840\n0x6ee867"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ee7d0 | 0x6ee837 | 26 |
| 1 | 0x6ee838 | 0x6ee83f | 2 |
| 2 | 0x6ee840 | 0x6ee867 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBeHit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6ee7ec` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6ee800` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ee83c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f3d0` | — | — | INDIRECTION | No | Yes |
| `0x8ecb20` | — | — | DATA | No | Yes |
| `0x933bc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleBeHit::Clone | CTaskSimpleBeHit | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBeHit`

```mermaid
classDiagram
    class CTaskSimpleBeHit {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        bool m_bIsFinished
        bool m_bAnimAdded
        AnimationId m_nAnimId
        CTaskSimpleBeHit()
        CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ba0`
