# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleTriggerLookAt::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fca0c` |
| **Signature** | `void Serialize(CTaskSimpleTriggerLookAt * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleTriggerLookAt` |
| **Class** | `CTaskSimpleTriggerLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 144 |
| **Body Range** | `0x6fca0c` .. `0x6fcc4b` |

## Function Metadata

**Comment:**

TaskBasic.h:2785
DWARF DIE: ee9c18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleTriggerLookAt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fca0c
 * Qualified namespace: CTaskSimpleTriggerLookAt
 * Class / struct (namespace): CTaskSimpleTriggerLookAt
 * Signature: void Serialize(CTaskSimpleTriggerLookAt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolPedRef @ 0x328ee0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskSimpleTriggerLookAt * | CTaskSimpleTriggerLookAt
 * TYPE: undefined8 * | undefined8
 * TYPE: int32 * | int32
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:2785
   DWARF DIE: ee9c18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleTriggerLookAt * this) */

void __thiscall CTaskSimpleTriggerLookAt::Serialize(CTaskSimpleTriggerLookAt *this)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  CPed *ped;
  int32 *piVar4;
  undefined8 *pData;
  float *pData_00;
  
                    /* Unresolved local var: int slot@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar2 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar3 = malloc(4);
  *piVar3 = iVar2;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar3,4);
  free(piVar3);
  iVar2 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  if (iVar2 == 0x10d) {
    ped = (CPed *)this->m_pEntity;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((ped == (CPed *)0x0) || (((byte)(ped->super_CPhysical).super_CEntity.m_info & 7) != 3)) {
      iVar2 = -1;
    }
    else {
      iVar2 = GettPoolPedRef(ped);
    }
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar3 = malloc(4);
    *piVar3 = iVar2;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar3,4);
    free(piVar3);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar4 = malloc(4);
    *piVar4 = this->m_time;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
    free(piVar4);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar4 = malloc(4);
    *piVar4 = this->m_offsetBoneTag;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
    free(piVar4);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<RwV3d>(RwV3d * pData, int32 size) */
    pData = malloc(0xc);
    *(RwReal *)(pData + 1) = (this->m_offsetPos).z;
    *pData = *(undefined8 *)&this->m_offsetPos;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,0xc);
    free(pData);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_useTorso,1);
                    /* Begin: lexical_block_7
                       Unresolved local var: float tmp@[???] */
    fVar1 = this->m_speed;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pData_00 = malloc(4);
    *pData_00 = fVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
    free(pData_00);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar4 = malloc(4);
    *piVar4 = this->m_blendTime;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
    free(piVar4);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_nonNullEntity,1);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_priority,1);
    return;
  }
  iVar2 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x10d,iVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fca20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 1 | `0x6fca20` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fca20` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fca20` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fca24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6fca24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6fca28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x6fca28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6fca3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6fca3c` | **CBRANCH** | `` | `(ram, 0x6fca44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6fca40` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x6fca40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6fca44` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6fca48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x6fca48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6fca54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x6fca54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6fca58` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x6fca58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6fca60` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x6fca60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6fca64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8)` | Load value from memory address |
| 22 | `0x6fca64` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6fca64` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fca64` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fca6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6fca6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6fca70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6fca70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6fca74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x10d, 4)` | Integer equality comparison (==) |
| 30 | `0x6fca78` | **CBRANCH** | `` | `(ram, 0x6fcaa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6fca7c` | **LOAD** | `(unique, 0x1000026d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6fca7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6fca7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 34 | `0x6fca80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x6fca80` | **CBRANCH** | `` | `(ram, 0x6fcad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6fca84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x6fca84` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6fca84` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6fca84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000213, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6fca88` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000275, 1), (const, 0x7, 1)` | Bitwise AND |
| 41 | `0x6fca88` | **CAST** | `(unique, 0x10000275, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 42 | `0x6fca8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 43 | `0x6fca90` | **CBRANCH** | `` | `(ram, 0x6fcad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6fca94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x6fca94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6fcaa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 47 | `0x6fcaa8` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6fcaa8` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6fcaa8` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6fcab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6fcab0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6fcab4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x6fcab4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6fcacc` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x10d, 4), (register, 0x4000, 4)` | Direct function call |
| 55 | `0x6fcacc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x6fcacc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6fcacc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 58 | `0x6fcad0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 59 | `0x6fcad8` | **INT_NOTEQUAL** | `(unique, 0x100001f9, 1)` | `(unique, 0x10000202, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x6fcad8` | **CBRANCH** | `` | `(ram, 0x6fcae0, 1), (unique, 0x100001f9, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6fcad8` | **MULTIEQUAL** | `(unique, 0x100001fa, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6fcad8` | **MULTIEQUAL** | `(unique, 0x10000202, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6fcadc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 64 | `0x6fcadc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000202, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6fcae0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (unique, 0x10000202, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6fcae4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 67 | `0x6fcae4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6fcaf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001fa, 4)` | Store value to memory address |
| 69 | `0x6fcaf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6fcaf4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 71 | `0x6fcaf4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6fcafc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x6fcafc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6fcb04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x6fcb04` | **CBRANCH** | `` | `(ram, 0x6fcb0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6fcb08` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 77 | `0x6fcb08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6fcb0c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6fcb10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 80 | `0x6fcb10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6fcb14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x6fcb14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6fcb20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 84 | `0x6fcb20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6fcb24` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 86 | `0x6fcb24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6fcb2c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x6fcb2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6fcb34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x6fcb34` | **CBRANCH** | `` | `(ram, 0x6fcb3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6fcb38` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 92 | `0x6fcb38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6fcb3c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6fcb40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 95 | `0x6fcb40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6fcb44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x6fcb44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6fcb50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 99 | `0x6fcb50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6fcb54` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 101 | `0x6fcb54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6fcb5c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x6fcb5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6fcb64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x6fcb64` | **CBRANCH** | `` | `(ram, 0x6fcb6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6fcb68` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 107 | `0x6fcb68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6fcb6c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6fcb70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 110 | `0x6fcb70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6fcb74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x6fcb74` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6fcb74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6fcb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 115 | `0x6fcb80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6fcb80` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6fcb80` | **CAST** | `(unique, 0x10000276, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 118 | `0x6fcb84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8)` | Load value from memory address |
| 119 | `0x6fcb84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6fcb84` | **CAST** | `(unique, 0x1000027e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 121 | `0x6fcb88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 122 | `0x6fcb88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6fcb8c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 124 | `0x6fcb8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6fcb94` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 126 | `0x6fcb94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6fcb9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x6fcb9c` | **CBRANCH** | `` | `(ram, 0x6fcba4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6fcba0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 130 | `0x6fcba0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6fcba4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6fcba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6fcbac` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 134 | `0x6fcbac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6fcbb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x6fcbb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6fcbb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x6fcbb8` | **CBRANCH** | `` | `(ram, 0x6fcbc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6fcbbc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 140 | `0x6fcbbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6fcbc0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6fcbc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 143 | `0x6fcbc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6fcbd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 145 | `0x6fcbd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6fcbd4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 147 | `0x6fcbd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6fcbdc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 149 | `0x6fcbdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6fcbe4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 151 | `0x6fcbe4` | **CBRANCH** | `` | `(ram, 0x6fcbec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 152 | `0x6fcbe8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 153 | `0x6fcbe8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6fcbec` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6fcbf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 156 | `0x6fcbf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6fcbf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x6fcbf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6fcc00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 160 | `0x6fcc00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6fcc04` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 162 | `0x6fcc04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6fcc0c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 164 | `0x6fcc0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6fcc14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x6fcc14` | **CBRANCH** | `` | `(ram, 0x6fcc1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6fcc18` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 168 | `0x6fcc18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6fcc1c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6fcc1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6fcc24` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 172 | `0x6fcc24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6fcc2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 174 | `0x6fcc2c` | **CBRANCH** | `` | `(ram, 0x6fcc34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6fcc30` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 176 | `0x6fcc30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6fcc34` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6fcc34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6fcc48` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 180 | `0x6fcc48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 181 | `0x6fcc48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6fcc48` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x100001fa, 4) | ? | — | 112 | 1573 | 1461 |
| iVar2 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar2 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 321 | 343 | 22 |
| iVar2 | (register, 0x4000, 4) | ? | — | 98 | 1573 | 1475 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 1171 | 1573 | 402 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 213 | 225 | 12 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1571 | 1508 |
| pData_00 | (register, 0x4000, 8) | ? | — | 221 | 230 | 9 |
| pData | (register, 0x4000, 8) | ? | — | 173 | 1565 | 1392 |
| piVar4 | (register, 0x4000, 8) | ? | — | 127 | 139 | 12 |
| piVar4 | (register, 0x4000, 8) | ? | — | 149 | 161 | 12 |
| piVar4 | (register, 0x4000, 8) | ? | — | 240 | 252 | 12 |
| ped | (register, 0x4000, 8) | ? | — | 78 | 1591 | 1513 |
| piVar3 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar3 | (register, 0x4000, 8) | ? | — | 108 | 117 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleTriggerLookAt * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x100001fa, 4) | 0x6fcad8 | STORE@0x6fcaf0 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 62

## Decompiler AST

Nodes: 394 | Edges: 393

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fca0c | — |
| block_1 | BlockNode | B1 | 0x6fca40 | — |
| block_2 | BlockNode | B2 | 0x6fca44 | — |
| block_3 | BlockNode | B3 | 0x6fcaa8 | — |
| block_4 | BlockNode | B4 | 0x6fca7c | — |
| block_5 | BlockNode | B5 | 0x6fca84 | — |
| block_6 | BlockNode | B6 | 0x6fcad0 | — |
| block_7 | BlockNode | B7 | 0x6fca94 | — |
| block_8 | BlockNode | B8 | 0x6fcad8 | — |
| block_9 | BlockNode | B9 | 0x6fcadc | — |
| block_10 | BlockNode | B10 | 0x6fcae0 | — |
| block_11 | BlockNode | B11 | 0x6fcb08 | — |
| block_12 | BlockNode | B12 | 0x6fcb0c | — |
| block_13 | BlockNode | B13 | 0x6fcb38 | — |
| block_14 | BlockNode | B14 | 0x6fcb3c | — |
| block_15 | BlockNode | B15 | 0x6fcb68 | — |
| block_16 | BlockNode | B16 | 0x6fcb6c | — |
| block_17 | BlockNode | B17 | 0x6fcba0 | — |
| block_18 | BlockNode | B18 | 0x6fcba4 | — |
| block_19 | BlockNode | B19 | 0x6fcbbc | — |
| block_20 | BlockNode | B20 | 0x6fcbc0 | — |
| block_21 | BlockNode | B21 | 0x6fcbe8 | — |
| block_22 | BlockNode | B22 | 0x6fcbec | — |
| block_23 | BlockNode | B23 | 0x6fcc18 | — |
| block_24 | BlockNode | B24 | 0x6fcc1c | — |
| block_25 | BlockNode | B25 | 0x6fcc30 | — |
| block_26 | BlockNode | B26 | 0x6fcc34 | — |
| stmt_0 | StmtNode | load | 0x6fca20 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fca20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fca20 | 2 |
| expr_5 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fca20 | 3 |
| expr_7 | ExprNode | (unique, 0x10000235, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6fca24 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fca24 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6fca28 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fca28 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fca3c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6fca3c | 9 |
| expr_19 | ExprNode | None (ram, 0x6fca44, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6fca40 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fca40 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fca44 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6fca48 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fca48 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x6fca54 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fca54 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6fca58 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fca58 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6fca60 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fca60 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6fca64 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fca64 | 22 |
| expr_45 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fca64 | 23 |
| expr_47 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fca64 | 24 |
| expr_49 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6fca6c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fca6c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6fca70 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fca70 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fca74 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x10d, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6fca78 | 30 |
| expr_61 | ExprNode | None (ram, 0x6fcaa8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6fca7c | 31 |
| expr_63 | ExprNode | (unique, 0x1000026d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fca7c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fca7c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x1000026d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fca80 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6fca80 | 35 |
| expr_71 | ExprNode | None (ram, 0x6fcad0, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6fca84 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fca84 | 37 |
| expr_75 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fca84 | 38 |
| expr_77 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fca84 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000213, 8), (const, 0x5a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fca88 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000275, 1), (const, 0x7, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fca88 | 41 |
| expr_83 | ExprNode | (unique, 0x10000275, 1) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6fca8c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x6fca90 | 43 |
| expr_87 | ExprNode | None (ram, 0x6fcad0, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6fca94 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fca94 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_92 | StmtNode | load | 0x6fcaa8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fcaa8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fcaa8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fcaa8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6fcab0 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fcab0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6fcab4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6fcab4 | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x141, 4) | — | — |
| stmt_108 | StmtNode | call | 0x6fcacc | 54 |
| expr_109 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x10d, 4), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | return | 0x6fcacc | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6fcacc | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x157, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6fcacc | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fcad0 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6fcad8 | 59 |
| expr_119 | ExprNode | (unique, 0x100001f9, 1) (unique, 0x10000202, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x6fcad8 | 60 |
| expr_121 | ExprNode | None (ram, 0x6fcae0, 1), (unique, 0x100001f9, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6fcad8 | 61 |
| expr_123 | ExprNode | (unique, 0x100001fa, 4) (register, 0x40a0, 4), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6fcad8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000202, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_126 | StmtNode | call | 0x6fcadc | 63 |
| expr_127 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6fcadc | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000202, 1), (const, 0x133, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6fcae0 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (unique, 0x10000202, 1) | — | — |
| stmt_132 | StmtNode | call | 0x6fcae4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6fcae4 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6c, 4) | — | — |
| stmt_136 | StmtNode | store | 0x6fcaf0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001fa, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6fcaf0 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_140 | StmtNode | call | 0x6fcaf4 | 70 |
| expr_141 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6fcaf4 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x72, 4) | — | — |
| stmt_144 | StmtNode | call | 0x6fcafc | 72 |
| expr_145 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6fcafc | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x75, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6fcb04 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x6fcb04 | 75 |
| expr_151 | ExprNode | None (ram, 0x6fcb0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | call | 0x6fcb08 | 76 |
| expr_153 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6fcb08 | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6fcb0c | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_158 | StmtNode | call | 0x6fcb10 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6fcb10 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7f, 4) | — | — |
| stmt_162 | StmtNode | load | 0x6fcb14 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6fcb14 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6fcb20 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6fcb20 | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x86, 4) | — | — |
| stmt_170 | StmtNode | call | 0x6fcb24 | 85 |
| expr_171 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6fcb24 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x88, 4) | — | — |
| stmt_174 | StmtNode | call | 0x6fcb2c | 87 |
| expr_175 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6fcb2c | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6fcb34 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x6fcb34 | 90 |
| expr_181 | ExprNode | None (ram, 0x6fcb3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | call | 0x6fcb38 | 91 |
| expr_183 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6fcb38 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6fcb3c | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_188 | StmtNode | call | 0x6fcb40 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6fcb40 | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x95, 4) | — | — |
| stmt_192 | StmtNode | load | 0x6fcb44 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6fcb44 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_196 | StmtNode | store | 0x6fcb50 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6fcb50 | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9c, 4) | — | — |
| stmt_200 | StmtNode | call | 0x6fcb54 | 100 |
| expr_201 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6fcb54 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_204 | StmtNode | call | 0x6fcb5c | 102 |
| expr_205 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6fcb5c | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6fcb64 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x6fcb64 | 105 |
| expr_211 | ExprNode | None (ram, 0x6fcb6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | call | 0x6fcb68 | 106 |
| expr_213 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6fcb68 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6fcb6c | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_218 | StmtNode | call | 0x6fcb70 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6fcb70 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xad, 4) | — | — |
| stmt_222 | StmtNode | load | 0x6fcb74 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6fcb74 | 112 |
| expr_225 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6fcb74 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b1, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | store | 0x6fcb80 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6fcb80 | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6fcb80 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6fcb80 | 117 |
| expr_235 | ExprNode | (unique, 0x10000276, 8) (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | load | 0x6fcb84 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000027e, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6fcb84 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6fcb84 | 120 |
| expr_241 | ExprNode | (unique, 0x1000027e, 8) (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | store | 0x6fcb88 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6fcb88 | 122 |
| expr_245 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xba, 4) | — | — |
| stmt_246 | StmtNode | call | 0x6fcb8c | 123 |
| expr_247 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6fcb8c | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbc, 4) | — | — |
| stmt_250 | StmtNode | call | 0x6fcb94 | 125 |
| expr_251 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6fcb94 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbf, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6fcb9c | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x6fcb9c | 128 |
| expr_257 | ExprNode | None (ram, 0x6fcba4, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | call | 0x6fcba0 | 129 |
| expr_259 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6fcba0 | 130 |
| expr_261 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6fcba4 | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6fcba4 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_266 | StmtNode | call | 0x6fcbac | 133 |
| expr_267 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6fcbac | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd0, 4) | — | — |
| stmt_270 | StmtNode | load | 0x6fcbb4 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6fcbb4 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6fcbb8 | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x6fcbb8 | 138 |
| expr_277 | ExprNode | None (ram, 0x6fcbc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | call | 0x6fcbbc | 139 |
| expr_279 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6fcbbc | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xda, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6fcbc0 | 141 |
| expr_283 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_284 | StmtNode | call | 0x6fcbc4 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6fcbc4 | 143 |
| expr_287 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdd, 4) | — | — |
| stmt_288 | StmtNode | store | 0x6fcbd0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6fcbd0 | 145 |
| expr_291 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe1, 4) | — | — |
| stmt_292 | StmtNode | call | 0x6fcbd4 | 146 |
| expr_293 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6fcbd4 | 147 |
| expr_295 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe3, 4) | — | — |
| stmt_296 | StmtNode | call | 0x6fcbdc | 148 |
| expr_297 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6fcbdc | 149 |
| expr_299 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6fcbe4 | 150 |
| expr_301 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x6fcbe4 | 151 |
| expr_303 | ExprNode | None (ram, 0x6fcbec, 1), (unique, 0x31500, 1) | — | — |
| stmt_304 | StmtNode | call | 0x6fcbe8 | 152 |
| expr_305 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6fcbe8 | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xed, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6fcbec | 154 |
| expr_309 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_310 | StmtNode | call | 0x6fcbf0 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6fcbf0 | 156 |
| expr_313 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf0, 4) | — | — |
| stmt_314 | StmtNode | load | 0x6fcbf4 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6fcbf4 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_318 | StmtNode | store | 0x6fcc00 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6fcc00 | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf7, 4) | — | — |
| stmt_322 | StmtNode | call | 0x6fcc04 | 161 |
| expr_323 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6fcc04 | 162 |
| expr_325 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf9, 4) | — | — |
| stmt_326 | StmtNode | call | 0x6fcc0c | 163 |
| expr_327 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6fcc0c | 164 |
| expr_329 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfc, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6fcc14 | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x6fcc14 | 166 |
| expr_333 | ExprNode | None (ram, 0x6fcc1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | call | 0x6fcc18 | 167 |
| expr_335 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6fcc18 | 168 |
| expr_337 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x103, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6fcc1c | 169 |
| expr_339 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6fcc1c | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_342 | StmtNode | call | 0x6fcc24 | 171 |
| expr_343 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6fcc24 | 172 |
| expr_345 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6fcc2c | 173 |
| expr_347 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x6fcc2c | 174 |
| expr_349 | ExprNode | None (ram, 0x6fcc34, 1), (unique, 0x31500, 1) | — | — |
| stmt_350 | StmtNode | call | 0x6fcc30 | 175 |
| expr_351 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6fcc30 | 176 |
| expr_353 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x114, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6fcc34 | 177 |
| expr_355 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6fcc34 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_358 | StmtNode | call | 0x6fcc48 | 179 |
| expr_359 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_360 | StmtNode | return | 0x6fcc48 | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6fcc48 | 181 |
| expr_363 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x130, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6fcc48 | 182 |
| expr_365 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fca20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 1 | 0x6fca20 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6fca20 | (unique, 0x10000203, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6fca20 | (unique, 0x10000235, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6fca24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6fca24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6fca28 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x6fca28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x6fca3c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6fca3c | if ((unique, 0x31500, 1)) goto (ram, 0x6fca44, 1) |  | (ram, 0x6fca44, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6fca40 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x6fca40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x6fca44 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x6fca48 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6fca48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x6fca54 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x6fca54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x6fca58 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x6fca58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x6fca60 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6fca60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x6fca64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023d, 8) | exact |
| 22 | 0x6fca64 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6fca64 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6fca64 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6fca6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6fca6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6fca70 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6fca70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x6fca74 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x10d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x10d, 4) | inferred |
| 30 | 0x6fca78 | if ((register, 0x108, 1)) goto (ram, 0x6fcaa8, 1) |  | (ram, 0x6fcaa8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6fca7c | (unique, 0x1000026d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000026d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6fca7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6fca7c | (register, 0x4000, 8) = cast((unique, 0x1000026d, 8)) | (register, 0x4000, 8) | (unique, 0x1000026d, 8) | inferred |
| 34 | 0x6fca80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6fca80 | if ((unique, 0x31600, 1)) goto (ram, 0x6fcad0, 1) |  | (ram, 0x6fcad0, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x6fca84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x6fca84 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6fca84 | (unique, 0x10000213, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6fca84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000213, 8), (const, 0x5a, 8) | inferred |
| 40 | 0x6fca88 | (unique, 0x24300, 1) = int_and((unique, 0x10000275, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000275, 1), (const, 0x7, 1) | inferred |
| 41 | 0x6fca88 | (unique, 0x10000275, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000275, 1) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x6fca8c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 43 | 0x6fca90 | if ((register, 0x108, 1)) goto (ram, 0x6fcad0, 1) |  | (ram, 0x6fcad0, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6fca94 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x6fca94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 46 | 0x6fcaa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 47 | 0x6fcaa8 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6fcaa8 | (unique, 0x10000223, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6fcaa8 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6fcab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6fcab0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6fcab4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x6fcab4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x141, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x141, 4) | inferred |
| 54 | 0x6fcacc | (ram, 0x3239c0, 8)((const, 0x10d, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x10d, 4), (register, 0x4000, 4) | inferred |
| 55 | 0x6fcacc | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x6fcacc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x157, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x157, 4) | inferred |
| 57 | 0x6fcacc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 58 | 0x6fcad0 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 59 | 0x6fcad8 | (unique, 0x100001f9, 1) = int_notequal((unique, 0x10000202, 1), (const, 0x0, 1)) | (unique, 0x100001f9, 1) | (unique, 0x10000202, 1), (const, 0x0, 1) | inferred |
| 60 | 0x6fcad8 | if ((unique, 0x100001f9, 1)) goto (ram, 0x6fcae0, 1) |  | (ram, 0x6fcae0, 1), (unique, 0x100001f9, 1) | inferred |
| 61 | 0x6fcad8 | (unique, 0x100001fa, 4) = phi((register, 0x40a0, 4), (register, 0x4000, 4)) | (unique, 0x100001fa, 4) | (register, 0x40a0, 4), (register, 0x4000, 4) | inferred |
| 62 | 0x6fcad8 | (unique, 0x10000202, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (unique, 0x10000202, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 63 | 0x6fcadc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 64 | 0x6fcadc | (ram, 0xd88608, 1) = indirect((unique, 0x10000202, 1), (const, 0x133, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000202, 1), (const, 0x133, 4) | inferred |
| 65 | 0x6fcae0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (unique, 0x10000202, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (unique, 0x10000202, 1) | inferred |
| 66 | 0x6fcae4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6fcae4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6c, 4) | inferred |
| 68 | 0x6fcaf0 | *((register, 0x4000, 8)) = (unique, 0x100001fa, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001fa, 4) | exact |
| 69 | 0x6fcaf0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 70 | 0x6fcaf4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 71 | 0x6fcaf4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x72, 4) | inferred |
| 72 | 0x6fcafc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x6fcafc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x75, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x75, 4) | inferred |
| 74 | 0x6fcb04 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 75 | 0x6fcb04 | if ((unique, 0x31500, 1)) goto (ram, 0x6fcb0c, 1) |  | (ram, 0x6fcb0c, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x6fcb08 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 77 | 0x6fcb08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 78 | 0x6fcb0c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 79 | 0x6fcb10 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 80 | 0x6fcb10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7f, 4) | inferred |
| 81 | 0x6fcb14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x6fcb14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 83 | 0x6fcb20 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 84 | 0x6fcb20 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x86, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x86, 4) | inferred |
| 85 | 0x6fcb24 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 86 | 0x6fcb24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x88, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x88, 4) | inferred |
| 87 | 0x6fcb2c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x6fcb2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8b, 4) | inferred |
| 89 | 0x6fcb34 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 90 | 0x6fcb34 | if ((unique, 0x31500, 1)) goto (ram, 0x6fcb3c, 1) |  | (ram, 0x6fcb3c, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x6fcb38 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 92 | 0x6fcb38 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 93 | 0x6fcb3c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 94 | 0x6fcb40 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 95 | 0x6fcb40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x95, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x95, 4) | inferred |
| 96 | 0x6fcb44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x6fcb44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 98 | 0x6fcb50 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 99 | 0x6fcb50 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9c, 4) | inferred |
| 100 | 0x6fcb54 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 101 | 0x6fcb54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 102 | 0x6fcb5c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x6fcb5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa1, 4) | inferred |
| 104 | 0x6fcb64 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 105 | 0x6fcb64 | if ((unique, 0x31500, 1)) goto (ram, 0x6fcb6c, 1) |  | (ram, 0x6fcb6c, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x6fcb68 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 107 | 0x6fcb68 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa8, 4) | inferred |
| 108 | 0x6fcb6c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 109 | 0x6fcb70 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 110 | 0x6fcb70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xad, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xad, 4) | inferred |
| 111 | 0x6fcb74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x6fcb74 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 113 | 0x6fcb74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b1, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6fcb80 | *((unique, 0x10000276, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x48f00, 4) | exact |
| 115 | 0x6fcb80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb6, 4) | inferred |
| 116 | 0x6fcb80 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6fcb80 | (unique, 0x10000276, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000276, 8) | (unique, 0xc000, 8) | inferred |
| 118 | 0x6fcb84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000027e, 8) | exact |
| 119 | 0x6fcb84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 120 | 0x6fcb84 | (unique, 0x1000027e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000027e, 8) | (unique, 0xc200, 8) | inferred |
| 121 | 0x6fcb88 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 122 | 0x6fcb88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xba, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xba, 4) | inferred |
| 123 | 0x6fcb8c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 124 | 0x6fcb8c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbc, 4) | inferred |
| 125 | 0x6fcb94 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x6fcb94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbf, 4) | inferred |
| 127 | 0x6fcb9c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 128 | 0x6fcb9c | if ((unique, 0x31500, 1)) goto (ram, 0x6fcba4, 1) |  | (ram, 0x6fcba4, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x6fcba0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 130 | 0x6fcba0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc6, 4) | inferred |
| 131 | 0x6fcba4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 132 | 0x6fcba4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 133 | 0x6fcbac | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 134 | 0x6fcbac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd0, 4) | inferred |
| 135 | 0x6fcbb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x6fcbb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 137 | 0x6fcbb8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 138 | 0x6fcbb8 | if ((unique, 0x31500, 1)) goto (ram, 0x6fcbc0, 1) |  | (ram, 0x6fcbc0, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x6fcbbc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 140 | 0x6fcbbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xda, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xda, 4) | inferred |
| 141 | 0x6fcbc0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 142 | 0x6fcbc4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 143 | 0x6fcbc4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdd, 4) | inferred |
| 144 | 0x6fcbd0 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 145 | 0x6fcbd0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe1, 4) | inferred |
| 146 | 0x6fcbd4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 147 | 0x6fcbd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe3, 4) | inferred |
| 148 | 0x6fcbdc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x6fcbdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe6, 4) | inferred |
| 150 | 0x6fcbe4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 151 | 0x6fcbe4 | if ((unique, 0x31500, 1)) goto (ram, 0x6fcbec, 1) |  | (ram, 0x6fcbec, 1), (unique, 0x31500, 1) | inferred |
| 152 | 0x6fcbe8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 153 | 0x6fcbe8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xed, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xed, 4) | inferred |
| 154 | 0x6fcbec | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 155 | 0x6fcbf0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 156 | 0x6fcbf0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf0, 4) | inferred |
| 157 | 0x6fcbf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x6fcbf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 159 | 0x6fcc00 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 160 | 0x6fcc00 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf7, 4) | inferred |
| 161 | 0x6fcc04 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 162 | 0x6fcc04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf9, 4) | inferred |
| 163 | 0x6fcc0c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x6fcc0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfc, 4) | inferred |
| 165 | 0x6fcc14 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 166 | 0x6fcc14 | if ((unique, 0x31500, 1)) goto (ram, 0x6fcc1c, 1) |  | (ram, 0x6fcc1c, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x6fcc18 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 168 | 0x6fcc18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x103, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x103, 4) | inferred |
| 169 | 0x6fcc1c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 170 | 0x6fcc1c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 171 | 0x6fcc24 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 172 | 0x6fcc24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10d, 4) | inferred |
| 173 | 0x6fcc2c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 174 | 0x6fcc2c | if ((unique, 0x31500, 1)) goto (ram, 0x6fcc34, 1) |  | (ram, 0x6fcc34, 1), (unique, 0x31500, 1) | inferred |
| 175 | 0x6fcc30 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 176 | 0x6fcc30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x114, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x114, 4) | inferred |
| 177 | 0x6fcc34 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 178 | 0x6fcc34 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 179 | 0x6fcc48 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 180 | 0x6fcc48 | return  |  | (const, 0x0, 8) | inferred |
| 181 | 0x6fcc48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x130, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x130, 4) | inferred |
| 182 | 0x6fcc48 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6fca0c\n0x6fca3c"]
    BB1["Block 1\n0x6fca40\n0x6fca40"]
    BB2["Block 2\n0x6fca44\n0x6fca78"]
    BB3["Block 3\n0x6fcaa8\n0x6fcacc"]
    BB4["Block 4\n0x6fca7c\n0x6fca80"]
    BB5["Block 5\n0x6fca84\n0x6fca90"]
    BB6["Block 6\n0x6fcad0\n0x6fcad8"]
    BB7["Block 7\n0x6fca94\n0x6fcaa0"]
    BB8["Block 8\n0x6fcad8\n0x6fcad8"]
    BB9["Block 9\n0x6fcadc\n0x6fcadc"]
    BB10["Block 10\n0x6fcae0\n0x6fcb04"]
    BB11["Block 11\n0x6fcb08\n0x6fcb08"]
    BB12["Block 12\n0x6fcb0c\n0x6fcb34"]
    BB13["Block 13\n0x6fcb38\n0x6fcb38"]
    BB14["Block 14\n0x6fcb3c\n0x6fcb64"]
    BB15["Block 15\n0x6fcb68\n0x6fcb68"]
    BB16["Block 16\n0x6fcb6c\n0x6fcb9c"]
    BB17["Block 17\n0x6fcba0\n0x6fcba0"]
    BB18["Block 18\n0x6fcba4\n0x6fcbb8"]
    BB19["Block 19\n0x6fcbbc\n0x6fcbbc"]
    BB20["Block 20\n0x6fcbc0\n0x6fcbe4"]
    BB21["Block 21\n0x6fcbe8\n0x6fcbe8"]
    BB22["Block 22\n0x6fcbec\n0x6fcc14"]
    BB23["Block 23\n0x6fcc18\n0x6fcc18"]
    BB24["Block 24\n0x6fcc1c\n0x6fcc2c"]
    BB25["Block 25\n0x6fcc30\n0x6fcc30"]
    BB26["Block 26\n0x6fcc34\n0x6fcc48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fca0c | 0x6fca3c | 0 | 2 |
| 1 | 0x6fca40 | 0x6fca40 | 1 | 1 |
| 2 | 0x6fca44 | 0x6fca78 | 2 | 2 |
| 3 | 0x6fcaa8 | 0x6fcacc | 1 | 0 |
| 4 | 0x6fca7c | 0x6fca80 | 1 | 2 |
| 5 | 0x6fca84 | 0x6fca90 | 1 | 2 |
| 6 | 0x6fcad0 | 0x6fcad8 | 2 | 1 |
| 7 | 0x6fca94 | 0x6fcaa0 | 1 | 1 |
| 8 | 0x6fcad8 | 0x6fcad8 | 2 | 2 |
| 9 | 0x6fcadc | 0x6fcadc | 1 | 1 |
| 10 | 0x6fcae0 | 0x6fcb04 | 2 | 2 |
| 11 | 0x6fcb08 | 0x6fcb08 | 1 | 1 |
| 12 | 0x6fcb0c | 0x6fcb34 | 2 | 2 |
| 13 | 0x6fcb38 | 0x6fcb38 | 1 | 1 |
| 14 | 0x6fcb3c | 0x6fcb64 | 2 | 2 |
| 15 | 0x6fcb68 | 0x6fcb68 | 1 | 1 |
| 16 | 0x6fcb6c | 0x6fcb9c | 2 | 2 |
| 17 | 0x6fcba0 | 0x6fcba0 | 1 | 1 |
| 18 | 0x6fcba4 | 0x6fcbb8 | 2 | 2 |
| 19 | 0x6fcbbc | 0x6fcbbc | 1 | 1 |
| 20 | 0x6fcbc0 | 0x6fcbe4 | 2 | 2 |
| 21 | 0x6fcbe8 | 0x6fcbe8 | 1 | 1 |
| 22 | 0x6fcbec | 0x6fcc14 | 2 | 2 |
| 23 | 0x6fcc18 | 0x6fcc18 | 1 | 1 |
| 24 | 0x6fcc1c | 0x6fcc2c | 2 | 2 |
| 25 | 0x6fcc30 | 0x6fcc30 | 1 | 1 |
| 26 | 0x6fcc34 | 0x6fcc48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6fca0c\n0x6fca3f"]
    BB1["Block 1\n0x6fca40\n0x6fca43"]
    BB2["Block 2\n0x6fca44\n0x6fca7b"]
    BB3["Block 3\n0x6fca7c\n0x6fca83"]
    BB4["Block 4\n0x6fca84\n0x6fca93"]
    BB5["Block 5\n0x6fca94\n0x6fcaa3"]
    BB6["Block 6\n0x6fcaa4\n0x6fcaa7"]
    BB7["Block 7\n0x6fcaa8\n0x6fcacf"]
    BB8["Block 8\n0x6fcad0\n0x6fcadb"]
    BB9["Block 9\n0x6fcadc\n0x6fcadf"]
    BB10["Block 10\n0x6fcae0\n0x6fcb07"]
    BB11["Block 11\n0x6fcb08\n0x6fcb0b"]
    BB12["Block 12\n0x6fcb0c\n0x6fcb37"]
    BB13["Block 13\n0x6fcb38\n0x6fcb3b"]
    BB14["Block 14\n0x6fcb3c\n0x6fcb67"]
    BB15["Block 15\n0x6fcb68\n0x6fcb6b"]
    BB16["Block 16\n0x6fcb6c\n0x6fcb9f"]
    BB17["Block 17\n0x6fcba0\n0x6fcba3"]
    BB18["Block 18\n0x6fcba4\n0x6fcbbb"]
    BB19["Block 19\n0x6fcbbc\n0x6fcbbf"]
    BB20["Block 20\n0x6fcbc0\n0x6fcbe7"]
    BB21["Block 21\n0x6fcbe8\n0x6fcbeb"]
    BB22["Block 22\n0x6fcbec\n0x6fcc17"]
    BB23["Block 23\n0x6fcc18\n0x6fcc1b"]
    BB24["Block 24\n0x6fcc1c\n0x6fcc2f"]
    BB25["Block 25\n0x6fcc30\n0x6fcc33"]
    BB26["Block 26\n0x6fcc34\n0x6fcc4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fca0c | 0x6fca3f | 13 |
| 1 | 0x6fca40 | 0x6fca43 | 1 |
| 2 | 0x6fca44 | 0x6fca7b | 14 |
| 3 | 0x6fca7c | 0x6fca83 | 2 |
| 4 | 0x6fca84 | 0x6fca93 | 4 |
| 5 | 0x6fca94 | 0x6fcaa3 | 4 |
| 6 | 0x6fcaa4 | 0x6fcaa7 | 1 |
| 7 | 0x6fcaa8 | 0x6fcacf | 10 |
| 8 | 0x6fcad0 | 0x6fcadb | 3 |
| 9 | 0x6fcadc | 0x6fcadf | 1 |
| 10 | 0x6fcae0 | 0x6fcb07 | 10 |
| 11 | 0x6fcb08 | 0x6fcb0b | 1 |
| 12 | 0x6fcb0c | 0x6fcb37 | 11 |
| 13 | 0x6fcb38 | 0x6fcb3b | 1 |
| 14 | 0x6fcb3c | 0x6fcb67 | 11 |
| 15 | 0x6fcb68 | 0x6fcb6b | 1 |
| 16 | 0x6fcb6c | 0x6fcb9f | 13 |
| 17 | 0x6fcba0 | 0x6fcba3 | 1 |
| 18 | 0x6fcba4 | 0x6fcbbb | 6 |
| 19 | 0x6fcbbc | 0x6fcbbf | 1 |
| 20 | 0x6fcbc0 | 0x6fcbe7 | 10 |
| 21 | 0x6fcbe8 | 0x6fcbeb | 1 |
| 22 | 0x6fcbec | 0x6fcc17 | 11 |
| 23 | 0x6fcc18 | 0x6fcc1b | 1 |
| 24 | 0x6fcc1c | 0x6fcc2f | 5 |
| 25 | 0x6fcc30 | 0x6fcc33 | 1 |
| 26 | 0x6fcc34 | 0x6fcc4b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleTriggerLookAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328ee0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3239c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000276, 8) |
| global_write | addr: (register, 0x4000, 8) |

## Call Graph

```mermaid
flowchart LR
    Serialize["Serialize"]
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    GettPoolPedRef_callee["GettPoolPedRef"]
    Serialize -->|"call"| GettPoolPedRef_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    ClassSerializeError_callee["ClassSerializeError"]
    Serialize -->|"call"| ClassSerializeError_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fca28` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6fca40` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fca48` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fca58` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fca60` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fca70` | Yes | No |  |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x6fca94` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fcab4` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6fcacc` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x6fcadc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fcae4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fcaf4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fcafc` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6fcb08` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fcb10` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fcb24` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fcb2c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6fcb38` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fcb40` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fcb54` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fcb5c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6fcb68` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fcb70` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fcb8c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fcb94` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6fcba0` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fcbac` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x6fcbbc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fcbc4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fcbd4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fcbdc` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6fcbe8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fcbf0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fcc04` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fcc0c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6fcc18` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fcc24` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x6fcc30` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fcc48` | No | Yes | _SaveDataToWorkBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880490` | — | — | INDIRECTION | No | Yes |
| `0x8f0bc8` | — | — | DATA | No | Yes |
| `0x9356c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | WRITE | Yes | Yes |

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
