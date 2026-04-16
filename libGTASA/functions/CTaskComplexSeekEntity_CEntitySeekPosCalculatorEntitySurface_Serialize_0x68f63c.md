# Function: `Serialize`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68f63c` |
| **Signature** | `void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 219 |
| **Body Range** | `0x68f63c` .. `0x68f9a7` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:240
DWARF DIE: d11758
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68f63c
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 * Signature: void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetPedRef @ 0x319db0 | CPools
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: GetVehicleRef @ 0x3226f0 | CPools
 * CALLEE: GetObjectRef @ 0x3298f0 | CPools
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: short * | short
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: long | long
 * TYPE: char | char
 * TYPE: int32 * | int32
 * TYPE: undefined4 * | undefined4
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 * TYPE: uint * | uint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:240
   DWARF DIE: d11758
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this) */

void __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  short sVar3;
  long lVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  int32 iVar8;
  short *psVar9;
  undefined4 *pData;
  int *pData_00;
  uint *pData_01;
  CPed *pPed;
  int32 *pData_02;
  char acStack_d8 [128];
  long local_58;
  
  bVar6 = UseDataFence;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
                    /* Begin: lexical_block_0
                       Unresolved local var: int seektype@[???] */
  if (UseDataFence) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
    UseDataFence = false;
    sVar3 = (short)currentSaveFenceCount + DataFence;
    currentSaveFenceCount = currentSaveFenceCount + 1;
    psVar9 = malloc(2);
    *psVar9 = sVar3;
    CGenericGameStorage::_SaveDataToWorkBuffer(psVar9,2);
    free(psVar9);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar6;
  pData = malloc(4);
  *pData = 4;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
                    /* Begin: lexical_block_1
                       Unresolved local var: int taskType@[???] */
  iVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  bVar6 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
    UseDataFence = false;
    sVar3 = (short)currentSaveFenceCount + DataFence;
    currentSaveFenceCount = currentSaveFenceCount + 1;
    psVar9 = malloc(2);
    *psVar9 = sVar3;
    CGenericGameStorage::_SaveDataToWorkBuffer(psVar9,2);
    free(psVar9);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar6;
  pData_00 = malloc(4);
  *pData_00 = iVar7;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
  free(pData_00);
  iVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  bVar6 = UseDataFence;
  if (iVar7 != 0x38b) {
    iVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
                    /* Begin: inline void ClassSerializeError(int expectedTaskType, int
                       realTaskType)
                       Unresolved local var: char[128] error@[DW_OP_breg31(sp): +8] */
    sprintf(acStack_d8,"ERROR - class %d is not type %d serialize is not this class expected",iVar7,
            0x38b);
    goto LAB_0068f968;
  }
  sVar3 = (short)currentSaveFenceCount;
  if (this->m_pEntity == (CEntity *)0x0) {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: int entType@[???] */
    if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
      UseDataFence = false;
      currentSaveFenceCount = currentSaveFenceCount + 1;
      sVar3 = sVar3 + DataFence;
      psVar9 = malloc(2);
      *psVar9 = sVar3;
      CGenericGameStorage::_SaveDataToWorkBuffer(psVar9,2);
      free(psVar9);
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar6;
    pData_02 = malloc(4);
    *pData_02 = 0;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_02,4);
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: int entType@[???]
                       Begin: inline int32 GetType(CEntity * this) */
    CVar2 = this->m_pEntity->m_info;
    if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
      UseDataFence = false;
      currentSaveFenceCount = currentSaveFenceCount + 1;
      sVar3 = sVar3 + DataFence;
      psVar9 = malloc(2);
      *psVar9 = sVar3;
      CGenericGameStorage::_SaveDataToWorkBuffer(psVar9,2);
      free(psVar9);
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = bVar6;
    pData_01 = malloc(4);
    *pData_01 = (byte)CVar2 & 7;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
    free(pData_01);
    pPed = (CPed *)this->m_pEntity;
    bVar1 = (byte)(pPed->super_CPhysical).super_CEntity.m_info & 7;
    if (bVar1 == 2) {
                    /* Begin: lexical_block_6
                       Unresolved local var: int slot@[???]
                       Begin: inline int GettPoolVehicleRef(CVehicle * veh) */
      if (pPed == (CPed *)0x0) {
LAB_0068f994:
        iVar8 = -1;
        cVar5 = UseDataFence;
        iVar7 = currentSaveFenceCount;
      }
      else {
        iVar8 = CPools::GetVehicleRef((CVehicle *)pPed);
        cVar5 = UseDataFence;
        iVar7 = currentSaveFenceCount;
      }
    }
    else if (bVar1 == 4) {
                    /* Begin: lexical_block_7
                       Unresolved local var: int slot@[???]
                       Begin: inline int GettPoolObjRef(CObject * obj) */
      if (pPed == (CPed *)0x0) goto LAB_0068f994;
      iVar8 = CPools::GetObjectRef((CObject *)pPed);
      cVar5 = UseDataFence;
      iVar7 = currentSaveFenceCount;
    }
    else {
      if (bVar1 != 3) goto LAB_0068f968;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int slot@[???]
                       Begin: inline int GettPoolPedRef(CPed * ped) */
      if (pPed == (CPed *)0x0) goto LAB_0068f994;
      iVar8 = CPools::GetPedRef(pPed);
      cVar5 = UseDataFence;
      iVar7 = currentSaveFenceCount;
    }
    currentSaveFenceCount = iVar7;
    if (cVar5 != '\0') {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
      UseDataFence = false;
      currentSaveFenceCount = iVar7 + 1;
      sVar3 = (short)iVar7 + DataFence;
      psVar9 = malloc(2);
      *psVar9 = sVar3;
      CGenericGameStorage::_SaveDataToWorkBuffer(psVar9,2);
      free(psVar9);
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    UseDataFence = (bool)cVar5;
    pData_02 = malloc(4);
    *pData_02 = iVar8;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_02,4);
  }
  free(pData_02);
LAB_0068f968:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68f63c` | **COPY** | `(unique, 0x10000263, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x68f658` | **CALLOTHER** | `(unique, 0x1000014d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x68f65c` | **INT_ADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x1000014d, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x68f65c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x68f65c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 5 | `0x68f674` | **CBRANCH** | `` | `(ram, 0x68f6c4, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 6 | `0x68f690` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x68f694` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x68f6a0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000175, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 9 | `0x68f6a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 10 | `0x68f6a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x68f6a4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x68f6a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x68f6a4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x1000026b, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x68f6a4` | **COPY** | `(unique, 0x1000026b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 15 | `0x68f6b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 16 | `0x68f6b0` | **SUBPIECE** | `(unique, 0x10000175, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x68f6b0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x68f6b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x68f6b0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x68f6b4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 21 | `0x68f6b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x68f6b4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x68f6b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x68f6b4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x68f6bc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x68f6bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x68f6bc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x68f6bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x68f6bc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x68f6c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x68f6c4` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x68f6c4` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x68f6cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 34 | `0x68f6cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x68f6cc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x68f6cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000266, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x68f6cc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x68f6cc` | **COPY** | `(unique, 0x10000266, 1)` | `(unique, 0x10000263, 1)` | Direct copy/assignment of a value |
| 39 | `0x68f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x4, 4)` | Store value to memory address |
| 40 | `0x68f6d8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x68f6d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x68f6d8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x68f6dc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 44 | `0x68f6dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x68f6dc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x68f6dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x68f6dc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x68f6e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x68f6e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x68f6e4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x68f6e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x68f6e4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x68f6e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 54 | `0x68f6e8` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x68f6e8` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x68f6e8` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x68f6f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x68f6f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x68f6f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x68f6f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x68f6f4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x68f6f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x68f6f4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68f6f4` | **COPY** | `(unique, 0x10000264, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 65 | `0x68f700` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x68f700` | **CBRANCH** | `` | `(ram, 0x68f750, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x68f71c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x68f720` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x68f72c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000179, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 70 | `0x68f730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 71 | `0x68f730` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x68f730` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x68f730` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x68f730` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x1000026f, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x68f730` | **COPY** | `(unique, 0x1000026f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 76 | `0x68f73c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 77 | `0x68f73c` | **SUBPIECE** | `(unique, 0x10000179, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x68f73c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x68f73c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x68f73c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x68f740` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 82 | `0x68f740` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x68f740` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x68f740` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x68f740` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x68f748` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x68f748` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x68f748` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x68f748` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x68f748` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x68f750` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x68f750` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x68f750` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x68f754` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 95 | `0x68f754` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x68f754` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x68f754` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000267, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x68f754` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x68f754` | **COPY** | `(unique, 0x10000267, 1)` | `(unique, 0x10000264, 1)` | Direct copy/assignment of a value |
| 100 | `0x68f760` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 101 | `0x68f760` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x68f760` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x68f760` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x68f764` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 105 | `0x68f764` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x68f764` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x68f764` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x68f764` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x68f76c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x68f76c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x68f76c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x68f76c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x68f76c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x68f770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000232, 8)` | Load value from memory address |
| 115 | `0x68f770` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x68f770` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x68f770` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x68f778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x68f778` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x68f77c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 121 | `0x68f77c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x68f77c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x68f77c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x68f77c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x68f77c` | **COPY** | `(unique, 0x10000265, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 126 | `0x68f780` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 127 | `0x68f784` | **CBRANCH** | `` | `(ram, 0x68f83c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x68f788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x68f788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x68f78c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x68f78c` | **CBRANCH** | `` | `(ram, 0x68f868, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x68f78c` | **SUBPIECE** | `(unique, 0x1000017d, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x68f790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x68f790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x68f798` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 136 | `0x68f798` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000294, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x68f798` | **CAST** | `(unique, 0x10000294, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 138 | `0x68f79c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x68f79c` | **CBRANCH** | `` | `(ram, 0x68f7ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x68f7b8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 141 | `0x68f7bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 142 | `0x68f7c8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000017d, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 143 | `0x68f7cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 144 | `0x68f7cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x68f7cc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x68f7cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x68f7cc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x68f7d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 149 | `0x68f7d8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x68f7d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x68f7d8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x68f7dc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 153 | `0x68f7dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x68f7dc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x68f7dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x68f7dc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x68f7e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 158 | `0x68f7e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x68f7e4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x68f7e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x68f7e4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x68f7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x68f7ec` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x68f7ec` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x68f7f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 166 | `0x68f7f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x68f7f0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x68f7f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000269, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x68f7f0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x68f7f0` | **COPY** | `(unique, 0x10000269, 1)` | `(unique, 0x10000265, 1)` | Direct copy/assignment of a value |
| 171 | `0x68f7fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 172 | `0x68f7fc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x68f7fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x68f7fc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x68f800` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 176 | `0x68f800` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x68f800` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x68f800` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x68f800` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x68f808` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 181 | `0x68f808` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x68f808` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x68f808` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x68f808` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x68f80c` | **LOAD** | `(unique, 0x10000295, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x68f80c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x68f80c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000295, 8)` | Type cast without changing bit representation |
| 188 | `0x68f810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 189 | `0x68f810` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x68f810` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x68f810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000211, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x68f814` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000029d, 1), (const, 0x7, 1)` | Bitwise AND |
| 193 | `0x68f814` | **CAST** | `(unique, 0x1000029d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 194 | `0x68f818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 195 | `0x68f81c` | **CBRANCH** | `` | `(ram, 0x68f8dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x68f820` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 197 | `0x68f824` | **CBRANCH** | `` | `(ram, 0x68f8e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x68f828` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 199 | `0x68f82c` | **CBRANCH** | `` | `(ram, 0x68f968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x68f830` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 201 | `0x68f830` | **CBRANCH** | `` | `(ram, 0x68f994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 202 | `0x68f834` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 203 | `0x68f834` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x68f834` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x68f834` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x68f834` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x68f838` | **BRANCH** | `` | `(ram, 0x68f8f0, 1)` | Unconditional jump to target address |
| 208 | `0x68f838` | **COPY** | `(unique, 0x10000278, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 209 | `0x68f838` | **COPY** | `(unique, 0x1000027f, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 210 | `0x68f83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 211 | `0x68f83c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x68f83c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x68f83c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x68f844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x68f844` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x68f848` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 217 | `0x68f848` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x68f848` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x68f848` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x68f848` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x68f858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x68f860` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000198, 8), (r...` | Direct function call |
| 223 | `0x68f860` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x68f860` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x68f860` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x68f860` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x68f860` | **COPY** | `(unique, 0x10000198, 8)` | `(const, 0x85c9f0, 8)` | Direct copy/assignment of a value |
| 228 | `0x68f864` | **BRANCH** | `` | `(ram, 0x68f968, 1)` | Unconditional jump to target address |
| 229 | `0x68f86c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 230 | `0x68f86c` | **CBRANCH** | `` | `(ram, 0x68f8bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 231 | `0x68f888` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 232 | `0x68f88c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 233 | `0x68f898` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000017d, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 234 | `0x68f89c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 235 | `0x68f89c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x68f89c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x68f89c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x68f89c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x68f8a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 240 | `0x68f8a8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x68f8a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x68f8a8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x68f8ac` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 244 | `0x68f8ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x68f8ac` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x68f8ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x68f8ac` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x68f8b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 249 | `0x68f8b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x68f8b4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x68f8b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x68f8b4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x68f8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x68f8bc` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x68f8bc` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x68f8c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 257 | `0x68f8c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x68f8c0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x68f8c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000268, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x68f8c0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x68f8c0` | **COPY** | `(unique, 0x10000268, 1)` | `(unique, 0x10000265, 1)` | Direct copy/assignment of a value |
| 262 | `0x68f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 263 | `0x68f8cc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x68f8cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x68f8cc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x68f8d0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 267 | `0x68f8d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x68f8d0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x68f8d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x68f8d0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x68f8d8` | **BRANCH** | `` | `(ram, 0x68f964, 1)` | Unconditional jump to target address |
| 272 | `0x68f8dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 273 | `0x68f8dc` | **CBRANCH** | `` | `(ram, 0x68f994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 274 | `0x68f8e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3226f0, 8), (unique, 0x1000029e, 8)` | Direct function call |
| 275 | `0x68f8e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x68f8e0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x68f8e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x68f8e0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x68f8e0` | **CAST** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 280 | `0x68f8e4` | **BRANCH** | `` | `(ram, 0x68f8f0, 1)` | Unconditional jump to target address |
| 281 | `0x68f8e4` | **COPY** | `(unique, 0x1000027a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 282 | `0x68f8e4` | **COPY** | `(unique, 0x10000287, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 283 | `0x68f8e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 284 | `0x68f8e8` | **CBRANCH** | `` | `(ram, 0x68f994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 285 | `0x68f8ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3298f0, 8), (unique, 0x100002a6, 8)` | Direct function call |
| 286 | `0x68f8ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x68f8ec` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x68f8ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x68f8ec` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x68f8ec` | **COPY** | `(unique, 0x10000279, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 291 | `0x68f8ec` | **COPY** | `(unique, 0x10000283, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 292 | `0x68f8ec` | **CAST** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 293 | `0x68f914` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 294 | `0x68f918` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001fc, 4), (const, 0x1, 4)` | Integer addition |
| 295 | `0x68f924` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000185, 2), (unique, 0x100001f9, 2)` | Integer addition |
| 296 | `0x68f928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 297 | `0x68f928` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100001f1, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x68f928` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(unique, 0x100001f9, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x68f928` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x68f928` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x68f934` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 302 | `0x68f934` | **SUBPIECE** | `(unique, 0x10000185, 2)` | `(unique, 0x100001fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x68f934` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x68f934` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x68f934` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x68f938` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 307 | `0x68f938` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x68f938` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x68f938` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x68f938` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x68f940` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 312 | `0x68f940` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x68f940` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x68f940` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x68f940` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x68f948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100001f1, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x68f948` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(unique, 0x100001f9, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x68f948` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(unique, 0x10000273, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x68f94c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 320 | `0x68f94c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x68f94c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x68f94c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000026a, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x68f94c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x68f94c` | **COPY** | `(unique, 0x1000026a, 1)` | `(unique, 0x100002ae, 1)` | Direct copy/assignment of a value |
| 325 | `0x68f94c` | **CAST** | `(unique, 0x100002ae, 1)` | `(unique, 0x100001fb, 1)` | Type cast without changing bit representation |
| 326 | `0x68f958` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001e9, 4)` | Store value to memory address |
| 327 | `0x68f958` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x68f958` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x68f958` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x68f95c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 331 | `0x68f95c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x68f95c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x68f95c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x68f95c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x68f964` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 336 | `0x68f964` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x68f964` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x68f964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x68f964` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x68f964` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x68f964` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x68f964` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x68f964` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x68f964` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x68f968` | **INT_ADD** | `(unique, 0x100002af, 8)` | `(unique, 0x1000014d, 8), (const, 0x28, 8)` | Integer addition |
| 346 | `0x68f968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x68f968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x68f968` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x68f968` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x68f968` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x68f968` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002af, 8)` | Type cast without changing bit representation |
| 352 | `0x68f970` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 353 | `0x68f974` | **CBRANCH** | `` | `(ram, 0x68f9a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x68f990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 355 | `0x68f990` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 356 | `0x68f990` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 357 | `0x68f990` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 358 | `0x68f994` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 359 | `0x68f99c` | **INT_NOTEQUAL** | `(unique, 0x100001e8, 1)` | `(unique, 0x100001fb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 360 | `0x68f99c` | **CBRANCH** | `` | `(ram, 0x68f8fc, 1), (unique, 0x100001e8, 1)` | Conditional branch based on boolean condition |
| 361 | `0x68f99c` | **MULTIEQUAL** | `(unique, 0x100001e9, 4)` | `(register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x68f99c` | **MULTIEQUAL** | `(unique, 0x100001f1, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x68f99c` | **MULTIEQUAL** | `(unique, 0x100001f9, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x68f99c` | **MULTIEQUAL** | `(unique, 0x100001fb, 1)` | `(unique, 0x10000277, 1), (unique, 0x10000278, 1), (unique, 0x10000279...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x68f99c` | **MULTIEQUAL** | `(unique, 0x100001fc, 4)` | `(unique, 0x1000027b, 4), (unique, 0x1000027f, 4), (unique, 0x10000283...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x68f99c` | **COPY** | `(unique, 0x10000273, 4)` | `(unique, 0x100001fc, 4)` | Direct copy/assignment of a value |
| 367 | `0x68f99c` | **COPY** | `(unique, 0x10000277, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 368 | `0x68f99c` | **COPY** | `(unique, 0x1000027b, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 369 | `0x68f9a4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 370 | `0x68f9a4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 371 | `0x68f9a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x68f9a4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x68f9a4` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 374 | `0x68f9a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x68f9a4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 376 | `0x68f9a4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x68f9a4` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x24300, 1) | ? | — | 290 | 2268 | 1978 |
| bVar6 | (unique, 0x10000263, 1) | ? | — | 2481 | 2484 | 3 |
| bVar6 | (unique, 0x10000264, 1) | ? | — | 2482 | 2485 | 3 |
| bVar6 | (unique, 0x10000265, 1) | ? | — | 2483 | 2487 | 4 |
| iVar7 | (unique, 0x100001fc, 4) | ? | — | 347 | 2491 | 2144 |
| iVar7 | (unique, 0x1000027b, 4) | ? | — | 2465 | 2496 | 31 |
| iVar7 | (unique, 0x1000027f, 4) | ? | — | 2465 | 2497 | 32 |
| iVar7 | (unique, 0x10000283, 4) | ? | — | 2465 | 2498 | 33 |
| iVar7 | (unique, 0x10000287, 4) | ? | — | 2465 | 2499 | 34 |
| iVar7 | (register, 0x4000, 4) | ? | — | 117 | 178 | 61 |
| iVar7 | (register, 0x4000, 4) | ? | — | 191 | 197 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 532 | 551 | 19 |
| iVar8 | (unique, 0x100001e9, 4) | ? | — | 384 | 2460 | 2076 |
| iVar8 | (register, 0x4000, 4) | ? | — | 322 | 2460 | 2138 |
| iVar8 | (register, 0x4000, 4) | ? | — | 454 | 2460 | 2006 |
| iVar8 | (register, 0x4000, 4) | ? | — | 458 | 2460 | 2002 |
| iVar8 | (register, 0x4098, 4) | ? | — | 1785 | 2460 | 675 |
| psVar9 | (register, 0x4000, 8) | ? | — | 83 | 93 | 10 |
| psVar9 | (register, 0x4000, 8) | ? | — | 158 | 168 | 10 |
| psVar9 | (register, 0x4000, 8) | ? | — | 499 | 509 | 10 |
| psVar9 | (register, 0x4000, 8) | ? | — | 252 | 262 | 10 |
| psVar9 | (register, 0x4000, 8) | ? | — | 364 | 374 | 10 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 209 | 2502 | 2293 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 78 | 88 | 10 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 153 | 163 | 10 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 494 | 504 | 10 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 247 | 257 | 10 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 359 | 369 | 10 |
| sVar3 | (unique, 0x1000017d, 2) | ? | — | 247 | 2447 | 2200 |
| lVar4 | (unique, 0x1000014d, 8) | ? | — | 35 | 644 | 609 |
| cVar5 | (unique, 0x100001fb, 1) | ? | — | 448 | 2507 | 2059 |
| cVar5 | (unique, 0x10000277, 1) | ? | — | 2464 | 2492 | 28 |
| cVar5 | (unique, 0x10000278, 1) | ? | — | 2464 | 2493 | 29 |
| cVar5 | (unique, 0x10000279, 1) | ? | — | 2464 | 2494 | 30 |
| cVar5 | (unique, 0x1000027a, 1) | ? | — | 2464 | 2495 | 31 |
| local_58 | (unique, 0x100001f1, 8) | ? | — | 1834 | 2462 | 628 |
| local_58 | (register, 0x4040, 8) | ? | — | 36 | 1849 | 1813 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1804 | 1805 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1805 | 1806 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1806 | 1849 | 43 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1807 | 1849 | 42 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1807 | 1808 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1808 | 1809 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1809 | 1810 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1810 | 1848 | 38 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1811 | 1812 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1812 | 1813 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1813 | 1848 | 35 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1814 | 1848 | 34 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1814 | 1815 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1815 | 1816 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1816 | 1817 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1817 | 1847 | 30 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1825 | 1826 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1826 | 1827 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1827 | 1846 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1828 | 1846 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1828 | 1829 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1829 | 1830 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1830 | 2462 | 632 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1833 | 2462 | 629 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1818 | 1819 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1819 | 1845 | 26 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1820 | 1821 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1821 | 1822 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1822 | 1847 | 25 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1823 | 1847 | 24 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1823 | 1824 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1824 | 1844 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1831 | 2462 | 631 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1832 | 2462 | 630 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1834 | 1835 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1835 | 1836 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1836 | 1843 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1837 | 1843 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1837 | 1838 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1838 | 1844 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1839 | 1845 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1839 | 1844 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 398 | 1845 | 1447 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1840 | 1840 | 0 |
| pData_02 | (register, 0x4000, 8) | ? | — | 389 | 1304 | 915 |
| pData_02 | (register, 0x4000, 8) | ? | — | 380 | 1304 | 924 |
| pData_02 | (register, 0x4000, 8) | ? | — | 515 | 1304 | 789 |
| pData | (register, 0x4000, 8) | ? | — | 100 | 109 | 9 |
| this | (register, 0x4000, 8) | ? | — | 117 | 2457 | 2340 |
| pData_00 | (register, 0x4000, 8) | ? | — | 174 | 183 | 9 |
| pData_01 | (register, 0x4000, 8) | ? | — | 268 | 277 | 9 |
| pPed | (register, 0x4000, 8) | ? | — | 319 | 2506 | 2187 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (unique, 0x100001fc, 4) | 0x68f99c | COPY@0x68f99c, INT_ADD@0x68f918, SUBPIECE@0x68f934 |
| iVar8 | (unique, 0x100001e9, 4) | 0x68f99c | STORE@0x68f958 |
| cVar5 | (unique, 0x100001fb, 1) | 0x68f99c | INT_NOTEQUAL@0x68f99c, CAST@0x68f94c |
| local_58 | (unique, 0x100001f1, 8) | 0x68f99c | INDIRECT@0x68f928, MULTIEQUAL@0x68f948 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x68f6c4 | INDIRECT@0x68f6cc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x68f750 | INDIRECT@0x68f754 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x68f7ec | INDIRECT@0x68f7f0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x68f8bc | INDIRECT@0x68f8c0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x68f948 | INDIRECT@0x68f94c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x68f964 | INDIRECT@0x68f964 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x68f968 | INT_NOTEQUAL@0x68f970, INDIRECT@0x68f9a4 |
| pData_02 | (register, 0x4000, 8) | 0x68f964 | CALL@0x68f964 |

### SSA Def-Use Graph

Nodes: 89 | Edges: 229

## Decompiler AST

Nodes: 786 | Edges: 785

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68f63c | — |
| block_1 | BlockNode | B1 | 0x68f678 | — |
| block_2 | BlockNode | B2 | 0x68f6c4 | — |
| block_3 | BlockNode | B3 | 0x68f704 | — |
| block_4 | BlockNode | B4 | 0x68f750 | — |
| block_5 | BlockNode | B5 | 0x68f83c | — |
| block_6 | BlockNode | B6 | 0x68f788 | — |
| block_7 | BlockNode | B7 | 0x68f868 | — |
| block_8 | BlockNode | B8 | 0x68f870 | — |
| block_9 | BlockNode | B9 | 0x68f8bc | — |
| block_10 | BlockNode | B10 | 0x68f790 | — |
| block_11 | BlockNode | B11 | 0x68f7a0 | — |
| block_12 | BlockNode | B12 | 0x68f7ec | — |
| block_13 | BlockNode | B13 | 0x68f8dc | — |
| block_14 | BlockNode | B14 | 0x68f8e0 | — |
| block_15 | BlockNode | B15 | 0x68f820 | — |
| block_16 | BlockNode | B16 | 0x68f8e8 | — |
| block_17 | BlockNode | B17 | 0x68f8ec | — |
| block_18 | BlockNode | B18 | 0x68f828 | — |
| block_19 | BlockNode | B19 | 0x68f830 | — |
| block_20 | BlockNode | B20 | 0x68f994 | — |
| block_21 | BlockNode | B21 | 0x68f834 | — |
| block_22 | BlockNode | B22 | 0x68f99c | — |
| block_23 | BlockNode | B23 | 0x68f8fc | — |
| block_24 | BlockNode | B24 | 0x68f948 | — |
| block_25 | BlockNode | B25 | 0x68f964 | — |
| block_26 | BlockNode | B26 | 0x68f968 | — |
| block_27 | BlockNode | B27 | 0x68f978 | — |
| block_28 | BlockNode | B28 | 0x68f9a4 | — |
| stmt_0 | StmtNode | assignment | 0x68f63c | 0 |
| expr_1 | ExprNode | (unique, 0x10000263, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | call | 0x68f658 | 1 |
| expr_3 | ExprNode | (unique, 0x1000014d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x68f65c | 2 |
| expr_5 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x1000014d, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x68f65c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x68f65c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x68f674 | 5 |
| expr_11 | ExprNode | None (ram, 0x68f6c4, 1), (ram, 0xd88608, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x68f690 | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x68f694 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68f6a0 | 8 |
| expr_17 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000175, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_18 | StmtNode | call | 0x68f6a4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x68f6a4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x53, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x68f6a4 | 11 |
| expr_23 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x53, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x68f6a4 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x53, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x68f6a4 | 13 |
| expr_27 | ExprNode | (ram, 0xd88610, 4) (unique, 0x1000026b, 4), (const, 0x53, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68f6a4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000026b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | store | 0x68f6b0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x68f6b0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000175, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x68f6b0 | 17 |
| expr_35 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x58, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x68f6b0 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x58, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x68f6b0 | 19 |
| expr_39 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x58, 4) | — | — |
| stmt_40 | StmtNode | call | 0x68f6b4 | 20 |
| expr_41 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x68f6b4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x68f6b4 | 22 |
| expr_45 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x68f6b4 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x68f6b4 | 24 |
| expr_49 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x5a, 4) | — | — |
| stmt_50 | StmtNode | call | 0x68f6bc | 25 |
| expr_51 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x68f6bc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x68f6bc | 27 |
| expr_55 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x5d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x68f6bc | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x68f6bc | 29 |
| expr_59 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x5d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x68f6c4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x68f6c4 | 31 |
| expr_63 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x68f6c4 | 32 |
| expr_65 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_66 | StmtNode | call | 0x68f6cc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x68f6cc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x64, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68f6cc | 35 |
| expr_71 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x64, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x68f6cc | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000266, 1), (const, 0x64, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x68f6cc | 37 |
| expr_75 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x64, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x68f6cc | 38 |
| expr_77 | ExprNode | (unique, 0x10000266, 1) (unique, 0x10000263, 1) | — | — |
| stmt_78 | StmtNode | store | 0x68f6d8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x68f6d8 | 40 |
| expr_81 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x68, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x68f6d8 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x68, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x68f6d8 | 42 |
| expr_85 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x68, 4) | — | — |
| stmt_86 | StmtNode | call | 0x68f6dc | 43 |
| expr_87 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x68f6dc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x68f6dc | 45 |
| expr_91 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x68f6dc | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x68f6dc | 47 |
| expr_95 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6a, 4) | — | — |
| stmt_96 | StmtNode | call | 0x68f6e4 | 48 |
| expr_97 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x68f6e4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x68f6e4 | 50 |
| expr_101 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x68f6e4 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x68f6e4 | 52 |
| expr_105 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6d, 4) | — | — |
| stmt_106 | StmtNode | load | 0x68f6e8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x68f6e8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x68f6e8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x68f6e8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x68f6f0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x68f6f0 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x68f6f4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x68f6f4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x75, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x68f6f4 | 61 |
| expr_123 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x75, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x68f6f4 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x75, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68f6f4 | 63 |
| expr_127 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x75, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68f6f4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000264, 1) (ram, 0xd88608, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x68f700 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x68f700 | 66 |
| expr_133 | ExprNode | None (ram, 0x68f750, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x68f71c | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x68f720 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x68f72c | 69 |
| expr_139 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000179, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_140 | StmtNode | call | 0x68f730 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x68f730 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x9e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x68f730 | 72 |
| expr_145 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x9e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x68f730 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x68f730 | 74 |
| expr_149 | ExprNode | (ram, 0xd88610, 4) (unique, 0x1000026f, 4), (const, 0x9e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x68f730 | 75 |
| expr_151 | ExprNode | (unique, 0x1000026f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_152 | StmtNode | store | 0x68f73c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x68f73c | 77 |
| expr_155 | ExprNode | (unique, 0x10000179, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x68f73c | 78 |
| expr_157 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xa3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x68f73c | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x68f73c | 80 |
| expr_161 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xa3, 4) | — | — |
| stmt_162 | StmtNode | call | 0x68f740 | 81 |
| expr_163 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x68f740 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x68f740 | 83 |
| expr_167 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xa5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x68f740 | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68f740 | 85 |
| expr_171 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xa5, 4) | — | — |
| stmt_172 | StmtNode | call | 0x68f748 | 86 |
| expr_173 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x68f748 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x68f748 | 88 |
| expr_177 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xa8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x68f748 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x68f748 | 90 |
| expr_181 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xa8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x68f750 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x68f750 | 92 |
| expr_185 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x68f750 | 93 |
| expr_187 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_188 | StmtNode | call | 0x68f754 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x68f754 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xae, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x68f754 | 96 |
| expr_193 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xae, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x68f754 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000267, 1), (const, 0xae, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x68f754 | 98 |
| expr_197 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xae, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x68f754 | 99 |
| expr_199 | ExprNode | (unique, 0x10000267, 1) (unique, 0x10000264, 1) | — | — |
| stmt_200 | StmtNode | store | 0x68f760 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x68f760 | 101 |
| expr_203 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x68f760 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x68f760 | 103 |
| expr_207 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb2, 4) | — | — |
| stmt_208 | StmtNode | call | 0x68f764 | 104 |
| expr_209 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x68f764 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x68f764 | 106 |
| expr_213 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x68f764 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x68f764 | 108 |
| expr_217 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb4, 4) | — | — |
| stmt_218 | StmtNode | call | 0x68f76c | 109 |
| expr_219 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x68f76c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x68f76c | 111 |
| expr_223 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x68f76c | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x68f76c | 113 |
| expr_227 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb7, 4) | — | — |
| stmt_228 | StmtNode | load | 0x68f770 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000232, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x68f770 | 115 |
| expr_231 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x68f770 | 116 |
| expr_233 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x68f770 | 117 |
| expr_235 | ExprNode | (unique, 0x10000232, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x68f778 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x68f778 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x68f77c | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x68f77c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xbf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x68f77c | 122 |
| expr_245 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xbf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x68f77c | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbf, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x68f77c | 124 |
| expr_249 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xbf, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x68f77c | 125 |
| expr_251 | ExprNode | (unique, 0x10000265, 1) (ram, 0xd88608, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x68f780 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x68f784 | 127 |
| expr_255 | ExprNode | None (ram, 0x68f83c, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | load | 0x68f788 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x68f788 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x68f78c | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x68f78c | 131 |
| expr_263 | ExprNode | None (ram, 0x68f868, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x68f78c | 132 |
| expr_265 | ExprNode | (unique, 0x1000017d, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | load | 0x68f790 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x68f790 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x68f798 | 135 |
| expr_271 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x68f798 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 4) (unique, 0x10000294, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x68f798 | 137 |
| expr_275 | ExprNode | (unique, 0x10000294, 1) (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x68f79c | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x68f79c | 139 |
| expr_279 | ExprNode | None (ram, 0x68f7ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x68f7b8 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x68f7bc | 141 |
| expr_283 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x68f7c8 | 142 |
| expr_285 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000017d, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_286 | StmtNode | call | 0x68f7cc | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x68f7cc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x68f7cc | 145 |
| expr_291 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xfc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x68f7cc | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x68f7cc | 147 |
| expr_295 | ExprNode | (ram, 0xd88610, 4) (unique, 0x22f00, 4), (const, 0xfc, 4) | — | — |
| stmt_296 | StmtNode | store | 0x68f7d8 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x68f7d8 | 149 |
| expr_299 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x101, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x68f7d8 | 150 |
| expr_301 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x101, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x68f7d8 | 151 |
| expr_303 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x101, 4) | — | — |
| stmt_304 | StmtNode | call | 0x68f7dc | 152 |
| expr_305 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x68f7dc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x103, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x68f7dc | 154 |
| expr_309 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x103, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x68f7dc | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x103, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x68f7dc | 156 |
| expr_313 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x103, 4) | — | — |
| stmt_314 | StmtNode | call | 0x68f7e4 | 157 |
| expr_315 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x68f7e4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x106, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x68f7e4 | 159 |
| expr_319 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x106, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x68f7e4 | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x106, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x68f7e4 | 161 |
| expr_323 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x106, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x68f7ec | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x68f7ec | 163 |
| expr_327 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x68f7ec | 164 |
| expr_329 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_330 | StmtNode | call | 0x68f7f0 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x68f7f0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x10c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x68f7f0 | 167 |
| expr_335 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x10c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x68f7f0 | 168 |
| expr_337 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000269, 1), (const, 0x10c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x68f7f0 | 169 |
| expr_339 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x10c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x68f7f0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000269, 1) (unique, 0x10000265, 1) | — | — |
| stmt_342 | StmtNode | store | 0x68f7fc | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x68f7fc | 172 |
| expr_345 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x110, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x68f7fc | 173 |
| expr_347 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x110, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x68f7fc | 174 |
| expr_349 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x110, 4) | — | — |
| stmt_350 | StmtNode | call | 0x68f800 | 175 |
| expr_351 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x68f800 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x112, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x68f800 | 177 |
| expr_355 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x112, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x68f800 | 178 |
| expr_357 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x112, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x68f800 | 179 |
| expr_359 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x112, 4) | — | — |
| stmt_360 | StmtNode | call | 0x68f808 | 180 |
| expr_361 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x68f808 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x115, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x68f808 | 182 |
| expr_365 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x115, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x68f808 | 183 |
| expr_367 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x115, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x68f808 | 184 |
| expr_369 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x115, 4) | — | — |
| stmt_370 | StmtNode | load | 0x68f80c | 185 |
| expr_371 | ExprNode | (unique, 0x10000295, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x68f80c | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x68f80c | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (unique, 0x10000295, 8) | — | — |
| stmt_376 | StmtNode | load | 0x68f810 | 188 |
| expr_377 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x68f810 | 189 |
| expr_379 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x68f810 | 190 |
| expr_381 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x68f810 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000211, 8), (const, 0x5a, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x68f814 | 192 |
| expr_385 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000029d, 1), (const, 0x7, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x68f814 | 193 |
| expr_387 | ExprNode | (unique, 0x1000029d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x68f818 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x68f81c | 195 |
| expr_391 | ExprNode | None (ram, 0x68f8dc, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x68f820 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x68f824 | 197 |
| expr_395 | ExprNode | None (ram, 0x68f8e8, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x68f828 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_398 | StmtNode | branch | 0x68f82c | 199 |
| expr_399 | ExprNode | None (ram, 0x68f968, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x68f830 | 200 |
| expr_401 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x68f830 | 201 |
| expr_403 | ExprNode | None (ram, 0x68f994, 1), (unique, 0x31600, 1) | — | — |
| stmt_404 | StmtNode | call | 0x68f834 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (ram, 0x319db0, 8), (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x68f834 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x142, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x68f834 | 204 |
| expr_409 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x142, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x68f834 | 205 |
| expr_411 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x142, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x68f834 | 206 |
| expr_413 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x142, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x68f838 | 207 |
| expr_415 | ExprNode | None (ram, 0x68f8f0, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x68f838 | 208 |
| expr_417 | ExprNode | (unique, 0x10000278, 1) (ram, 0xd88608, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x68f838 | 209 |
| expr_419 | ExprNode | (unique, 0x1000027f, 4) (ram, 0xd88610, 4) | — | — |
| stmt_420 | StmtNode | load | 0x68f83c | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x68f83c | 211 |
| expr_423 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x68f83c | 212 |
| expr_425 | ExprNode | (unique, 0x10000221, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x68f83c | 213 |
| expr_427 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | load | 0x68f844 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x68f844 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | call | 0x68f848 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x68f848 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x214, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x68f848 | 218 |
| expr_437 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x214, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x68f848 | 219 |
| expr_439 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x214, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x68f848 | 220 |
| expr_441 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x214, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x68f858 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_444 | StmtNode | call | 0x68f860 | 222 |
| expr_445 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000198, 8), (regi... | — | — |
| stmt_446 | StmtNode | assignment | 0x68f860 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x227, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x68f860 | 224 |
| expr_449 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x227, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x68f860 | 225 |
| expr_451 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x227, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x68f860 | 226 |
| expr_453 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x227, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x68f860 | 227 |
| expr_455 | ExprNode | (unique, 0x10000198, 8) (const, 0x85c9f0, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x68f864 | 228 |
| expr_457 | ExprNode | None (ram, 0x68f968, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x68f86c | 229 |
| expr_459 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | branch | 0x68f86c | 230 |
| expr_461 | ExprNode | None (ram, 0x68f8bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x68f888 | 231 |
| expr_463 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x68f88c | 232 |
| expr_465 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x68f898 | 233 |
| expr_467 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000017d, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_468 | StmtNode | call | 0x68f89c | 234 |
| expr_469 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68f63c | (unique, 0x10000263, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000263, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x68f658 | (unique, 0x1000014d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000014d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x68f65c | (unique, 0x1000028c, 8) = (unique, 0x1000014d, 8) + (const, 0x28, 8) | (unique, 0x1000028c, 8) | (unique, 0x1000014d, 8), (const, 0x28, 8) | exact |
| 3 | 0x68f65c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x68f65c | (unique, 0xc200, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028c, 8) | inferred |
| 5 | 0x68f674 | if ((ram, 0xd88608, 1)) goto (ram, 0x68f6c4, 1) |  | (ram, 0x68f6c4, 1), (ram, 0xd88608, 1) | inferred |
| 6 | 0x68f690 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x68f694 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 8 | 0x68f6a0 | (unique, 0x74a00, 2) = (unique, 0x10000175, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x10000175, 2), (ram, 0x98bdbe, 2) | exact |
| 9 | 0x68f6a4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 10 | 0x68f6a4 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x53, 4) | inferred |
| 11 | 0x68f6a4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x53, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x53, 4) | inferred |
| 12 | 0x68f6a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x53, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x53, 4) | inferred |
| 13 | 0x68f6a4 | (ram, 0xd88610, 4) = indirect((unique, 0x1000026b, 4), (const, 0x53, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000026b, 4), (const, 0x53, 4) | inferred |
| 14 | 0x68f6a4 | (unique, 0x1000026b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000026b, 4) | (unique, 0x22f00, 4) | inferred |
| 15 | 0x68f6b0 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 16 | 0x68f6b0 | (unique, 0x10000175, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x10000175, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 17 | 0x68f6b0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x58, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x58, 4) | inferred |
| 18 | 0x68f6b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x58, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x58, 4) | inferred |
| 19 | 0x68f6b0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x58, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x58, 4) | inferred |
| 20 | 0x68f6b4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 21 | 0x68f6b4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4) | inferred |
| 22 | 0x68f6b4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x5a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x5a, 4) | inferred |
| 23 | 0x68f6b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5a, 4) | inferred |
| 24 | 0x68f6b4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x5a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x5a, 4) | inferred |
| 25 | 0x68f6bc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x68f6bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4) | inferred |
| 27 | 0x68f6bc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x5d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x5d, 4) | inferred |
| 28 | 0x68f6bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5d, 4) | inferred |
| 29 | 0x68f6bc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x5d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x5d, 4) | inferred |
| 30 | 0x68f6c4 | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 31 | 0x68f6c4 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 32 | 0x68f6c4 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 33 | 0x68f6cc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 34 | 0x68f6cc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x64, 4) | inferred |
| 35 | 0x68f6cc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x64, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x64, 4) | inferred |
| 36 | 0x68f6cc | (ram, 0xd88608, 1) = indirect((unique, 0x10000266, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000266, 1), (const, 0x64, 4) | inferred |
| 37 | 0x68f6cc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x64, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x64, 4) | inferred |
| 38 | 0x68f6cc | (unique, 0x10000266, 1) = copy((unique, 0x10000263, 1)) | (unique, 0x10000266, 1) | (unique, 0x10000263, 1) | inferred |
| 39 | 0x68f6d8 | *((register, 0x4000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x4, 4) | exact |
| 40 | 0x68f6d8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x68, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x68, 4) | inferred |
| 41 | 0x68f6d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x68, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x68, 4) | inferred |
| 42 | 0x68f6d8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x68, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x68, 4) | inferred |
| 43 | 0x68f6dc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 44 | 0x68f6dc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6a, 4) | inferred |
| 45 | 0x68f6dc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6a, 4) | inferred |
| 46 | 0x68f6dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6a, 4) | inferred |
| 47 | 0x68f6dc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6a, 4) | inferred |
| 48 | 0x68f6e4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x68f6e4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4) | inferred |
| 50 | 0x68f6e4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6d, 4) | inferred |
| 51 | 0x68f6e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 52 | 0x68f6e4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6d, 4) | inferred |
| 53 | 0x68f6e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 54 | 0x68f6e8 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x68f6e8 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x68f6e8 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 57 | 0x68f6f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x68f6f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 59 | 0x68f6f4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x68f6f4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x75, 4) | inferred |
| 61 | 0x68f6f4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x75, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x75, 4) | inferred |
| 62 | 0x68f6f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x75, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x75, 4) | inferred |
| 63 | 0x68f6f4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x75, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x75, 4) | inferred |
| 64 | 0x68f6f4 | (unique, 0x10000264, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000264, 1) | (ram, 0xd88608, 1) | inferred |
| 65 | 0x68f700 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 66 | 0x68f700 | if ((unique, 0x31500, 1)) goto (ram, 0x68f750, 1) |  | (ram, 0x68f750, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x68f71c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x68f720 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 69 | 0x68f72c | (unique, 0x74a00, 2) = (unique, 0x10000179, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x10000179, 2), (ram, 0x98bdbe, 2) | exact |
| 70 | 0x68f730 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 71 | 0x68f730 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9e, 4) | inferred |
| 72 | 0x68f730 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x9e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x9e, 4) | inferred |
| 73 | 0x68f730 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 74 | 0x68f730 | (ram, 0xd88610, 4) = indirect((unique, 0x1000026f, 4), (const, 0x9e, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000026f, 4), (const, 0x9e, 4) | inferred |
| 75 | 0x68f730 | (unique, 0x1000026f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000026f, 4) | (unique, 0x22f00, 4) | inferred |
| 76 | 0x68f73c | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 77 | 0x68f73c | (unique, 0x10000179, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x10000179, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 78 | 0x68f73c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xa3, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xa3, 4) | inferred |
| 79 | 0x68f73c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa3, 4) | inferred |
| 80 | 0x68f73c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xa3, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xa3, 4) | inferred |
| 81 | 0x68f740 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 82 | 0x68f740 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa5, 4) | inferred |
| 83 | 0x68f740 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xa5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xa5, 4) | inferred |
| 84 | 0x68f740 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa5, 4) | inferred |
| 85 | 0x68f740 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xa5, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xa5, 4) | inferred |
| 86 | 0x68f748 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x68f748 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4) | inferred |
| 88 | 0x68f748 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xa8, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xa8, 4) | inferred |
| 89 | 0x68f748 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa8, 4) | inferred |
| 90 | 0x68f748 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xa8, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xa8, 4) | inferred |
| 91 | 0x68f750 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 92 | 0x68f750 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 93 | 0x68f750 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 94 | 0x68f754 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 95 | 0x68f754 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xae, 4) | inferred |
| 96 | 0x68f754 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xae, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xae, 4) | inferred |
| 97 | 0x68f754 | (ram, 0xd88608, 1) = indirect((unique, 0x10000267, 1), (const, 0xae, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000267, 1), (const, 0xae, 4) | inferred |
| 98 | 0x68f754 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xae, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xae, 4) | inferred |
| 99 | 0x68f754 | (unique, 0x10000267, 1) = copy((unique, 0x10000264, 1)) | (unique, 0x10000267, 1) | (unique, 0x10000264, 1) | inferred |
| 100 | 0x68f760 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 101 | 0x68f760 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb2, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb2, 4) | inferred |
| 102 | 0x68f760 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb2, 4) | inferred |
| 103 | 0x68f760 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb2, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb2, 4) | inferred |
| 104 | 0x68f764 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 105 | 0x68f764 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb4, 4) | inferred |
| 106 | 0x68f764 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb4, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb4, 4) | inferred |
| 107 | 0x68f764 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb4, 4) | inferred |
| 108 | 0x68f764 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb4, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb4, 4) | inferred |
| 109 | 0x68f76c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x68f76c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4) | inferred |
| 111 | 0x68f76c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb7, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb7, 4) | inferred |
| 112 | 0x68f76c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb7, 4) | inferred |
| 113 | 0x68f76c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb7, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb7, 4) | inferred |
| 114 | 0x68f770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000232, 8) | exact |
| 115 | 0x68f770 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x68f770 | (unique, 0x10000209, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x68f770 | (unique, 0x10000232, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 118 | 0x68f778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x68f778 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 120 | 0x68f77c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x68f77c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xbf, 4) | inferred |
| 122 | 0x68f77c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xbf, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xbf, 4) | inferred |
| 123 | 0x68f77c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbf, 4) | inferred |
| 124 | 0x68f77c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xbf, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xbf, 4) | inferred |
| 125 | 0x68f77c | (unique, 0x10000265, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000265, 1) | (ram, 0xd88608, 1) | inferred |
| 126 | 0x68f780 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 127 | 0x68f784 | if ((register, 0x108, 1)) goto (ram, 0x68f83c, 1) |  | (ram, 0x68f83c, 1), (register, 0x108, 1) | inferred |
| 128 | 0x68f788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x68f788 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 130 | 0x68f78c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x68f78c | if ((unique, 0x31600, 1)) goto (ram, 0x68f868, 1) |  | (ram, 0x68f868, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x68f78c | (unique, 0x1000017d, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000017d, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 133 | 0x68f790 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x68f790 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 135 | 0x68f798 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 136 | 0x68f798 | (register, 0x4040, 4) = int_zext((unique, 0x10000294, 1)) | (register, 0x4040, 4) | (unique, 0x10000294, 1) | inferred |
| 137 | 0x68f798 | (unique, 0x10000294, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000294, 1) | (unique, 0x4a100, 1) | inferred |
| 138 | 0x68f79c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 139 | 0x68f79c | if ((unique, 0x31500, 1)) goto (ram, 0x68f7ec, 1) |  | (ram, 0x68f7ec, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x68f7b8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 141 | 0x68f7bc | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 142 | 0x68f7c8 | (unique, 0x74a00, 2) = (unique, 0x1000017d, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000017d, 2), (ram, 0x98bdbe, 2) | exact |
| 143 | 0x68f7cc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 144 | 0x68f7cc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4) | inferred |
| 145 | 0x68f7cc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xfc, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xfc, 4) | inferred |
| 146 | 0x68f7cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfc, 4) | inferred |
| 147 | 0x68f7cc | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0xfc, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0xfc, 4) | inferred |
| 148 | 0x68f7d8 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 149 | 0x68f7d8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x101, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x101, 4) | inferred |
| 150 | 0x68f7d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x101, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x101, 4) | inferred |
| 151 | 0x68f7d8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x101, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x101, 4) | inferred |
| 152 | 0x68f7dc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 153 | 0x68f7dc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x103, 4) | inferred |
| 154 | 0x68f7dc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x103, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x103, 4) | inferred |
| 155 | 0x68f7dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x103, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x103, 4) | inferred |
| 156 | 0x68f7dc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x103, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x103, 4) | inferred |
| 157 | 0x68f7e4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x68f7e4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x106, 4) | inferred |
| 159 | 0x68f7e4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x106, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x106, 4) | inferred |
| 160 | 0x68f7e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x106, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x106, 4) | inferred |
| 161 | 0x68f7e4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x106, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x106, 4) | inferred |
| 162 | 0x68f7ec | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 163 | 0x68f7ec | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 164 | 0x68f7ec | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 165 | 0x68f7f0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 166 | 0x68f7f0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10c, 4) | inferred |
| 167 | 0x68f7f0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x10c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x10c, 4) | inferred |
| 168 | 0x68f7f0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000269, 1), (const, 0x10c, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000269, 1), (const, 0x10c, 4) | inferred |
| 169 | 0x68f7f0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x10c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x10c, 4) | inferred |
| 170 | 0x68f7f0 | (unique, 0x10000269, 1) = copy((unique, 0x10000265, 1)) | (unique, 0x10000269, 1) | (unique, 0x10000265, 1) | inferred |
| 171 | 0x68f7fc | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 172 | 0x68f7fc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x110, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x110, 4) | inferred |
| 173 | 0x68f7fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x110, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x110, 4) | inferred |
| 174 | 0x68f7fc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x110, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x110, 4) | inferred |
| 175 | 0x68f800 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 176 | 0x68f800 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x112, 4) | inferred |
| 177 | 0x68f800 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x112, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x112, 4) | inferred |
| 178 | 0x68f800 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x112, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x112, 4) | inferred |
| 179 | 0x68f800 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x112, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x112, 4) | inferred |
| 180 | 0x68f808 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x68f808 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x115, 4) | inferred |
| 182 | 0x68f808 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x115, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x115, 4) | inferred |
| 183 | 0x68f808 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x115, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x115, 4) | inferred |
| 184 | 0x68f808 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x115, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x115, 4) | inferred |
| 185 | 0x68f80c | (unique, 0x10000295, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000295, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x68f80c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 187 | 0x68f80c | (register, 0x4000, 8) = cast((unique, 0x10000295, 8)) | (register, 0x4000, 8) | (unique, 0x10000295, 8) | inferred |
| 188 | 0x68f810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 189 | 0x68f810 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x68f810 | (unique, 0x10000211, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 191 | 0x68f810 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000211, 8), (const, 0x5a, 8) | inferred |
| 192 | 0x68f814 | (unique, 0x24300, 1) = int_and((unique, 0x1000029d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000029d, 1), (const, 0x7, 1) | inferred |
| 193 | 0x68f814 | (unique, 0x1000029d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000029d, 1) | (unique, 0x4a100, 1) | inferred |
| 194 | 0x68f818 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 195 | 0x68f81c | if ((register, 0x108, 1)) goto (ram, 0x68f8dc, 1) |  | (ram, 0x68f8dc, 1), (register, 0x108, 1) | inferred |
| 196 | 0x68f820 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 197 | 0x68f824 | if ((register, 0x108, 1)) goto (ram, 0x68f8e8, 1) |  | (ram, 0x68f8e8, 1), (register, 0x108, 1) | inferred |
| 198 | 0x68f828 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 199 | 0x68f82c | if ((register, 0x108, 1)) goto (ram, 0x68f968, 1) |  | (ram, 0x68f968, 1), (register, 0x108, 1) | inferred |
| 200 | 0x68f830 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x68f830 | if ((unique, 0x31600, 1)) goto (ram, 0x68f994, 1) |  | (ram, 0x68f994, 1), (unique, 0x31600, 1) | inferred |
| 202 | 0x68f834 | (register, 0x4000, 4) = (ram, 0x319db0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x319db0, 8), (register, 0x4000, 8) | inferred |
| 203 | 0x68f834 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x142, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x142, 4) | inferred |
| 204 | 0x68f834 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x142, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x142, 4) | inferred |
| 205 | 0x68f834 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x142, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x142, 4) | inferred |
| 206 | 0x68f834 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x142, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x142, 4) | inferred |
| 207 | 0x68f838 | branch((ram, 0x68f8f0, 1)) |  | (ram, 0x68f8f0, 1) | inferred |
| 208 | 0x68f838 | (unique, 0x10000278, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000278, 1) | (ram, 0xd88608, 1) | inferred |
| 209 | 0x68f838 | (unique, 0x1000027f, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x1000027f, 4) | (ram, 0xd88610, 4) | inferred |
| 210 | 0x68f83c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 211 | 0x68f83c | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x68f83c | (unique, 0x10000221, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 213 | 0x68f83c | (unique, 0x10000242, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 214 | 0x68f844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x68f844 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 216 | 0x68f848 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 217 | 0x68f848 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x214, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x214, 4) | inferred |
| 218 | 0x68f848 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x214, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x214, 4) | inferred |
| 219 | 0x68f848 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x214, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x214, 4) | inferred |
| 220 | 0x68f848 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x214, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x214, 4) | inferred |
| 221 | 0x68f858 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 222 | 0x68f860 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000198, 8), (register, 0x4000, 4), (const, 0x38b, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000198, 8), ... | inferred |
| 223 | 0x68f860 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x227, 4) | inferred |
| 224 | 0x68f860 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x227, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x227, 4) | inferred |
| 225 | 0x68f860 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x227, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x227, 4) | inferred |
| 226 | 0x68f860 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x227, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x227, 4) | inferred |
| 227 | 0x68f860 | (unique, 0x10000198, 8) = copy((const, 0x85c9f0, 8)) | (unique, 0x10000198, 8) | (const, 0x85c9f0, 8) | inferred |
| 228 | 0x68f864 | branch((ram, 0x68f968, 1)) |  | (ram, 0x68f968, 1) | inferred |
| 229 | 0x68f86c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 230 | 0x68f86c | if ((unique, 0x31500, 1)) goto (ram, 0x68f8bc, 1) |  | (ram, 0x68f8bc, 1), (unique, 0x31500, 1) | inferred |
| 231 | 0x68f888 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 232 | 0x68f88c | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 233 | 0x68f898 | (unique, 0x74a00, 2) = (unique, 0x1000017d, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000017d, 2), (ram, 0x98bdbe, 2) | exact |
| 234 | 0x68f89c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 235 | 0x68f89c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1f3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1f3, 4) | inferred |
| 236 | 0x68f89c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1f3, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1f3, 4) | inferred |
| 237 | 0x68f89c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1f3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1f3, 4) | inferred |
| 238 | 0x68f89c | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0x1f3, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0x1f3, 4) | inferred |
| 239 | 0x68f8a8 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 240 | 0x68f8a8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1f8, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1f8, 4) | inferred |
| 241 | 0x68f8a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1f8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1f8, 4) | inferred |
| 242 | 0x68f8a8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1f8, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1f8, 4) | inferred |
| 243 | 0x68f8ac | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 244 | 0x68f8ac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1fa, 4) | inferred |
| 245 | 0x68f8ac | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1fa, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1fa, 4) | inferred |
| 246 | 0x68f8ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1fa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1fa, 4) | inferred |
| 247 | 0x68f8ac | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1fa, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1fa, 4) | inferred |
| 248 | 0x68f8b4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 249 | 0x68f8b4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1fd, 4) | inferred |
| 250 | 0x68f8b4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1fd, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1fd, 4) | inferred |
| 251 | 0x68f8b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1fd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1fd, 4) | inferred |
| 252 | 0x68f8b4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1fd, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1fd, 4) | inferred |
| 253 | 0x68f8bc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 254 | 0x68f8bc | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 255 | 0x68f8bc | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 256 | 0x68f8c0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 257 | 0x68f8c0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x203, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x203, 4) | inferred |
| 258 | 0x68f8c0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x203, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x203, 4) | inferred |
| 259 | 0x68f8c0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000268, 1), (const, 0x203, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000268, 1), (const, 0x203, 4) | inferred |
| 260 | 0x68f8c0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x203, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x203, 4) | inferred |
| 261 | 0x68f8c0 | (unique, 0x10000268, 1) = copy((unique, 0x10000265, 1)) | (unique, 0x10000268, 1) | (unique, 0x10000265, 1) | inferred |
| 262 | 0x68f8cc | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 263 | 0x68f8cc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x208, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x208, 4) | inferred |
| 264 | 0x68f8cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x208, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x208, 4) | inferred |
| 265 | 0x68f8cc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x208, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x208, 4) | inferred |
| 266 | 0x68f8d0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 267 | 0x68f8d0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x20a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x20a, 4) | inferred |
| 268 | 0x68f8d0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x20a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x20a, 4) | inferred |
| 269 | 0x68f8d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20a, 4) | inferred |
| 270 | 0x68f8d0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x20a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x20a, 4) | inferred |
| 271 | 0x68f8d8 | branch((ram, 0x68f964, 1)) |  | (ram, 0x68f964, 1) | inferred |
| 272 | 0x68f8dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x68f8dc | if ((unique, 0x31600, 1)) goto (ram, 0x68f994, 1) |  | (ram, 0x68f994, 1), (unique, 0x31600, 1) | inferred |
| 274 | 0x68f8e0 | (register, 0x4000, 4) = (ram, 0x3226f0, 8)((unique, 0x1000029e, 8)) | (register, 0x4000, 4) | (ram, 0x3226f0, 8), (unique, 0x1000029e, 8) | inferred |
| 275 | 0x68f8e0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1ca, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1ca, 4) | inferred |
| 276 | 0x68f8e0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1ca, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1ca, 4) | inferred |
| 277 | 0x68f8e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1ca, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1ca, 4) | inferred |
| 278 | 0x68f8e0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1ca, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1ca, 4) | inferred |
| 279 | 0x68f8e0 | (unique, 0x1000029e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8) | inferred |
| 280 | 0x68f8e4 | branch((ram, 0x68f8f0, 1)) |  | (ram, 0x68f8f0, 1) | inferred |
| 281 | 0x68f8e4 | (unique, 0x1000027a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000027a, 1) | (ram, 0xd88608, 1) | inferred |
| 282 | 0x68f8e4 | (unique, 0x10000287, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x10000287, 4) | (ram, 0xd88610, 4) | inferred |
| 283 | 0x68f8e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x68f8e8 | if ((unique, 0x31600, 1)) goto (ram, 0x68f994, 1) |  | (ram, 0x68f994, 1), (unique, 0x31600, 1) | inferred |
| 285 | 0x68f8ec | (register, 0x4000, 4) = (ram, 0x3298f0, 8)((unique, 0x100002a6, 8)) | (register, 0x4000, 4) | (ram, 0x3298f0, 8), (unique, 0x100002a6, 8) | inferred |
| 286 | 0x68f8ec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1c6, 4) | inferred |
| 287 | 0x68f8ec | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1c6, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1c6, 4) | inferred |
| 288 | 0x68f8ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1c6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1c6, 4) | inferred |
| 289 | 0x68f8ec | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1c6, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1c6, 4) | inferred |
| 290 | 0x68f8ec | (unique, 0x10000279, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000279, 1) | (ram, 0xd88608, 1) | inferred |
| 291 | 0x68f8ec | (unique, 0x10000283, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x10000283, 4) | (ram, 0xd88610, 4) | inferred |
| 292 | 0x68f8ec | (unique, 0x100002a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8) | inferred |
| 293 | 0x68f914 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 294 | 0x68f918 | (unique, 0x22f00, 4) = (unique, 0x100001fc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001fc, 4), (const, 0x1, 4) | exact |
| 295 | 0x68f924 | (unique, 0x74a00, 2) = (unique, 0x10000185, 2) + (unique, 0x100001f9, 2) | (unique, 0x74a00, 2) | (unique, 0x10000185, 2), (unique, 0x100001f9, 2) | exact |
| 296 | 0x68f928 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 297 | 0x68f928 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x100001f1, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100001f1, 8), (const, 0x16c, 4) | inferred |
| 298 | 0x68f928 | (ram, 0x98bdbe, 2) = indirect((unique, 0x100001f9, 2), (const, 0x16c, 4)) | (ram, 0x98bdbe, 2) | (unique, 0x100001f9, 2), (const, 0x16c, 4) | inferred |
| 299 | 0x68f928 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x16c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x16c, 4) | inferred |
| 300 | 0x68f928 | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0x16c, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0x16c, 4) | inferred |
| 301 | 0x68f934 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 302 | 0x68f934 | (unique, 0x10000185, 2) = subpiece((unique, 0x100001fc, 4), (const, 0x0, 4)) | (unique, 0x10000185, 2) | (unique, 0x100001fc, 4), (const, 0x0, 4) | inferred |
| 303 | 0x68f934 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x171, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x171, 4) | inferred |
| 304 | 0x68f934 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x171, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x171, 4) | inferred |
| 305 | 0x68f934 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x171, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x171, 4) | inferred |
| 306 | 0x68f938 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 307 | 0x68f938 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x173, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x173, 4) | inferred |
| 308 | 0x68f938 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x173, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x173, 4) | inferred |
| 309 | 0x68f938 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x173, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x173, 4) | inferred |
| 310 | 0x68f938 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x173, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x173, 4) | inferred |
| 311 | 0x68f940 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 312 | 0x68f940 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x176, 4) | inferred |
| 313 | 0x68f940 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x176, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x176, 4) | inferred |
| 314 | 0x68f940 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x176, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x176, 4) | inferred |
| 315 | 0x68f940 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x176, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x176, 4) | inferred |
| 316 | 0x68f948 | (stack, 0xffffffffffffffa8, 8) = phi((unique, 0x100001f1, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100001f1, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 317 | 0x68f948 | (ram, 0x98bdbe, 2) = phi((unique, 0x100001f9, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (unique, 0x100001f9, 2), (ram, 0x98bdbe, 2) | inferred |
| 318 | 0x68f948 | (ram, 0xd88610, 4) = phi((unique, 0x10000273, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000273, 4), (ram, 0xd88610, 4) | inferred |
| 319 | 0x68f94c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 320 | 0x68f94c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x17c, 4) | inferred |
| 321 | 0x68f94c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x17c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x17c, 4) | inferred |
| 322 | 0x68f94c | (ram, 0xd88608, 1) = indirect((unique, 0x1000026a, 1), (const, 0x17c, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000026a, 1), (const, 0x17c, 4) | inferred |
| 323 | 0x68f94c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x17c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x17c, 4) | inferred |
| 324 | 0x68f94c | (unique, 0x1000026a, 1) = copy((unique, 0x100002ae, 1)) | (unique, 0x1000026a, 1) | (unique, 0x100002ae, 1) | inferred |
| 325 | 0x68f94c | (unique, 0x100002ae, 1) = cast((unique, 0x100001fb, 1)) | (unique, 0x100002ae, 1) | (unique, 0x100001fb, 1) | inferred |
| 326 | 0x68f958 | *((register, 0x4000, 8)) = (unique, 0x100001e9, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001e9, 4) | exact |
| 327 | 0x68f958 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x180, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x180, 4) | inferred |
| 328 | 0x68f958 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x180, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x180, 4) | inferred |
| 329 | 0x68f958 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x180, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x180, 4) | inferred |
| 330 | 0x68f95c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 331 | 0x68f95c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x182, 4) | inferred |
| 332 | 0x68f95c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x182, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x182, 4) | inferred |
| 333 | 0x68f95c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x182, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x182, 4) | inferred |
| 334 | 0x68f95c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x182, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x182, 4) | inferred |
| 335 | 0x68f964 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 336 | 0x68f964 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 337 | 0x68f964 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x185, 4) | inferred |
| 338 | 0x68f964 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 339 | 0x68f964 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x185, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x185, 4) | inferred |
| 340 | 0x68f964 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 341 | 0x68f964 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x185, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x185, 4) | inferred |
| 342 | 0x68f964 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 343 | 0x68f964 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x185, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x185, 4) | inferred |
| 344 | 0x68f964 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 345 | 0x68f968 | (unique, 0x100002af, 8) = (unique, 0x1000014d, 8) + (const, 0x28, 8) | (unique, 0x100002af, 8) | (unique, 0x1000014d, 8), (const, 0x28, 8) | exact |
| 346 | 0x68f968 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x68f968 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 348 | 0x68f968 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 349 | 0x68f968 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 350 | 0x68f968 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 351 | 0x68f968 | (unique, 0xc200, 8) = cast((unique, 0x100002af, 8)) | (unique, 0xc200, 8) | (unique, 0x100002af, 8) | inferred |
| 352 | 0x68f970 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 353 | 0x68f974 | if ((register, 0x108, 1)) goto (ram, 0x68f9a4, 1) |  | (ram, 0x68f9a4, 1), (register, 0x108, 1) | inferred |
| 354 | 0x68f990 | return  |  | (const, 0x0, 8) | inferred |
| 355 | 0x68f990 | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 356 | 0x68f990 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 357 | 0x68f990 | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |
| 358 | 0x68f994 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 359 | 0x68f99c | (unique, 0x100001e8, 1) = int_notequal((unique, 0x100001fb, 1), (const, 0x0, 1)) | (unique, 0x100001e8, 1) | (unique, 0x100001fb, 1), (const, 0x0, 1) | inferred |
| 360 | 0x68f99c | if ((unique, 0x100001e8, 1)) goto (ram, 0x68f8fc, 1) |  | (ram, 0x68f8fc, 1), (unique, 0x100001e8, 1) | inferred |
| 361 | 0x68f99c | (unique, 0x100001e9, 4) = phi((register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x100001e9, 4) | (register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 362 | 0x68f99c | (unique, 0x100001f1, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x100001f1, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 363 | 0x68f99c | (unique, 0x100001f9, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (unique, 0x100001f9, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0... | inferred |
| 364 | 0x68f99c | (unique, 0x100001fb, 1) = phi((unique, 0x10000277, 1), (unique, 0x10000278, 1), (unique, 0x10000279, 1), (unique, 0x1000027a, 1)) | (unique, 0x100001fb, 1) | (unique, 0x10000277, 1), (unique, 0x10000278, 1), (unique, 0x100002... | inferred |
| 365 | 0x68f99c | (unique, 0x100001fc, 4) = phi((unique, 0x1000027b, 4), (unique, 0x1000027f, 4), (unique, 0x10000283, 4), (unique, 0x10000287, 4)) | (unique, 0x100001fc, 4) | (unique, 0x1000027b, 4), (unique, 0x1000027f, 4), (unique, 0x100002... | inferred |
| 366 | 0x68f99c | (unique, 0x10000273, 4) = copy((unique, 0x100001fc, 4)) | (unique, 0x10000273, 4) | (unique, 0x100001fc, 4) | inferred |
| 367 | 0x68f99c | (unique, 0x10000277, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000277, 1) | (ram, 0xd88608, 1) | inferred |
| 368 | 0x68f99c | (unique, 0x1000027b, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x1000027b, 4) | (ram, 0xd88610, 4) | inferred |
| 369 | 0x68f9a4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 370 | 0x68f9a4 | return  |  | (const, 0x1, 4) | inferred |
| 371 | 0x68f9a4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1b9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1b9, 4) | inferred |
| 372 | 0x68f9a4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1b9, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1b9, 4) | inferred |
| 373 | 0x68f9a4 | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 374 | 0x68f9a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1b9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1b9, 4) | inferred |
| 375 | 0x68f9a4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 376 | 0x68f9a4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1b9, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1b9, 4) | inferred |
| 377 | 0x68f9a4 | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x68f63c\n0x68f674"]
    BB1["Block 1\n0x68f678\n0x68f6c0"]
    BB2["Block 2\n0x68f6c4\n0x68f700"]
    BB3["Block 3\n0x68f704\n0x68f74c"]
    BB4["Block 4\n0x68f750\n0x68f784"]
    BB5["Block 5\n0x68f83c\n0x68f864"]
    BB6["Block 6\n0x68f788\n0x68f78c"]
    BB7["Block 7\n0x68f868\n0x68f86c"]
    BB8["Block 8\n0x68f870\n0x68f8b8"]
    BB9["Block 9\n0x68f8bc\n0x68f8d8"]
    BB10["Block 10\n0x68f790\n0x68f79c"]
    BB11["Block 11\n0x68f7a0\n0x68f7e8"]
    BB12["Block 12\n0x68f7ec\n0x68f81c"]
    BB13["Block 13\n0x68f8dc\n0x68f8dc"]
    BB14["Block 14\n0x68f8e0\n0x68f8e4"]
    BB15["Block 15\n0x68f820\n0x68f824"]
    BB16["Block 16\n0x68f8e8\n0x68f8e8"]
    BB17["Block 17\n0x68f8ec\n0x68f8ec"]
    BB18["Block 18\n0x68f828\n0x68f82c"]
    BB19["Block 19\n0x68f830\n0x68f830"]
    BB20["Block 20\n0x68f994\n0x68f99c"]
    BB21["Block 21\n0x68f834\n0x68f838"]
    BB22["Block 22\n0x68f99c\n0x68f99c"]
    BB23["Block 23\n0x68f8fc\n0x68f944"]
    BB24["Block 24\n0x68f948\n0x68f960"]
    BB25["Block 25\n0x68f964\n0x68f964"]
    BB26["Block 26\n0x68f968\n0x68f974"]
    BB27["Block 27\n0x68f978\n0x68f990"]
    BB28["Block 28\n0x68f9a4\n0x68f9a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB26
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB25
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68f63c | 0x68f674 | 0 | 2 |
| 1 | 0x68f678 | 0x68f6c0 | 1 | 1 |
| 2 | 0x68f6c4 | 0x68f700 | 2 | 2 |
| 3 | 0x68f704 | 0x68f74c | 1 | 1 |
| 4 | 0x68f750 | 0x68f784 | 2 | 2 |
| 5 | 0x68f83c | 0x68f864 | 1 | 1 |
| 6 | 0x68f788 | 0x68f78c | 1 | 2 |
| 7 | 0x68f868 | 0x68f86c | 1 | 2 |
| 8 | 0x68f870 | 0x68f8b8 | 1 | 1 |
| 9 | 0x68f8bc | 0x68f8d8 | 2 | 1 |
| 10 | 0x68f790 | 0x68f79c | 1 | 2 |
| 11 | 0x68f7a0 | 0x68f7e8 | 1 | 1 |
| 12 | 0x68f7ec | 0x68f81c | 2 | 2 |
| 13 | 0x68f8dc | 0x68f8dc | 1 | 2 |
| 14 | 0x68f8e0 | 0x68f8e4 | 1 | 1 |
| 15 | 0x68f820 | 0x68f824 | 1 | 2 |
| 16 | 0x68f8e8 | 0x68f8e8 | 1 | 2 |
| 17 | 0x68f8ec | 0x68f8ec | 1 | 1 |
| 18 | 0x68f828 | 0x68f82c | 1 | 2 |
| 19 | 0x68f830 | 0x68f830 | 1 | 2 |
| 20 | 0x68f994 | 0x68f99c | 3 | 1 |
| 21 | 0x68f834 | 0x68f838 | 1 | 1 |
| 22 | 0x68f99c | 0x68f99c | 4 | 2 |
| 23 | 0x68f8fc | 0x68f944 | 1 | 1 |
| 24 | 0x68f948 | 0x68f960 | 2 | 1 |
| 25 | 0x68f964 | 0x68f964 | 2 | 1 |
| 26 | 0x68f968 | 0x68f974 | 3 | 2 |
| 27 | 0x68f978 | 0x68f990 | 1 | 0 |
| 28 | 0x68f9a4 | 0x68f9a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x68f63c\n0x68f677"]
    BB1["Block 1\n0x68f678\n0x68f6c3"]
    BB2["Block 2\n0x68f6c4\n0x68f703"]
    BB3["Block 3\n0x68f704\n0x68f74f"]
    BB4["Block 4\n0x68f750\n0x68f787"]
    BB5["Block 5\n0x68f788\n0x68f78f"]
    BB6["Block 6\n0x68f790\n0x68f79f"]
    BB7["Block 7\n0x68f7a0\n0x68f7eb"]
    BB8["Block 8\n0x68f7ec\n0x68f81f"]
    BB9["Block 9\n0x68f820\n0x68f827"]
    BB10["Block 10\n0x68f828\n0x68f82f"]
    BB11["Block 11\n0x68f830\n0x68f833"]
    BB12["Block 12\n0x68f834\n0x68f83b"]
    BB13["Block 13\n0x68f83c\n0x68f85f"]
    BB14["Block 14\n0x68f860\n0x68f867"]
    BB15["Block 15\n0x68f868\n0x68f86f"]
    BB16["Block 16\n0x68f870\n0x68f8bb"]
    BB17["Block 17\n0x68f8bc\n0x68f8db"]
    BB18["Block 18\n0x68f8dc\n0x68f8df"]
    BB19["Block 19\n0x68f8e0\n0x68f8e7"]
    BB20["Block 20\n0x68f8e8\n0x68f8eb"]
    BB21["Block 21\n0x68f8ec\n0x68f8ef"]
    BB22["Block 22\n0x68f8f0\n0x68f8fb"]
    BB23["Block 23\n0x68f8fc\n0x68f947"]
    BB24["Block 24\n0x68f948\n0x68f963"]
    BB25["Block 25\n0x68f964\n0x68f967"]
    BB26["Block 26\n0x68f968\n0x68f977"]
    BB27["Block 27\n0x68f978\n0x68f993"]
    BB28["Block 28\n0x68f994\n0x68f99f"]
    BB29["Block 29\n0x68f9a0\n0x68f9a3"]
    BB30["Block 30\n0x68f9a4\n0x68f9a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB26
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB23
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68f63c | 0x68f677 | 15 |
| 1 | 0x68f678 | 0x68f6c3 | 19 |
| 2 | 0x68f6c4 | 0x68f703 | 16 |
| 3 | 0x68f704 | 0x68f74f | 19 |
| 4 | 0x68f750 | 0x68f787 | 14 |
| 5 | 0x68f788 | 0x68f78f | 2 |
| 6 | 0x68f790 | 0x68f79f | 4 |
| 7 | 0x68f7a0 | 0x68f7eb | 19 |
| 8 | 0x68f7ec | 0x68f81f | 13 |
| 9 | 0x68f820 | 0x68f827 | 2 |
| 10 | 0x68f828 | 0x68f82f | 2 |
| 11 | 0x68f830 | 0x68f833 | 1 |
| 12 | 0x68f834 | 0x68f83b | 2 |
| 13 | 0x68f83c | 0x68f85f | 9 |
| 14 | 0x68f860 | 0x68f867 | 2 |
| 15 | 0x68f868 | 0x68f86f | 2 |
| 16 | 0x68f870 | 0x68f8bb | 19 |
| 17 | 0x68f8bc | 0x68f8db | 8 |
| 18 | 0x68f8dc | 0x68f8df | 1 |
| 19 | 0x68f8e0 | 0x68f8e7 | 2 |
| 20 | 0x68f8e8 | 0x68f8eb | 1 |
| 21 | 0x68f8ec | 0x68f8ef | 1 |
| 22 | 0x68f8f0 | 0x68f8fb | 3 |
| 23 | 0x68f8fc | 0x68f947 | 19 |
| 24 | 0x68f948 | 0x68f963 | 7 |
| 25 | 0x68f964 | 0x68f967 | 1 |
| 26 | 0x68f968 | 0x68f977 | 4 |
| 27 | 0x68f978 | 0x68f993 | 7 |
| 28 | 0x68f994 | 0x68f99f | 3 |
| 29 | 0x68f9a0 | 0x68f9a3 | 1 |
| 30 | 0x68f9a4 | 0x68f9a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 12 | 20 |
| 19 | 21 |
| 12 | 22 |
| 22 | 23 |
| 22 | 24 |
| 6 | 25 |
| 4 | 26 |
| 26 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x319db0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |

## Call Graph

```mermaid
flowchart LR
    Serialize["Serialize"]
    None_callee[""]
    Serialize -->|"call"| None_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    GetPedRef_callee["GetPedRef"]
    Serialize -->|"call"| GetPedRef_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    sprintf_callee["sprintf"]
    Serialize -->|"call"| sprintf_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    GetVehicleRef_callee["GetVehicleRef"]
    Serialize -->|"call"| GetVehicleRef_callee
    GetObjectRef_callee["GetObjectRef"]
    Serialize -->|"call"| GetObjectRef_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Serialize -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x68f658` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68f6a4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68f6b4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68f6bc` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68f6cc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68f6dc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68f6e4` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68f6f4` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68f730` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68f740` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68f748` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68f754` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68f764` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68f76c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68f77c` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68f7cc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68f7dc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68f7e4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68f7f0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68f800` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68f808` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x68f834` | No | Yes | GetPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68f848` | Yes | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x68f860` | No | Yes | sprintf |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68f89c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68f8ac` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68f8b4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68f8c0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68f8d0` | No | Yes | _SaveDataToWorkBuffer |
| `GetVehicleRef` | `CPools` | `0x3226f0` | `0x68f8e0` | No | Yes | GetVehicleRef |
| `GetObjectRef` | `CPools` | `0x3298f0` | `0x68f8ec` | No | Yes | GetObjectRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68f928` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68f938` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68f940` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x68f94c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x68f95c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x68f964` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x68f9a4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c890` | — | — | INDIRECTION | No | Yes |
| `0x8e1690` | — | — | DATA | No | Yes |
| `0x931a08` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateTask()
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

