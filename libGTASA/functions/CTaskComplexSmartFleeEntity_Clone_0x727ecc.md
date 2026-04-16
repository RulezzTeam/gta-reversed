# Function: `Clone`

> **Qualified Name:** `CTaskComplexSmartFleeEntity::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727ecc` |
| **Signature** | `CTask * Clone(CTaskComplexSmartFleeEntity * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSmartFleeEntity` |
| **Class** | `CTaskComplexSmartFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x727ecc` .. `0x727f6b` |

## Function Metadata

**Comment:**

TaskFlee.h:222
DWARF DIE: f81995
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexSmartFleeEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x727ecc
 * Qualified namespace: CTaskComplexSmartFleeEntity
 * Class / struct (namespace): CTaskComplexSmartFleeEntity
 * Signature: CTask * Clone(CTaskComplexSmartFleeEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CEntity * | CEntity
 */

/* TaskFlee.h:222
   DWARF DIE: f81995
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexSmartFleeEntity * this) */

CTask * __thiscall CTaskComplexSmartFleeEntity::Clone(CTaskComplexSmartFleeEntity *this)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  CTaskComplex *this_00;
  CEntity *this_01;
  
                    /* Unresolved local var: CTaskComplexSmartFleeEntity * p@[???] */
  this_00 = CTask::operator_new(0x50);
  this_01 = this->m_pFleeEntity;
  bVar5 = this->m_bScream;
  iVar1 = this->m_iFleeTime;
  fVar3 = this->m_fSafeDistance;
  iVar2 = this->m_iEntityPosCheckPeriod;
  fVar4 = this->m_fEntityPosChangeThreshold;
                    /* Begin: inline void CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity *
                       this, CEntity * pFleeEntity, bool bScream, float fSafeDistance, int
                       iFleeTime, int iEntityPosCheckPeriod, float fEntityPosChangeThreshold) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSmartFleeEntity_00938618;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int *)((long)&this_00[1].m_pSubTask + 4) = iVar1;
  *(float *)&this_00[2].super_CTask._vptr_CTask = fVar3;
  *(bool *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = bVar5;
  *(int *)&this_00[2].super_CTask.m_pParent = iVar2;
  *(float *)((long)&this_00[2].super_CTask.m_pParent + 4) = fVar4;
  *(undefined4 *)&this_00[2].m_pSubTask = 7;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
  }
  *(int *)&this_00[2].m_pSubTask = this->m_iMoveState;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727eec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x727ef0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x727ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x727ef4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x727ef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x727ef8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x727ef8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x727ef8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x727ef8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x727efc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x727efc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 11 | `0x727efc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x727efc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x727f04` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x727f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x10000184, 8)` | Store value to memory address |
| 15 | `0x727f1c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x938618, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x727f1c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x727f1c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x727f1c` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 19 | `0x727f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x1000018c, 8)` | Store value to memory address |
| 20 | `0x727f20` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x727f20` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x727f20` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x727f20` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 24 | `0x727f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 25 | `0x727f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 26 | `0x727f24` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x727f24` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x727f24` | **INT_ADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x727f24` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x727f24` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x727f24` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x727f24` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 33 | `0x727f24` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 34 | `0x727f24` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 35 | `0x727f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 36 | `0x727f28` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x727f28` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x727f28` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x727f28` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x727f28` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 41 | `0x727f28` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 42 | `0x727f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 43 | `0x727f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 44 | `0x727f2c` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x727f2c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x727f2c` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x727f2c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x727f2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x727f2c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x727f2c` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x4, 8)` | Integer addition |
| 51 | `0x727f2c` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 52 | `0x727f2c` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 53 | `0x727f2c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 54 | `0x727f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x7, 4)` | Store value to memory address |
| 55 | `0x727f30` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x727f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x727f30` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 58 | `0x727f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 59 | `0x727f34` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x727f34` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x727f34` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x727f34` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x727f34` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 64 | `0x727f34` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 65 | `0x727f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x727f38` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x727f38` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x727f38` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Integer addition |
| 69 | `0x727f38` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 70 | `0x727f38` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 71 | `0x727f3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x727f3c` | **CBRANCH** | `` | `(ram, 0x727f48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x727f44` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100001fc, 8)` | Direct function call |
| 74 | `0x727f44` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x727f48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x727f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x727f4c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 78 | `0x727f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 79 | `0x727f50` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x727f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x727f50` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 82 | `0x727f68` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000020c, 8)` | Return from current function |
| 83 | `0x727f68` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 47 | 87 | 40 |
| fVar4 | (unique, 0x48000, 4) | ? | — | 58 | 98 | 40 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 44 | 92 | 48 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 55 | 96 | 41 |
| fVar3 | (unique, 0x48000, 4) | ? | — | 50 | 89 | 39 |
| this | (register, 0x4000, 8) | ? | — | 259 | 290 | 31 |
| this_00 | (register, 0x4000, 8) | ? | — | 40 | 291 | 251 |
| this_01 | (register, 0x40a8, 8) | ? | — | 42 | 304 | 262 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSmartFleeEntity * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 35

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x727ecc | — |
| block_1 | BlockNode | B1 | 0x727f40 | — |
| block_2 | BlockNode | B2 | 0x727f48 | — |
| stmt_0 | StmtNode | call | 0x727eec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x727ef0 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x727ef0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x727ef4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x727ef4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_10 | StmtNode | load | 0x727ef8 | 5 |
| expr_11 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x727ef8 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x727ef8 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x727ef8 | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | load | 0x727efc | 9 |
| expr_19 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x727efc | 10 |
| expr_21 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x727efc | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x727efc | 12 |
| expr_25 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_26 | StmtNode | call | 0x727f04 | 13 |
| expr_27 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x727f1c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x10000184, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x727f1c | 15 |
| expr_31 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x938618, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x727f1c | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x727f1c | 17 |
| expr_35 | ExprNode | (unique, 0x10000134, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x727f1c | 18 |
| expr_37 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_38 | StmtNode | store | 0x727f20 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x727f20 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x727f20 | 21 |
| expr_43 | ExprNode | (unique, 0x10000064, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x727f20 | 22 |
| expr_45 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x727f20 | 23 |
| expr_47 | ExprNode | (unique, 0x1000018c, 8) (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x727f24 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_50 | StmtNode | store | 0x727f24 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x48000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x727f24 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x727f24 | 27 |
| expr_55 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x727f24 | 28 |
| expr_57 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x727f24 | 29 |
| expr_59 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x727f24 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x727f24 | 31 |
| expr_63 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x727f24 | 32 |
| expr_65 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000074, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x727f24 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x727f24 | 34 |
| expr_69 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000144, 8) | — | — |
| stmt_70 | StmtNode | store | 0x727f28 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x727f28 | 36 |
| expr_73 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x727f28 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x727f28 | 38 |
| expr_77 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x727f28 | 39 |
| expr_79 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x727f28 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x727f28 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x727f2c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x47c00, 4) | — | — |
| stmt_86 | StmtNode | store | 0x727f2c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x727f2c | 44 |
| expr_89 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x727f2c | 45 |
| expr_91 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x727f2c | 46 |
| expr_93 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x727f2c | 47 |
| expr_95 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x727f2c | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x727f2c | 49 |
| expr_99 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x727f2c | 50 |
| expr_101 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x727f2c | 51 |
| expr_103 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xef00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x727f2c | 52 |
| expr_105 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x10000164, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x727f2c | 53 |
| expr_107 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_108 | StmtNode | store | 0x727f30 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x727f30 | 55 |
| expr_111 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x727f30 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x727f30 | 57 |
| expr_115 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | store | 0x727f34 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x727f34 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x727f34 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x727f34 | 61 |
| expr_123 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x727f34 | 62 |
| expr_125 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x727f34 | 63 |
| expr_127 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000174, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x727f34 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x727f38 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x727f38 | 66 |
| expr_133 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x727f38 | 67 |
| expr_135 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x727f38 | 68 |
| expr_137 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x727f38 | 69 |
| expr_139 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x727f38 | 70 |
| expr_141 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x727f3c | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x727f3c | 72 |
| expr_145 | ExprNode | None (ram, 0x727f48, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | call | 0x727f44 | 73 |
| expr_147 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100001fc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x727f44 | 74 |
| expr_149 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | load | 0x727f48 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x727f48 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x727f4c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | store | 0x727f50 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x727f50 | 79 |
| expr_159 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x727f50 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x727f50 | 81 |
| expr_163 | ExprNode | (unique, 0x10000204, 8) (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | return | 0x727f68 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (unique, 0x1000020c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x727f68 | 83 |
| expr_167 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x727eec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x727ef0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x727ef0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x727ef4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x727ef4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 5 | 0x727ef8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x727ef8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x727ef8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x727ef8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x727efc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x727efc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 11 | 0x727efc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 12 | 0x727efc | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 13 | 0x727f04 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x727f1c | *((unique, 0x10000134, 8)) = (unique, 0x10000184, 8) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x10000184, 8) | exact |
| 15 | 0x727f1c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x938618, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x938618, 8) | inferred |
| 16 | 0x727f1c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x727f1c | (unique, 0x10000134, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 18 | 0x727f1c | (unique, 0x10000184, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000001c, 8) | inferred |
| 19 | 0x727f20 | *((unique, 0x1000013c, 8)) = (unique, 0x1000018c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x1000018c, 8) | exact |
| 20 | 0x727f20 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x727f20 | (unique, 0x10000064, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x727f20 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 23 | 0x727f20 | (unique, 0x1000018c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000018c, 8) | (register, 0x40a8, 8) | inferred |
| 24 | 0x727f24 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 25 | 0x727f24 | *((unique, 0x100001a4, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x48000, 4) | exact |
| 26 | 0x727f24 | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 27 | 0x727f24 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x10, 8) | inferred |
| 28 | 0x727f24 | (unique, 0x1000019c, 8) = (unique, 0x10000194, 8) + (const, 0x4, 8) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x4, 8) | exact |
| 29 | 0x727f24 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 30 | 0x727f24 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x727f24 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 32 | 0x727f24 | (unique, 0x10000194, 8) = cast((unique, 0x10000074, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000074, 8) | inferred |
| 33 | 0x727f24 | (unique, 0xef00, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000019c, 8) | inferred |
| 34 | 0x727f24 | (unique, 0x100001a4, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000144, 8) | inferred |
| 35 | 0x727f28 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 36 | 0x727f28 | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 37 | 0x727f28 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 38 | 0x727f28 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 39 | 0x727f28 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (const, 0x4, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x4, 8) | exact |
| 40 | 0x727f28 | (unique, 0x100001ac, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000014c, 8) | inferred |
| 41 | 0x727f28 | (unique, 0xbc00, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b4, 8) | inferred |
| 42 | 0x727f2c | *((unique, 0x100001bc, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x47c00, 4) | exact |
| 43 | 0x727f2c | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 44 | 0x727f2c | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 45 | 0x727f2c | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 46 | 0x727f2c | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 47 | 0x727f2c | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 48 | 0x727f2c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 49 | 0x727f2c | (unique, 0x10000164, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 50 | 0x727f2c | (unique, 0x100001cc, 8) = (unique, 0x100001c4, 8) + (const, 0x4, 8) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x4, 8) | exact |
| 51 | 0x727f2c | (unique, 0x100001bc, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001bc, 8) | (unique, 0xef00, 8) | inferred |
| 52 | 0x727f2c | (unique, 0x100001c4, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x100001c4, 8) | (unique, 0x10000164, 8) | inferred |
| 53 | 0x727f2c | (unique, 0x73e00, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001cc, 8) | inferred |
| 54 | 0x727f30 | *((unique, 0x100001d4, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x7, 4) | exact |
| 55 | 0x727f30 | (unique, 0x100000dc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 56 | 0x727f30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8), (const, 0x10, 8) | inferred |
| 57 | 0x727f30 | (unique, 0x100001d4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001d4, 8) | (unique, 0xc000, 8) | inferred |
| 58 | 0x727f34 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 59 | 0x727f34 | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 60 | 0x727f34 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 61 | 0x727f34 | (unique, 0x10000174, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 62 | 0x727f34 | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (const, 0x4, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | exact |
| 63 | 0x727f34 | (unique, 0x100001dc, 8) = cast((unique, 0x10000174, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000174, 8) | inferred |
| 64 | 0x727f34 | (unique, 0xbe00, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e4, 8) | inferred |
| 65 | 0x727f38 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 66 | 0x727f38 | (unique, 0x10000104, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 67 | 0x727f38 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x10, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x10, 8) | inferred |
| 68 | 0x727f38 | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (const, 0x4, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | exact |
| 69 | 0x727f38 | (unique, 0x100001ec, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000010c, 8) | inferred |
| 70 | 0x727f38 | (unique, 0xcb00, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001f4, 8) | inferred |
| 71 | 0x727f3c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 72 | 0x727f3c | if ((unique, 0x31600, 1)) goto (ram, 0x727f48, 1) |  | (ram, 0x727f48, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x727f44 | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x100001fc, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100001fc, 8) | inferred |
| 74 | 0x727f44 | (unique, 0x100001fc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001fc, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x727f48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x727f48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 77 | 0x727f4c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x727f50 | *((unique, 0x10000204, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x48f00, 4) | exact |
| 79 | 0x727f50 | (unique, 0x10000124, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 80 | 0x727f50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8), (const, 0x10, 8) | inferred |
| 81 | 0x727f50 | (unique, 0x10000204, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000204, 8) | (unique, 0xc000, 8) | inferred |
| 82 | 0x727f68 | return (unique, 0x1000020c, 8) |  | (const, 0x0, 8), (unique, 0x1000020c, 8) | inferred |
| 83 | 0x727f68 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x727ecc\n0x727f3c"]
    BB1["Block 1\n0x727f40\n0x727f44"]
    BB2["Block 2\n0x727f48\n0x727f68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727ecc | 0x727f3c | 0 | 2 |
| 1 | 0x727f40 | 0x727f44 | 1 | 1 |
| 2 | 0x727f48 | 0x727f68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x727ecc\n0x727f3f"]
    BB1["Block 1\n0x727f40\n0x727f47"]
    BB2["Block 2\n0x727f48\n0x727f6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x727ecc | 0x727f3f | 29 |
| 1 | 0x727f40 | 0x727f47 | 2 |
| 2 | 0x727f48 | 0x727f6b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSmartFleeEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000020c |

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
| `operator_new` | `CTask` | `0x32c460` | `0x727eec` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x727f04` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x727f44` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8822b8` | — | — | INDIRECTION | No | Yes |
| `0x8f86b8` | — | — | DATA | No | Yes |
| `0x938628` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexSmartFleeEntity::Clone | CTaskComplexSmartFleeEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSmartFleeEntity`

```mermaid
classDiagram
    class CTaskComplexSmartFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        float m_fSafeDistance
        CreateTask()
        ~CTaskComplexSmartFleeEntity()
        CTaskComplexSmartFleeEntity()
        CreateTask()
        CTaskComplexSmartFleeEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938608`
