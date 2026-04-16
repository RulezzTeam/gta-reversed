# Function: `Clone`

> **Qualified Name:** `CTaskGangHassleVehicle::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72c178` |
| **Signature** | `CTask * Clone(CTaskGangHassleVehicle * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskGangHassleVehicle` |
| **Class** | `CTaskGangHassleVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x72c178` .. `0x72c203` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2389
DWARF DIE: f9b004
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskGangHassleVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72c178
 * Qualified namespace: CTaskGangHassleVehicle
 * Class / struct (namespace): CTaskGangHassleVehicle
 * Signature: CTask * Clone(CTaskGangHassleVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * * | CTask
 * TYPE: CTaskGangHassleVehicle * | CTaskGangHassleVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2389
   DWARF DIE: f9b004
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskGangHassleVehicle * this) */

CTask * __thiscall CTaskGangHassleVehicle::Clone(CTaskGangHassleVehicle *this)

{
  float fVar1;
  float fVar2;
  bool8 bVar3;
  CTaskComplex *this_00;
  CTask **ppAddress;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTaskGangHassleVehicle * pTask@[???] */
  this_00 = CTask::operator_new(0x60);
  this_01 = this->m_pVehicle;
  bVar3 = this->m_beAggressive;
  fVar1 = this->m_targetRadius;
  fVar2 = this->m_bbOffset;
                    /* Begin: inline void CTaskGangHassleVehicle(CTaskGangHassleVehicle * this,
                       CVehicle * pVehicle, int32 posId, bool8 beAggressive, float targetRadius,
                       float bbOffset) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[3].m_pSubTask = 0;
  this_00[3].super_CTask._vptr_CTask = (_func_int **)0x0;
  this_00[3].super_CTask.m_pParent = (CTask *)0x0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskGangHassleVehicle_00938958;
  ppAddress = &this_00[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_01;
  *(undefined4 *)&this_00[1].m_pSubTask = 0xffffffff;
  *(bool8 *)((long)&this_00[1].m_pSubTask + 4) = bVar3;
  *(float *)&this_00[2].super_CTask._vptr_CTask = fVar1;
  *(float *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = fVar2;
  *(undefined1 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72c194` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 1 | `0x72c198` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x72c198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72c19c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x72c19c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72c1a0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x72c1a0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x72c1a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72c1a0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72c1a8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x72c1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 2)` | Store value to memory address |
| 11 | `0x72c1b8` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x72c1b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000044, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72c1b8` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 14 | `0x72c1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x72c1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x72c1bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x72c1bc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72c1bc` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x72c1bc` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72c1bc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72c1bc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72c1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x10000144, 8)` | Store value to memory address |
| 23 | `0x72c1c8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x938958, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72c1c8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72c1c8` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72c1c8` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 27 | `0x72c1cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000014c, 8)` | Store value to memory address |
| 28 | `0x72c1cc` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x72c1cc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72c1cc` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72c1cc` | **CAST** | `(unique, 0x1000014c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 32 | `0x72c1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 33 | `0x72c1d0` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x72c1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72c1d0` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 36 | `0x72c1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 37 | `0x72c1d4` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x72c1d4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72c1d4` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x72c1d4` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 41 | `0x72c1d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 42 | `0x72c1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 43 | `0x72c1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 44 | `0x72c1d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x72c1d8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72c1d8` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x72c1d8` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72c1d8` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72c1d8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72c1d8` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x4, 8)` | Integer addition |
| 51 | `0x72c1d8` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 52 | `0x72c1d8` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 53 | `0x72c1d8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 54 | `0x72c1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x72c1dc` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x72c1dc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x72c1dc` | **INT_ADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x72c1dc` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 59 | `0x72c1dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 60 | `0x72c1e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x72c1e0` | **CBRANCH** | `` | `(ram, 0x72c1ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x72c1e8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000194, 8), (unique, 0x1000019c, 8)` | Direct function call |
| 63 | `0x72c1e8` | **CAST** | `(unique, 0x10000194, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 64 | `0x72c1e8` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 65 | `0x72c1ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 66 | `0x72c200` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001a4, 8)` | Return from current function |
| 67 | `0x72c200` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| fVar2 | (unique, 0x48000, 4) | ? | — | 43 | 89 | 46 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 40 | 87 | 47 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 234 | 201 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 37 | 83 | 46 |
| this_01 | (register, 0x40a0, 8) | ? | — | 35 | 255 | 220 |
| ppAddress | (register, 0x4008, 8) | ? | — | 78 | 256 | 178 |
| this | (register, 0x4000, 8) | ? | — | 209 | 212 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskGangHassleVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 30

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72c178 | — |
| block_1 | BlockNode | B1 | 0x72c1e4 | — |
| block_2 | BlockNode | B2 | 0x72c1ec | — |
| stmt_0 | StmtNode | call | 0x72c194 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_2 | StmtNode | load | 0x72c198 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72c198 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x72c19c | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72c19c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_10 | StmtNode | load | 0x72c1a0 | 5 |
| expr_11 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x72c1a0 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72c1a0 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72c1a0 | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_18 | StmtNode | call | 0x72c1a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x72c1b8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x72c1b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72c1b8 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000044, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72c1b8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000013c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | store | 0x72c1bc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x72c1bc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72c1bc | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72c1bc | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72c1bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72c1bc | 19 |
| expr_39 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72c1bc | 20 |
| expr_41 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72c1bc | 21 |
| expr_43 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x72c1c8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x10000144, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72c1c8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x938958, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72c1c8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72c1c8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72c1c8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_54 | StmtNode | store | 0x72c1cc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72c1cc | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72c1cc | 29 |
| expr_59 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72c1cc | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72c1cc | 31 |
| expr_63 | ExprNode | (unique, 0x1000014c, 8) (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x72c1d0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x72c1d0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72c1d0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72c1d0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000154, 8) (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x72c1d4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x72c1d4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72c1d4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72c1d4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72c1d4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72c1d4 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000164, 8) | — | — |
| stmt_84 | StmtNode | store | 0x72c1d8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x47c00, 4) | — | — |
| stmt_86 | StmtNode | store | 0x72c1d8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x72c1d8 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72c1d8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72c1d8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72c1d8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72c1d8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72c1d8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72c1d8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72c1d8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000124, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72c1d8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72c1d8 | 53 |
| expr_107 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_108 | StmtNode | store | 0x72c1dc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x72c1dc | 55 |
| expr_111 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72c1dc | 56 |
| expr_113 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72c1dc | 57 |
| expr_115 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72c1dc | 58 |
| expr_117 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72c1dc | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72c1e0 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x72c1e0 | 61 |
| expr_123 | ExprNode | None (ram, 0x72c1ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | call | 0x72c1e8 | 62 |
| expr_125 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000194, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72c1e8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000194, 8) (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72c1e8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72c1ec | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | return | 0x72c200 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72c200 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72c194 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 1 | 0x72c198 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x72c198 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x72c19c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x72c19c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 5 | 0x72c1a0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x72c1a0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x72c1a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x72c1a0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 9 | 0x72c1a8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x72c1b8 | *((unique, 0x1000013c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 2) | exact |
| 11 | 0x72c1b8 | (unique, 0x10000044, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 12 | 0x72c1b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000044, 8), (const, 0x10, 8) | inferred |
| 13 | 0x72c1b8 | (unique, 0x1000013c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000013c, 8) | (unique, 0xbe00, 8) | inferred |
| 14 | 0x72c1bc | *((unique, 0x10000104, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 8) | exact |
| 15 | 0x72c1bc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 16 | 0x72c1bc | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 17 | 0x72c1bc | (unique, 0x1000005c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72c1bc | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 19 | 0x72c1bc | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 20 | 0x72c1bc | (unique, 0x10000104, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72c1bc | (unique, 0x74100, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x72c1c8 | *((unique, 0x10000114, 8)) = (unique, 0x10000144, 8) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x10000144, 8) | exact |
| 23 | 0x72c1c8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x938958, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x938958, 8) | inferred |
| 24 | 0x72c1c8 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72c1c8 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x72c1c8 | (unique, 0x10000144, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000001c, 8) | inferred |
| 27 | 0x72c1cc | *((register, 0x4008, 8)) = (unique, 0x1000014c, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000014c, 8) | exact |
| 28 | 0x72c1cc | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x72c1cc | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 30 | 0x72c1cc | (register, 0x4008, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 31 | 0x72c1cc | (unique, 0x1000014c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000014c, 8) | (register, 0x40a0, 8) | inferred |
| 32 | 0x72c1d0 | *((unique, 0x10000154, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0xffffffff, 4) | exact |
| 33 | 0x72c1d0 | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 34 | 0x72c1d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x10, 8) | inferred |
| 35 | 0x72c1d0 | (unique, 0x10000154, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000154, 8) | (unique, 0xc000, 8) | inferred |
| 36 | 0x72c1d4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 37 | 0x72c1d4 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x72c1d4 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x10, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x10, 8) | inferred |
| 39 | 0x72c1d4 | (unique, 0x10000164, 8) = (unique, 0x1000015c, 8) + (const, 0x4, 8) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x4, 8) | exact |
| 40 | 0x72c1d4 | (unique, 0x1000015c, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000b4, 8) | inferred |
| 41 | 0x72c1d4 | (unique, 0xbc00, 8) = cast((unique, 0x10000164, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000164, 8) | inferred |
| 42 | 0x72c1d8 | *((unique, 0x1000016c, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x47c00, 4) | exact |
| 43 | 0x72c1d8 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 44 | 0x72c1d8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 45 | 0x72c1d8 | (unique, 0x100000cc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x72c1d8 | (unique, 0x100000d4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 47 | 0x72c1d8 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 48 | 0x72c1d8 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 49 | 0x72c1d8 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 50 | 0x72c1d8 | (unique, 0x1000017c, 8) = (unique, 0x10000174, 8) + (const, 0x4, 8) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x4, 8) | exact |
| 51 | 0x72c1d8 | (unique, 0x1000016c, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000124, 8) | inferred |
| 52 | 0x72c1d8 | (unique, 0x10000174, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000012c, 8) | inferred |
| 53 | 0x72c1d8 | (unique, 0x73e00, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000017c, 8) | inferred |
| 54 | 0x72c1dc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 55 | 0x72c1dc | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 56 | 0x72c1dc | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x10, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x10, 8) | inferred |
| 57 | 0x72c1dc | (unique, 0x1000018c, 8) = (unique, 0x10000184, 8) + (const, 0x4, 8) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x4, 8) | exact |
| 58 | 0x72c1dc | (unique, 0x10000184, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000f4, 8) | inferred |
| 59 | 0x72c1dc | (unique, 0xbc00, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018c, 8) | inferred |
| 60 | 0x72c1e0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 61 | 0x72c1e0 | if ((unique, 0x31600, 1)) goto (ram, 0x72c1ec, 1) |  | (ram, 0x72c1ec, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x72c1e8 | (ram, 0x325aa0, 8)((unique, 0x10000194, 8), (unique, 0x1000019c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000194, 8), (unique, 0x1000019c, 8) | inferred |
| 63 | 0x72c1e8 | (unique, 0x10000194, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000194, 8) | (register, 0x40a0, 8) | inferred |
| 64 | 0x72c1e8 | (unique, 0x1000019c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000019c, 8) | (register, 0x4008, 8) | inferred |
| 65 | 0x72c1ec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x72c200 | return (unique, 0x100001a4, 8) |  | (const, 0x0, 8), (unique, 0x100001a4, 8) | inferred |
| 67 | 0x72c200 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x72c178\n0x72c1e0"]
    BB1["Block 1\n0x72c1e4\n0x72c1e8"]
    BB2["Block 2\n0x72c1ec\n0x72c200"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72c178 | 0x72c1e0 | 0 | 2 |
| 1 | 0x72c1e4 | 0x72c1e8 | 1 | 1 |
| 2 | 0x72c1ec | 0x72c200 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x72c178\n0x72c1e3"]
    BB1["Block 1\n0x72c1e4\n0x72c1eb"]
    BB2["Block 2\n0x72c1ec\n0x72c203"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72c178 | 0x72c1e3 | 27 |
| 1 | 0x72c1e4 | 0x72c1eb | 2 |
| 2 | 0x72c1ec | 0x72c203 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGangHassleVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001a4 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x72c194` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72c1a8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72c1e8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882488` | — | — | INDIRECTION | No | Yes |
| `0x8f8ee8` | — | — | DATA | No | Yes |
| `0x938968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskGangHassleVehicle::Clone | CTaskGangHassleVehicle | WRITE | Yes | Yes |

## Class Context: `CTaskGangHassleVehicle`

```mermaid
classDiagram
    class CTaskGangHassleVehicle {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CVehicle * m_pVehicle
        int32 m_posId
        bool8 m_beAggressive
        CTaskGangHassleVehicle()
        ~CTaskGangHassleVehicle()
        CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938948`
