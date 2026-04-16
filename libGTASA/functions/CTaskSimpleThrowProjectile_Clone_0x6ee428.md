# Function: `Clone`

> **Qualified Name:** `CTaskSimpleThrowProjectile::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee428` |
| **Signature** | `CTask * Clone(CTaskSimpleThrowProjectile * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleThrowProjectile` |
| **Class** | `CTaskSimpleThrowProjectile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6ee428` .. `0x6ee4af` |

## Function Metadata

**Comment:**

TaskAttack.h:514
DWARF DIE: ebcab2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleThrowProjectile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ee428
 * Qualified namespace: CTaskSimpleThrowProjectile
 * Class / struct (namespace): CTaskSimpleThrowProjectile
 * Signature: CTask * Clone(CTaskSimpleThrowProjectile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * | CTask
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskSimpleThrowProjectile * | CTaskSimpleThrowProjectile
 * TYPE: CEntity * | CEntity
 */

/* TaskAttack.h:514
   DWARF DIE: ebcab2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleThrowProjectile * this) */

CTask * __thiscall CTaskSimpleThrowProjectile::Clone(CTaskSimpleThrowProjectile *this)

{
  CEntity *this_00;
  CTask *pCVar1;
  RwReal RVar2;
  CTask *this_01;
  
  this_01 = CTask::operator_new(0x38);
  this_00 = this->m_pTargetEntity;
  pCVar1 = *(CTask **)&(this->m_vecTargetPos).super_RwV3d;
  RVar2 = (this->m_vecTargetPos).super_RwV3d.z;
                    /* Begin: inline void CTaskSimpleThrowProjectile(CTaskSimpleThrowProjectile *
                       this, CEntity * pTargetEntity, CVector vecTargetPos) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_01);
  *(undefined2 *)&((CTask *)&this_01[1]._vptr_CTask)->_vptr_CTask = 0;
  *(undefined1 *)((long)&((CTask *)&this_01[1]._vptr_CTask)->_vptr_CTask + 2) = 0;
  this_01[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_01->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleThrowProjectile_009339a8;
  ((CTask *)&this_01[2]._vptr_CTask)->_vptr_CTask = (_func_int **)this_00;
  this_01[2].m_pParent = pCVar1;
  *(RwReal *)&((CTask *)&this_01[3]._vptr_CTask)->_vptr_CTask = RVar2;
  if (this_00 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_00,(CEntity **)(this_01 + 2));
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  *(uint32 *)((long)&((CTask *)&this_01[3]._vptr_CTask)->_vptr_CTask + 4) =
       CTimer::m_snTimeInMilliseconds;
  return this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x6ee440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6ee444` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x6ee444` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 4 | `0x6ee444` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ee444` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ee444` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ee444` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 8 | `0x6ee448` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6ee448` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ee448` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ee448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ee450` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000134, 8)` | Direct function call |
| 13 | `0x6ee450` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6ee450` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x6ee460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 2)` | Store value to memory address |
| 16 | `0x6ee460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6ee460` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6ee460` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ee460` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ee460` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 21 | `0x6ee460` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 22 | `0x6ee464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x6ee464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6ee464` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6ee464` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ee464` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ee464` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x2, 8)` | Integer addition |
| 28 | `0x6ee464` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 29 | `0x6ee464` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 30 | `0x6ee464` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 31 | `0x6ee46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x6ee46c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6ee46c` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6ee46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ee470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x1000016c, 8)` | Store value to memory address |
| 36 | `0x6ee470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6ee470` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9339a8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ee470` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ee470` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ee470` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 41 | `0x6ee470` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 42 | `0x6ee474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000017c, 8)` | Store value to memory address |
| 43 | `0x6ee474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6ee474` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6ee474` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ee474` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6ee474` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 48 | `0x6ee474` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 49 | `0x6ee478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 50 | `0x6ee478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6ee478` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6ee478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ee47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 54 | `0x6ee47c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6ee47c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6ee47c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ee47c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ee47c` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 59 | `0x6ee47c` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 60 | `0x6ee480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x6ee480` | **CBRANCH** | `` | `(ram, 0x6ee48c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6ee488` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x48400, 8), (unique, 0x10000194, 8)` | Direct function call |
| 63 | `0x6ee488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6ee488` | **CAST** | `(unique, 0x10000194, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 65 | `0x6ee48c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6ee494` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 67 | `0x6ee49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 68 | `0x6ee49c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6ee49c` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6ee49c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ee49c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6ee49c` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x4, 8)` | Integer addition |
| 73 | `0x6ee49c` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 74 | `0x6ee49c` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 75 | `0x6ee49c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 76 | `0x6ee4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 77 | `0x6ee4ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x48700, 8) | ? | — | 34 | 71 | 37 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 38 | 73 | 35 |
| this_01 | (register, 0x4000, 8) | ? | — | 30 | 226 | 196 |
| this | (register, 0x4000, 8) | ? | — | 192 | 195 | 3 |
| this_00 | (unique, 0x48400, 8) | ? | — | 32 | 235 | 203 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleThrowProjectile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleThrowProjectile * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 22

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ee428 | — |
| block_1 | BlockNode | B1 | 0x6ee484 | — |
| block_2 | BlockNode | B2 | 0x6ee48c | — |
| stmt_0 | StmtNode | call | 0x6ee440 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ee440 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6ee444 | 2 |
| expr_5 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6ee444 | 3 |
| expr_7 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ee444 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ee444 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ee444 | 6 |
| expr_13 | ExprNode | (unique, 0x10000034, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ee444 | 7 |
| expr_15 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000034, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6ee448 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ee448 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ee448 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ee448 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6ee450 | 12 |
| expr_25 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000134, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ee450 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ee450 | 14 |
| expr_29 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6ee460 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ee460 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ee460 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ee460 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013c, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ee460 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ee460 | 20 |
| expr_41 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ee460 | 21 |
| expr_43 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6ee464 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ee464 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ee464 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ee464 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ee464 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ee464 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ee464 | 28 |
| expr_57 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ee464 | 29 |
| expr_59 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ee464 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6ee46c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ee46c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ee46c | 33 |
| expr_67 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ee46c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6ee470 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ee470 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ee470 | 37 |
| expr_75 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9339a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ee470 | 38 |
| expr_77 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ee470 | 39 |
| expr_79 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ee470 | 40 |
| expr_81 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000164, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ee470 | 41 |
| expr_83 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6ee474 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ee474 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ee474 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ee474 | 45 |
| expr_91 | ExprNode | (unique, 0x10000174, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ee474 | 46 |
| expr_93 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ee474 | 47 |
| expr_95 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000174, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ee474 | 48 |
| expr_97 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x48400, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6ee478 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ee478 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ee478 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ee478 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6ee47c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ee47c | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ee47c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ee47c | 56 |
| expr_113 | ExprNode | (unique, 0x10000184, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ee47c | 57 |
| expr_115 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ee47c | 58 |
| expr_117 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000184, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ee47c | 59 |
| expr_119 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ee480 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6ee480 | 61 |
| expr_123 | ExprNode | None (ram, 0x6ee48c, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | call | 0x6ee488 | 62 |
| expr_125 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x48400, 8), (unique, 0x10000194, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ee488 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ee488 | 64 |
| expr_129 | ExprNode | (unique, 0x10000194, 8) (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ee48c | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ee494 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6ee49c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ee49c | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ee49c | 69 |
| expr_139 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ee49c | 70 |
| expr_141 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ee49c | 71 |
| expr_143 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ee49c | 72 |
| expr_145 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ee49c | 73 |
| expr_147 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ee49c | 74 |
| expr_149 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000114, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ee49c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_152 | StmtNode | return | 0x6ee4ac | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ee4ac | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ee440 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x6ee440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x6ee444 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x6ee444 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 4 | 0x6ee444 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6ee444 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x6ee444 | (unique, 0x10000034, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ee444 | (unique, 0x1000012c, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000034, 8) | inferred |
| 8 | 0x6ee448 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6ee448 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x6ee448 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ee448 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6ee450 | (ram, 0x32b7f0, 8)((unique, 0x10000134, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000134, 8) | inferred |
| 13 | 0x6ee450 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x6ee450 | (unique, 0x10000134, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x6ee460 | *((unique, 0x10000144, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 2) | exact |
| 16 | 0x6ee460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 17 | 0x6ee460 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6ee460 | (unique, 0x1000013c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6ee460 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ee460 | (unique, 0x10000054, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000013c, 8) | inferred |
| 21 | 0x6ee460 | (unique, 0x10000144, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000e4, 8) | inferred |
| 22 | 0x6ee464 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 23 | 0x6ee464 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 24 | 0x6ee464 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6ee464 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6ee464 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6ee464 | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (const, 0x2, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x2, 8) | exact |
| 28 | 0x6ee464 | (unique, 0x10000064, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000014c, 8) | inferred |
| 29 | 0x6ee464 | (unique, 0x10000154, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000ec, 8) | inferred |
| 30 | 0x6ee464 | (unique, 0xbc00, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015c, 8) | inferred |
| 31 | 0x6ee46c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 32 | 0x6ee46c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 33 | 0x6ee46c | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6ee46c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6ee470 | *((unique, 0x100000fc, 8)) = (unique, 0x1000016c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x1000016c, 8) | exact |
| 36 | 0x6ee470 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 37 | 0x6ee470 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9339a8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9339a8, 8) | inferred |
| 38 | 0x6ee470 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6ee470 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6ee470 | (unique, 0x10000084, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000164, 8) | inferred |
| 41 | 0x6ee470 | (unique, 0x1000016c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000001c, 8) | inferred |
| 42 | 0x6ee474 | *((unique, 0x10000104, 8)) = (unique, 0x1000017c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000017c, 8) | exact |
| 43 | 0x6ee474 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 44 | 0x6ee474 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 45 | 0x6ee474 | (unique, 0x10000174, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6ee474 | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6ee474 | (unique, 0x10000094, 8) = cast((unique, 0x10000174, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000174, 8) | inferred |
| 48 | 0x6ee474 | (unique, 0x1000017c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000017c, 8) | (unique, 0x48400, 8) | inferred |
| 49 | 0x6ee478 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 50 | 0x6ee478 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 51 | 0x6ee478 | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 52 | 0x6ee478 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6ee47c | *((unique, 0x1000018c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x48f00, 4) | exact |
| 54 | 0x6ee47c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 55 | 0x6ee47c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 56 | 0x6ee47c | (unique, 0x10000184, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6ee47c | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6ee47c | (unique, 0x100000b4, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000184, 8) | inferred |
| 59 | 0x6ee47c | (unique, 0x1000018c, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000010c, 8) | inferred |
| 60 | 0x6ee480 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6ee480 | if ((unique, 0x31600, 1)) goto (ram, 0x6ee48c, 1) |  | (ram, 0x6ee48c, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x6ee488 | (ram, 0x325aa0, 8)((unique, 0x48400, 8), (unique, 0x10000194, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x48400, 8), (unique, 0x10000194, 8) | inferred |
| 63 | 0x6ee488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 64 | 0x6ee488 | (unique, 0x10000194, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000194, 8) | (register, 0x4008, 8) | inferred |
| 65 | 0x6ee48c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 66 | 0x6ee494 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x6ee49c | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 68 | 0x6ee49c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 69 | 0x6ee49c | (unique, 0x100000bc, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 70 | 0x6ee49c | (unique, 0x1000019c, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6ee49c | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6ee49c | (unique, 0x100001ac, 8) = (unique, 0x100001a4, 8) + (const, 0x4, 8) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x4, 8) | exact |
| 73 | 0x6ee49c | (unique, 0x100000c4, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000019c, 8) | inferred |
| 74 | 0x6ee49c | (unique, 0x100001a4, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000114, 8) | inferred |
| 75 | 0x6ee49c | (unique, 0xc000, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ac, 8) | inferred |
| 76 | 0x6ee4ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x6ee4ac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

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
    BB0["Block 0\n0x6ee428\n0x6ee480"]
    BB1["Block 1\n0x6ee484\n0x6ee488"]
    BB2["Block 2\n0x6ee48c\n0x6ee4ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee428 | 0x6ee480 | 0 | 2 |
| 1 | 0x6ee484 | 0x6ee488 | 1 | 1 |
| 2 | 0x6ee48c | 0x6ee4ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee428\n0x6ee483"]
    BB1["Block 1\n0x6ee484\n0x6ee48b"]
    BB2["Block 2\n0x6ee48c\n0x6ee4af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ee428 | 0x6ee483 | 23 |
| 1 | 0x6ee484 | 0x6ee48b | 2 |
| 2 | 0x6ee48c | 0x6ee4af | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleThrowProjectile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6ee440` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6ee450` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ee488` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f378` | — | — | INDIRECTION | No | Yes |
| `0x8ec9d0` | — | — | DATA | No | Yes |
| `0x9339b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleThrowProjectile::Clone | CTaskSimpleThrowProjectile | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleThrowProjectile`

```mermaid
classDiagram
    class CTaskSimpleThrowProjectile {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartThrowFinished
        bool m_bButtonReleased
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleThrowProjectile()
        ControlThrow()
        CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933998`
