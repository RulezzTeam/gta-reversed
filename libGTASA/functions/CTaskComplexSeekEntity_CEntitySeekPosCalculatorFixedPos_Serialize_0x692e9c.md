# Function: `Serialize`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x692e9c` |
| **Signature** | `void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 219 |
| **Body Range** | `0x692e9c` .. `0x693207` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:240
DWARF DIE: d14c55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x692e9c
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
 * Signature: void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * this)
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
 * TYPE: int32 * | int32
 * TYPE: CPed * | CPed
 * TYPE: uint * | uint
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: short * | short
 * TYPE: typedef int32 sdword | typedef int32 sdword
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:240
   DWARF DIE: d14c55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
   * this) */

void __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> *this)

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
  *pData = 7;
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
    goto LAB_006931c8;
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
LAB_006931f4:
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
      if (pPed == (CPed *)0x0) goto LAB_006931f4;
      iVar8 = CPools::GetObjectRef((CObject *)pPed);
      cVar5 = UseDataFence;
      iVar7 = currentSaveFenceCount;
    }
    else {
      if (bVar1 != 3) goto LAB_006931c8;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int slot@[???]
                       Begin: inline int GettPoolPedRef(CPed * ped) */
      if (pPed == (CPed *)0x0) goto LAB_006931f4;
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
LAB_006931c8:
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
| 0 | `0x692e9c` | **COPY** | `(unique, 0x10000263, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x692eb8` | **CALLOTHER** | `(unique, 0x1000014d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x692ebc` | **INT_ADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x1000014d, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x692ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x692ebc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 5 | `0x692ed4` | **CBRANCH** | `` | `(ram, 0x692f24, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 6 | `0x692ef0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x692ef4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x692f00` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000175, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 9 | `0x692f04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 10 | `0x692f04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x692f04` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x692f04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x692f04` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x1000026b, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x692f04` | **COPY** | `(unique, 0x1000026b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 15 | `0x692f10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 16 | `0x692f10` | **SUBPIECE** | `(unique, 0x10000175, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x692f10` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x692f10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x692f10` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x692f14` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 21 | `0x692f14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x692f14` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x692f14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x692f14` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x692f1c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x692f1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x692f1c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x692f1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x692f1c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x692f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x692f24` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x692f24` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x692f28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 34 | `0x692f28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x692f28` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x692f28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000266, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x692f28` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x692f28` | **COPY** | `(unique, 0x10000266, 1)` | `(unique, 0x10000263, 1)` | Direct copy/assignment of a value |
| 39 | `0x692f38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x7, 4)` | Store value to memory address |
| 40 | `0x692f38` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x692f38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x692f38` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x692f3c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 44 | `0x692f3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x692f3c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x692f3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x692f3c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x692f44` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x692f44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x692f44` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x692f44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x692f44` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x692f48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 54 | `0x692f48` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x692f48` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x692f48` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x692f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x692f50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x692f54` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x692f54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x692f54` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x692f54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x692f54` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x692f54` | **COPY** | `(unique, 0x10000264, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 65 | `0x692f60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x692f60` | **CBRANCH** | `` | `(ram, 0x692fb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x692f7c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x692f80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x692f8c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000179, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 70 | `0x692f90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 71 | `0x692f90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x692f90` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x692f90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x692f90` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x1000026f, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x692f90` | **COPY** | `(unique, 0x1000026f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 76 | `0x692f9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 77 | `0x692f9c` | **SUBPIECE** | `(unique, 0x10000179, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x692f9c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x692f9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x692f9c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x692fa0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 82 | `0x692fa0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x692fa0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x692fa0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x692fa0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x692fa8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x692fa8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x692fa8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x692fa8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x692fa8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x692fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x692fb0` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x692fb0` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x692fb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 95 | `0x692fb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x692fb4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x692fb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000267, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x692fb4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x692fb4` | **COPY** | `(unique, 0x10000267, 1)` | `(unique, 0x10000264, 1)` | Direct copy/assignment of a value |
| 100 | `0x692fc0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 101 | `0x692fc0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x692fc0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x692fc0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x692fc4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 105 | `0x692fc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x692fc4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x692fc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x692fc4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x692fcc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x692fcc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x692fcc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x692fcc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x692fcc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x692fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000232, 8)` | Load value from memory address |
| 115 | `0x692fd0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x692fd0` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x692fd0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x692fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x692fd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x692fdc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 121 | `0x692fdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x692fdc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x692fdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x692fdc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x692fdc` | **COPY** | `(unique, 0x10000265, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 126 | `0x692fe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 127 | `0x692fe4` | **CBRANCH** | `` | `(ram, 0x69309c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x692fe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x692fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x692fec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x692fec` | **CBRANCH** | `` | `(ram, 0x6930c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x692fec` | **SUBPIECE** | `(unique, 0x1000017d, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x692ff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x692ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x692ff8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 136 | `0x692ff8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000294, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x692ff8` | **CAST** | `(unique, 0x10000294, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 138 | `0x692ffc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x692ffc` | **CBRANCH** | `` | `(ram, 0x69304c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x693018` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 141 | `0x69301c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 142 | `0x693028` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000017d, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 143 | `0x69302c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 144 | `0x69302c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x69302c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x69302c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x69302c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x693038` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 149 | `0x693038` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x693038` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x693038` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x69303c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 153 | `0x69303c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x69303c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x69303c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x69303c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x693044` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 158 | `0x693044` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x693044` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x693044` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x693044` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x69304c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x69304c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x69304c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x693050` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 166 | `0x693050` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x693050` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x693050` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000269, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x693050` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x693050` | **COPY** | `(unique, 0x10000269, 1)` | `(unique, 0x10000265, 1)` | Direct copy/assignment of a value |
| 171 | `0x69305c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 172 | `0x69305c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x69305c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x69305c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x693060` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 176 | `0x693060` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x693060` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x693060` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x693060` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x693068` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 181 | `0x693068` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x693068` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x693068` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x693068` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x69306c` | **LOAD** | `(unique, 0x10000295, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x69306c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x69306c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000295, 8)` | Type cast without changing bit representation |
| 188 | `0x693070` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 189 | `0x693070` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x693070` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x693070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000211, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x693074` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000029d, 1), (const, 0x7, 1)` | Bitwise AND |
| 193 | `0x693074` | **CAST** | `(unique, 0x1000029d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 194 | `0x693078` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 195 | `0x69307c` | **CBRANCH** | `` | `(ram, 0x69313c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x693080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 197 | `0x693084` | **CBRANCH** | `` | `(ram, 0x693148, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x693088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 199 | `0x69308c` | **CBRANCH** | `` | `(ram, 0x6931c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x693090` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 201 | `0x693090` | **CBRANCH** | `` | `(ram, 0x6931f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 202 | `0x693094` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319db0, 8), (register, 0x4000, 8)` | Direct function call |
| 203 | `0x693094` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x693094` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x693094` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x693094` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x693098` | **BRANCH** | `` | `(ram, 0x693150, 1)` | Unconditional jump to target address |
| 208 | `0x693098` | **COPY** | `(unique, 0x10000278, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 209 | `0x693098` | **COPY** | `(unique, 0x1000027f, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 210 | `0x69309c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 211 | `0x69309c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x69309c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x69309c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6930a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x6930a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x6930a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 217 | `0x6930a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6930a8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6930a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6930a8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6930b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6930c0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000198, 8), (r...` | Direct function call |
| 223 | `0x6930c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6930c0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6930c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6930c0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6930c0` | **COPY** | `(unique, 0x10000198, 8)` | `(const, 0x85c9f0, 8)` | Direct copy/assignment of a value |
| 228 | `0x6930c4` | **BRANCH** | `` | `(ram, 0x6931c8, 1)` | Unconditional jump to target address |
| 229 | `0x6930cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 230 | `0x6930cc` | **CBRANCH** | `` | `(ram, 0x69311c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 231 | `0x6930e8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 232 | `0x6930ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 233 | `0x6930f8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000017d, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 234 | `0x6930fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 235 | `0x6930fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6930fc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6930fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6930fc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x693108` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 240 | `0x693108` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x693108` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x693108` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x69310c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 244 | `0x69310c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x69310c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x69310c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x69310c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x693114` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 249 | `0x693114` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x693114` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x693114` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x693114` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x69311c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x69311c` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x69311c` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x693120` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 257 | `0x693120` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x693120` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x693120` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000268, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x693120` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x693120` | **COPY** | `(unique, 0x10000268, 1)` | `(unique, 0x10000265, 1)` | Direct copy/assignment of a value |
| 262 | `0x69312c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 263 | `0x69312c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x69312c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x69312c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x693130` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 267 | `0x693130` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x693130` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x693130` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x693130` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x693138` | **BRANCH** | `` | `(ram, 0x6931c4, 1)` | Unconditional jump to target address |
| 272 | `0x69313c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 273 | `0x69313c` | **CBRANCH** | `` | `(ram, 0x6931f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 274 | `0x693140` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3226f0, 8), (unique, 0x1000029e, 8)` | Direct function call |
| 275 | `0x693140` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x693140` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x693140` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x693140` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x693140` | **CAST** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 280 | `0x693144` | **BRANCH** | `` | `(ram, 0x693150, 1)` | Unconditional jump to target address |
| 281 | `0x693144` | **COPY** | `(unique, 0x1000027a, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 282 | `0x693144` | **COPY** | `(unique, 0x10000287, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 283 | `0x693148` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 284 | `0x693148` | **CBRANCH** | `` | `(ram, 0x6931f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 285 | `0x69314c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3298f0, 8), (unique, 0x100002a6, 8)` | Direct function call |
| 286 | `0x69314c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x69314c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x69314c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x69314c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x69314c` | **COPY** | `(unique, 0x10000279, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 291 | `0x69314c` | **COPY** | `(unique, 0x10000283, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 292 | `0x69314c` | **CAST** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 293 | `0x693174` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 294 | `0x693178` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001fc, 4), (const, 0x1, 4)` | Integer addition |
| 295 | `0x693184` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000185, 2), (unique, 0x100001f9, 2)` | Integer addition |
| 296 | `0x693188` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 297 | `0x693188` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100001f1, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x693188` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(unique, 0x100001f9, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x693188` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x693188` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x22f00, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x693194` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 302 | `0x693194` | **SUBPIECE** | `(unique, 0x10000185, 2)` | `(unique, 0x100001fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x693194` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x693194` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x693194` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x693198` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 307 | `0x693198` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x693198` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x693198` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x693198` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6931a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 312 | `0x6931a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6931a0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6931a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6931a0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6931a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100001f1, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6931a8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(unique, 0x100001f9, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6931a8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(unique, 0x10000273, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6931ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 320 | `0x6931ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6931ac` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6931ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000026a, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6931ac` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6931ac` | **COPY** | `(unique, 0x1000026a, 1)` | `(unique, 0x100002ae, 1)` | Direct copy/assignment of a value |
| 325 | `0x6931ac` | **CAST** | `(unique, 0x100002ae, 1)` | `(unique, 0x100001fb, 1)` | Type cast without changing bit representation |
| 326 | `0x6931b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001e9, 4)` | Store value to memory address |
| 327 | `0x6931b8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6931b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6931b8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6931bc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 331 | `0x6931bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6931bc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6931bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6931bc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6931c4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 336 | `0x6931c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6931c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6931c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6931c4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6931c4` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6931c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6931c4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6931c4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6931c4` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6931c8` | **INT_ADD** | `(unique, 0x100002af, 8)` | `(unique, 0x1000014d, 8), (const, 0x28, 8)` | Integer addition |
| 346 | `0x6931c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x6931c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6931c8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6931c8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6931c8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6931c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002af, 8)` | Type cast without changing bit representation |
| 352 | `0x6931d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 353 | `0x6931d4` | **CBRANCH** | `` | `(ram, 0x693204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x6931f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 355 | `0x6931f0` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 356 | `0x6931f0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 357 | `0x6931f0` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 358 | `0x6931f4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 359 | `0x6931fc` | **INT_NOTEQUAL** | `(unique, 0x100001e8, 1)` | `(unique, 0x100001fb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 360 | `0x6931fc` | **CBRANCH** | `` | `(ram, 0x69315c, 1), (unique, 0x100001e8, 1)` | Conditional branch based on boolean condition |
| 361 | `0x6931fc` | **MULTIEQUAL** | `(unique, 0x100001e9, 4)` | `(register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6931fc` | **MULTIEQUAL** | `(unique, 0x100001f1, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6931fc` | **MULTIEQUAL** | `(unique, 0x100001f9, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6931fc` | **MULTIEQUAL** | `(unique, 0x100001fb, 1)` | `(unique, 0x10000277, 1), (unique, 0x10000278, 1), (unique, 0x10000279...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6931fc` | **MULTIEQUAL** | `(unique, 0x100001fc, 4)` | `(unique, 0x1000027b, 4), (unique, 0x1000027f, 4), (unique, 0x10000283...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6931fc` | **COPY** | `(unique, 0x10000273, 4)` | `(unique, 0x100001fc, 4)` | Direct copy/assignment of a value |
| 367 | `0x6931fc` | **COPY** | `(unique, 0x10000277, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 368 | `0x6931fc` | **COPY** | `(unique, 0x1000027b, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |
| 369 | `0x693204` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 370 | `0x693204` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 371 | `0x693204` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x693204` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x693204` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 374 | `0x693204` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x693204` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 376 | `0x693204` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x693204` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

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
| pData_02 | (register, 0x4000, 8) | ? | — | 391 | 1306 | 915 |
| pData_02 | (register, 0x4000, 8) | ? | — | 382 | 1306 | 924 |
| pData_02 | (register, 0x4000, 8) | ? | — | 517 | 1306 | 789 |
| pPed | (register, 0x4000, 8) | ? | — | 321 | 2509 | 2188 |
| pData_01 | (register, 0x4000, 8) | ? | — | 270 | 279 | 9 |
| pData_00 | (register, 0x4000, 8) | ? | — | 176 | 185 | 9 |
| pData | (register, 0x4000, 8) | ? | — | 99 | 111 | 12 |
| this | (register, 0x4000, 8) | ? | — | 119 | 2460 | 2341 |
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
| bVar1 | (unique, 0x24300, 1) | ? | — | 292 | 2271 | 1979 |
| psVar9 | (register, 0x4000, 8) | ? | — | 83 | 93 | 10 |
| psVar9 | (register, 0x4000, 8) | ? | — | 160 | 170 | 10 |
| psVar9 | (register, 0x4000, 8) | ? | — | 501 | 511 | 10 |
| psVar9 | (register, 0x4000, 8) | ? | — | 254 | 264 | 10 |
| psVar9 | (register, 0x4000, 8) | ? | — | 366 | 376 | 10 |
| iVar8 | (unique, 0x100001e9, 4) | ? | — | 386 | 2463 | 2077 |
| iVar8 | (register, 0x4000, 4) | ? | — | 324 | 2463 | 2139 |
| iVar8 | (register, 0x4000, 4) | ? | — | 456 | 2463 | 2007 |
| iVar8 | (register, 0x4000, 4) | ? | — | 460 | 2463 | 2003 |
| iVar8 | (register, 0x4098, 4) | ? | — | 1788 | 2463 | 675 |
| iVar7 | (unique, 0x100001fc, 4) | ? | — | 349 | 2494 | 2145 |
| iVar7 | (unique, 0x1000027b, 4) | ? | — | 2468 | 2499 | 31 |
| iVar7 | (unique, 0x1000027f, 4) | ? | — | 2468 | 2500 | 32 |
| iVar7 | (unique, 0x10000283, 4) | ? | — | 2468 | 2501 | 33 |
| iVar7 | (unique, 0x10000287, 4) | ? | — | 2468 | 2502 | 34 |
| iVar7 | (register, 0x4000, 4) | ? | — | 119 | 180 | 61 |
| iVar7 | (register, 0x4000, 4) | ? | — | 193 | 199 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 534 | 553 | 19 |
| bVar6 | (unique, 0x10000263, 1) | ? | — | 2484 | 2487 | 3 |
| bVar6 | (unique, 0x10000264, 1) | ? | — | 2485 | 2488 | 3 |
| bVar6 | (unique, 0x10000265, 1) | ? | — | 2486 | 2490 | 4 |
| cVar5 | (unique, 0x100001fb, 1) | ? | — | 450 | 2510 | 2060 |
| cVar5 | (unique, 0x10000277, 1) | ? | — | 2467 | 2495 | 28 |
| cVar5 | (unique, 0x10000278, 1) | ? | — | 2467 | 2496 | 29 |
| cVar5 | (unique, 0x10000279, 1) | ? | — | 2467 | 2497 | 30 |
| cVar5 | (unique, 0x1000027a, 1) | ? | — | 2467 | 2498 | 31 |
| lVar4 | (unique, 0x1000014d, 8) | ? | — | 35 | 646 | 611 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 78 | 88 | 10 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 155 | 165 | 10 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 496 | 506 | 10 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 249 | 259 | 10 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 361 | 371 | 10 |
| sVar3 | (unique, 0x1000017d, 2) | ? | — | 249 | 2450 | 2201 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 211 | 2505 | 2294 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pData_02 | (register, 0x4000, 8) | 0x6931c4 | CALL@0x6931c4 |
| local_58 | (unique, 0x100001f1, 8) | 0x6931fc | INDIRECT@0x693188, MULTIEQUAL@0x6931a8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x692f24 | INDIRECT@0x692f28 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x692fb0 | INDIRECT@0x692fb4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x69304c | INDIRECT@0x693050 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x69311c | INDIRECT@0x693120 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6931a8 | INDIRECT@0x6931ac |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6931c4 | INDIRECT@0x6931c4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x6931c8 | INT_NOTEQUAL@0x6931d0, INDIRECT@0x693204 |
| iVar8 | (unique, 0x100001e9, 4) | 0x6931fc | STORE@0x6931b8 |
| iVar7 | (unique, 0x100001fc, 4) | 0x6931fc | COPY@0x6931fc, INT_ADD@0x693178, SUBPIECE@0x693194 |
| cVar5 | (unique, 0x100001fb, 1) | 0x6931fc | INT_NOTEQUAL@0x6931fc, CAST@0x6931ac |

### SSA Def-Use Graph

Nodes: 89 | Edges: 229

## Decompiler AST

Nodes: 786 | Edges: 785

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x692e9c | — |
| block_1 | BlockNode | B1 | 0x692ed8 | — |
| block_2 | BlockNode | B2 | 0x692f24 | — |
| block_3 | BlockNode | B3 | 0x692f64 | — |
| block_4 | BlockNode | B4 | 0x692fb0 | — |
| block_5 | BlockNode | B5 | 0x69309c | — |
| block_6 | BlockNode | B6 | 0x692fe8 | — |
| block_7 | BlockNode | B7 | 0x6930c8 | — |
| block_8 | BlockNode | B8 | 0x6930d0 | — |
| block_9 | BlockNode | B9 | 0x69311c | — |
| block_10 | BlockNode | B10 | 0x692ff0 | — |
| block_11 | BlockNode | B11 | 0x693000 | — |
| block_12 | BlockNode | B12 | 0x69304c | — |
| block_13 | BlockNode | B13 | 0x69313c | — |
| block_14 | BlockNode | B14 | 0x693140 | — |
| block_15 | BlockNode | B15 | 0x693080 | — |
| block_16 | BlockNode | B16 | 0x693148 | — |
| block_17 | BlockNode | B17 | 0x69314c | — |
| block_18 | BlockNode | B18 | 0x693088 | — |
| block_19 | BlockNode | B19 | 0x693090 | — |
| block_20 | BlockNode | B20 | 0x6931f4 | — |
| block_21 | BlockNode | B21 | 0x693094 | — |
| block_22 | BlockNode | B22 | 0x6931fc | — |
| block_23 | BlockNode | B23 | 0x69315c | — |
| block_24 | BlockNode | B24 | 0x6931a8 | — |
| block_25 | BlockNode | B25 | 0x6931c4 | — |
| block_26 | BlockNode | B26 | 0x6931c8 | — |
| block_27 | BlockNode | B27 | 0x6931d8 | — |
| block_28 | BlockNode | B28 | 0x693204 | — |
| stmt_0 | StmtNode | assignment | 0x692e9c | 0 |
| expr_1 | ExprNode | (unique, 0x10000263, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | call | 0x692eb8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000014d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x692ebc | 2 |
| expr_5 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x1000014d, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x692ebc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x692ebc | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x692ed4 | 5 |
| expr_11 | ExprNode | None (ram, 0x692f24, 1), (ram, 0xd88608, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x692ef0 | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x692ef4 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x692f00 | 8 |
| expr_17 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000175, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_18 | StmtNode | call | 0x692f04 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x692f04 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x53, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x692f04 | 11 |
| expr_23 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x53, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x692f04 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x53, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x692f04 | 13 |
| expr_27 | ExprNode | (ram, 0xd88610, 4) (unique, 0x1000026b, 4), (const, 0x53, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x692f04 | 14 |
| expr_29 | ExprNode | (unique, 0x1000026b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | store | 0x692f10 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x692f10 | 16 |
| expr_33 | ExprNode | (unique, 0x10000175, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x692f10 | 17 |
| expr_35 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x58, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x692f10 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x58, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x692f10 | 19 |
| expr_39 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x58, 4) | — | — |
| stmt_40 | StmtNode | call | 0x692f14 | 20 |
| expr_41 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x692f14 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x692f14 | 22 |
| expr_45 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x692f14 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x692f14 | 24 |
| expr_49 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x5a, 4) | — | — |
| stmt_50 | StmtNode | call | 0x692f1c | 25 |
| expr_51 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x692f1c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x692f1c | 27 |
| expr_55 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x5d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x692f1c | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x692f1c | 29 |
| expr_59 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x5d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x692f24 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x692f24 | 31 |
| expr_63 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x692f24 | 32 |
| expr_65 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_66 | StmtNode | call | 0x692f28 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x692f28 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x63, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x692f28 | 35 |
| expr_71 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x63, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x692f28 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000266, 1), (const, 0x63, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x692f28 | 37 |
| expr_75 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x63, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x692f28 | 38 |
| expr_77 | ExprNode | (unique, 0x10000266, 1) (unique, 0x10000263, 1) | — | — |
| stmt_78 | StmtNode | store | 0x692f38 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x7, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x692f38 | 40 |
| expr_81 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x692f38 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x692f38 | 42 |
| expr_85 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | call | 0x692f3c | 43 |
| expr_87 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x692f3c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x692f3c | 45 |
| expr_91 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x692f3c | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x692f3c | 47 |
| expr_95 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6c, 4) | — | — |
| stmt_96 | StmtNode | call | 0x692f44 | 48 |
| expr_97 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x692f44 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x692f44 | 50 |
| expr_101 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x6f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x692f44 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x692f44 | 52 |
| expr_105 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x6f, 4) | — | — |
| stmt_106 | StmtNode | load | 0x692f48 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x692f48 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x692f48 | 55 |
| expr_111 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x692f48 | 56 |
| expr_113 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x692f50 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x692f50 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x692f54 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x692f54 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x77, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x692f54 | 61 |
| expr_123 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x77, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x692f54 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x692f54 | 63 |
| expr_127 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x77, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x692f54 | 64 |
| expr_129 | ExprNode | (unique, 0x10000264, 1) (ram, 0xd88608, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x692f60 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x692f60 | 66 |
| expr_133 | ExprNode | None (ram, 0x692fb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x692f7c | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x692f80 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x692f8c | 69 |
| expr_139 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000179, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_140 | StmtNode | call | 0x692f90 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x692f90 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x692f90 | 72 |
| expr_145 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xa0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x692f90 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x692f90 | 74 |
| expr_149 | ExprNode | (ram, 0xd88610, 4) (unique, 0x1000026f, 4), (const, 0xa0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x692f90 | 75 |
| expr_151 | ExprNode | (unique, 0x1000026f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_152 | StmtNode | store | 0x692f9c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x692f9c | 77 |
| expr_155 | ExprNode | (unique, 0x10000179, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x692f9c | 78 |
| expr_157 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xa5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x692f9c | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x692f9c | 80 |
| expr_161 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xa5, 4) | — | — |
| stmt_162 | StmtNode | call | 0x692fa0 | 81 |
| expr_163 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x692fa0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x692fa0 | 83 |
| expr_167 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xa7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x692fa0 | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x692fa0 | 85 |
| expr_171 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xa7, 4) | — | — |
| stmt_172 | StmtNode | call | 0x692fa8 | 86 |
| expr_173 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x692fa8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x692fa8 | 88 |
| expr_177 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xaa, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x692fa8 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaa, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x692fa8 | 90 |
| expr_181 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xaa, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x692fb0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x692fb0 | 92 |
| expr_185 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x692fb0 | 93 |
| expr_187 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_188 | StmtNode | call | 0x692fb4 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x692fb4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x692fb4 | 96 |
| expr_193 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x692fb4 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000267, 1), (const, 0xb0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x692fb4 | 98 |
| expr_197 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x692fb4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000267, 1) (unique, 0x10000264, 1) | — | — |
| stmt_200 | StmtNode | store | 0x692fc0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x692fc0 | 101 |
| expr_203 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x692fc0 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x692fc0 | 103 |
| expr_207 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb4, 4) | — | — |
| stmt_208 | StmtNode | call | 0x692fc4 | 104 |
| expr_209 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x692fc4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x692fc4 | 106 |
| expr_213 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x692fc4 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x692fc4 | 108 |
| expr_217 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb6, 4) | — | — |
| stmt_218 | StmtNode | call | 0x692fcc | 109 |
| expr_219 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x692fcc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x692fcc | 111 |
| expr_223 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xb9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x692fcc | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x692fcc | 113 |
| expr_227 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xb9, 4) | — | — |
| stmt_228 | StmtNode | load | 0x692fd0 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000232, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x692fd0 | 115 |
| expr_231 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x692fd0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x692fd0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000232, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x692fd8 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x692fd8 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x692fdc | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x692fdc | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x692fdc | 122 |
| expr_245 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xc1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x692fdc | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x692fdc | 124 |
| expr_249 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0xc1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x692fdc | 125 |
| expr_251 | ExprNode | (unique, 0x10000265, 1) (ram, 0xd88608, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x692fe0 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x692fe4 | 127 |
| expr_255 | ExprNode | None (ram, 0x69309c, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | load | 0x692fe8 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x692fe8 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x692fec | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x692fec | 131 |
| expr_263 | ExprNode | None (ram, 0x6930c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x692fec | 132 |
| expr_265 | ExprNode | (unique, 0x1000017d, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | load | 0x692ff0 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x692ff0 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x692ff8 | 135 |
| expr_271 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x692ff8 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 4) (unique, 0x10000294, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x692ff8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000294, 1) (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x692ffc | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x692ffc | 139 |
| expr_279 | ExprNode | None (ram, 0x69304c, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x693018 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x69301c | 141 |
| expr_283 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x693028 | 142 |
| expr_285 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000017d, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_286 | StmtNode | call | 0x69302c | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x69302c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xfe, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x69302c | 145 |
| expr_291 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0xfe, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x69302c | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfe, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x69302c | 147 |
| expr_295 | ExprNode | (ram, 0xd88610, 4) (unique, 0x22f00, 4), (const, 0xfe, 4) | — | — |
| stmt_296 | StmtNode | store | 0x693038 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x693038 | 149 |
| expr_299 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x103, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x693038 | 150 |
| expr_301 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x103, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x693038 | 151 |
| expr_303 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x103, 4) | — | — |
| stmt_304 | StmtNode | call | 0x69303c | 152 |
| expr_305 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x69303c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x105, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x69303c | 154 |
| expr_309 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x105, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x69303c | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x105, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x69303c | 156 |
| expr_313 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x105, 4) | — | — |
| stmt_314 | StmtNode | call | 0x693044 | 157 |
| expr_315 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x693044 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x108, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x693044 | 159 |
| expr_319 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x108, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x693044 | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x108, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x693044 | 161 |
| expr_323 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x108, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x69304c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x69304c | 163 |
| expr_327 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x69304c | 164 |
| expr_329 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_330 | StmtNode | call | 0x693050 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x693050 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x10e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x693050 | 167 |
| expr_335 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x10e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x693050 | 168 |
| expr_337 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000269, 1), (const, 0x10e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x693050 | 169 |
| expr_339 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x10e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x693050 | 170 |
| expr_341 | ExprNode | (unique, 0x10000269, 1) (unique, 0x10000265, 1) | — | — |
| stmt_342 | StmtNode | store | 0x69305c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x69305c | 172 |
| expr_345 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x112, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x69305c | 173 |
| expr_347 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x112, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x69305c | 174 |
| expr_349 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x112, 4) | — | — |
| stmt_350 | StmtNode | call | 0x693060 | 175 |
| expr_351 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x693060 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x114, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x693060 | 177 |
| expr_355 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x114, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x693060 | 178 |
| expr_357 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x114, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x693060 | 179 |
| expr_359 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x114, 4) | — | — |
| stmt_360 | StmtNode | call | 0x693068 | 180 |
| expr_361 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x693068 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x117, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x693068 | 182 |
| expr_365 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x117, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x693068 | 183 |
| expr_367 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x117, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x693068 | 184 |
| expr_369 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x117, 4) | — | — |
| stmt_370 | StmtNode | load | 0x69306c | 185 |
| expr_371 | ExprNode | (unique, 0x10000295, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x69306c | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x69306c | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (unique, 0x10000295, 8) | — | — |
| stmt_376 | StmtNode | load | 0x693070 | 188 |
| expr_377 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x693070 | 189 |
| expr_379 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x693070 | 190 |
| expr_381 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x693070 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000211, 8), (const, 0x5a, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x693074 | 192 |
| expr_385 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000029d, 1), (const, 0x7, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x693074 | 193 |
| expr_387 | ExprNode | (unique, 0x1000029d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x693078 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x69307c | 195 |
| expr_391 | ExprNode | None (ram, 0x69313c, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x693080 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x693084 | 197 |
| expr_395 | ExprNode | None (ram, 0x693148, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x693088 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_398 | StmtNode | branch | 0x69308c | 199 |
| expr_399 | ExprNode | None (ram, 0x6931c8, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x693090 | 200 |
| expr_401 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x693090 | 201 |
| expr_403 | ExprNode | None (ram, 0x6931f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_404 | StmtNode | call | 0x693094 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (ram, 0x319db0, 8), (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x693094 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x144, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x693094 | 204 |
| expr_409 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x144, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x693094 | 205 |
| expr_411 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x144, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x693094 | 206 |
| expr_413 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x144, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x693098 | 207 |
| expr_415 | ExprNode | None (ram, 0x693150, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x693098 | 208 |
| expr_417 | ExprNode | (unique, 0x10000278, 1) (ram, 0xd88608, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x693098 | 209 |
| expr_419 | ExprNode | (unique, 0x1000027f, 4) (ram, 0xd88610, 4) | — | — |
| stmt_420 | StmtNode | load | 0x69309c | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x69309c | 211 |
| expr_423 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x69309c | 212 |
| expr_425 | ExprNode | (unique, 0x10000221, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x69309c | 213 |
| expr_427 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | load | 0x6930a4 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6930a4 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | call | 0x6930a8 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6930a8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x216, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6930a8 | 218 |
| expr_437 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x216, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6930a8 | 219 |
| expr_439 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x216, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6930a8 | 220 |
| expr_441 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x216, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6930b8 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_444 | StmtNode | call | 0x6930c0 | 222 |
| expr_445 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000198, 8), (regi... | — | — |
| stmt_446 | StmtNode | assignment | 0x6930c0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x229, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6930c0 | 224 |
| expr_449 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x229, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6930c0 | 225 |
| expr_451 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x229, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6930c0 | 226 |
| expr_453 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x229, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6930c0 | 227 |
| expr_455 | ExprNode | (unique, 0x10000198, 8) (const, 0x85c9f0, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x6930c4 | 228 |
| expr_457 | ExprNode | None (ram, 0x6931c8, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x6930cc | 229 |
| expr_459 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | branch | 0x6930cc | 230 |
| expr_461 | ExprNode | None (ram, 0x69311c, 1), (unique, 0x31500, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x6930e8 | 231 |
| expr_463 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x6930ec | 232 |
| expr_465 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6930f8 | 233 |
| expr_467 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000017d, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_468 | StmtNode | call | 0x6930fc | 234 |
| expr_469 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x692e9c | (unique, 0x10000263, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000263, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x692eb8 | (unique, 0x1000014d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000014d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x692ebc | (unique, 0x1000028c, 8) = (unique, 0x1000014d, 8) + (const, 0x28, 8) | (unique, 0x1000028c, 8) | (unique, 0x1000014d, 8), (const, 0x28, 8) | exact |
| 3 | 0x692ebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x692ebc | (unique, 0xc200, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028c, 8) | inferred |
| 5 | 0x692ed4 | if ((ram, 0xd88608, 1)) goto (ram, 0x692f24, 1) |  | (ram, 0x692f24, 1), (ram, 0xd88608, 1) | inferred |
| 6 | 0x692ef0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x692ef4 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 8 | 0x692f00 | (unique, 0x74a00, 2) = (unique, 0x10000175, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x10000175, 2), (ram, 0x98bdbe, 2) | exact |
| 9 | 0x692f04 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 10 | 0x692f04 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x53, 4) | inferred |
| 11 | 0x692f04 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x53, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x53, 4) | inferred |
| 12 | 0x692f04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x53, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x53, 4) | inferred |
| 13 | 0x692f04 | (ram, 0xd88610, 4) = indirect((unique, 0x1000026b, 4), (const, 0x53, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000026b, 4), (const, 0x53, 4) | inferred |
| 14 | 0x692f04 | (unique, 0x1000026b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000026b, 4) | (unique, 0x22f00, 4) | inferred |
| 15 | 0x692f10 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 16 | 0x692f10 | (unique, 0x10000175, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x10000175, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 17 | 0x692f10 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x58, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x58, 4) | inferred |
| 18 | 0x692f10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x58, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x58, 4) | inferred |
| 19 | 0x692f10 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x58, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x58, 4) | inferred |
| 20 | 0x692f14 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 21 | 0x692f14 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4) | inferred |
| 22 | 0x692f14 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x5a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x5a, 4) | inferred |
| 23 | 0x692f14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5a, 4) | inferred |
| 24 | 0x692f14 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x5a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x5a, 4) | inferred |
| 25 | 0x692f1c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x692f1c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4) | inferred |
| 27 | 0x692f1c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x5d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x5d, 4) | inferred |
| 28 | 0x692f1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5d, 4) | inferred |
| 29 | 0x692f1c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x5d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x5d, 4) | inferred |
| 30 | 0x692f24 | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 31 | 0x692f24 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 32 | 0x692f24 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 33 | 0x692f28 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 34 | 0x692f28 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x63, 4) | inferred |
| 35 | 0x692f28 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x63, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x63, 4) | inferred |
| 36 | 0x692f28 | (ram, 0xd88608, 1) = indirect((unique, 0x10000266, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000266, 1), (const, 0x63, 4) | inferred |
| 37 | 0x692f28 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x63, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x63, 4) | inferred |
| 38 | 0x692f28 | (unique, 0x10000266, 1) = copy((unique, 0x10000263, 1)) | (unique, 0x10000266, 1) | (unique, 0x10000263, 1) | inferred |
| 39 | 0x692f38 | *((register, 0x4000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x7, 4) | exact |
| 40 | 0x692f38 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6a, 4) | inferred |
| 41 | 0x692f38 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6a, 4) | inferred |
| 42 | 0x692f38 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6a, 4) | inferred |
| 43 | 0x692f3c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 44 | 0x692f3c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6c, 4) | inferred |
| 45 | 0x692f3c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6c, 4) | inferred |
| 46 | 0x692f3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6c, 4) | inferred |
| 47 | 0x692f3c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6c, 4) | inferred |
| 48 | 0x692f44 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x692f44 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6f, 4) | inferred |
| 50 | 0x692f44 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x6f, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x6f, 4) | inferred |
| 51 | 0x692f44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6f, 4) | inferred |
| 52 | 0x692f44 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x6f, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x6f, 4) | inferred |
| 53 | 0x692f48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 54 | 0x692f48 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x692f48 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x692f48 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 57 | 0x692f50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x692f50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 59 | 0x692f54 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x692f54 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x77, 4) | inferred |
| 61 | 0x692f54 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x77, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x77, 4) | inferred |
| 62 | 0x692f54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 63 | 0x692f54 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x77, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x77, 4) | inferred |
| 64 | 0x692f54 | (unique, 0x10000264, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000264, 1) | (ram, 0xd88608, 1) | inferred |
| 65 | 0x692f60 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 66 | 0x692f60 | if ((unique, 0x31500, 1)) goto (ram, 0x692fb0, 1) |  | (ram, 0x692fb0, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x692f7c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x692f80 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 69 | 0x692f8c | (unique, 0x74a00, 2) = (unique, 0x10000179, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x10000179, 2), (ram, 0x98bdbe, 2) | exact |
| 70 | 0x692f90 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 71 | 0x692f90 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4) | inferred |
| 72 | 0x692f90 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xa0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xa0, 4) | inferred |
| 73 | 0x692f90 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa0, 4) | inferred |
| 74 | 0x692f90 | (ram, 0xd88610, 4) = indirect((unique, 0x1000026f, 4), (const, 0xa0, 4)) | (ram, 0xd88610, 4) | (unique, 0x1000026f, 4), (const, 0xa0, 4) | inferred |
| 75 | 0x692f90 | (unique, 0x1000026f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000026f, 4) | (unique, 0x22f00, 4) | inferred |
| 76 | 0x692f9c | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 77 | 0x692f9c | (unique, 0x10000179, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x10000179, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 78 | 0x692f9c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xa5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xa5, 4) | inferred |
| 79 | 0x692f9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa5, 4) | inferred |
| 80 | 0x692f9c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xa5, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xa5, 4) | inferred |
| 81 | 0x692fa0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 82 | 0x692fa0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa7, 4) | inferred |
| 83 | 0x692fa0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xa7, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xa7, 4) | inferred |
| 84 | 0x692fa0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa7, 4) | inferred |
| 85 | 0x692fa0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xa7, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xa7, 4) | inferred |
| 86 | 0x692fa8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x692fa8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4) | inferred |
| 88 | 0x692fa8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xaa, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xaa, 4) | inferred |
| 89 | 0x692fa8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaa, 4) | inferred |
| 90 | 0x692fa8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xaa, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xaa, 4) | inferred |
| 91 | 0x692fb0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 92 | 0x692fb0 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 93 | 0x692fb0 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 94 | 0x692fb4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 95 | 0x692fb4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4) | inferred |
| 96 | 0x692fb4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb0, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb0, 4) | inferred |
| 97 | 0x692fb4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000267, 1), (const, 0xb0, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000267, 1), (const, 0xb0, 4) | inferred |
| 98 | 0x692fb4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb0, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb0, 4) | inferred |
| 99 | 0x692fb4 | (unique, 0x10000267, 1) = copy((unique, 0x10000264, 1)) | (unique, 0x10000267, 1) | (unique, 0x10000264, 1) | inferred |
| 100 | 0x692fc0 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 101 | 0x692fc0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb4, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb4, 4) | inferred |
| 102 | 0x692fc0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb4, 4) | inferred |
| 103 | 0x692fc0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb4, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb4, 4) | inferred |
| 104 | 0x692fc4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 105 | 0x692fc4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4) | inferred |
| 106 | 0x692fc4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb6, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb6, 4) | inferred |
| 107 | 0x692fc4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb6, 4) | inferred |
| 108 | 0x692fc4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb6, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb6, 4) | inferred |
| 109 | 0x692fcc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x692fcc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb9, 4) | inferred |
| 111 | 0x692fcc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb9, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb9, 4) | inferred |
| 112 | 0x692fcc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb9, 4) | inferred |
| 113 | 0x692fcc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb9, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb9, 4) | inferred |
| 114 | 0x692fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000232, 8) | exact |
| 115 | 0x692fd0 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x692fd0 | (unique, 0x10000209, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x692fd0 | (unique, 0x10000232, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 118 | 0x692fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x692fd8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 120 | 0x692fdc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x692fdc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc1, 4) | inferred |
| 122 | 0x692fdc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xc1, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xc1, 4) | inferred |
| 123 | 0x692fdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc1, 4) | inferred |
| 124 | 0x692fdc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xc1, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xc1, 4) | inferred |
| 125 | 0x692fdc | (unique, 0x10000265, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000265, 1) | (ram, 0xd88608, 1) | inferred |
| 126 | 0x692fe0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 127 | 0x692fe4 | if ((register, 0x108, 1)) goto (ram, 0x69309c, 1) |  | (ram, 0x69309c, 1), (register, 0x108, 1) | inferred |
| 128 | 0x692fe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x692fe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 130 | 0x692fec | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x692fec | if ((unique, 0x31600, 1)) goto (ram, 0x6930c8, 1) |  | (ram, 0x6930c8, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x692fec | (unique, 0x1000017d, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000017d, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 133 | 0x692ff0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x692ff0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 135 | 0x692ff8 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 136 | 0x692ff8 | (register, 0x4040, 4) = int_zext((unique, 0x10000294, 1)) | (register, 0x4040, 4) | (unique, 0x10000294, 1) | inferred |
| 137 | 0x692ff8 | (unique, 0x10000294, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000294, 1) | (unique, 0x4a100, 1) | inferred |
| 138 | 0x692ffc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 139 | 0x692ffc | if ((unique, 0x31500, 1)) goto (ram, 0x69304c, 1) |  | (ram, 0x69304c, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x693018 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 141 | 0x69301c | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 142 | 0x693028 | (unique, 0x74a00, 2) = (unique, 0x1000017d, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000017d, 2), (ram, 0x98bdbe, 2) | exact |
| 143 | 0x69302c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 144 | 0x69302c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xfe, 4) | inferred |
| 145 | 0x69302c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xfe, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xfe, 4) | inferred |
| 146 | 0x69302c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfe, 4) | inferred |
| 147 | 0x69302c | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0xfe, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0xfe, 4) | inferred |
| 148 | 0x693038 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 149 | 0x693038 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x103, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x103, 4) | inferred |
| 150 | 0x693038 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x103, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x103, 4) | inferred |
| 151 | 0x693038 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x103, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x103, 4) | inferred |
| 152 | 0x69303c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 153 | 0x69303c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x105, 4) | inferred |
| 154 | 0x69303c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x105, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x105, 4) | inferred |
| 155 | 0x69303c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x105, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x105, 4) | inferred |
| 156 | 0x69303c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x105, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x105, 4) | inferred |
| 157 | 0x693044 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x693044 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x108, 4) | inferred |
| 159 | 0x693044 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x108, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x108, 4) | inferred |
| 160 | 0x693044 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x108, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x108, 4) | inferred |
| 161 | 0x693044 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x108, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x108, 4) | inferred |
| 162 | 0x69304c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 163 | 0x69304c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 164 | 0x69304c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 165 | 0x693050 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 166 | 0x693050 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10e, 4) | inferred |
| 167 | 0x693050 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x10e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x10e, 4) | inferred |
| 168 | 0x693050 | (ram, 0xd88608, 1) = indirect((unique, 0x10000269, 1), (const, 0x10e, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000269, 1), (const, 0x10e, 4) | inferred |
| 169 | 0x693050 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x10e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x10e, 4) | inferred |
| 170 | 0x693050 | (unique, 0x10000269, 1) = copy((unique, 0x10000265, 1)) | (unique, 0x10000269, 1) | (unique, 0x10000265, 1) | inferred |
| 171 | 0x69305c | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 172 | 0x69305c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x112, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x112, 4) | inferred |
| 173 | 0x69305c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x112, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x112, 4) | inferred |
| 174 | 0x69305c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x112, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x112, 4) | inferred |
| 175 | 0x693060 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 176 | 0x693060 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x114, 4) | inferred |
| 177 | 0x693060 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x114, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x114, 4) | inferred |
| 178 | 0x693060 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x114, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x114, 4) | inferred |
| 179 | 0x693060 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x114, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x114, 4) | inferred |
| 180 | 0x693068 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x693068 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x117, 4) | inferred |
| 182 | 0x693068 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x117, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x117, 4) | inferred |
| 183 | 0x693068 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x117, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x117, 4) | inferred |
| 184 | 0x693068 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x117, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x117, 4) | inferred |
| 185 | 0x69306c | (unique, 0x10000295, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000295, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x69306c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 187 | 0x69306c | (register, 0x4000, 8) = cast((unique, 0x10000295, 8)) | (register, 0x4000, 8) | (unique, 0x10000295, 8) | inferred |
| 188 | 0x693070 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 189 | 0x693070 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x693070 | (unique, 0x10000211, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 191 | 0x693070 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000211, 8), (const, 0x5a, 8) | inferred |
| 192 | 0x693074 | (unique, 0x24300, 1) = int_and((unique, 0x1000029d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000029d, 1), (const, 0x7, 1) | inferred |
| 193 | 0x693074 | (unique, 0x1000029d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000029d, 1) | (unique, 0x4a100, 1) | inferred |
| 194 | 0x693078 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 195 | 0x69307c | if ((register, 0x108, 1)) goto (ram, 0x69313c, 1) |  | (ram, 0x69313c, 1), (register, 0x108, 1) | inferred |
| 196 | 0x693080 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 197 | 0x693084 | if ((register, 0x108, 1)) goto (ram, 0x693148, 1) |  | (ram, 0x693148, 1), (register, 0x108, 1) | inferred |
| 198 | 0x693088 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 199 | 0x69308c | if ((register, 0x108, 1)) goto (ram, 0x6931c8, 1) |  | (ram, 0x6931c8, 1), (register, 0x108, 1) | inferred |
| 200 | 0x693090 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x693090 | if ((unique, 0x31600, 1)) goto (ram, 0x6931f4, 1) |  | (ram, 0x6931f4, 1), (unique, 0x31600, 1) | inferred |
| 202 | 0x693094 | (register, 0x4000, 4) = (ram, 0x319db0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x319db0, 8), (register, 0x4000, 8) | inferred |
| 203 | 0x693094 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x144, 4) | inferred |
| 204 | 0x693094 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x144, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x144, 4) | inferred |
| 205 | 0x693094 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x144, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x144, 4) | inferred |
| 206 | 0x693094 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x144, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x144, 4) | inferred |
| 207 | 0x693098 | branch((ram, 0x693150, 1)) |  | (ram, 0x693150, 1) | inferred |
| 208 | 0x693098 | (unique, 0x10000278, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000278, 1) | (ram, 0xd88608, 1) | inferred |
| 209 | 0x693098 | (unique, 0x1000027f, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x1000027f, 4) | (ram, 0xd88610, 4) | inferred |
| 210 | 0x69309c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 211 | 0x69309c | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x69309c | (unique, 0x10000221, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 213 | 0x69309c | (unique, 0x10000242, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6930a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x6930a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 216 | 0x6930a8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 217 | 0x6930a8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x216, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x216, 4) | inferred |
| 218 | 0x6930a8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x216, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x216, 4) | inferred |
| 219 | 0x6930a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x216, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x216, 4) | inferred |
| 220 | 0x6930a8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x216, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x216, 4) | inferred |
| 221 | 0x6930b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 222 | 0x6930c0 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000198, 8), (register, 0x4000, 4), (const, 0x38b, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000198, 8), ... | inferred |
| 223 | 0x6930c0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x229, 4) | inferred |
| 224 | 0x6930c0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x229, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x229, 4) | inferred |
| 225 | 0x6930c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x229, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x229, 4) | inferred |
| 226 | 0x6930c0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x229, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x229, 4) | inferred |
| 227 | 0x6930c0 | (unique, 0x10000198, 8) = copy((const, 0x85c9f0, 8)) | (unique, 0x10000198, 8) | (const, 0x85c9f0, 8) | inferred |
| 228 | 0x6930c4 | branch((ram, 0x6931c8, 1)) |  | (ram, 0x6931c8, 1) | inferred |
| 229 | 0x6930cc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 230 | 0x6930cc | if ((unique, 0x31500, 1)) goto (ram, 0x69311c, 1) |  | (ram, 0x69311c, 1), (unique, 0x31500, 1) | inferred |
| 231 | 0x6930e8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 232 | 0x6930ec | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 233 | 0x6930f8 | (unique, 0x74a00, 2) = (unique, 0x1000017d, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000017d, 2), (ram, 0x98bdbe, 2) | exact |
| 234 | 0x6930fc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 235 | 0x6930fc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1f5, 4) | inferred |
| 236 | 0x6930fc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1f5, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1f5, 4) | inferred |
| 237 | 0x6930fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1f5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1f5, 4) | inferred |
| 238 | 0x6930fc | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0x1f5, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0x1f5, 4) | inferred |
| 239 | 0x693108 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 240 | 0x693108 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1fa, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1fa, 4) | inferred |
| 241 | 0x693108 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1fa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1fa, 4) | inferred |
| 242 | 0x693108 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1fa, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1fa, 4) | inferred |
| 243 | 0x69310c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 244 | 0x69310c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1fc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1fc, 4) | inferred |
| 245 | 0x69310c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1fc, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1fc, 4) | inferred |
| 246 | 0x69310c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1fc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1fc, 4) | inferred |
| 247 | 0x69310c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1fc, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1fc, 4) | inferred |
| 248 | 0x693114 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 249 | 0x693114 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1ff, 4) | inferred |
| 250 | 0x693114 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1ff, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1ff, 4) | inferred |
| 251 | 0x693114 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1ff, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1ff, 4) | inferred |
| 252 | 0x693114 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1ff, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1ff, 4) | inferred |
| 253 | 0x69311c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 254 | 0x69311c | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 255 | 0x69311c | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 256 | 0x693120 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 257 | 0x693120 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x205, 4) | inferred |
| 258 | 0x693120 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x205, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x205, 4) | inferred |
| 259 | 0x693120 | (ram, 0xd88608, 1) = indirect((unique, 0x10000268, 1), (const, 0x205, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000268, 1), (const, 0x205, 4) | inferred |
| 260 | 0x693120 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x205, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x205, 4) | inferred |
| 261 | 0x693120 | (unique, 0x10000268, 1) = copy((unique, 0x10000265, 1)) | (unique, 0x10000268, 1) | (unique, 0x10000265, 1) | inferred |
| 262 | 0x69312c | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 263 | 0x69312c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x20a, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x20a, 4) | inferred |
| 264 | 0x69312c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20a, 4) | inferred |
| 265 | 0x69312c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x20a, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x20a, 4) | inferred |
| 266 | 0x693130 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 267 | 0x693130 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x20c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x20c, 4) | inferred |
| 268 | 0x693130 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x20c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x20c, 4) | inferred |
| 269 | 0x693130 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20c, 4) | inferred |
| 270 | 0x693130 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x20c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x20c, 4) | inferred |
| 271 | 0x693138 | branch((ram, 0x6931c4, 1)) |  | (ram, 0x6931c4, 1) | inferred |
| 272 | 0x69313c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x69313c | if ((unique, 0x31600, 1)) goto (ram, 0x6931f4, 1) |  | (ram, 0x6931f4, 1), (unique, 0x31600, 1) | inferred |
| 274 | 0x693140 | (register, 0x4000, 4) = (ram, 0x3226f0, 8)((unique, 0x1000029e, 8)) | (register, 0x4000, 4) | (ram, 0x3226f0, 8), (unique, 0x1000029e, 8) | inferred |
| 275 | 0x693140 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1cc, 4) | inferred |
| 276 | 0x693140 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1cc, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1cc, 4) | inferred |
| 277 | 0x693140 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1cc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1cc, 4) | inferred |
| 278 | 0x693140 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1cc, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1cc, 4) | inferred |
| 279 | 0x693140 | (unique, 0x1000029e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8) | inferred |
| 280 | 0x693144 | branch((ram, 0x693150, 1)) |  | (ram, 0x693150, 1) | inferred |
| 281 | 0x693144 | (unique, 0x1000027a, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000027a, 1) | (ram, 0xd88608, 1) | inferred |
| 282 | 0x693144 | (unique, 0x10000287, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x10000287, 4) | (ram, 0xd88610, 4) | inferred |
| 283 | 0x693148 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x693148 | if ((unique, 0x31600, 1)) goto (ram, 0x6931f4, 1) |  | (ram, 0x6931f4, 1), (unique, 0x31600, 1) | inferred |
| 285 | 0x69314c | (register, 0x4000, 4) = (ram, 0x3298f0, 8)((unique, 0x100002a6, 8)) | (register, 0x4000, 4) | (ram, 0x3298f0, 8), (unique, 0x100002a6, 8) | inferred |
| 286 | 0x69314c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1c8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1c8, 4) | inferred |
| 287 | 0x69314c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1c8, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1c8, 4) | inferred |
| 288 | 0x69314c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1c8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1c8, 4) | inferred |
| 289 | 0x69314c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1c8, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1c8, 4) | inferred |
| 290 | 0x69314c | (unique, 0x10000279, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000279, 1) | (ram, 0xd88608, 1) | inferred |
| 291 | 0x69314c | (unique, 0x10000283, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x10000283, 4) | (ram, 0xd88610, 4) | inferred |
| 292 | 0x69314c | (unique, 0x100002a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8) | inferred |
| 293 | 0x693174 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 294 | 0x693178 | (unique, 0x22f00, 4) = (unique, 0x100001fc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001fc, 4), (const, 0x1, 4) | exact |
| 295 | 0x693184 | (unique, 0x74a00, 2) = (unique, 0x10000185, 2) + (unique, 0x100001f9, 2) | (unique, 0x74a00, 2) | (unique, 0x10000185, 2), (unique, 0x100001f9, 2) | exact |
| 296 | 0x693188 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 297 | 0x693188 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x100001f1, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100001f1, 8), (const, 0x16e, 4) | inferred |
| 298 | 0x693188 | (ram, 0x98bdbe, 2) = indirect((unique, 0x100001f9, 2), (const, 0x16e, 4)) | (ram, 0x98bdbe, 2) | (unique, 0x100001f9, 2), (const, 0x16e, 4) | inferred |
| 299 | 0x693188 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x16e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x16e, 4) | inferred |
| 300 | 0x693188 | (ram, 0xd88610, 4) = indirect((unique, 0x22f00, 4), (const, 0x16e, 4)) | (ram, 0xd88610, 4) | (unique, 0x22f00, 4), (const, 0x16e, 4) | inferred |
| 301 | 0x693194 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 302 | 0x693194 | (unique, 0x10000185, 2) = subpiece((unique, 0x100001fc, 4), (const, 0x0, 4)) | (unique, 0x10000185, 2) | (unique, 0x100001fc, 4), (const, 0x0, 4) | inferred |
| 303 | 0x693194 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x173, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x173, 4) | inferred |
| 304 | 0x693194 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x173, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x173, 4) | inferred |
| 305 | 0x693194 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x173, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x173, 4) | inferred |
| 306 | 0x693198 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 307 | 0x693198 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x175, 4) | inferred |
| 308 | 0x693198 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x175, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x175, 4) | inferred |
| 309 | 0x693198 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x175, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x175, 4) | inferred |
| 310 | 0x693198 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x175, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x175, 4) | inferred |
| 311 | 0x6931a0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 312 | 0x6931a0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x178, 4) | inferred |
| 313 | 0x6931a0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x178, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x178, 4) | inferred |
| 314 | 0x6931a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x178, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x178, 4) | inferred |
| 315 | 0x6931a0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x178, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x178, 4) | inferred |
| 316 | 0x6931a8 | (stack, 0xffffffffffffffa8, 8) = phi((unique, 0x100001f1, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100001f1, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 317 | 0x6931a8 | (ram, 0x98bdbe, 2) = phi((unique, 0x100001f9, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (unique, 0x100001f9, 2), (ram, 0x98bdbe, 2) | inferred |
| 318 | 0x6931a8 | (ram, 0xd88610, 4) = phi((unique, 0x10000273, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000273, 4), (ram, 0xd88610, 4) | inferred |
| 319 | 0x6931ac | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 320 | 0x6931ac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x17e, 4) | inferred |
| 321 | 0x6931ac | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x17e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x17e, 4) | inferred |
| 322 | 0x6931ac | (ram, 0xd88608, 1) = indirect((unique, 0x1000026a, 1), (const, 0x17e, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000026a, 1), (const, 0x17e, 4) | inferred |
| 323 | 0x6931ac | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x17e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x17e, 4) | inferred |
| 324 | 0x6931ac | (unique, 0x1000026a, 1) = copy((unique, 0x100002ae, 1)) | (unique, 0x1000026a, 1) | (unique, 0x100002ae, 1) | inferred |
| 325 | 0x6931ac | (unique, 0x100002ae, 1) = cast((unique, 0x100001fb, 1)) | (unique, 0x100002ae, 1) | (unique, 0x100001fb, 1) | inferred |
| 326 | 0x6931b8 | *((register, 0x4000, 8)) = (unique, 0x100001e9, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001e9, 4) | exact |
| 327 | 0x6931b8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x182, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x182, 4) | inferred |
| 328 | 0x6931b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x182, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x182, 4) | inferred |
| 329 | 0x6931b8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x182, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x182, 4) | inferred |
| 330 | 0x6931bc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 331 | 0x6931bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x184, 4) | inferred |
| 332 | 0x6931bc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x184, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x184, 4) | inferred |
| 333 | 0x6931bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x184, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x184, 4) | inferred |
| 334 | 0x6931bc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x184, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x184, 4) | inferred |
| 335 | 0x6931c4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 336 | 0x6931c4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 337 | 0x6931c4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x187, 4) | inferred |
| 338 | 0x6931c4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 339 | 0x6931c4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x187, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x187, 4) | inferred |
| 340 | 0x6931c4 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 341 | 0x6931c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x187, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x187, 4) | inferred |
| 342 | 0x6931c4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 343 | 0x6931c4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x187, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x187, 4) | inferred |
| 344 | 0x6931c4 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 345 | 0x6931c8 | (unique, 0x100002af, 8) = (unique, 0x1000014d, 8) + (const, 0x28, 8) | (unique, 0x100002af, 8) | (unique, 0x1000014d, 8), (const, 0x28, 8) | exact |
| 346 | 0x6931c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x6931c8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 348 | 0x6931c8 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 349 | 0x6931c8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 350 | 0x6931c8 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 351 | 0x6931c8 | (unique, 0xc200, 8) = cast((unique, 0x100002af, 8)) | (unique, 0xc200, 8) | (unique, 0x100002af, 8) | inferred |
| 352 | 0x6931d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 353 | 0x6931d4 | if ((register, 0x108, 1)) goto (ram, 0x693204, 1) |  | (ram, 0x693204, 1), (register, 0x108, 1) | inferred |
| 354 | 0x6931f0 | return  |  | (const, 0x0, 8) | inferred |
| 355 | 0x6931f0 | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 356 | 0x6931f0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 357 | 0x6931f0 | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |
| 358 | 0x6931f4 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 359 | 0x6931fc | (unique, 0x100001e8, 1) = int_notequal((unique, 0x100001fb, 1), (const, 0x0, 1)) | (unique, 0x100001e8, 1) | (unique, 0x100001fb, 1), (const, 0x0, 1) | inferred |
| 360 | 0x6931fc | if ((unique, 0x100001e8, 1)) goto (ram, 0x69315c, 1) |  | (ram, 0x69315c, 1), (unique, 0x100001e8, 1) | inferred |
| 361 | 0x6931fc | (unique, 0x100001e9, 4) = phi((register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x100001e9, 4) | (register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 362 | 0x6931fc | (unique, 0x100001f1, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x100001f1, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 363 | 0x6931fc | (unique, 0x100001f9, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (unique, 0x100001f9, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2), (ram, 0... | inferred |
| 364 | 0x6931fc | (unique, 0x100001fb, 1) = phi((unique, 0x10000277, 1), (unique, 0x10000278, 1), (unique, 0x10000279, 1), (unique, 0x1000027a, 1)) | (unique, 0x100001fb, 1) | (unique, 0x10000277, 1), (unique, 0x10000278, 1), (unique, 0x100002... | inferred |
| 365 | 0x6931fc | (unique, 0x100001fc, 4) = phi((unique, 0x1000027b, 4), (unique, 0x1000027f, 4), (unique, 0x10000283, 4), (unique, 0x10000287, 4)) | (unique, 0x100001fc, 4) | (unique, 0x1000027b, 4), (unique, 0x1000027f, 4), (unique, 0x100002... | inferred |
| 366 | 0x6931fc | (unique, 0x10000273, 4) = copy((unique, 0x100001fc, 4)) | (unique, 0x10000273, 4) | (unique, 0x100001fc, 4) | inferred |
| 367 | 0x6931fc | (unique, 0x10000277, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000277, 1) | (ram, 0xd88608, 1) | inferred |
| 368 | 0x6931fc | (unique, 0x1000027b, 4) = copy((ram, 0xd88610, 4)) | (unique, 0x1000027b, 4) | (ram, 0xd88610, 4) | inferred |
| 369 | 0x693204 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 370 | 0x693204 | return  |  | (const, 0x1, 4) | inferred |
| 371 | 0x693204 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1bb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1bb, 4) | inferred |
| 372 | 0x693204 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x1bb, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x1bb, 4) | inferred |
| 373 | 0x693204 | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 374 | 0x693204 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1bb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1bb, 4) | inferred |
| 375 | 0x693204 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 376 | 0x693204 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x1bb, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x1bb, 4) | inferred |
| 377 | 0x693204 | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |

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
    BB0["Block 0\n0x692e9c\n0x692ed4"]
    BB1["Block 1\n0x692ed8\n0x692f20"]
    BB2["Block 2\n0x692f24\n0x692f60"]
    BB3["Block 3\n0x692f64\n0x692fac"]
    BB4["Block 4\n0x692fb0\n0x692fe4"]
    BB5["Block 5\n0x69309c\n0x6930c4"]
    BB6["Block 6\n0x692fe8\n0x692fec"]
    BB7["Block 7\n0x6930c8\n0x6930cc"]
    BB8["Block 8\n0x6930d0\n0x693118"]
    BB9["Block 9\n0x69311c\n0x693138"]
    BB10["Block 10\n0x692ff0\n0x692ffc"]
    BB11["Block 11\n0x693000\n0x693048"]
    BB12["Block 12\n0x69304c\n0x69307c"]
    BB13["Block 13\n0x69313c\n0x69313c"]
    BB14["Block 14\n0x693140\n0x693144"]
    BB15["Block 15\n0x693080\n0x693084"]
    BB16["Block 16\n0x693148\n0x693148"]
    BB17["Block 17\n0x69314c\n0x69314c"]
    BB18["Block 18\n0x693088\n0x69308c"]
    BB19["Block 19\n0x693090\n0x693090"]
    BB20["Block 20\n0x6931f4\n0x6931fc"]
    BB21["Block 21\n0x693094\n0x693098"]
    BB22["Block 22\n0x6931fc\n0x6931fc"]
    BB23["Block 23\n0x69315c\n0x6931a4"]
    BB24["Block 24\n0x6931a8\n0x6931c0"]
    BB25["Block 25\n0x6931c4\n0x6931c4"]
    BB26["Block 26\n0x6931c8\n0x6931d4"]
    BB27["Block 27\n0x6931d8\n0x6931f0"]
    BB28["Block 28\n0x693204\n0x693204"]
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
| 0 | 0x692e9c | 0x692ed4 | 0 | 2 |
| 1 | 0x692ed8 | 0x692f20 | 1 | 1 |
| 2 | 0x692f24 | 0x692f60 | 2 | 2 |
| 3 | 0x692f64 | 0x692fac | 1 | 1 |
| 4 | 0x692fb0 | 0x692fe4 | 2 | 2 |
| 5 | 0x69309c | 0x6930c4 | 1 | 1 |
| 6 | 0x692fe8 | 0x692fec | 1 | 2 |
| 7 | 0x6930c8 | 0x6930cc | 1 | 2 |
| 8 | 0x6930d0 | 0x693118 | 1 | 1 |
| 9 | 0x69311c | 0x693138 | 2 | 1 |
| 10 | 0x692ff0 | 0x692ffc | 1 | 2 |
| 11 | 0x693000 | 0x693048 | 1 | 1 |
| 12 | 0x69304c | 0x69307c | 2 | 2 |
| 13 | 0x69313c | 0x69313c | 1 | 2 |
| 14 | 0x693140 | 0x693144 | 1 | 1 |
| 15 | 0x693080 | 0x693084 | 1 | 2 |
| 16 | 0x693148 | 0x693148 | 1 | 2 |
| 17 | 0x69314c | 0x69314c | 1 | 1 |
| 18 | 0x693088 | 0x69308c | 1 | 2 |
| 19 | 0x693090 | 0x693090 | 1 | 2 |
| 20 | 0x6931f4 | 0x6931fc | 3 | 1 |
| 21 | 0x693094 | 0x693098 | 1 | 1 |
| 22 | 0x6931fc | 0x6931fc | 4 | 2 |
| 23 | 0x69315c | 0x6931a4 | 1 | 1 |
| 24 | 0x6931a8 | 0x6931c0 | 2 | 1 |
| 25 | 0x6931c4 | 0x6931c4 | 2 | 1 |
| 26 | 0x6931c8 | 0x6931d4 | 3 | 2 |
| 27 | 0x6931d8 | 0x6931f0 | 1 | 0 |
| 28 | 0x693204 | 0x693204 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x692e9c\n0x692ed7"]
    BB1["Block 1\n0x692ed8\n0x692f23"]
    BB2["Block 2\n0x692f24\n0x692f63"]
    BB3["Block 3\n0x692f64\n0x692faf"]
    BB4["Block 4\n0x692fb0\n0x692fe7"]
    BB5["Block 5\n0x692fe8\n0x692fef"]
    BB6["Block 6\n0x692ff0\n0x692fff"]
    BB7["Block 7\n0x693000\n0x69304b"]
    BB8["Block 8\n0x69304c\n0x69307f"]
    BB9["Block 9\n0x693080\n0x693087"]
    BB10["Block 10\n0x693088\n0x69308f"]
    BB11["Block 11\n0x693090\n0x693093"]
    BB12["Block 12\n0x693094\n0x69309b"]
    BB13["Block 13\n0x69309c\n0x6930bf"]
    BB14["Block 14\n0x6930c0\n0x6930c7"]
    BB15["Block 15\n0x6930c8\n0x6930cf"]
    BB16["Block 16\n0x6930d0\n0x69311b"]
    BB17["Block 17\n0x69311c\n0x69313b"]
    BB18["Block 18\n0x69313c\n0x69313f"]
    BB19["Block 19\n0x693140\n0x693147"]
    BB20["Block 20\n0x693148\n0x69314b"]
    BB21["Block 21\n0x69314c\n0x69314f"]
    BB22["Block 22\n0x693150\n0x69315b"]
    BB23["Block 23\n0x69315c\n0x6931a7"]
    BB24["Block 24\n0x6931a8\n0x6931c3"]
    BB25["Block 25\n0x6931c4\n0x6931c7"]
    BB26["Block 26\n0x6931c8\n0x6931d7"]
    BB27["Block 27\n0x6931d8\n0x6931f3"]
    BB28["Block 28\n0x6931f4\n0x6931ff"]
    BB29["Block 29\n0x693200\n0x693203"]
    BB30["Block 30\n0x693204\n0x693207"]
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
| 0 | 0x692e9c | 0x692ed7 | 15 |
| 1 | 0x692ed8 | 0x692f23 | 19 |
| 2 | 0x692f24 | 0x692f63 | 16 |
| 3 | 0x692f64 | 0x692faf | 19 |
| 4 | 0x692fb0 | 0x692fe7 | 14 |
| 5 | 0x692fe8 | 0x692fef | 2 |
| 6 | 0x692ff0 | 0x692fff | 4 |
| 7 | 0x693000 | 0x69304b | 19 |
| 8 | 0x69304c | 0x69307f | 13 |
| 9 | 0x693080 | 0x693087 | 2 |
| 10 | 0x693088 | 0x69308f | 2 |
| 11 | 0x693090 | 0x693093 | 1 |
| 12 | 0x693094 | 0x69309b | 2 |
| 13 | 0x69309c | 0x6930bf | 9 |
| 14 | 0x6930c0 | 0x6930c7 | 2 |
| 15 | 0x6930c8 | 0x6930cf | 2 |
| 16 | 0x6930d0 | 0x69311b | 19 |
| 17 | 0x69311c | 0x69313b | 8 |
| 18 | 0x69313c | 0x69313f | 1 |
| 19 | 0x693140 | 0x693147 | 2 |
| 20 | 0x693148 | 0x69314b | 1 |
| 21 | 0x69314c | 0x69314f | 1 |
| 22 | 0x693150 | 0x69315b | 3 |
| 23 | 0x69315c | 0x6931a7 | 19 |
| 24 | 0x6931a8 | 0x6931c3 | 7 |
| 25 | 0x6931c4 | 0x6931c7 | 1 |
| 26 | 0x6931c8 | 0x6931d7 | 4 |
| 27 | 0x6931d8 | 0x6931f3 | 7 |
| 28 | 0x6931f4 | 0x6931ff | 3 |
| 29 | 0x693200 | 0x693203 | 1 |
| 30 | 0x693204 | 0x693207 | 1 |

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
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x692eb8` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x692f04` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x692f14` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x692f1c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x692f28` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x692f3c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x692f44` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x692f54` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x692f90` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x692fa0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x692fa8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x692fb4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x692fc4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x692fcc` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x692fdc` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x69302c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x69303c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x693044` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x693050` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x693060` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x693068` | No | Yes | free |
| `GetPedRef` | `CPools` | `0x319db0` | `0x693094` | No | Yes | GetPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6930a8` | Yes | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6930c0` | No | Yes | sprintf |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6930fc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x69310c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x693114` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x693120` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x693130` | No | Yes | _SaveDataToWorkBuffer |
| `GetVehicleRef` | `CPools` | `0x3226f0` | `0x693140` | No | Yes | GetVehicleRef |
| `GetObjectRef` | `CPools` | `0x3298f0` | `0x69314c` | No | Yes | GetObjectRef |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x693188` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x693198` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6931a0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6931ac` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6931bc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6931c4` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x693204` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c980` | — | — | INDIRECTION | No | Yes |
| `0x8e1ab0` | — | — | DATA | No | Yes |
| `0x931b70` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_ {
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

