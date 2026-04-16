# Function: `Clone`

> **Qualified Name:** `CTaskSimpleTriggerLookAt::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7ed4` |
| **Signature** | `CTask * Clone(CTaskSimpleTriggerLookAt * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleTriggerLookAt` |
| **Class** | `CTaskSimpleTriggerLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x6f7ed4` .. `0x6f7fa3` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5670
DWARF DIE: ee3030
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleTriggerLookAt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7ed4
 * Qualified namespace: CTaskSimpleTriggerLookAt
 * Class / struct (namespace): CTaskSimpleTriggerLookAt
 * Signature: CTask * Clone(CTaskSimpleTriggerLookAt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CTask * | CTask
 * TYPE: CEntity * | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleTriggerLookAt * | CTaskSimpleTriggerLookAt
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: _func_int * * | _func_int
 * TYPE: int | int
 */

/* TaskBasic.cpp:5670
   DWARF DIE: ee3030
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleTriggerLookAt * this) */

CTask * __thiscall CTaskSimpleTriggerLookAt::Clone(CTaskSimpleTriggerLookAt *this)

{
  float fVar1;
  int32 iVar2;
  RwReal RVar3;
  bool8 bVar4;
  int8 iVar5;
  CTask *this_00;
  CEntity *this_01;
  int iVar6;
  int32 iVar7;
  _func_int **pp_Var8;
  
                    /* Unresolved local var: int32 offsetBoneTag@[???]
                       Unresolved local var: int32 time@[???] */
  iVar7 = this->m_time;
  iVar6 = this->m_offsetBoneTag;
  if ((-1 < iVar6) && (this->m_pEntity == (CEntity *)0x0)) {
    iVar6 = -1;
    iVar7 = 100;
  }
  this_00 = CTask::operator_new(0x40);
  this_01 = this->m_pEntity;
  pp_Var8 = *(_func_int ***)&this->m_offsetPos;
  RVar3 = (this->m_offsetPos).z;
  bVar4 = this->m_useTorso;
  fVar1 = this->m_speed;
  iVar2 = this->m_blendTime;
  iVar5 = this->m_priority;
                    /* Begin: inline void CTaskSimpleTriggerLookAt(CTaskSimpleTriggerLookAt * this,
                       CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8
                       useTorso, float speed, int32 blendTime, int32 priority) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleTriggerLookAt_00935680;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(int32 *)&this_00[1].m_pParent = iVar7;
  *(int *)((long)&this_00[1].m_pParent + 4) = iVar6;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = pp_Var8;
  *(RwReal *)&this_00[2].m_pParent = RVar3;
  *(bool8 *)((long)&this_00[2].m_pParent + 4) = bVar4;
  *(float *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = fVar1;
  *(int32 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = iVar2;
  *(int8 *)((long)&this_00[3].m_pParent + 1) = iVar5;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
  }
  *(bool *)&this_00[3].m_pParent = this_01 != (CEntity *)0x0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f7ef4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x6f7ef4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x6f7ef4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f7ef4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f7ef8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 5 | `0x6f7ef8` | **CBRANCH** | `` | `(ram, 0x6f7f10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f7ef8` | **COPY** | `(unique, 0x10000190, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 7 | `0x6f7efc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6f7efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f7f04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x6f7f08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f7f08` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 12 | `0x6f7f0c` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 13 | `0x6f7f0c` | **COPY** | `(unique, 0x10000194, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 14 | `0x6f7f10` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000190, 4), (unique, 0x10000194, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6f7f10` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48000, 4), (unique, 0x3cc00, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6f7f14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 17 | `0x6f7f18` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6f7f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f7f1c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 20 | `0x6f7f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f7f1c` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 22 | `0x6f7f20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6f7f20` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f7f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f7f24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x6f7f24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f7f28` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 28 | `0x6f7f28` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 29 | `0x6f7f28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f7f28` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f7f2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x6f7f2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f7f34` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001a0, 8)` | Direct function call |
| 34 | `0x6f7f34` | **CAST** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x6f7f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (unique, 0x100001b0, 8)` | Store value to memory address |
| 36 | `0x6f7f48` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x935680, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f7f48` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f7f48` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f7f48` | **CAST** | `(unique, 0x1000008e, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 40 | `0x6f7f48` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 41 | `0x6f7f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x100001c0, 8)` | Store value to memory address |
| 42 | `0x6f7f4c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6f7f4c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f7f4c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f7f4c` | **CAST** | `(unique, 0x1000009e, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 46 | `0x6f7f4c` | **CAST** | `(unique, 0x100001c0, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 47 | `0x6f7f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 48 | `0x6f7f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 49 | `0x6f7f50` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6f7f50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6f7f50` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6f7f50` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f7f50` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x4, 8)` | Integer addition |
| 54 | `0x6f7f50` | **CAST** | `(unique, 0x100001c8, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 55 | `0x6f7f50` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 56 | `0x6f7f50` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 57 | `0x6f7f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 58 | `0x6f7f54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6f7f54` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f7f54` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f7f54` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 62 | `0x6f7f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x6f7f58` | **PTRADD** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6f7f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f7f58` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 66 | `0x6f7f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 67 | `0x6f7f5c` | **PTRADD** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6f7f5c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6f7f5c` | **INT_ADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x4, 8)` | Integer addition |
| 70 | `0x6f7f5c` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 71 | `0x6f7f5c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 72 | `0x6f7f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 73 | `0x6f7f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 74 | `0x6f7f60` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6f7f60` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6f7f60` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6f7f60` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6f7f60` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6f7f60` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6f7f60` | **INT_ADD** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x4, 8)` | Integer addition |
| 81 | `0x6f7f60` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 82 | `0x6f7f60` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 83 | `0x6f7f60` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 84 | `0x6f7f60` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 85 | `0x6f7f60` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000220, 8)` | Type cast without changing bit representation |
| 86 | `0x6f7f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 87 | `0x6f7f64` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6f7f64` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6f7f64` | **INT_ADD** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x1, 8)` | Integer addition |
| 90 | `0x6f7f64` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 91 | `0x6f7f64` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000230, 8)` | Type cast without changing bit representation |
| 92 | `0x6f7f68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x6f7f68` | **CBRANCH** | `` | `(ram, 0x6f7f7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6f7f70` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000238, 8)` | Direct function call |
| 95 | `0x6f7f70` | **CAST** | `(unique, 0x10000238, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 96 | `0x6f7f78` | **BRANCH** | `` | `(ram, 0x6f7f80, 1)` | Unconditional jump to target address |
| 97 | `0x6f7f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000240, 8), (unique, 0x31600, 1)` | Store value to memory address |
| 98 | `0x6f7f80` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6f7f80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000146, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f7f80` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 101 | `0x6f7f84` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 102 | `0x6f7fa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x48000, 4) | ? | — | 97 | 141 | 44 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 88 | 132 | 44 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 94 | 139 | 45 |
| this_00 | (register, 0x4000, 8) | ? | — | 82 | 417 | 335 |
| this_01 | (register, 0x40a0, 8) | ? | — | 84 | 421 | 337 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 91 | 135 | 44 |
| this | (register, 0x4000, 8) | ? | — | 369 | 379 | 10 |
| iVar5 | (unique, 0x4a100, 1) | ? | — | 102 | 144 | 42 |
| pp_Var8 | (register, 0x40b8, 8) | ? | — | 86 | 130 | 44 |
| iVar6 | (unique, 0x3cc00, 4) | ? | — | 78 | 298 | 220 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 48 | 298 | 250 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 128 | 298 | 170 |
| iVar7 | (unique, 0x47c00, 4) | ? | — | 45 | 414 | 369 |
| iVar7 | (unique, 0x10000190, 4) | ? | — | 294 | 414 | 120 |
| iVar7 | (unique, 0x10000194, 4) | ? | — | 294 | 415 | 121 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 126 | 294 | 168 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleTriggerLookAt * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleTriggerLookAt * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (register, 0x40a8, 4) | 0x6f7f10 | STORE@0x6f7f50 |
| iVar7 | (register, 0x40b0, 4) | 0x6f7f10 | STORE@0x6f7f50 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 57

## Decompiler AST

Nodes: 213 | Edges: 212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7ed4 | — |
| block_1 | BlockNode | B1 | 0x6f7efc | — |
| block_2 | BlockNode | B2 | 0x6f7f0c | — |
| block_3 | BlockNode | B3 | 0x6f7f10 | — |
| block_4 | BlockNode | B4 | 0x6f7f6c | — |
| block_5 | BlockNode | B5 | 0x6f7f80 | — |
| stmt_0 | StmtNode | load | 0x6f7ef4 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6f7ef4 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f7ef4 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f7ef4 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f7ef8 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6f7ef8 | 5 |
| expr_11 | ExprNode | None (ram, 0x6f7f10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f7ef8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000190, 4) (unique, 0x47c00, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6f7efc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f7efc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f7f04 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6f7f08 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f7f08 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (const, 0x64, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f7f0c | 12 |
| expr_25 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f7f0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000194, 4) (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f7f10 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000190, 4), (unique, 0x10000194, 4), (uniq... | — | — |
| stmt_30 | StmtNode | assignment | 0x6f7f10 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 4) (unique, 0x48000, 4), (unique, 0x3cc00, 4), (unique, 0x... | — | — |
| stmt_32 | StmtNode | call | 0x6f7f14 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6f7f18 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f7f18 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6f7f1c | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f7f1c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f7f1c | 21 |
| expr_43 | ExprNode | (unique, 0x10000198, 8) (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6f7f20 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f7f20 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f7f20 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005e, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6f7f24 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f7f24 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6f7f28 | 27 |
| expr_55 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6f7f28 | 28 |
| expr_57 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f7f28 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f7f28 | 30 |
| expr_61 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6f7f2c | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f7f2c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6f7f34 | 33 |
| expr_67 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001a0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f7f34 | 34 |
| expr_69 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6f7f48 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (unique, 0x100001b0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f7f48 | 36 |
| expr_73 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x935680, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f7f48 | 37 |
| expr_75 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f7f48 | 38 |
| expr_77 | ExprNode | (unique, 0x10000160, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f7f48 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f7f48 | 40 |
| expr_81 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_82 | StmtNode | store | 0x6f7f4c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x100001c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f7f4c | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f7f4c | 43 |
| expr_87 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f7f4c | 44 |
| expr_89 | ExprNode | (unique, 0x10000168, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f7f4c | 45 |
| expr_91 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f7f4c | 46 |
| expr_93 | ExprNode | (unique, 0x100001c0, 8) (register, 0x40a0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x6f7f50 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (register, 0x40b0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x6f7f50 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f7f50 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f7f50 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f7f50 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f7f50 | 52 |
| expr_105 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f7f50 | 53 |
| expr_107 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f7f50 | 54 |
| expr_109 | ExprNode | (unique, 0x100001c8, 8) (unique, 0xef00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f7f50 | 55 |
| expr_111 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000be, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f7f50 | 56 |
| expr_113 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6f7f54 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (register, 0x40b8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f7f54 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f7f54 | 59 |
| expr_119 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f7f54 | 60 |
| expr_121 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f7f54 | 61 |
| expr_123 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6f7f58 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f7f58 | 63 |
| expr_127 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f7f58 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f7f58 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e8, 8) (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6f7f5c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f7f5c | 67 |
| expr_135 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f7f5c | 68 |
| expr_137 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f7f5c | 69 |
| expr_139 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f7f5c | 70 |
| expr_141 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f7f5c | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x6f7f60 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (unique, 0x47c00, 4) | — | — |
| stmt_146 | StmtNode | store | 0x6f7f60 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f7f60 | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f7f60 | 75 |
| expr_151 | ExprNode | (unique, 0x10000200, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f7f60 | 76 |
| expr_153 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f7f60 | 77 |
| expr_155 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f7f60 | 78 |
| expr_157 | ExprNode | (unique, 0x10000178, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f7f60 | 79 |
| expr_159 | ExprNode | (unique, 0x10000180, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f7f60 | 80 |
| expr_161 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f7f60 | 81 |
| expr_163 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f7f60 | 82 |
| expr_165 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000178, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f7f60 | 83 |
| expr_167 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000210, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f7f60 | 84 |
| expr_169 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000180, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f7f60 | 85 |
| expr_171 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000220, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6f7f64 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f7f64 | 87 |
| expr_175 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f7f64 | 88 |
| expr_177 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f7f64 | 89 |
| expr_179 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f7f64 | 90 |
| expr_181 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000136, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f7f64 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000230, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f7f68 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6f7f68 | 93 |
| expr_187 | ExprNode | None (ram, 0x6f7f7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | call | 0x6f7f70 | 94 |
| expr_189 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000238, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f7f70 | 95 |
| expr_191 | ExprNode | (unique, 0x10000238, 8) (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x6f7f78 | 96 |
| expr_193 | ExprNode | None (ram, 0x6f7f80, 1) | — | — |
| stmt_194 | StmtNode | store | 0x6f7f80 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000240, 8), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f7f80 | 98 |
| expr_197 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f7f80 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000146, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f7f80 | 100 |
| expr_201 | ExprNode | (unique, 0x10000240, 8) (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f7f84 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | return | 0x6f7fa0 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f7ef4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x6f7ef4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x6f7ef4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6f7ef4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 4 | 0x6f7ef8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48000, 4) | inferred |
| 5 | 0x6f7ef8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f7f10, 1) |  | (ram, 0x6f7f10, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x6f7ef8 | (unique, 0x10000190, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000190, 4) | (unique, 0x47c00, 4) | inferred |
| 7 | 0x6f7efc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6f7efc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6f7f04 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f7f08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6f7f08 | (register, 0x4048, 4) = copy((const, 0x64, 4)) | (register, 0x4048, 4) | (const, 0x64, 4) | inferred |
| 12 | 0x6f7f0c | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 13 | 0x6f7f0c | (unique, 0x10000194, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000194, 4) | (register, 0x4048, 4) | inferred |
| 14 | 0x6f7f10 | (register, 0x40b0, 4) = phi((unique, 0x10000190, 4), (unique, 0x10000194, 4), (unique, 0x47c00, 4)) | (register, 0x40b0, 4) | (unique, 0x10000190, 4), (unique, 0x10000194, 4), (unique, 0x47c00, 4) | inferred |
| 15 | 0x6f7f10 | (register, 0x40a8, 4) = phi((unique, 0x48000, 4), (unique, 0x3cc00, 4), (unique, 0x48000, 4)) | (register, 0x40a8, 4) | (unique, 0x48000, 4), (unique, 0x3cc00, 4), (unique, 0x48000, 4) | inferred |
| 16 | 0x6f7f14 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 17 | 0x6f7f18 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6f7f18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6f7f1c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 20 | 0x6f7f1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6f7f1c | (unique, 0x10000198, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000198, 8) | (unique, 0xc200, 8) | inferred |
| 22 | 0x6f7f20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6f7f20 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6f7f20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005e, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6f7f24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x6f7f24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 27 | 0x6f7f28 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 28 | 0x6f7f28 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 29 | 0x6f7f28 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x6f7f28 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 31 | 0x6f7f2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x6f7f2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 33 | 0x6f7f34 | (ram, 0x32b7f0, 8)((unique, 0x100001a0, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001a0, 8) | inferred |
| 34 | 0x6f7f34 | (unique, 0x100001a0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x6f7f48 | *((unique, 0x10000160, 8)) = (unique, 0x100001b0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (unique, 0x100001b0, 8) | exact |
| 36 | 0x6f7f48 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x935680, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x935680, 8) | inferred |
| 37 | 0x6f7f48 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f7f48 | (unique, 0x10000160, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f7f48 | (unique, 0x1000008e, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x1000008e, 8) | (unique, 0x100001a8, 8) | inferred |
| 40 | 0x6f7f48 | (unique, 0x100001b0, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x100001b0, 8) | (unique, 0x1000002e, 8) | inferred |
| 41 | 0x6f7f4c | *((unique, 0x10000168, 8)) = (unique, 0x100001c0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x100001c0, 8) | exact |
| 42 | 0x6f7f4c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 43 | 0x6f7f4c | (unique, 0x100001b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6f7f4c | (unique, 0x10000168, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6f7f4c | (unique, 0x1000009e, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0x1000009e, 8) | (unique, 0x100001b8, 8) | inferred |
| 46 | 0x6f7f4c | (unique, 0x100001c0, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001c0, 8) | (register, 0x40a0, 8) | inferred |
| 47 | 0x6f7f50 | *((unique, 0x100001c8, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (register, 0x40b0, 4) | exact |
| 48 | 0x6f7f50 | *((unique, 0x73e00, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a8, 4) | exact |
| 49 | 0x6f7f50 | (unique, 0x100000a6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 50 | 0x6f7f50 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6f7f50 | (unique, 0x100000b6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 52 | 0x6f7f50 | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6f7f50 | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (const, 0x4, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x4, 8) | exact |
| 54 | 0x6f7f50 | (unique, 0x100001c8, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001c8, 8) | (unique, 0xef00, 8) | inferred |
| 55 | 0x6f7f50 | (unique, 0x100001d0, 8) = cast((unique, 0x100000be, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100000be, 8) | inferred |
| 56 | 0x6f7f50 | (unique, 0x73e00, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001d8, 8) | inferred |
| 57 | 0x6f7f54 | *((unique, 0x10000170, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (register, 0x40b8, 8) | exact |
| 58 | 0x6f7f54 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 59 | 0x6f7f54 | (unique, 0x100001e0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6f7f54 | (unique, 0x10000170, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6f7f54 | (unique, 0x100000d6, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100001e0, 8) | inferred |
| 62 | 0x6f7f58 | *((unique, 0x100001e8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x6f7f58 | (unique, 0x100000de, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 64 | 0x6f7f58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6f7f58 | (unique, 0x100001e8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001e8, 8) | (unique, 0xc000, 8) | inferred |
| 66 | 0x6f7f5c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 67 | 0x6f7f5c | (unique, 0x100000ee, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 68 | 0x6f7f5c | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6f7f5c | (unique, 0x100001f8, 8) = (unique, 0x100001f0, 8) + (const, 0x4, 8) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x4, 8) | exact |
| 70 | 0x6f7f5c | (unique, 0x100001f0, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100000f6, 8) | inferred |
| 71 | 0x6f7f5c | (unique, 0xbc00, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f8, 8) | inferred |
| 72 | 0x6f7f60 | *((unique, 0x10000208, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (unique, 0x47c00, 4) | exact |
| 73 | 0x6f7f60 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 74 | 0x6f7f60 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 75 | 0x6f7f60 | (unique, 0x10000200, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6f7f60 | (unique, 0x10000116, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 77 | 0x6f7f60 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6f7f60 | (unique, 0x10000178, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6f7f60 | (unique, 0x10000180, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6f7f60 | (unique, 0x10000220, 8) = (unique, 0x10000218, 8) + (const, 0x4, 8) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x4, 8) | exact |
| 81 | 0x6f7f60 | (unique, 0x1000010e, 8) = cast((unique, 0x10000200, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000200, 8) | inferred |
| 82 | 0x6f7f60 | (unique, 0x10000208, 8) = cast((unique, 0x10000178, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000178, 8) | inferred |
| 83 | 0x6f7f60 | (unique, 0x1000011e, 8) = cast((unique, 0x10000210, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000210, 8) | inferred |
| 84 | 0x6f7f60 | (unique, 0x10000218, 8) = cast((unique, 0x10000180, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000180, 8) | inferred |
| 85 | 0x6f7f60 | (unique, 0x73e00, 8) = cast((unique, 0x10000220, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000220, 8) | inferred |
| 86 | 0x6f7f64 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 87 | 0x6f7f64 | (unique, 0x1000012e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 88 | 0x6f7f64 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x8, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6f7f64 | (unique, 0x10000230, 8) = (unique, 0x10000228, 8) + (const, 0x1, 8) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x1, 8) | exact |
| 90 | 0x6f7f64 | (unique, 0x10000228, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000136, 8) | inferred |
| 91 | 0x6f7f64 | (unique, 0xbc00, 8) = cast((unique, 0x10000230, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000230, 8) | inferred |
| 92 | 0x6f7f68 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6f7f68 | if ((unique, 0x31600, 1)) goto (ram, 0x6f7f7c, 1) |  | (ram, 0x6f7f7c, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x6f7f70 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x10000238, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000238, 8) | inferred |
| 95 | 0x6f7f70 | (unique, 0x10000238, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000238, 8) | (register, 0x4008, 8) | inferred |
| 96 | 0x6f7f78 | branch((ram, 0x6f7f80, 1)) |  | (ram, 0x6f7f80, 1) | inferred |
| 97 | 0x6f7f80 | *((unique, 0x10000240, 8)) = (unique, 0x31600, 1) |  | (const, 0x1b1, 4), (unique, 0x10000240, 8), (unique, 0x31600, 1) | exact |
| 98 | 0x6f7f80 | (unique, 0x10000146, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 99 | 0x6f7f80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000146, 8), (const, 0x8, 8) | inferred |
| 100 | 0x6f7f80 | (unique, 0x10000240, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000240, 8) | (unique, 0xbc00, 8) | inferred |
| 101 | 0x6f7f84 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x6f7fa0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7ed4\n0x6f7ef8"]
    BB1["Block 1\n0x6f7efc\n0x6f7f08"]
    BB2["Block 2\n0x6f7f0c\n0x6f7f0c"]
    BB3["Block 3\n0x6f7f10\n0x6f7f68"]
    BB4["Block 4\n0x6f7f6c\n0x6f7f78"]
    BB5["Block 5\n0x6f7f80\n0x6f7fa0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7ed4 | 0x6f7ef8 | 0 | 2 |
| 1 | 0x6f7efc | 0x6f7f08 | 1 | 2 |
| 2 | 0x6f7f0c | 0x6f7f0c | 1 | 1 |
| 3 | 0x6f7f10 | 0x6f7f68 | 3 | 2 |
| 4 | 0x6f7f6c | 0x6f7f78 | 1 | 1 |
| 5 | 0x6f7f80 | 0x6f7fa0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7ed4\n0x6f7efb"]
    BB1["Block 1\n0x6f7efc\n0x6f7f0f"]
    BB2["Block 2\n0x6f7f10\n0x6f7f6b"]
    BB3["Block 3\n0x6f7f6c\n0x6f7f7b"]
    BB4["Block 4\n0x6f7f7c\n0x6f7f7f"]
    BB5["Block 5\n0x6f7f80\n0x6f7fa3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7ed4 | 0x6f7efb | 10 |
| 1 | 0x6f7efc | 0x6f7f0f | 5 |
| 2 | 0x6f7f10 | 0x6f7f6b | 23 |
| 3 | 0x6f7f6c | 0x6f7f7b | 4 |
| 4 | 0x6f7f7c | 0x6f7f7f | 1 |
| 5 | 0x6f7f80 | 0x6f7fa3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleTriggerLookAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000208, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000240, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6f7f14` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f7f34` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f7f70` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fde8` | — | — | INDIRECTION | No | Yes |
| `0x8ef2c0` | — | — | DATA | No | Yes |
| `0x935690` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimpleTriggerLookAt::Clone | CTaskSimpleTriggerLookAt | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleTriggerLookAt`

```mermaid
classDiagram
    class CTaskSimpleTriggerLookAt {
        CTaskSimple super_CTaskSimple
        CEntity * m_pEntity
        int32 m_time
        int32 m_offsetBoneTag
        RwV3d m_offsetPos
        CreateTask()
        CTaskSimpleTriggerLookAt()
        CreateTask()
        CTaskSimpleTriggerLookAt()
        virtual ~CTaskSimpleTriggerLookAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935670`
