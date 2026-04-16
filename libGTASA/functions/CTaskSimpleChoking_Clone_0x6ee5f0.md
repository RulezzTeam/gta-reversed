# Function: `Clone`

> **Qualified Name:** `CTaskSimpleChoking::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee5f0` |
| **Signature** | `CTask * Clone(CTaskSimpleChoking * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleChoking` |
| **Class** | `CTaskSimpleChoking` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6ee5f0` .. `0x6ee69f` |

## Function Metadata

**Comment:**

TaskAttack.h:641
DWARF DIE: ebcd2f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleChoking * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ee5f0
 * Qualified namespace: CTaskSimpleChoking
 * Class / struct (namespace): CTaskSimpleChoking
 * Signature: CTask * Clone(CTaskSimpleChoking * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: uint | uint
 * TYPE: CTaskSimpleChoking * | CTaskSimpleChoking
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:641
   DWARF DIE: ebcd2f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleChoking * this) */

CTask * __thiscall CTaskSimpleChoking::Clone(CTaskSimpleChoking *this)

{
  bool8 bVar1;
  uint uVar2;
  CTask *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x30);
  this_01 = this->m_pAttacker;
  bVar1 = this->m_bIsTeargas;
                    /* Begin: inline void CTaskSimpleChoking(CTaskSimpleChoking * this, CPed *
                       pAttacker, bool8 isTeargas) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleChoking_00933b48;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  this_00[1].m_pParent = (CTask *)0x0;
  *(bool8 *)&this_00[2].m_pParent = bVar1;
  *(undefined1 *)((long)&this_00[2].m_pParent + 1) = 0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  *(int *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask =
       (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 1000.0) + 1000;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  *(uint32 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) =
       CTimer::m_snTimeInMilliseconds;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x6ee608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6ee60c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6ee60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ee610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6ee610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ee618` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000dd, 8)` | Direct function call |
| 7 | `0x6ee618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6ee618` | **CAST** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x6ee62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x100000ed, 8)` | Store value to memory address |
| 10 | `0x6ee62c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6ee62c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x933b48, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ee62c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ee62c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ee62c` | **CAST** | `(unique, 0x1000003d, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 15 | `0x6ee62c` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 16 | `0x6ee630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8), (unique, 0x100000fd, 8)` | Store value to memory address |
| 17 | `0x6ee630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6ee630` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6ee630` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ee630` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ee630` | **CAST** | `(unique, 0x1000004d, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 22 | `0x6ee630` | **CAST** | `(unique, 0x100000fd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 23 | `0x6ee634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x6ee634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6ee634` | **PTRADD** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6ee634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ee638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 28 | `0x6ee638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6ee638` | **PTRADD** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6ee638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ee638` | **CAST** | `(unique, 0x10000105, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 32 | `0x6ee63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x6ee63c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6ee63c` | **PTRADD** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6ee63c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ee63c` | **INT_ADD** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x6ee63c` | **CAST** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 38 | `0x6ee63c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 39 | `0x6ee640` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x6ee640` | **CBRANCH** | `` | `(ram, 0x6ee64c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6ee648` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000011d, 8), (unique, 0x10000125, 8)` | Direct function call |
| 42 | `0x6ee648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6ee648` | **CAST** | `(unique, 0x1000011d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 44 | `0x6ee648` | **CAST** | `(unique, 0x10000125, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 45 | `0x6ee64c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 46 | `0x6ee64c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6ee64c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6ee660` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 49 | `0x6ee664` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 50 | `0x6ee668` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 51 | `0x6ee66c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 52 | `0x6ee670` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 53 | `0x6ee674` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer addition |
| 54 | `0x6ee678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 55 | `0x6ee678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6ee678` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6ee678` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ee678` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ee678` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 60 | `0x6ee678` | **CAST** | `(unique, 0x10000135, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 61 | `0x6ee684` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x6ee68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 63 | `0x6ee68c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6ee68c` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6ee68c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ee68c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ee68c` | **INT_ADD** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x4, 8)` | Integer addition |
| 68 | `0x6ee68c` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 69 | `0x6ee68c` | **CAST** | `(unique, 0x10000145, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 70 | `0x6ee68c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 71 | `0x6ee69c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 72 | `0x6ee69c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 350 | 323 |
| this_01 | (register, 0x40a0, 8) | ? | — | 29 | 358 | 329 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 31 | 57 | 26 |
| uVar2 | (register, 0x4000, 4) | ? | — | 68 | 83 | 15 |
| this | (register, 0x4000, 8) | ? | — | 328 | 329 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleChoking * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleChoking * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ee5f0 | — |
| block_1 | BlockNode | B1 | 0x6ee644 | — |
| block_2 | BlockNode | B2 | 0x6ee64c | — |
| stmt_0 | StmtNode | call | 0x6ee608 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ee608 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6ee60c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ee60c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6ee610 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ee610 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6ee618 | 6 |
| expr_13 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ee618 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ee618 | 8 |
| expr_17 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6ee62c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x100000ed, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ee62c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ee62c | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x933b48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ee62c | 12 |
| expr_25 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ee62c | 13 |
| expr_27 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ee62c | 14 |
| expr_29 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ee62c | 15 |
| expr_31 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000025, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6ee630 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bd, 8), (unique, 0x100000fd, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ee630 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ee630 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ee630 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ee630 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ee630 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ee630 | 22 |
| expr_45 | ExprNode | (unique, 0x100000fd, 8) (register, 0x40a0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6ee634 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ee634 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ee634 | 25 |
| expr_51 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ee634 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6ee638 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ee638 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ee638 | 29 |
| expr_59 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ee638 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ee638 | 31 |
| expr_63 | ExprNode | (unique, 0x10000105, 8) (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6ee63c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ee63c | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ee63c | 34 |
| expr_69 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ee63c | 35 |
| expr_71 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ee63c | 36 |
| expr_73 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ee63c | 37 |
| expr_75 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ee63c | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000115, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ee640 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6ee640 | 40 |
| expr_81 | ExprNode | None (ram, 0x6ee64c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x6ee648 | 41 |
| expr_83 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000011d, 8), (unique, 0x10000125, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ee648 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ee648 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011d, 8) (register, 0x40a0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ee648 | 44 |
| expr_89 | ExprNode | (unique, 0x10000125, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | call | 0x6ee64c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ee64c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ee64c | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ee660 | 48 |
| expr_97 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ee664 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ee668 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ee66c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ee670 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ee674 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3e8, 4) | — | — |
| stmt_108 | StmtNode | store | 0x6ee678 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x22f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ee678 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ee678 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ee678 | 57 |
| expr_115 | ExprNode | (unique, 0x1000012d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ee678 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ee678 | 59 |
| expr_119 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ee678 | 60 |
| expr_121 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ee684 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6ee68c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ee68c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ee68c | 64 |
| expr_129 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ee68c | 65 |
| expr_131 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ee68c | 66 |
| expr_133 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ee68c | 67 |
| expr_135 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ee68c | 68 |
| expr_137 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ee68c | 69 |
| expr_139 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ee68c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_142 | StmtNode | return | 0x6ee69c | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ee69c | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ee608 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x6ee608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x6ee60c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6ee60c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6ee610 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6ee610 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x6ee618 | (ram, 0x32b7f0, 8)((unique, 0x100000dd, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000dd, 8) | inferred |
| 7 | 0x6ee618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 8 | 0x6ee618 | (unique, 0x100000dd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x6ee62c | *((unique, 0x100000b5, 8)) = (unique, 0x100000ed, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x100000ed, 8) | exact |
| 10 | 0x6ee62c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 11 | 0x6ee62c | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x933b48, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x933b48, 8) | inferred |
| 12 | 0x6ee62c | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ee62c | (unique, 0x100000b5, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6ee62c | (unique, 0x1000003d, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0x1000003d, 8) | (unique, 0x100000e5, 8) | inferred |
| 15 | 0x6ee62c | (unique, 0x100000ed, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000025, 8) | inferred |
| 16 | 0x6ee630 | *((unique, 0x100000bd, 8)) = (unique, 0x100000fd, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bd, 8), (unique, 0x100000fd, 8) | exact |
| 17 | 0x6ee630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 18 | 0x6ee630 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6ee630 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ee630 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6ee630 | (unique, 0x1000004d, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x1000004d, 8) | (unique, 0x100000f5, 8) | inferred |
| 22 | 0x6ee630 | (unique, 0x100000fd, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000fd, 8) | (register, 0x40a0, 8) | inferred |
| 23 | 0x6ee634 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x6ee634 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 25 | 0x6ee634 | (unique, 0x10000055, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6ee634 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6ee638 | *((unique, 0x10000105, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x4a100, 1) | exact |
| 28 | 0x6ee638 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 29 | 0x6ee638 | (unique, 0x10000065, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6ee638 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6ee638 | (unique, 0x10000105, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000105, 8) | (unique, 0xbc00, 8) | inferred |
| 32 | 0x6ee63c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 33 | 0x6ee63c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 34 | 0x6ee63c | (unique, 0x10000075, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 35 | 0x6ee63c | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x8, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6ee63c | (unique, 0x10000115, 8) = (unique, 0x1000010d, 8) + (const, 0x1, 8) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x1, 8) | exact |
| 37 | 0x6ee63c | (unique, 0x1000010d, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000007d, 8) | inferred |
| 38 | 0x6ee63c | (unique, 0xbc00, 8) = cast((unique, 0x10000115, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000115, 8) | inferred |
| 39 | 0x6ee640 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6ee640 | if ((unique, 0x31600, 1)) goto (ram, 0x6ee64c, 1) |  | (ram, 0x6ee64c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x6ee648 | (ram, 0x325aa0, 8)((unique, 0x1000011d, 8), (unique, 0x10000125, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000011d, 8), (unique, 0x10000125, 8) | inferred |
| 42 | 0x6ee648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 43 | 0x6ee648 | (unique, 0x1000011d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000011d, 8) | (register, 0x40a0, 8) | inferred |
| 44 | 0x6ee648 | (unique, 0x10000125, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000125, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x6ee64c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 46 | 0x6ee64c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 47 | 0x6ee64c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 48 | 0x6ee660 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 49 | 0x6ee664 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 50 | 0x6ee668 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 51 | 0x6ee66c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 52 | 0x6ee670 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x6ee674 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3e8, 4) | exact |
| 54 | 0x6ee678 | *((unique, 0x10000135, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x22f00, 4) | exact |
| 55 | 0x6ee678 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 56 | 0x6ee678 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6ee678 | (unique, 0x1000012d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6ee678 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6ee678 | (unique, 0x10000095, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000012d, 8) | inferred |
| 60 | 0x6ee678 | (unique, 0x10000135, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000c5, 8) | inferred |
| 61 | 0x6ee684 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x6ee68c | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 63 | 0x6ee68c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 64 | 0x6ee68c | (unique, 0x1000009d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 65 | 0x6ee68c | (unique, 0x1000013d, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6ee68c | (unique, 0x100000cd, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6ee68c | (unique, 0x1000014d, 8) = (unique, 0x10000145, 8) + (const, 0x4, 8) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x4, 8) | exact |
| 68 | 0x6ee68c | (unique, 0x100000a5, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000013d, 8) | inferred |
| 69 | 0x6ee68c | (unique, 0x10000145, 8) = cast((unique, 0x100000cd, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000cd, 8) | inferred |
| 70 | 0x6ee68c | (unique, 0xc000, 8) = cast((unique, 0x1000014d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014d, 8) | inferred |
| 71 | 0x6ee69c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x6ee69c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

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
    BB0["Block 0\n0x6ee5f0\n0x6ee640"]
    BB1["Block 1\n0x6ee644\n0x6ee648"]
    BB2["Block 2\n0x6ee64c\n0x6ee69c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee5f0 | 0x6ee640 | 0 | 2 |
| 1 | 0x6ee644 | 0x6ee648 | 1 | 1 |
| 2 | 0x6ee64c | 0x6ee69c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee5f0\n0x6ee643"]
    BB1["Block 1\n0x6ee644\n0x6ee64b"]
    BB2["Block 2\n0x6ee64c\n0x6ee69f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ee5f0 | 0x6ee643 | 21 |
| 1 | 0x6ee644 | 0x6ee64b | 2 |
| 2 | 0x6ee64c | 0x6ee69f | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleChoking * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| global_write | addr: (unique, 0x100000bd, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000105, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000135, 8) |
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
    rand_callee["rand"]
    Clone -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6ee608` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6ee618` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ee648` | No | Yes | RegisterReference |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ee64c` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f3b8` | — | — | INDIRECTION | No | Yes |
| `0x8ecac0` | — | — | DATA | No | Yes |
| `0x933b58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleChoking::Clone | CTaskSimpleChoking | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleChoking`

```mermaid
classDiagram
    class CTaskSimpleChoking {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        CAnimBlendAssociation * m_pAnim
        uint32 m_nTimeRemaining
        uint32 m_nTimeStarted
        CTaskSimpleChoking()
        CreateTask()
        UpdateChoke()
        CreateTask()
        CTaskSimpleChoking()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933b38`
