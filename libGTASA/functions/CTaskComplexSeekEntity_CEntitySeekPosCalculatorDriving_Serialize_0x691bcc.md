# Function: `Serialize`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x691bcc` |
| **Signature** | `void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 219 |
| **Body Range** | `0x691bcc` .. `0x691f37` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:240
DWARF DIE: d13a9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x691bcc
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>
 * Signature: void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * this)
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
 * TYPE: long | long
 * TYPE: int32 * | int32
 * TYPE: uint * | uint
 * TYPE: CPed * | CPed
 * TYPE: undefined4 * | undefined4
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>
 * TYPE: int * | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: short * | short
 * TYPE: bool | bool
 * TYPE: char | char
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
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:240
   DWARF DIE: d13a9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>
   * this) */

void __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> *this)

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
  *pData = 6;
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
    goto LAB_00691ef8;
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
LAB_00691f24:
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
      if (pPed == (CPed *)0x0) goto LAB_00691f24;
      iVar8 = CPools::GetObjectRef((CObject *)pPed);
      cVar5 = UseDataFence;
      iVar7 = currentSaveFenceCount;
    }
    else {
      if (bVar1 != 3) goto LAB_00691ef8;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int slot@[???]
                       Begin: inline int GettPoolPedRef(CPed * ped) */
      if (pPed == (CPed *)0x0) goto LAB_00691f24;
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
LAB_00691ef8:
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
| 0 | `0x691bcc` | **COPY** | `(unique, 0x10000263, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x691be8` | **CALLOTHER** | `(unique, 0x1000014d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x691bec` | **INT_ADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x1000014d, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x691bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x691bec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 5 | `0x691c04` | **CBRANCH** | `` | `(ram, 0x691c54, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 6 | `0x691c20` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x691c24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x691c30` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000175, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 9 | `0x691c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 10 | `0x691c34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x691c34` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x691c34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x691c34` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x1000026b, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x691c34` | **COPY** | `(unique, 0x1000026b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 15 | `0x691c40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 16 | `0x691c40` | **SUBPIECE** | `(unique, 0x10000175, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x691c40` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x691c40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x691c40` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x691c44` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 21 | `0x691c44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x691c44` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x691c44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x691c44` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x691c4c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x691c4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x691c4c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x691c4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x691c4c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x691c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x691c54` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x691c54` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x691c58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 34 | `0x691c58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x691c58` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x691c58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000266, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x691c58` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x691c58` | **COPY** | `(unique, 0x10000266, 1)` | `(unique, 0x10000263, 1)` | Direct copy/assignment of a value |
| 39 | `0x691c68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x6, 4)` | Store value to memory address |
| 40 | `0x691c68` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x691c68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x691c68` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x691c6c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 44 | `0x691c6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x691c6c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x691c6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x691c6c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x691c74` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x691c74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x691c74` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x691c74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x691c74` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x691c78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 54 | `0x691c78` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x691c78` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x691c78` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x691c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x691c80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x691c84` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x691c84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x691c84` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x691c84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x691c84` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x691c84` | **COPY** | `(unique, 0x10000264, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 65 | `0x691c90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x691c90` | **CBRANCH** | `` | `(ram, 0x691ce0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x691cac` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x691cb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x691cbc` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000179, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 70 | `0x691cc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 71 | `0x691cc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x691cc0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x691cc0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x691cc0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x1000026f, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x691cc0` | **COPY** | `(unique, 0x1000026f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 76 | `0x691ccc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 77 | `0x691ccc` | **SUBPIECE** | `(unique, 0x10000179, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x691ccc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x691ccc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x691ccc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x691cd0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 82 | `0x691cd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x691cd0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x691cd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x691cd0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x691cd8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x691cd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x691cd8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x691cd8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x691cd8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x691ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x691ce0` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x691ce0` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x691ce4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 95 | `0x691ce4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x691ce4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x691ce4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000267, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x691ce4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x691ce4` | **COPY** | `(unique, 0x10000267, 1)` | `(unique, 0x10000264, 1)` | Direct copy/assignment of a value |
| 100 | `0x691cf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 101 | `0x691cf0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x691cf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x691cf0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x691cf4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 105 | `0x691cf4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x691cf4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x691cf4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x691cf4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x691cfc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x691cfc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x691cfc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x691cfc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x691cfc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x691d00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000232, 8)` | Load value from memory address |
| 115 | `0x691d00` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x691d00` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x691d00` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x691d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x691d08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x691d0c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 121 | `0x691d0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x691d0c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x691d0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x691d0c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x691d0c` | **COPY** | `(unique, 0x10000265, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 126 | `0x691d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 127 | `0x691d14` | **CBRANCH** | `` | `(ram, 0x691dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x691d18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x691d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x691d1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x691d1c` | **CBRANCH** | `` | `(ram, 0x691df8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x691d1c` | **SUBPIECE** | `(unique, 0x1000017d, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x691d20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x691d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x691d28` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 136 | `0x691d28` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000294, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x691d28` | **CAST** | `(unique, 0x10000294, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 138 | `0x691d2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x691d2c` | **CBRANCH** | `` | `(ram, 0x691d7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x691d48` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 141 | `0x691d4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 142 | `0x691d58` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000017d, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 143 | `0x691d5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 144 | `0x691d5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x691d5c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x691d5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x691d5c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x691d68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 149 | `0x691d68` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x691d68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x691d68` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x691d6c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 153 | `0x691d6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x691d6c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x691d6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x691d6c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x691d74` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 158 | `0x691d74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x691d74` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x691d74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x691d74` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x691d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x691d7c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x691d7c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x691d80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 166 | `0x691d80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x691d80` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x691d80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000269, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x691d80` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x691d80` | **COPY** | `(unique, 0x10000269, 1)` | `(unique, 0x10000265, 1)` | Direct copy/assignment of a value |
| 171 | `0x691d8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 172 | `0x691d8c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x691d8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x691d8c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x691d90` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 176 | `0x691d90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x691d90` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x691d90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x691d90` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x691d98` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 181 | `0x691d98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x691d98` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x691d98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x691d98` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x691d9c` | **LOAD** | `(unique, 0x10000295, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x691d9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x691d9c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000295, 8)` | Type cast without changing bit representation |
| 188 | `0x691da0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 189 | `0x691da0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x691da0` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x691da0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000211, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x691da4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000029d, 1), (const, 0x7, 1)` | Bitwise AND |
| 193 | `0x691da4` | **CAST** | `(unique, 0x1000029d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 194 | `0x691da8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 195 | `0x691dac` | **CBRANCH** | `` | `(ram, 0x691e6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x691db0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 197 | `0x691db4` | **CBRANCH** | `` | `(ram, 0x691e78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x691db8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 199 | `0x691dbc` | **CBRANCH** | `` | `(ram, 0x691ef8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x691dc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 201 | `0x691dc0` | **CBRANCH** | `` | `(ram, 0x691f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 202 | `0x691dc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 203 | `0x691dc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x691dc4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x691dc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x691dc4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x691dc8` | **BRANCH** | `` | `(ram, 0x691e80, 1)` | Unconditional jump to target address |
| 208 | `0x691dc8` | **COPY** | `(unique, 0x10000278, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 209 | `0x691dc8` | **COPY** | `(unique, 0x1000027f, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 210 | `0x691dcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 211 | `0x691dcc` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x691dcc` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x691dcc` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x691dd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x691dd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x691dd8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 217 | `0x691dd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x691dd8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x691dd8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x691dd8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x691de8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x691df0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000198, 8), (r...` | Direct function call |
| 223 | `0x691df0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x691df0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x691df0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x691df0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x691df0` | **COPY** | `(unique, 0x10000198, 8)` | `(const, 0x85c9f0, 8)` | Direct copy/assignment of a value |
| 228 | `0x691df4` | **BRANCH** | `` | `(ram, 0x691ef8, 1)` | Unconditional jump to target address |
| 229 | `0x691dfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 230 | `0x691dfc` | **CBRANCH** | `` | `(ram, 0x691e4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 231 | `0x691e18` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 232 | `0x691e1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 233 | `0x691e28` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000017d, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 234 | `0x691e2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 235 | `0x691e2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x691e2c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x691e2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x691e2c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x691e38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 240 | `0x691e38` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x691e38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x691e38` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x691e3c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 244 | `0x691e3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x691e3c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x691e3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x691e3c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x691e44` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 249 | `0x691e44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x691e44` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x691e44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x691e44` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x691e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x691e4c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x691e4c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x691e50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 257 | `0x691e50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x691e50` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x691e50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000268, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x691e50` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x691e50` | **COPY** | `(unique, 0x10000268, 1)` | `(unique, 0x10000265, 1)` | Direct copy/assignment of a value |
| 262 | `0x691e5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 263 | `0x691e5c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x691e5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x691e5c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x691e60` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 267 | `0x691e60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x691e60` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x691e60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x691e60` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x691e68` | **BRANCH** | `` | `(ram, 0x691ef4, 1)` | Unconditional jump to target address |
| 272 | `0x691e6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 273 | `0x691e6c` | **CBRANCH** | `` | `(ram, 0x691f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 274 | `0x691e70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3226f0, 8), (unique, 0x1000029e, 8)` | Direct function call |
| 275 | `0x691e70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x691e70` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x691e70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x691e70` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x691e70` | **CAST** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 280 | `0x691e74` | **BRANCH** | `` | `(ram, 0x691e80, 1)` | Unconditional jump to target address |
| 281 | `0x691e74` | **COPY** | `(unique, 0x1000027a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 282 | `0x691e74` | **COPY** | `(unique, 0x10000287, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 283 | `0x691e78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 284 | `0x691e78` | **CBRANCH** | `` | `(ram, 0x691f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 285 | `0x691e7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3298f0, 8), (unique, 0x100002a6, 8)` | Direct function call |
| 286 | `0x691e7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x691e7c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x691e7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x691e7c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x691e7c` | **COPY** | `(unique, 0x10000279, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 291 | `0x691e7c` | **COPY** | `(unique, 0x10000283, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 292 | `0x691e7c` | **CAST** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 293 | `0x691ea4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 294 | `0x691ea8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001fc, 4), (const, 0x1, 4)` | Integer addition |
| 295 | `0x691eb4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000185, 2), (unique, 0x100001f9, 2)` | Integer addition |
| 296 | `0x691eb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 297 | `0x691eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100001f1, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x691eb8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(unique, 0x100001f9, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x691eb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x691eb8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x691ec4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 302 | `0x691ec4` | **SUBPIECE** | `(unique, 0x10000185, 2)` | `(unique, 0x100001fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x691ec4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x691ec4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x691ec4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x691ec8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 307 | `0x691ec8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x691ec8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x691ec8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x691ec8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x691ed0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 312 | `0x691ed0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x691ed0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x691ed0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x691ed0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x691ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100001f1, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x691ed8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(unique, 0x100001f9, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x691ed8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(unique, 0x10000273, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x691edc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 320 | `0x691edc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x691edc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x691edc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000026a, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x691edc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x691edc` | **COPY** | `(unique, 0x1000026a, 1)` | `(unique, 0x100002ae, 1)` | Direct copy/assignment of a value |
| 325 | `0x691edc` | **CAST** | `(unique, 0x100002ae, 1)` | `(unique, 0x100001fb, 1)` | Type cast without changing bit representation |
| 326 | `0x691ee8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001e9, 4)` | Store value to memory address |
| 327 | `0x691ee8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x691ee8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x691ee8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x691eec` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 331 | `0x691eec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x691eec` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x691eec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x691eec` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x691ef4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 336 | `0x691ef4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x691ef4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x691ef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x691ef4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x691ef4` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x691ef4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x691ef4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x691ef4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x691ef4` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x691ef8` | **INT_ADD** | `(unique, 0x100002af, 8)` | `(unique, 0x1000014d, 8), (const, 0x28, 8)` | Integer addition |
| 346 | `0x691ef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x691ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x691ef8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x691ef8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x691ef8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x691ef8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002af, 8)` | Type cast without changing bit representation |
| 352 | `0x691f00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 353 | `0x691f04` | **CBRANCH** | `` | `(ram, 0x691f34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x691f20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 355 | `0x691f20` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 356 | `0x691f20` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 357 | `0x691f20` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 358 | `0x691f24` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 359 | `0x691f2c` | **INT_NOTEQUAL** | `(unique, 0x100001e8, 1)` | `(unique, 0x100001fb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 360 | `0x691f2c` | **CBRANCH** | `` | `(ram, 0x691e8c, 1), (unique, 0x100001e8, 1)` | Conditional branch based on boolean condition |
| 361 | `0x691f2c` | **MULTIEQUAL** | `(unique, 0x100001e9, 4)` | `(register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x691f2c` | **MULTIEQUAL** | `(unique, 0x100001f1, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x691f2c` | **MULTIEQUAL** | `(unique, 0x100001f9, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x691f2c` | **MULTIEQUAL** | `(unique, 0x100001fb, 1)` | `(unique, 0x10000277, 1), (unique, 0x10000278, 1), (unique, 0x10000279...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x691f2c` | **MULTIEQUAL** | `(unique, 0x100001fc, 4)` | `(unique, 0x1000027b, 4), (unique, 0x1000027f, 4), (unique, 0x10000283...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x691f2c` | **COPY** | `(unique, 0x10000273, 4)` | `(unique, 0x100001fc, 4)` | Direct copy/assignment of a value |
| 367 | `0x691f2c` | **COPY** | `(unique, 0x10000277, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 368 | `0x691f2c` | **COPY** | `(unique, 0x1000027b, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 369 | `0x691f34` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 370 | `0x691f34` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 371 | `0x691f34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x691f34` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x691f34` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 374 | `0x691f34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x691f34` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 376 | `0x691f34` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x691f34` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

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
| local_58 | (unique, 0x100001f1, 8) | ? | — | 1837 | 2465 | 628 |
| local_58 | (register, 0x4040, 8) | ? | — | 36 | 1852 | 1816 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1807 | 1808 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1808 | 1809 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1809 | 1852 | 43 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1810 | 1852 | 42 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1810 | 1811 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1811 | 1812 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1812 | 1813 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1813 | 1851 | 38 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1814 | 1815 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1815 | 1816 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1816 | 1851 | 35 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1817 | 1851 | 34 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1817 | 1818 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1818 | 1819 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1819 | 1820 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1820 | 1850 | 30 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1828 | 1829 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1829 | 1830 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1830 | 1849 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1831 | 1849 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1831 | 1832 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1832 | 1833 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1833 | 2465 | 632 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1836 | 2465 | 629 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1821 | 1822 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1822 | 1848 | 26 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1823 | 1824 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1824 | 1825 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1825 | 1850 | 25 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1826 | 1850 | 24 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1826 | 1827 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1827 | 1847 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1834 | 2465 | 631 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1835 | 2465 | 630 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1837 | 1838 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1838 | 1839 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1839 | 1846 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1840 | 1846 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1840 | 1841 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1841 | 1847 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1842 | 1848 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1842 | 1847 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 400 | 1848 | 1448 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1843 | 1843 | 0 |
| pData_02 | (register, 0x4000, 8) | ? | — | 391 | 1306 | 915 |
| pData_02 | (register, 0x4000, 8) | ? | — | 382 | 1306 | 924 |
| pData_02 | (register, 0x4000, 8) | ? | — | 517 | 1306 | 789 |
| pData_01 | (register, 0x4000, 8) | ? | — | 270 | 279 | 9 |
| pPed | (register, 0x4000, 8) | ? | — | 321 | 2509 | 2188 |
| pData | (register, 0x4000, 8) | ? | — | 99 | 111 | 12 |
| this | (register, 0x4000, 8) | ? | — | 119 | 2460 | 2341 |
| pData_00 | (register, 0x4000, 8) | ? | — | 176 | 185 | 9 |
| iVar8 | (unique, 0x100001e9, 4) | ? | — | 386 | 2463 | 2077 |
| iVar8 | (register, 0x4000, 4) | ? | — | 324 | 2463 | 2139 |
| iVar8 | (register, 0x4000, 4) | ? | — | 456 | 2463 | 2007 |
| iVar8 | (register, 0x4000, 4) | ? | — | 460 | 2463 | 2003 |
| iVar8 | (register, 0x4098, 4) | ? | — | 1788 | 2463 | 675 |
| psVar9 | (register, 0x4000, 8) | ? | — | 83 | 93 | 10 |
| psVar9 | (register, 0x4000, 8) | ? | — | 160 | 170 | 10 |
| psVar9 | (register, 0x4000, 8) | ? | — | 501 | 511 | 10 |
| psVar9 | (register, 0x4000, 8) | ? | — | 254 | 264 | 10 |
| psVar9 | (register, 0x4000, 8) | ? | — | 366 | 376 | 10 |
| bVar6 | (unique, 0x10000263, 1) | ? | — | 2484 | 2487 | 3 |
| bVar6 | (unique, 0x10000264, 1) | ? | — | 2485 | 2488 | 3 |
| bVar6 | (unique, 0x10000265, 1) | ? | — | 2486 | 2490 | 4 |
| iVar7 | (unique, 0x100001fc, 4) | ? | — | 349 | 2494 | 2145 |
| iVar7 | (unique, 0x1000027b, 4) | ? | — | 2468 | 2499 | 31 |
| iVar7 | (unique, 0x1000027f, 4) | ? | — | 2468 | 2500 | 32 |
| iVar7 | (unique, 0x10000283, 4) | ? | — | 2468 | 2501 | 33 |
| iVar7 | (unique, 0x10000287, 4) | ? | — | 2468 | 2502 | 34 |
| iVar7 | (register, 0x4000, 4) | ? | — | 119 | 180 | 61 |
| iVar7 | (register, 0x4000, 4) | ? | — | 193 | 199 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 534 | 553 | 19 |
| lVar4 | (unique, 0x1000014d, 8) | ? | — | 35 | 646 | 611 |
| cVar5 | (unique, 0x100001fb, 1) | ? | — | 450 | 2510 | 2060 |
| cVar5 | (unique, 0x10000277, 1) | ? | — | 2467 | 2495 | 28 |
| cVar5 | (unique, 0x10000278, 1) | ? | — | 2467 | 2496 | 29 |
| cVar5 | (unique, 0x10000279, 1) | ? | — | 2467 | 2497 | 30 |
| cVar5 | (unique, 0x1000027a, 1) | ? | — | 2467 | 2498 | 31 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 211 | 2505 | 2294 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 78 | 88 | 10 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 155 | 165 | 10 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 496 | 506 | 10 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 249 | 259 | 10 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 361 | 371 | 10 |
| sVar3 | (unique, 0x1000017d, 2) | ? | — | 249 | 2450 | 2201 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 292 | 2271 | 1979 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (unique, 0x100001f1, 8) | 0x691f2c | INDIRECT@0x691eb8, MULTIEQUAL@0x691ed8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x691c54 | INDIRECT@0x691c58 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x691ce0 | INDIRECT@0x691ce4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x691d7c | INDIRECT@0x691d80 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x691e4c | INDIRECT@0x691e50 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x691ed8 | INDIRECT@0x691edc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x691ef4 | INDIRECT@0x691ef4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x691ef8 | INT_NOTEQUAL@0x691f00, INDIRECT@0x691f34 |
| pData_02 | (register, 0x4000, 8) | 0x691ef4 | CALL@0x691ef4 |
| iVar8 | (unique, 0x100001e9, 4) | 0x691f2c | STORE@0x691ee8 |
| iVar7 | (unique, 0x100001fc, 4) | 0x691f2c | COPY@0x691f2c, INT_ADD@0x691ea8, SUBPIECE@0x691ec4 |
| cVar5 | (unique, 0x100001fb, 1) | 0x691f2c | INT_NOTEQUAL@0x691f2c, CAST@0x691edc |

### SSA Def-Use Graph

Nodes: 89 | Edges: 229

## Decompiler AST

Nodes: 786 | Edges: 785

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x691bcc | — |
| block_1 | BlockNode | B1 | 0x691c08 | — |
| block_2 | BlockNode | B2 | 0x691c54 | — |
| block_3 | BlockNode | B3 | 0x691c94 | — |
| block_4 | BlockNode | B4 | 0x691ce0 | — |
| block_5 | BlockNode | B5 | 0x691dcc | — |
| block_6 | BlockNode | B6 | 0x691d18 | — |
| block_7 | BlockNode | B7 | 0x691df8 | — |
| block_8 | BlockNode | B8 | 0x691e00 | — |
| block_9 | BlockNode | B9 | 0x691e4c | — |
| block_10 | BlockNode | B10 | 0x691d20 | — |
| block_11 | BlockNode | B11 | 0x691d30 | — |
| block_12 | BlockNode | B12 | 0x691d7c | — |
| block_13 | BlockNode | B13 | 0x691e6c | — |
| block_14 | BlockNode | B14 | 0x691e70 | — |
| block_15 | BlockNode | B15 | 0x691db0 | — |
| block_16 | BlockNode | B16 | 0x691e78 | — |
| block_17 | BlockNode | B17 | 0x691e7c | — |
| block_18 | BlockNode | B18 | 0x691db8 | — |
| block_19 | BlockNode | B19 | 0x691dc0 | — |
| block_20 | BlockNode | B20 | 0x691f24 | — |
| block_21 | BlockNode | B21 | 0x691dc4 | — |
| block_22 | BlockNode | B22 | 0x691f2c | — |
| block_23 | BlockNode | B23 | 0x691e8c | — |
| block_24 | BlockNode | B24 | 0x691ed8 | — |
| block_25 | BlockNode | B25 | 0x691ef4 | — |
| block_26 | BlockNode | B26 | 0x691ef8 | — |
| block_27 | BlockNode | B27 | 0x691f08 | — |
| block_28 | BlockNode | B28 | 0x691f34 | — |
| stmt_0 | StmtNode | assignment | 0x691bcc | 0 |
| expr_1 | ExprNode | (unique, 0x10000263, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | call | 0x691be8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000014d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x691bec | 2 |
| expr_5 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x1000014d, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x691bec | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x691bec | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x691c04 | 5 |
| expr_11 | ExprNode | None (ram, 0x691c54, 1), (ram, 0xd88608, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x691c20 | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x691c24 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x691c30 | 8 |
| expr_17 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000175, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_18 | StmtNode | call | 0x691c34 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x691c34 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x53, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x691c34 | 11 |
| expr_23 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x53, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x691c34 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x53, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x691c34 | 13 |
| expr_27 | ExprNode | (ram, 0xd88610, 4) (unique, 0x1000026b, 4), (const, 0x53, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x691c34 | 14 |
| expr_29 | ExprNode | (unique, 0x1000026b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | store | 0x691c40 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x691c40 | 16 |
| expr_33 | ExprNode | (unique, 0x10000175, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x691c40 | 17 |
| expr_35 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x58, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x691c40 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x58, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x691c40 | 19 |
| expr_39 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x58, 4) | — | — |
| stmt_40 | StmtNode | call | 0x691c44 | 20 |
| expr_41 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x691c44 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x691c44 | 22 |
| expr_45 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x691c44 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x691c44 | 24 |
| expr_49 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x5a, 4) | — | — |
| stmt_50 | StmtNode | call | 0x691c4c | 25 |
| expr_51 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x691c4c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x691c4c | 27 |
| expr_55 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x5d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x691c4c | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x691c4c | 29 |
| expr_59 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x5d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x691c54 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x691c54 | 31 |
| expr_63 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x691c54 | 32 |
| expr_65 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_66 | StmtNode | call | 0x691c58 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x691c58 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x63, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x691c58 | 35 |
| expr_71 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x63, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x691c58 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000266, 1), (const, 0x63, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x691c58 | 37 |
| expr_75 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x63, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x691c58 | 38 |
| expr_77 | ExprNode | (unique, 0x10000266, 1) (unique, 0x10000263, 1) | — | — |
| stmt_78 | StmtNode | store | 0x691c68 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x691c68 | 40 |
| expr_81 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x691c68 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x691c68 | 42 |
| expr_85 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | call | 0x691c6c | 43 |
| expr_87 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x691c6c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x691c6c | 45 |
| expr_91 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x691c6c | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x691c6c | 47 |
| expr_95 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6c, 4) | — | — |
| stmt_96 | StmtNode | call | 0x691c74 | 48 |
| expr_97 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x691c74 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x691c74 | 50 |
| expr_101 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x691c74 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x691c74 | 52 |
| expr_105 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6f, 4) | — | — |
| stmt_106 | StmtNode | load | 0x691c78 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x691c78 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x691c78 | 55 |
| expr_111 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x691c78 | 56 |
| expr_113 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x691c80 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x691c80 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x691c84 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x691c84 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x77, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x691c84 | 61 |
| expr_123 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x77, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x691c84 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x691c84 | 63 |
| expr_127 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x77, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x691c84 | 64 |
| expr_129 | ExprNode | (unique, 0x10000264, 1) (ram, 0xd88608, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x691c90 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x691c90 | 66 |
| expr_133 | ExprNode | None (ram, 0x691ce0, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x691cac | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x691cb0 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x691cbc | 69 |
| expr_139 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000179, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_140 | StmtNode | call | 0x691cc0 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x691cc0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x691cc0 | 72 |
| expr_145 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xa0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x691cc0 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x691cc0 | 74 |
| expr_149 | ExprNode | (ram, 0xd88610, 4) (unique, 0x1000026f, 4), (const, 0xa0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x691cc0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000026f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_152 | StmtNode | store | 0x691ccc | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x691ccc | 77 |
| expr_155 | ExprNode | (unique, 0x10000179, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x691ccc | 78 |
| expr_157 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xa5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x691ccc | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x691ccc | 80 |
| expr_161 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xa5, 4) | — | — |
| stmt_162 | StmtNode | call | 0x691cd0 | 81 |
| expr_163 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x691cd0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x691cd0 | 83 |
| expr_167 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xa7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x691cd0 | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x691cd0 | 85 |
| expr_171 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xa7, 4) | — | — |
| stmt_172 | StmtNode | call | 0x691cd8 | 86 |
| expr_173 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x691cd8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x691cd8 | 88 |
| expr_177 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xaa, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x691cd8 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaa, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x691cd8 | 90 |
| expr_181 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xaa, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x691ce0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x691ce0 | 92 |
| expr_185 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x691ce0 | 93 |
| expr_187 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_188 | StmtNode | call | 0x691ce4 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x691ce4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x691ce4 | 96 |
| expr_193 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x691ce4 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000267, 1), (const, 0xb0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x691ce4 | 98 |
| expr_197 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x691ce4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000267, 1) (unique, 0x10000264, 1) | — | — |
| stmt_200 | StmtNode | store | 0x691cf0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x691cf0 | 101 |
| expr_203 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x691cf0 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x691cf0 | 103 |
| expr_207 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb4, 4) | — | — |
| stmt_208 | StmtNode | call | 0x691cf4 | 104 |
| expr_209 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x691cf4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x691cf4 | 106 |
| expr_213 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x691cf4 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x691cf4 | 108 |
| expr_217 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb6, 4) | — | — |
| stmt_218 | StmtNode | call | 0x691cfc | 109 |
| expr_219 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x691cfc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x691cfc | 111 |
| expr_223 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x691cfc | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x691cfc | 113 |
| expr_227 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb9, 4) | — | — |
| stmt_228 | StmtNode | load | 0x691d00 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000232, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x691d00 | 115 |
| expr_231 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x691d00 | 116 |
| expr_233 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x691d00 | 117 |
| expr_235 | ExprNode | (unique, 0x10000232, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x691d08 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x691d08 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x691d0c | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x691d0c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x691d0c | 122 |
| expr_245 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xc1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x691d0c | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x691d0c | 124 |
| expr_249 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xc1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x691d0c | 125 |
| expr_251 | ExprNode | (unique, 0x10000265, 1) (ram, 0xd88608, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x691d10 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x691d14 | 127 |
| expr_255 | ExprNode | None (ram, 0x691dcc, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | load | 0x691d18 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x691d18 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x691d1c | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x691d1c | 131 |
| expr_263 | ExprNode | None (ram, 0x691df8, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x691d1c | 132 |
| expr_265 | ExprNode | (unique, 0x1000017d, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | load | 0x691d20 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x691d20 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x691d28 | 135 |
| expr_271 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x691d28 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 4) (unique, 0x10000294, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x691d28 | 137 |
| expr_275 | ExprNode | (unique, 0x10000294, 1) (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x691d2c | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x691d2c | 139 |
| expr_279 | ExprNode | None (ram, 0x691d7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x691d48 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x691d4c | 141 |
| expr_283 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x691d58 | 142 |
| expr_285 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000017d, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_286 | StmtNode | call | 0x691d5c | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x691d5c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xfe, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x691d5c | 145 |
| expr_291 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xfe, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x691d5c | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfe, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x691d5c | 147 |
| expr_295 | ExprNode | (ram, 0xd88610, 4) (unique, 0x22f00, 4), (const, 0xfe, 4) | — | — |
| stmt_296 | StmtNode | store | 0x691d68 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x691d68 | 149 |
| expr_299 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x103, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x691d68 | 150 |
| expr_301 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x103, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x691d68 | 151 |
| expr_303 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x103, 4) | — | — |
| stmt_304 | StmtNode | call | 0x691d6c | 152 |
| expr_305 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x691d6c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x105, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x691d6c | 154 |
| expr_309 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x105, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x691d6c | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x105, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x691d6c | 156 |
| expr_313 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x105, 4) | — | — |
| stmt_314 | StmtNode | call | 0x691d74 | 157 |
| expr_315 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x691d74 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x108, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x691d74 | 159 |
| expr_319 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x108, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x691d74 | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x108, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x691d74 | 161 |
| expr_323 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x108, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x691d7c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x691d7c | 163 |
| expr_327 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x691d7c | 164 |
| expr_329 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_330 | StmtNode | call | 0x691d80 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x691d80 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x10e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x691d80 | 167 |
| expr_335 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x10e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x691d80 | 168 |
| expr_337 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000269, 1), (const, 0x10e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x691d80 | 169 |
| expr_339 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x10e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x691d80 | 170 |
| expr_341 | ExprNode | (unique, 0x10000269, 1) (unique, 0x10000265, 1) | — | — |
| stmt_342 | StmtNode | store | 0x691d8c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x691d8c | 172 |
| expr_345 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x112, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x691d8c | 173 |
| expr_347 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x112, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x691d8c | 174 |
| expr_349 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x112, 4) | — | — |
| stmt_350 | StmtNode | call | 0x691d90 | 175 |
| expr_351 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x691d90 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x114, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x691d90 | 177 |
| expr_355 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x114, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x691d90 | 178 |
| expr_357 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x114, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x691d90 | 179 |
| expr_359 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x114, 4) | — | — |
| stmt_360 | StmtNode | call | 0x691d98 | 180 |
| expr_361 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x691d98 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x117, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x691d98 | 182 |
| expr_365 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x117, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x691d98 | 183 |
| expr_367 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x117, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x691d98 | 184 |
| expr_369 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x117, 4) | — | — |
| stmt_370 | StmtNode | load | 0x691d9c | 185 |
| expr_371 | ExprNode | (unique, 0x10000295, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x691d9c | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x691d9c | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (unique, 0x10000295, 8) | — | — |
| stmt_376 | StmtNode | load | 0x691da0 | 188 |
| expr_377 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x691da0 | 189 |
| expr_379 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x691da0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x691da0 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000211, 8), (const, 0x5a, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x691da4 | 192 |
| expr_385 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000029d, 1), (const, 0x7, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x691da4 | 193 |
| expr_387 | ExprNode | (unique, 0x1000029d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x691da8 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x691dac | 195 |
| expr_391 | ExprNode | None (ram, 0x691e6c, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x691db0 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x691db4 | 197 |
| expr_395 | ExprNode | None (ram, 0x691e78, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x691db8 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_398 | StmtNode | branch | 0x691dbc | 199 |
| expr_399 | ExprNode | None (ram, 0x691ef8, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x691dc0 | 200 |
| expr_401 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x691dc0 | 201 |
| expr_403 | ExprNode | None (ram, 0x691f24, 1), (unique, 0x31600, 1) | — | — |
| stmt_404 | StmtNode | call | 0x691dc4 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (ram, 0x319db0, 8), (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x691dc4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x144, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x691dc4 | 204 |
| expr_409 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x144, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x691dc4 | 205 |
| expr_411 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x144, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x691dc4 | 206 |
| expr_413 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x144, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x691dc8 | 207 |
| expr_415 | ExprNode | None (ram, 0x691e80, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x691dc8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000278, 1) (ram, 0xd88608, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x691dc8 | 209 |
| expr_419 | ExprNode | (unique, 0x1000027f, 4) (ram, 0xd88610, 4) | — | — |
| stmt_420 | StmtNode | load | 0x691dcc | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x691dcc | 211 |
| expr_423 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x691dcc | 212 |
| expr_425 | ExprNode | (unique, 0x10000221, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x691dcc | 213 |
| expr_427 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | load | 0x691dd4 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x691dd4 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | call | 0x691dd8 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x691dd8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x216, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x691dd8 | 218 |
| expr_437 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x216, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x691dd8 | 219 |
| expr_439 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x216, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x691dd8 | 220 |
| expr_441 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x216, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x691de8 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_444 | StmtNode | call | 0x691df0 | 222 |
| expr_445 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000198, 8), (regi... | — | — |
| stmt_446 | StmtNode | assignment | 0x691df0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x229, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x691df0 | 224 |
| expr_449 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x229, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x691df0 | 225 |
| expr_451 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x229, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x691df0 | 226 |
| expr_453 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x229, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x691df0 | 227 |
| expr_455 | ExprNode | (unique, 0x10000198, 8) (const, 0x85c9f0, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x691df4 | 228 |
| expr_457 | ExprNode | None (ram, 0x691ef8, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x691dfc | 229 |
| expr_459 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | branch | 0x691dfc | 230 |
| expr_461 | ExprNode | None (ram, 0x691e4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x691e18 | 231 |
| expr_463 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x691e1c | 232 |
| expr_465 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x691e28 | 233 |
| expr_467 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000017d, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_468 | StmtNode | call | 0x691e2c | 234 |
| expr_469 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x691bcc | (unique, 0x10000263, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000263, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x691be8 | (unique, 0x1000014d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000014d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x691bec | (unique, 0x1000028c, 8) = (unique, 0x1000014d, 8) + (const, 0x28, 8) | (unique, 0x1000028c, 8) | (unique, 0x1000014d, 8), (const, 0x28, 8) | exact |
| 3 | 0x691bec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x691bec | (unique, 0xc200, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028c, 8) | inferred |
| 5 | 0x691c04 | if ((ram, 0xd88608, 1)) goto (ram, 0x691c54, 1) |  | (ram, 0x691c54, 1), (ram, 0xd88608, 1) | inferred |
| 6 | 0x691c20 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x691c24 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 8 | 0x691c30 | (unique, 0x74a00, 2) = (unique, 0x10000175, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x10000175, 2), (ram, 0x98bdbe, 2) | exact |
| 9 | 0x691c34 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 10 | 0x691c34 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x53, 4) | inferred |
| 11 | 0x691c34 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x53, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x53, 4) | inferred |
| 12 | 0x691c34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x53, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x53, 4) | inferred |
| 13 | 0x691c34 | (ram, 0xd88610, 4) = indirect((unique, 0x1000026b, 4), (const, 0x53, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000026b, 4), (const, 0x53, 4) | inferred |
| 14 | 0x691c34 | (unique, 0x1000026b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000026b, 4) | (unique, 0x22f00, 4) | inferred |
| 15 | 0x691c40 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 16 | 0x691c40 | (unique, 0x10000175, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x10000175, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 17 | 0x691c40 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x58, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x58, 4) | inferred |
| 18 | 0x691c40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x58, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x58, 4) | inferred |
| 19 | 0x691c40 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x58, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x58, 4) | inferred |
| 20 | 0x691c44 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 21 | 0x691c44 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4) | inferred |
| 22 | 0x691c44 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x5a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x5a, 4) | inferred |
| 23 | 0x691c44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5a, 4) | inferred |
| 24 | 0x691c44 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x5a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x5a, 4) | inferred |
| 25 | 0x691c4c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x691c4c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4) | inferred |
| 27 | 0x691c4c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x5d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x5d, 4) | inferred |
| 28 | 0x691c4c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5d, 4) | inferred |
| 29 | 0x691c4c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x5d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x5d, 4) | inferred |
| 30 | 0x691c54 | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 31 | 0x691c54 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 32 | 0x691c54 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 33 | 0x691c58 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 34 | 0x691c58 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x63, 4) | inferred |
| 35 | 0x691c58 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x63, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x63, 4) | inferred |
| 36 | 0x691c58 | (ram, 0xd88608, 1) = indirect((unique, 0x10000266, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000266, 1), (const, 0x63, 4) | inferred |
| 37 | 0x691c58 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x63, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x63, 4) | inferred |
| 38 | 0x691c58 | (unique, 0x10000266, 1) = copy((unique, 0x10000263, 1)) | (unique, 0x10000266, 1) | (unique, 0x10000263, 1) | inferred |
| 39 | 0x691c68 | *((register, 0x4000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x6, 4) | exact |
| 40 | 0x691c68 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6a, 4) | inferred |
| 41 | 0x691c68 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6a, 4) | inferred |
| 42 | 0x691c68 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6a, 4) | inferred |
| 43 | 0x691c6c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 44 | 0x691c6c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6c, 4) | inferred |
| 45 | 0x691c6c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6c, 4) | inferred |
| 46 | 0x691c6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6c, 4) | inferred |
| 47 | 0x691c6c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6c, 4) | inferred |
| 48 | 0x691c74 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x691c74 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4) | inferred |
| 50 | 0x691c74 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6f, 4) | inferred |
| 51 | 0x691c74 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6f, 4) | inferred |
| 52 | 0x691c74 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6f, 4) | inferred |
| 53 | 0x691c78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 54 | 0x691c78 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x691c78 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x691c78 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 57 | 0x691c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x691c80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 59 | 0x691c84 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x691c84 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x77, 4) | inferred |
| 61 | 0x691c84 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x77, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x77, 4) | inferred |
| 62 | 0x691c84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 63 | 0x691c84 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x77, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x77, 4) | inferred |
| 64 | 0x691c84 | (unique, 0x10000264, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000264, 1) | (ram, 0xd88608, 1) | inferred |
| 65 | 0x691c90 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 66 | 0x691c90 | if ((unique, 0x31500, 1)) goto (ram, 0x691ce0, 1) |  | (ram, 0x691ce0, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x691cac | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x691cb0 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 69 | 0x691cbc | (unique, 0x74a00, 2) = (unique, 0x10000179, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x10000179, 2), (ram, 0x98bdbe, 2) | exact |
| 70 | 0x691cc0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 71 | 0x691cc0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4) | inferred |
| 72 | 0x691cc0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xa0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xa0, 4) | inferred |
| 73 | 0x691cc0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa0, 4) | inferred |
| 74 | 0x691cc0 | (ram, 0xd88610, 4) = indirect((unique, 0x1000026f, 4), (const, 0xa0, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000026f, 4), (const, 0xa0, 4) | inferred |
| 75 | 0x691cc0 | (unique, 0x1000026f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000026f, 4) | (unique, 0x22f00, 4) | inferred |
| 76 | 0x691ccc | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 77 | 0x691ccc | (unique, 0x10000179, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x10000179, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 78 | 0x691ccc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xa5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xa5, 4) | inferred |
| 79 | 0x691ccc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa5, 4) | inferred |
| 80 | 0x691ccc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xa5, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xa5, 4) | inferred |
| 81 | 0x691cd0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 82 | 0x691cd0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4) | inferred |
| 83 | 0x691cd0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xa7, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xa7, 4) | inferred |
| 84 | 0x691cd0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa7, 4) | inferred |
| 85 | 0x691cd0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xa7, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xa7, 4) | inferred |
| 86 | 0x691cd8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x691cd8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4) | inferred |
| 88 | 0x691cd8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xaa, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xaa, 4) | inferred |
| 89 | 0x691cd8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaa, 4) | inferred |
| 90 | 0x691cd8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xaa, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xaa, 4) | inferred |
| 91 | 0x691ce0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 92 | 0x691ce0 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 93 | 0x691ce0 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 94 | 0x691ce4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 95 | 0x691ce4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4) | inferred |
| 96 | 0x691ce4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb0, 4) | inferred |
| 97 | 0x691ce4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000267, 1), (const, 0xb0, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000267, 1), (const, 0xb0, 4) | inferred |
| 98 | 0x691ce4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb0, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb0, 4) | inferred |
| 99 | 0x691ce4 | (unique, 0x10000267, 1) = copy((unique, 0x10000264, 1)) | (unique, 0x10000267, 1) | (unique, 0x10000264, 1) | inferred |
| 100 | 0x691cf0 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 101 | 0x691cf0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb4, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb4, 4) | inferred |
| 102 | 0x691cf0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb4, 4) | inferred |
| 103 | 0x691cf0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb4, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb4, 4) | inferred |
| 104 | 0x691cf4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 105 | 0x691cf4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4) | inferred |
| 106 | 0x691cf4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb6, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb6, 4) | inferred |
| 107 | 0x691cf4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb6, 4) | inferred |
| 108 | 0x691cf4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb6, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb6, 4) | inferred |
| 109 | 0x691cfc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x691cfc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb9, 4) | inferred |
| 111 | 0x691cfc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb9, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb9, 4) | inferred |
| 112 | 0x691cfc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb9, 4) | inferred |
| 113 | 0x691cfc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb9, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb9, 4) | inferred |
| 114 | 0x691d00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000232, 8) | exact |
| 115 | 0x691d00 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x691d00 | (unique, 0x10000209, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x691d00 | (unique, 0x10000232, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 118 | 0x691d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x691d08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 120 | 0x691d0c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x691d0c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc1, 4) | inferred |
| 122 | 0x691d0c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xc1, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xc1, 4) | inferred |
| 123 | 0x691d0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc1, 4) | inferred |
| 124 | 0x691d0c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xc1, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xc1, 4) | inferred |
| 125 | 0x691d0c | (unique, 0x10000265, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000265, 1) | (ram, 0xd88608, 1) | inferred |
| 126 | 0x691d10 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 127 | 0x691d14 | if ((register, 0x108, 1)) goto (ram, 0x691dcc, 1) |  | (ram, 0x691dcc, 1), (register, 0x108, 1) | inferred |
| 128 | 0x691d18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x691d18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 130 | 0x691d1c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x691d1c | if ((unique, 0x31600, 1)) goto (ram, 0x691df8, 1) |  | (ram, 0x691df8, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x691d1c | (unique, 0x1000017d, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000017d, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 133 | 0x691d20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x691d20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 135 | 0x691d28 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 136 | 0x691d28 | (register, 0x4040, 4) = int_zext((unique, 0x10000294, 1)) | (register, 0x4040, 4) | (unique, 0x10000294, 1) | inferred |
| 137 | 0x691d28 | (unique, 0x10000294, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000294, 1) | (unique, 0x4a100, 1) | inferred |
| 138 | 0x691d2c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 139 | 0x691d2c | if ((unique, 0x31500, 1)) goto (ram, 0x691d7c, 1) |  | (ram, 0x691d7c, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x691d48 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 141 | 0x691d4c | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 142 | 0x691d58 | (unique, 0x74a00, 2) = (unique, 0x1000017d, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000017d, 2), (ram, 0x98bdbe, 2) | exact |
| 143 | 0x691d5c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 144 | 0x691d5c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xfe, 4) | inferred |
| 145 | 0x691d5c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xfe, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xfe, 4) | inferred |
| 146 | 0x691d5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfe, 4) | inferred |
| 147 | 0x691d5c | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0xfe, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0xfe, 4) | inferred |
| 148 | 0x691d68 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 149 | 0x691d68 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x103, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x103, 4) | inferred |
| 150 | 0x691d68 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x103, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x103, 4) | inferred |
| 151 | 0x691d68 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x103, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x103, 4) | inferred |
| 152 | 0x691d6c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 153 | 0x691d6c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x105, 4) | inferred |
| 154 | 0x691d6c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x105, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x105, 4) | inferred |
| 155 | 0x691d6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x105, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x105, 4) | inferred |
| 156 | 0x691d6c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x105, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x105, 4) | inferred |
| 157 | 0x691d74 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x691d74 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x108, 4) | inferred |
| 159 | 0x691d74 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x108, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x108, 4) | inferred |
| 160 | 0x691d74 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x108, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x108, 4) | inferred |
| 161 | 0x691d74 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x108, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x108, 4) | inferred |
| 162 | 0x691d7c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 163 | 0x691d7c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 164 | 0x691d7c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 165 | 0x691d80 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 166 | 0x691d80 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10e, 4) | inferred |
| 167 | 0x691d80 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x10e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x10e, 4) | inferred |
| 168 | 0x691d80 | (ram, 0xd88608, 1) = indirect((unique, 0x10000269, 1), (const, 0x10e, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000269, 1), (const, 0x10e, 4) | inferred |
| 169 | 0x691d80 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x10e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x10e, 4) | inferred |
| 170 | 0x691d80 | (unique, 0x10000269, 1) = copy((unique, 0x10000265, 1)) | (unique, 0x10000269, 1) | (unique, 0x10000265, 1) | inferred |
| 171 | 0x691d8c | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 172 | 0x691d8c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x112, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x112, 4) | inferred |
| 173 | 0x691d8c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x112, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x112, 4) | inferred |
| 174 | 0x691d8c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x112, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x112, 4) | inferred |
| 175 | 0x691d90 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 176 | 0x691d90 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x114, 4) | inferred |
| 177 | 0x691d90 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x114, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x114, 4) | inferred |
| 178 | 0x691d90 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x114, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x114, 4) | inferred |
| 179 | 0x691d90 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x114, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x114, 4) | inferred |
| 180 | 0x691d98 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x691d98 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x117, 4) | inferred |
| 182 | 0x691d98 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x117, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x117, 4) | inferred |
| 183 | 0x691d98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x117, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x117, 4) | inferred |
| 184 | 0x691d98 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x117, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x117, 4) | inferred |
| 185 | 0x691d9c | (unique, 0x10000295, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000295, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x691d9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 187 | 0x691d9c | (register, 0x4000, 8) = cast((unique, 0x10000295, 8)) | (register, 0x4000, 8) | (unique, 0x10000295, 8) | inferred |
| 188 | 0x691da0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 189 | 0x691da0 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x691da0 | (unique, 0x10000211, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 191 | 0x691da0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000211, 8), (const, 0x5a, 8) | inferred |
| 192 | 0x691da4 | (unique, 0x24300, 1) = int_and((unique, 0x1000029d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000029d, 1), (const, 0x7, 1) | inferred |
| 193 | 0x691da4 | (unique, 0x1000029d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000029d, 1) | (unique, 0x4a100, 1) | inferred |
| 194 | 0x691da8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 195 | 0x691dac | if ((register, 0x108, 1)) goto (ram, 0x691e6c, 1) |  | (ram, 0x691e6c, 1), (register, 0x108, 1) | inferred |
| 196 | 0x691db0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 197 | 0x691db4 | if ((register, 0x108, 1)) goto (ram, 0x691e78, 1) |  | (ram, 0x691e78, 1), (register, 0x108, 1) | inferred |
| 198 | 0x691db8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 199 | 0x691dbc | if ((register, 0x108, 1)) goto (ram, 0x691ef8, 1) |  | (ram, 0x691ef8, 1), (register, 0x108, 1) | inferred |
| 200 | 0x691dc0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x691dc0 | if ((unique, 0x31600, 1)) goto (ram, 0x691f24, 1) |  | (ram, 0x691f24, 1), (unique, 0x31600, 1) | inferred |
| 202 | 0x691dc4 | (register, 0x4000, 4) = (ram, 0x319db0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x319db0, 8), (register, 0x4000, 8) | inferred |
| 203 | 0x691dc4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x144, 4) | inferred |
| 204 | 0x691dc4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x144, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x144, 4) | inferred |
| 205 | 0x691dc4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x144, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x144, 4) | inferred |
| 206 | 0x691dc4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x144, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x144, 4) | inferred |
| 207 | 0x691dc8 | branch((ram, 0x691e80, 1)) |  | (ram, 0x691e80, 1) | inferred |
| 208 | 0x691dc8 | (unique, 0x10000278, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000278, 1) | (ram, 0xd88608, 1) | inferred |
| 209 | 0x691dc8 | (unique, 0x1000027f, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x1000027f, 4) | (ram, 0xd88610, 4) | inferred |
| 210 | 0x691dcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 211 | 0x691dcc | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x691dcc | (unique, 0x10000221, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 213 | 0x691dcc | (unique, 0x10000242, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 214 | 0x691dd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x691dd4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 216 | 0x691dd8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 217 | 0x691dd8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x216, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x216, 4) | inferred |
| 218 | 0x691dd8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x216, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x216, 4) | inferred |
| 219 | 0x691dd8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x216, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x216, 4) | inferred |
| 220 | 0x691dd8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x216, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x216, 4) | inferred |
| 221 | 0x691de8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 222 | 0x691df0 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000198, 8), (register, 0x4000, 4), (const, 0x38b, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000198, 8), ... | inferred |
| 223 | 0x691df0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x229, 4) | inferred |
| 224 | 0x691df0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x229, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x229, 4) | inferred |
| 225 | 0x691df0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x229, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x229, 4) | inferred |
| 226 | 0x691df0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x229, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x229, 4) | inferred |
| 227 | 0x691df0 | (unique, 0x10000198, 8) = copy((const, 0x85c9f0, 8)) | (unique, 0x10000198, 8) | (const, 0x85c9f0, 8) | inferred |
| 228 | 0x691df4 | branch((ram, 0x691ef8, 1)) |  | (ram, 0x691ef8, 1) | inferred |
| 229 | 0x691dfc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 230 | 0x691dfc | if ((unique, 0x31500, 1)) goto (ram, 0x691e4c, 1) |  | (ram, 0x691e4c, 1), (unique, 0x31500, 1) | inferred |
| 231 | 0x691e18 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 232 | 0x691e1c | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 233 | 0x691e28 | (unique, 0x74a00, 2) = (unique, 0x1000017d, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000017d, 2), (ram, 0x98bdbe, 2) | exact |
| 234 | 0x691e2c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 235 | 0x691e2c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1f5, 4) | inferred |
| 236 | 0x691e2c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1f5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1f5, 4) | inferred |
| 237 | 0x691e2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1f5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1f5, 4) | inferred |
| 238 | 0x691e2c | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0x1f5, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0x1f5, 4) | inferred |
| 239 | 0x691e38 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 240 | 0x691e38 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1fa, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1fa, 4) | inferred |
| 241 | 0x691e38 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1fa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1fa, 4) | inferred |
| 242 | 0x691e38 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1fa, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1fa, 4) | inferred |
| 243 | 0x691e3c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 244 | 0x691e3c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1fc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1fc, 4) | inferred |
| 245 | 0x691e3c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1fc, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1fc, 4) | inferred |
| 246 | 0x691e3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1fc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1fc, 4) | inferred |
| 247 | 0x691e3c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1fc, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1fc, 4) | inferred |
| 248 | 0x691e44 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 249 | 0x691e44 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1ff, 4) | inferred |
| 250 | 0x691e44 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1ff, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1ff, 4) | inferred |
| 251 | 0x691e44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1ff, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1ff, 4) | inferred |
| 252 | 0x691e44 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1ff, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1ff, 4) | inferred |
| 253 | 0x691e4c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 254 | 0x691e4c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 255 | 0x691e4c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 256 | 0x691e50 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 257 | 0x691e50 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x205, 4) | inferred |
| 258 | 0x691e50 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x205, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x205, 4) | inferred |
| 259 | 0x691e50 | (ram, 0xd88608, 1) = indirect((unique, 0x10000268, 1), (const, 0x205, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000268, 1), (const, 0x205, 4) | inferred |
| 260 | 0x691e50 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x205, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x205, 4) | inferred |
| 261 | 0x691e50 | (unique, 0x10000268, 1) = copy((unique, 0x10000265, 1)) | (unique, 0x10000268, 1) | (unique, 0x10000265, 1) | inferred |
| 262 | 0x691e5c | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 263 | 0x691e5c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x20a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x20a, 4) | inferred |
| 264 | 0x691e5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20a, 4) | inferred |
| 265 | 0x691e5c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x20a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x20a, 4) | inferred |
| 266 | 0x691e60 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 267 | 0x691e60 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x20c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x20c, 4) | inferred |
| 268 | 0x691e60 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x20c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x20c, 4) | inferred |
| 269 | 0x691e60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20c, 4) | inferred |
| 270 | 0x691e60 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x20c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x20c, 4) | inferred |
| 271 | 0x691e68 | branch((ram, 0x691ef4, 1)) |  | (ram, 0x691ef4, 1) | inferred |
| 272 | 0x691e6c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x691e6c | if ((unique, 0x31600, 1)) goto (ram, 0x691f24, 1) |  | (ram, 0x691f24, 1), (unique, 0x31600, 1) | inferred |
| 274 | 0x691e70 | (register, 0x4000, 4) = (ram, 0x3226f0, 8)((unique, 0x1000029e, 8)) | (register, 0x4000, 4) | (ram, 0x3226f0, 8), (unique, 0x1000029e, 8) | inferred |
| 275 | 0x691e70 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1cc, 4) | inferred |
| 276 | 0x691e70 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1cc, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1cc, 4) | inferred |
| 277 | 0x691e70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1cc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1cc, 4) | inferred |
| 278 | 0x691e70 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1cc, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1cc, 4) | inferred |
| 279 | 0x691e70 | (unique, 0x1000029e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8) | inferred |
| 280 | 0x691e74 | branch((ram, 0x691e80, 1)) |  | (ram, 0x691e80, 1) | inferred |
| 281 | 0x691e74 | (unique, 0x1000027a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000027a, 1) | (ram, 0xd88608, 1) | inferred |
| 282 | 0x691e74 | (unique, 0x10000287, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x10000287, 4) | (ram, 0xd88610, 4) | inferred |
| 283 | 0x691e78 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x691e78 | if ((unique, 0x31600, 1)) goto (ram, 0x691f24, 1) |  | (ram, 0x691f24, 1), (unique, 0x31600, 1) | inferred |
| 285 | 0x691e7c | (register, 0x4000, 4) = (ram, 0x3298f0, 8)((unique, 0x100002a6, 8)) | (register, 0x4000, 4) | (ram, 0x3298f0, 8), (unique, 0x100002a6, 8) | inferred |
| 286 | 0x691e7c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1c8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1c8, 4) | inferred |
| 287 | 0x691e7c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1c8, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1c8, 4) | inferred |
| 288 | 0x691e7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1c8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1c8, 4) | inferred |
| 289 | 0x691e7c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1c8, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1c8, 4) | inferred |
| 290 | 0x691e7c | (unique, 0x10000279, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000279, 1) | (ram, 0xd88608, 1) | inferred |
| 291 | 0x691e7c | (unique, 0x10000283, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x10000283, 4) | (ram, 0xd88610, 4) | inferred |
| 292 | 0x691e7c | (unique, 0x100002a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8) | inferred |
| 293 | 0x691ea4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 294 | 0x691ea8 | (unique, 0x22f00, 4) = (unique, 0x100001fc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001fc, 4), (const, 0x1, 4) | exact |
| 295 | 0x691eb4 | (unique, 0x74a00, 2) = (unique, 0x10000185, 2) + (unique, 0x100001f9, 2) | (unique, 0x74a00, 2) | (unique, 0x10000185, 2), (unique, 0x100001f9, 2) | exact |
| 296 | 0x691eb8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 297 | 0x691eb8 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x100001f1, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100001f1, 8), (const, 0x16e, 4) | inferred |
| 298 | 0x691eb8 | (ram, 0x98bdbe, 2) = indirect((unique, 0x100001f9, 2), (const, 0x16e, 4)) | (ram, 0x98bdbe, 2) | (unique, 0x100001f9, 2), (const, 0x16e, 4) | inferred |
| 299 | 0x691eb8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x16e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x16e, 4) | inferred |
| 300 | 0x691eb8 | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0x16e, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0x16e, 4) | inferred |
| 301 | 0x691ec4 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 302 | 0x691ec4 | (unique, 0x10000185, 2) = subpiece((unique, 0x100001fc, 4), (const, 0x0, 4)) | (unique, 0x10000185, 2) | (unique, 0x100001fc, 4), (const, 0x0, 4) | inferred |
| 303 | 0x691ec4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x173, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x173, 4) | inferred |
| 304 | 0x691ec4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x173, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x173, 4) | inferred |
| 305 | 0x691ec4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x173, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x173, 4) | inferred |
| 306 | 0x691ec8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 307 | 0x691ec8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x175, 4) | inferred |
| 308 | 0x691ec8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x175, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x175, 4) | inferred |
| 309 | 0x691ec8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x175, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x175, 4) | inferred |
| 310 | 0x691ec8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x175, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x175, 4) | inferred |
| 311 | 0x691ed0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 312 | 0x691ed0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x178, 4) | inferred |
| 313 | 0x691ed0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x178, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x178, 4) | inferred |
| 314 | 0x691ed0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x178, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x178, 4) | inferred |
| 315 | 0x691ed0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x178, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x178, 4) | inferred |
| 316 | 0x691ed8 | (stack, 0xffffffffffffffa8, 8) = phi((unique, 0x100001f1, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100001f1, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 317 | 0x691ed8 | (ram, 0x98bdbe, 2) = phi((unique, 0x100001f9, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (unique, 0x100001f9, 2), (ram, 0x98bdbe, 2) | inferred |
| 318 | 0x691ed8 | (ram, 0xd88610, 4) = phi((unique, 0x10000273, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000273, 4), (ram, 0xd88610, 4) | inferred |
| 319 | 0x691edc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 320 | 0x691edc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x17e, 4) | inferred |
| 321 | 0x691edc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x17e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x17e, 4) | inferred |
| 322 | 0x691edc | (ram, 0xd88608, 1) = indirect((unique, 0x1000026a, 1), (const, 0x17e, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000026a, 1), (const, 0x17e, 4) | inferred |
| 323 | 0x691edc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x17e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x17e, 4) | inferred |
| 324 | 0x691edc | (unique, 0x1000026a, 1) = copy((unique, 0x100002ae, 1)) | (unique, 0x1000026a, 1) | (unique, 0x100002ae, 1) | inferred |
| 325 | 0x691edc | (unique, 0x100002ae, 1) = cast((unique, 0x100001fb, 1)) | (unique, 0x100002ae, 1) | (unique, 0x100001fb, 1) | inferred |
| 326 | 0x691ee8 | *((register, 0x4000, 8)) = (unique, 0x100001e9, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001e9, 4) | exact |
| 327 | 0x691ee8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x182, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x182, 4) | inferred |
| 328 | 0x691ee8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x182, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x182, 4) | inferred |
| 329 | 0x691ee8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x182, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x182, 4) | inferred |
| 330 | 0x691eec | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 331 | 0x691eec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x184, 4) | inferred |
| 332 | 0x691eec | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x184, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x184, 4) | inferred |
| 333 | 0x691eec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x184, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x184, 4) | inferred |
| 334 | 0x691eec | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x184, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x184, 4) | inferred |
| 335 | 0x691ef4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 336 | 0x691ef4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 337 | 0x691ef4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x187, 4) | inferred |
| 338 | 0x691ef4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 339 | 0x691ef4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x187, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x187, 4) | inferred |
| 340 | 0x691ef4 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 341 | 0x691ef4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x187, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x187, 4) | inferred |
| 342 | 0x691ef4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 343 | 0x691ef4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x187, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x187, 4) | inferred |
| 344 | 0x691ef4 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 345 | 0x691ef8 | (unique, 0x100002af, 8) = (unique, 0x1000014d, 8) + (const, 0x28, 8) | (unique, 0x100002af, 8) | (unique, 0x1000014d, 8), (const, 0x28, 8) | exact |
| 346 | 0x691ef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x691ef8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 348 | 0x691ef8 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 349 | 0x691ef8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 350 | 0x691ef8 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 351 | 0x691ef8 | (unique, 0xc200, 8) = cast((unique, 0x100002af, 8)) | (unique, 0xc200, 8) | (unique, 0x100002af, 8) | inferred |
| 352 | 0x691f00 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 353 | 0x691f04 | if ((register, 0x108, 1)) goto (ram, 0x691f34, 1) |  | (ram, 0x691f34, 1), (register, 0x108, 1) | inferred |
| 354 | 0x691f20 | return  |  | (const, 0x0, 8) | inferred |
| 355 | 0x691f20 | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 356 | 0x691f20 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 357 | 0x691f20 | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |
| 358 | 0x691f24 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 359 | 0x691f2c | (unique, 0x100001e8, 1) = int_notequal((unique, 0x100001fb, 1), (const, 0x0, 1)) | (unique, 0x100001e8, 1) | (unique, 0x100001fb, 1), (const, 0x0, 1) | inferred |
| 360 | 0x691f2c | if ((unique, 0x100001e8, 1)) goto (ram, 0x691e8c, 1) |  | (ram, 0x691e8c, 1), (unique, 0x100001e8, 1) | inferred |
| 361 | 0x691f2c | (unique, 0x100001e9, 4) = phi((register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x100001e9, 4) | (register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 362 | 0x691f2c | (unique, 0x100001f1, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x100001f1, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 363 | 0x691f2c | (unique, 0x100001f9, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (unique, 0x100001f9, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0... | inferred |
| 364 | 0x691f2c | (unique, 0x100001fb, 1) = phi((unique, 0x10000277, 1), (unique, 0x10000278, 1), (unique, 0x10000279, 1), (unique, 0x1000027a, 1)) | (unique, 0x100001fb, 1) | (unique, 0x10000277, 1), (unique, 0x10000278, 1), (unique, 0x100002... | inferred |
| 365 | 0x691f2c | (unique, 0x100001fc, 4) = phi((unique, 0x1000027b, 4), (unique, 0x1000027f, 4), (unique, 0x10000283, 4), (unique, 0x10000287, 4)) | (unique, 0x100001fc, 4) | (unique, 0x1000027b, 4), (unique, 0x1000027f, 4), (unique, 0x100002... | inferred |
| 366 | 0x691f2c | (unique, 0x10000273, 4) = copy((unique, 0x100001fc, 4)) | (unique, 0x10000273, 4) | (unique, 0x100001fc, 4) | inferred |
| 367 | 0x691f2c | (unique, 0x10000277, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000277, 1) | (ram, 0xd88608, 1) | inferred |
| 368 | 0x691f2c | (unique, 0x1000027b, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x1000027b, 4) | (ram, 0xd88610, 4) | inferred |
| 369 | 0x691f34 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 370 | 0x691f34 | return  |  | (const, 0x1, 4) | inferred |
| 371 | 0x691f34 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1bb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1bb, 4) | inferred |
| 372 | 0x691f34 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1bb, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1bb, 4) | inferred |
| 373 | 0x691f34 | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 374 | 0x691f34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1bb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1bb, 4) | inferred |
| 375 | 0x691f34 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 376 | 0x691f34 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1bb, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1bb, 4) | inferred |
| 377 | 0x691f34 | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |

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
    BB0["Block 0\n0x691bcc\n0x691c04"]
    BB1["Block 1\n0x691c08\n0x691c50"]
    BB2["Block 2\n0x691c54\n0x691c90"]
    BB3["Block 3\n0x691c94\n0x691cdc"]
    BB4["Block 4\n0x691ce0\n0x691d14"]
    BB5["Block 5\n0x691dcc\n0x691df4"]
    BB6["Block 6\n0x691d18\n0x691d1c"]
    BB7["Block 7\n0x691df8\n0x691dfc"]
    BB8["Block 8\n0x691e00\n0x691e48"]
    BB9["Block 9\n0x691e4c\n0x691e68"]
    BB10["Block 10\n0x691d20\n0x691d2c"]
    BB11["Block 11\n0x691d30\n0x691d78"]
    BB12["Block 12\n0x691d7c\n0x691dac"]
    BB13["Block 13\n0x691e6c\n0x691e6c"]
    BB14["Block 14\n0x691e70\n0x691e74"]
    BB15["Block 15\n0x691db0\n0x691db4"]
    BB16["Block 16\n0x691e78\n0x691e78"]
    BB17["Block 17\n0x691e7c\n0x691e7c"]
    BB18["Block 18\n0x691db8\n0x691dbc"]
    BB19["Block 19\n0x691dc0\n0x691dc0"]
    BB20["Block 20\n0x691f24\n0x691f2c"]
    BB21["Block 21\n0x691dc4\n0x691dc8"]
    BB22["Block 22\n0x691f2c\n0x691f2c"]
    BB23["Block 23\n0x691e8c\n0x691ed4"]
    BB24["Block 24\n0x691ed8\n0x691ef0"]
    BB25["Block 25\n0x691ef4\n0x691ef4"]
    BB26["Block 26\n0x691ef8\n0x691f04"]
    BB27["Block 27\n0x691f08\n0x691f20"]
    BB28["Block 28\n0x691f34\n0x691f34"]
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
| 0 | 0x691bcc | 0x691c04 | 0 | 2 |
| 1 | 0x691c08 | 0x691c50 | 1 | 1 |
| 2 | 0x691c54 | 0x691c90 | 2 | 2 |
| 3 | 0x691c94 | 0x691cdc | 1 | 1 |
| 4 | 0x691ce0 | 0x691d14 | 2 | 2 |
| 5 | 0x691dcc | 0x691df4 | 1 | 1 |
| 6 | 0x691d18 | 0x691d1c | 1 | 2 |
| 7 | 0x691df8 | 0x691dfc | 1 | 2 |
| 8 | 0x691e00 | 0x691e48 | 1 | 1 |
| 9 | 0x691e4c | 0x691e68 | 2 | 1 |
| 10 | 0x691d20 | 0x691d2c | 1 | 2 |
| 11 | 0x691d30 | 0x691d78 | 1 | 1 |
| 12 | 0x691d7c | 0x691dac | 2 | 2 |
| 13 | 0x691e6c | 0x691e6c | 1 | 2 |
| 14 | 0x691e70 | 0x691e74 | 1 | 1 |
| 15 | 0x691db0 | 0x691db4 | 1 | 2 |
| 16 | 0x691e78 | 0x691e78 | 1 | 2 |
| 17 | 0x691e7c | 0x691e7c | 1 | 1 |
| 18 | 0x691db8 | 0x691dbc | 1 | 2 |
| 19 | 0x691dc0 | 0x691dc0 | 1 | 2 |
| 20 | 0x691f24 | 0x691f2c | 3 | 1 |
| 21 | 0x691dc4 | 0x691dc8 | 1 | 1 |
| 22 | 0x691f2c | 0x691f2c | 4 | 2 |
| 23 | 0x691e8c | 0x691ed4 | 1 | 1 |
| 24 | 0x691ed8 | 0x691ef0 | 2 | 1 |
| 25 | 0x691ef4 | 0x691ef4 | 2 | 1 |
| 26 | 0x691ef8 | 0x691f04 | 3 | 2 |
| 27 | 0x691f08 | 0x691f20 | 1 | 0 |
| 28 | 0x691f34 | 0x691f34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x691bcc\n0x691c07"]
    BB1["Block 1\n0x691c08\n0x691c53"]
    BB2["Block 2\n0x691c54\n0x691c93"]
    BB3["Block 3\n0x691c94\n0x691cdf"]
    BB4["Block 4\n0x691ce0\n0x691d17"]
    BB5["Block 5\n0x691d18\n0x691d1f"]
    BB6["Block 6\n0x691d20\n0x691d2f"]
    BB7["Block 7\n0x691d30\n0x691d7b"]
    BB8["Block 8\n0x691d7c\n0x691daf"]
    BB9["Block 9\n0x691db0\n0x691db7"]
    BB10["Block 10\n0x691db8\n0x691dbf"]
    BB11["Block 11\n0x691dc0\n0x691dc3"]
    BB12["Block 12\n0x691dc4\n0x691dcb"]
    BB13["Block 13\n0x691dcc\n0x691def"]
    BB14["Block 14\n0x691df0\n0x691df7"]
    BB15["Block 15\n0x691df8\n0x691dff"]
    BB16["Block 16\n0x691e00\n0x691e4b"]
    BB17["Block 17\n0x691e4c\n0x691e6b"]
    BB18["Block 18\n0x691e6c\n0x691e6f"]
    BB19["Block 19\n0x691e70\n0x691e77"]
    BB20["Block 20\n0x691e78\n0x691e7b"]
    BB21["Block 21\n0x691e7c\n0x691e7f"]
    BB22["Block 22\n0x691e80\n0x691e8b"]
    BB23["Block 23\n0x691e8c\n0x691ed7"]
    BB24["Block 24\n0x691ed8\n0x691ef3"]
    BB25["Block 25\n0x691ef4\n0x691ef7"]
    BB26["Block 26\n0x691ef8\n0x691f07"]
    BB27["Block 27\n0x691f08\n0x691f23"]
    BB28["Block 28\n0x691f24\n0x691f2f"]
    BB29["Block 29\n0x691f30\n0x691f33"]
    BB30["Block 30\n0x691f34\n0x691f37"]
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
| 0 | 0x691bcc | 0x691c07 | 15 |
| 1 | 0x691c08 | 0x691c53 | 19 |
| 2 | 0x691c54 | 0x691c93 | 16 |
| 3 | 0x691c94 | 0x691cdf | 19 |
| 4 | 0x691ce0 | 0x691d17 | 14 |
| 5 | 0x691d18 | 0x691d1f | 2 |
| 6 | 0x691d20 | 0x691d2f | 4 |
| 7 | 0x691d30 | 0x691d7b | 19 |
| 8 | 0x691d7c | 0x691daf | 13 |
| 9 | 0x691db0 | 0x691db7 | 2 |
| 10 | 0x691db8 | 0x691dbf | 2 |
| 11 | 0x691dc0 | 0x691dc3 | 1 |
| 12 | 0x691dc4 | 0x691dcb | 2 |
| 13 | 0x691dcc | 0x691def | 9 |
| 14 | 0x691df0 | 0x691df7 | 2 |
| 15 | 0x691df8 | 0x691dff | 2 |
| 16 | 0x691e00 | 0x691e4b | 19 |
| 17 | 0x691e4c | 0x691e6b | 8 |
| 18 | 0x691e6c | 0x691e6f | 1 |
| 19 | 0x691e70 | 0x691e77 | 2 |
| 20 | 0x691e78 | 0x691e7b | 1 |
| 21 | 0x691e7c | 0x691e7f | 1 |
| 22 | 0x691e80 | 0x691e8b | 3 |
| 23 | 0x691e8c | 0x691ed7 | 19 |
| 24 | 0x691ed8 | 0x691ef3 | 7 |
| 25 | 0x691ef4 | 0x691ef7 | 1 |
| 26 | 0x691ef8 | 0x691f07 | 4 |
| 27 | 0x691f08 | 0x691f23 | 7 |
| 28 | 0x691f24 | 0x691f2f | 3 |
| 29 | 0x691f30 | 0x691f33 | 1 |
| 30 | 0x691f34 | 0x691f37 | 1 |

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
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x691be8` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x691c34` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x691c44` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x691c4c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x691c58` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x691c6c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x691c74` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x691c84` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x691cc0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x691cd0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x691cd8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x691ce4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x691cf4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x691cfc` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x691d0c` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x691d5c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x691d6c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x691d74` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x691d80` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x691d90` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x691d98` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x691dc4` | No | Yes | GetPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x691dd8` | Yes | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x691df0` | No | Yes | sprintf |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x691e2c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x691e3c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x691e44` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x691e50` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x691e60` | No | Yes | _SaveDataToWorkBuffer |
| `GetVehicleRef` | `CPools` | `0x3226f0` | `0x691e70` | No | Yes | GetVehicleRef |
| `GetObjectRef` | `CPools` | `0x3298f0` | `0x691e7c` | No | Yes | GetObjectRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x691eb8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x691ec8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x691ed0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x691edc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x691eec` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x691ef4` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x691f34` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c930` | — | — | INDIRECTION | No | Yes |
| `0x8e1950` | — | — | DATA | No | Yes |
| `0x931af8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

