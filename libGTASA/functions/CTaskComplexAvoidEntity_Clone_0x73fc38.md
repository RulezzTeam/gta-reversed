# Function: `Clone`

> **Qualified Name:** `CTaskComplexAvoidEntity::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73fc38` |
| **Signature** | `CTask * Clone(CTaskComplexAvoidEntity * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexAvoidEntity` |
| **Class** | `CTaskComplexAvoidEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x73fc38` .. `0x73fcd3` |

## Function Metadata

**Comment:**

TaskGoTo.h:1082
DWARF DIE: fd0eef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexAvoidEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73fc38
 * Qualified namespace: CTaskComplexAvoidEntity
 * Class / struct (namespace): CTaskComplexAvoidEntity
 * Signature: CTask * Clone(CTaskComplexAvoidEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexAvoidEntity * | CTaskComplexAvoidEntity
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: CEntity * | CEntity
 * TYPE: undefined8 | undefined8
 */

/* TaskGoTo.h:1082
   DWARF DIE: fd0eef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexAvoidEntity * this) */

CTask * __thiscall CTaskComplexAvoidEntity::Clone(CTaskComplexAvoidEntity *this)

{
  int iVar1;
  byte bVar2;
  CTaskComplex *this_00;
  undefined8 uVar3;
  CEntity *this_01;
  
  this_00 = CTask::operator_new(0x68);
  iVar1 = this->m_iMoveState;
  this_01 = this->m_pEntity;
                    /* Begin: inline void CTaskComplexAvoidEntity(CTaskComplexAvoidEntity * this,
                       int iMoveState, CEntity * pEntity, CVector * vTarget) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexAvoidEntity_00939430;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
  bVar2 = *(byte *)&this_00[4].super_CTask._vptr_CTask;
  *(RwReal *)&this_00[2].super_CTask.m_pParent = (this->m_vTarget).super_RwV3d.z;
  this_00[2].super_CTask._vptr_CTask = *(_func_int ***)&(this->m_vTarget).super_RwV3d;
  *(RwReal *)((long)&this_00[2].m_pSubTask + 4) = (this->m_vTarget).super_RwV3d.z;
  uVar3 = *(undefined8 *)&(this->m_vTarget).super_RwV3d;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].m_pSubTask + 4) = 0;
  *(undefined8 *)((long)&this_00[3].super_CTask.m_pParent + 4) = 0;
  *(byte *)&this_00[4].super_CTask._vptr_CTask = bVar2 & 0xfe;
  *(undefined8 *)((long)&this_00[2].super_CTask.m_pParent + 4) = uVar3;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73fc50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 1 | `0x73fc54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x73fc54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73fc58` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x73fc58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73fc60` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x73fc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x100001d4, 8)` | Store value to memory address |
| 7 | `0x73fc74` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x939430, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73fc74` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73fc74` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73fc74` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x73fc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x100001dc, 8)` | Store value to memory address |
| 12 | `0x73fc78` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x73fc78` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73fc78` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73fc78` | **CAST** | `(unique, 0x100001dc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x73fc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x73fc7c` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x73fc7c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73fc7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73fc7c` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x73fc80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x73fc80` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73fc80` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73fc80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000164, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73fc84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8)` | Load value from memory address |
| 26 | `0x73fc84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x73fc84` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73fc84` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73fc84` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 30 | `0x73fc88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x73fc88` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x73fc88` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73fc88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73fc88` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 35 | `0x73fc8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 36 | `0x73fc8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73fc8c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73fc8c` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 39 | `0x73fc90` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 40 | `0x73fc94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (register, 0x4040, 8)` | Store value to memory address |
| 41 | `0x73fc94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x73fc94` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73fc94` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73fc98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x73fc98` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73fc98` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73fc98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73fc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 49 | `0x73fc9c` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x73fc9c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73fc9c` | **INT_ADD** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x4, 8)` | Integer addition |
| 52 | `0x73fc9c` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 53 | `0x73fc9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 54 | `0x73fca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 55 | `0x73fca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73fca0` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73fca0` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 58 | `0x73fca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 59 | `0x73fca4` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x73fca4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73fca4` | **INT_ADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x73fca4` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 63 | `0x73fca4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 64 | `0x73fca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x73fca8` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x73fca8` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73fca8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73fca8` | **INT_ADD** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x4, 8)` | Integer addition |
| 69 | `0x73fca8` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 70 | `0x73fca8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 71 | `0x73fcac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 72 | `0x73fcac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x73fcac` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73fcac` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x73fcac` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 76 | `0x73fcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 77 | `0x73fcb0` | **PTRADD** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x73fcb0` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73fcb0` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000013c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73fcb0` | **INT_ADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x4, 8)` | Integer addition |
| 81 | `0x73fcb0` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 82 | `0x73fcb0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 83 | `0x73fcb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x73fcb4` | **CBRANCH** | `` | `(ram, 0x73fcc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x73fcbc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000254, 8)` | Direct function call |
| 86 | `0x73fcbc` | **CAST** | `(unique, 0x10000254, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 87 | `0x73fcc0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 88 | `0x73fcd0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000025c, 8)` | Return from current function |
| 89 | `0x73fcd0` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 202 | 226 | 24 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 54 | 24 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 236 | 208 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 59 | 170 | 111 |
| this_01 | (register, 0x40a0, 8) | ? | — | 33 | 257 | 224 |
| uVar3 | (register, 0x4040, 8) | ? | — | 75 | 89 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAvoidEntity * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 30

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73fc38 | — |
| block_1 | BlockNode | B1 | 0x73fcb8 | — |
| block_2 | BlockNode | B2 | 0x73fcc0 | — |
| stmt_0 | StmtNode | call | 0x73fc50 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73fc54 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73fc54 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73fc58 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73fc58 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x73fc60 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x73fc74 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x100001d4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73fc74 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x939430, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73fc74 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73fc74 | 9 |
| expr_19 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73fc74 | 10 |
| expr_21 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x73fc78 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x100001dc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73fc78 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73fc78 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73fc78 | 14 |
| expr_29 | ExprNode | (unique, 0x10000154, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73fc78 | 15 |
| expr_31 | ExprNode | (unique, 0x100001dc, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x73fc7c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x73fc7c | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73fc7c | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73fc7c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73fc7c | 20 |
| expr_41 | ExprNode | (unique, 0x100001e4, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x73fc80 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73fc80 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73fc80 | 23 |
| expr_47 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73fc80 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000164, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x73fc84 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001ec, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73fc84 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73fc84 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73fc84 | 28 |
| expr_57 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73fc84 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000174, 8) | — | — |
| stmt_60 | StmtNode | store | 0x73fc88 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x73fc88 | 31 |
| expr_63 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73fc88 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73fc88 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73fc88 | 34 |
| expr_69 | ExprNode | (unique, 0x100001f4, 8) (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | load | 0x73fc8c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73fc8c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73fc8c | 37 |
| expr_75 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73fc8c | 38 |
| expr_77 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73fc90 | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_80 | StmtNode | store | 0x73fc94 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73fc94 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73fc94 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73fc94 | 43 |
| expr_87 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x73fc98 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73fc98 | 45 |
| expr_91 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73fc98 | 46 |
| expr_93 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73fc98 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x73fc9c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x73fc9c | 49 |
| expr_99 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73fc9c | 50 |
| expr_101 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73fc9c | 51 |
| expr_103 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73fc9c | 52 |
| expr_105 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73fc9c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_108 | StmtNode | load | 0x73fca0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73fca0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73fca0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73fca0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_116 | StmtNode | store | 0x73fca4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x73fca4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73fca4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73fca4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73fca4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73fca4 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000224, 8) | — | — |
| stmt_128 | StmtNode | store | 0x73fca8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73fca8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73fca8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73fca8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73fca8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73fca8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73fca8 | 70 |
| expr_141 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000234, 8) | — | — |
| stmt_142 | StmtNode | store | 0x73fcac | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x24300, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x73fcac | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73fcac | 73 |
| expr_147 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73fcac | 74 |
| expr_149 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73fcac | 75 |
| expr_151 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_152 | StmtNode | store | 0x73fcb0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73fcb0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73fcb0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73fcb0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000013c, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73fcb0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73fcb0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73fcb0 | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73fcb4 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x73fcb4 | 84 |
| expr_169 | ExprNode | None (ram, 0x73fcc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | call | 0x73fcbc | 85 |
| expr_171 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000254, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73fcbc | 86 |
| expr_173 | ExprNode | (unique, 0x10000254, 8) (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73fcc0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | return | 0x73fcd0 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (unique, 0x1000025c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73fcd0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73fc50 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 1 | 0x73fc54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x73fc54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x73fc58 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x73fc58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x73fc60 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x73fc74 | *((unique, 0x1000014c, 8)) = (unique, 0x100001d4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x100001d4, 8) | exact |
| 7 | 0x73fc74 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x939430, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x939430, 8) | inferred |
| 8 | 0x73fc74 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73fc74 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73fc74 | (unique, 0x100001d4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x73fc78 | *((unique, 0x10000154, 8)) = (unique, 0x100001dc, 8) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x100001dc, 8) | exact |
| 12 | 0x73fc78 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x73fc78 | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73fc78 | (unique, 0x10000154, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73fc78 | (unique, 0x100001dc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001dc, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x73fc7c | *((unique, 0x100001e4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x73fc7c | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x73fc7c | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73fc7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x73fc7c | (unique, 0x100001e4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001e4, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x73fc80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x73fc80 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 23 | 0x73fc80 | (unique, 0x10000164, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73fc80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000164, 8), (const, 0x8, 8) | inferred |
| 25 | 0x73fc84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001ec, 8) | exact |
| 26 | 0x73fc84 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 27 | 0x73fc84 | (unique, 0x1000007c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x73fc84 | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73fc84 | (unique, 0x100001ec, 8) = cast((unique, 0x10000174, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000174, 8) | inferred |
| 30 | 0x73fc88 | *((unique, 0x100001f4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x73fc88 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 32 | 0x73fc88 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 33 | 0x73fc88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 34 | 0x73fc88 | (unique, 0x100001f4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001f4, 8) | (unique, 0xc000, 8) | inferred |
| 35 | 0x73fc8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 36 | 0x73fc8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 37 | 0x73fc8c | (unique, 0x100000a4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x73fc8c | (unique, 0x100001fc, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100000a4, 8) | inferred |
| 39 | 0x73fc90 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 40 | 0x73fc94 | *((unique, 0x10000184, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (register, 0x4040, 8) | exact |
| 41 | 0x73fc94 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 42 | 0x73fc94 | (unique, 0x100000b4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 43 | 0x73fc94 | (unique, 0x10000184, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73fc98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x73fc98 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 46 | 0x73fc98 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73fc98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 48 | 0x73fc9c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 49 | 0x73fc9c | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 50 | 0x73fc9c | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x10, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x10, 8) | inferred |
| 51 | 0x73fc9c | (unique, 0x1000020c, 8) = (unique, 0x10000204, 8) + (const, 0x4, 8) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x4, 8) | exact |
| 52 | 0x73fc9c | (unique, 0x10000204, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x10000204, 8) | (unique, 0x100000d4, 8) | inferred |
| 53 | 0x73fc9c | (unique, 0xc000, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020c, 8) | inferred |
| 54 | 0x73fca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 55 | 0x73fca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 56 | 0x73fca0 | (unique, 0x100000ec, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 57 | 0x73fca0 | (unique, 0x10000214, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x10000214, 8) | (unique, 0x100000ec, 8) | inferred |
| 58 | 0x73fca4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 59 | 0x73fca4 | (unique, 0x100000f4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 60 | 0x73fca4 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x10, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x10, 8) | inferred |
| 61 | 0x73fca4 | (unique, 0x10000224, 8) = (unique, 0x1000021c, 8) + (const, 0x4, 8) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x4, 8) | exact |
| 62 | 0x73fca4 | (unique, 0x1000021c, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100000fc, 8) | inferred |
| 63 | 0x73fca4 | (unique, 0xbe00, 8) = cast((unique, 0x10000224, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000224, 8) | inferred |
| 64 | 0x73fca8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 65 | 0x73fca8 | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 66 | 0x73fca8 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73fca8 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 68 | 0x73fca8 | (unique, 0x10000234, 8) = (unique, 0x1000022c, 8) + (const, 0x4, 8) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (const, 0x4, 8) | exact |
| 69 | 0x73fca8 | (unique, 0x1000022c, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000019c, 8) | inferred |
| 70 | 0x73fca8 | (unique, 0xcb00, 8) = cast((unique, 0x10000234, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000234, 8) | inferred |
| 71 | 0x73fcac | *((unique, 0x1000023c, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x24300, 1) | exact |
| 72 | 0x73fcac | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 73 | 0x73fcac | (unique, 0x1000012c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 74 | 0x73fcac | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 75 | 0x73fcac | (unique, 0x1000023c, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0x1000023c, 8) | (unique, 0x100001ac, 8) | inferred |
| 76 | 0x73fcb0 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 77 | 0x73fcb0 | (unique, 0x10000134, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 78 | 0x73fcb0 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 79 | 0x73fcb0 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x8, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000013c, 8), (const, 0x8, 8) | inferred |
| 80 | 0x73fcb0 | (unique, 0x1000024c, 8) = (unique, 0x10000244, 8) + (const, 0x4, 8) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x4, 8) | exact |
| 81 | 0x73fcb0 | (unique, 0x10000244, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0x10000244, 8) | (unique, 0x100001b4, 8) | inferred |
| 82 | 0x73fcb0 | (unique, 0xcb00, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000024c, 8) | inferred |
| 83 | 0x73fcb4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 84 | 0x73fcb4 | if ((unique, 0x31600, 1)) goto (ram, 0x73fcc0, 1) |  | (ram, 0x73fcc0, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x73fcbc | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x10000254, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000254, 8) | inferred |
| 86 | 0x73fcbc | (unique, 0x10000254, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000254, 8) | (register, 0x4008, 8) | inferred |
| 87 | 0x73fcc0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x73fcd0 | return (unique, 0x1000025c, 8) |  | (const, 0x0, 8), (unique, 0x1000025c, 8) | inferred |
| 89 | 0x73fcd0 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x73fc38\n0x73fcb4"]
    BB1["Block 1\n0x73fcb8\n0x73fcbc"]
    BB2["Block 2\n0x73fcc0\n0x73fcd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73fc38 | 0x73fcb4 | 0 | 2 |
| 1 | 0x73fcb8 | 0x73fcbc | 1 | 1 |
| 2 | 0x73fcc0 | 0x73fcd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x73fc38\n0x73fcb7"]
    BB1["Block 1\n0x73fcb8\n0x73fcbf"]
    BB2["Block 2\n0x73fcc0\n0x73fcd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73fc38 | 0x73fcb7 | 32 |
| 1 | 0x73fcb8 | 0x73fcbf | 2 |
| 2 | 0x73fcc0 | 0x73fcd3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAvoidEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000023c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000025c |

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
| `operator_new` | `CTask` | `0x32c460` | `0x73fc50` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73fc60` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73fcbc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883018` | — | — | INDIRECTION | No | Yes |
| `0x8fbe90` | — | — | DATA | No | Yes |
| `0x939440` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexAvoidEntity::Clone | CTaskComplexAvoidEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexAvoidEntity`

```mermaid
classDiagram
    class CTaskComplexAvoidEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMoveState
        CVector m_vStartPoint
        CVector m_vTarget
        CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        SetUpIK()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939420`
