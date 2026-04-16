# Function: `Serialize`

> **Qualified Name:** `CTaskComplexFleeAnyMeans::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7282d8` |
| **Signature** | `void Serialize(CTaskComplexFleeAnyMeans * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFleeAnyMeans` |
| **Class** | `CTaskComplexFleeAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x7282d8` .. `0x7285b3` |

## Function Metadata

**Comment:**

TaskFlee.h:361
DWARF DIE: f81ec0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexFleeAnyMeans * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7282d8
 * Qualified namespace: CTaskComplexFleeAnyMeans
 * Class / struct (namespace): CTaskComplexFleeAnyMeans
 * Signature: void Serialize(CTaskComplexFleeAnyMeans * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolPedRef @ 0x328ee0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * CALLEE: GettPoolVehicleRef @ 0x3259a0 | (global)
 * CALLEE: GettPoolObjRef @ 0x331a00 | (global)
 * TYPE: byte | byte
 * TYPE: CTaskComplexFleeAnyMeans * | CTaskComplexFleeAnyMeans
 * TYPE: float * | float
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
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
 * TYPE: uint * | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.h:361
   DWARF DIE: f81ec0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexFleeAnyMeans * this) */

void __thiscall CTaskComplexFleeAnyMeans::Serialize(CTaskComplexFleeAnyMeans *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  int iVar3;
  int *piVar4;
  uint *pData;
  CPed *ped;
  float *pfVar5;
  CEntity *pCVar6;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar3 = (*(this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.super_CTask._vptr_CTask[5])
                    ();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = iVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  iVar3 = (*(this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.super_CTask._vptr_CTask[5])
                    (this);
  if (iVar3 != 0x39f) {
    iVar3 = (*(this->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.super_CTask._vptr_CTask
              [5])(this);
    ClassSerializeError(0x39f,iVar3);
    return;
  }
  pCVar6 = (this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity;
  if (pCVar6 == (CEntity *)0x0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: int entType@[???] */
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar4 = malloc(4);
    *piVar4 = 0;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int entType@[???]
                       Begin: inline int32 GetType(CEntity * this) */
    CVar2 = pCVar6->m_info;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    pData = malloc(4);
    *pData = (byte)CVar2 & 7;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
    ped = (CPed *)(this->super_CTaskComplexSmartFleeEntity).m_pFleeEntity;
    bVar1 = (byte)(ped->super_CPhysical).super_CEntity.m_info & 7;
    if (bVar1 == 2) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int slot@[???] */
      iVar3 = GettPoolVehicleRef((CVehicle *)ped);
    }
    else if (bVar1 == 4) {
                    /* Begin: lexical_block_5
                       Unresolved local var: int slot@[???] */
      iVar3 = GettPoolObjRef((CObject *)ped);
    }
    else {
      if (bVar1 != 3) goto LAB_00728440;
                    /* Begin: lexical_block_3
                       Unresolved local var: int slot@[???] */
      iVar3 = GettPoolPedRef(ped);
    }
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar4 = malloc(4);
    *piVar4 = iVar3;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  }
  free(piVar4);
LAB_00728440:
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_bAttackWhileFleeing,1);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pfVar5 = malloc(4);
  *pfVar5 = (this->super_CTaskComplexSmartFleeEntity).m_fSafeDistance;
  CGenericGameStorage::_SaveDataToWorkBuffer(pfVar5,4);
  free(pfVar5);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = (this->super_CTaskComplexSmartFleeEntity).m_iFleeTime;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = this->m_iShootTime;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = this->m_iShootRecoverTime;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pfVar5 = malloc(4);
  *pfVar5 = this->m_fStealCarDist;
  CGenericGameStorage::_SaveDataToWorkBuffer(pfVar5,4);
  free(pfVar5);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = (this->super_CTaskComplexSmartFleeEntity).m_iEntityPosCheckPeriod;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pfVar5 = malloc(4);
  *pfVar5 = (this->super_CTaskComplexSmartFleeEntity).m_fEntityPosChangeThreshold;
  CGenericGameStorage::_SaveDataToWorkBuffer(pfVar5,4);
  free(pfVar5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7282ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000318, 8)` | Load value from memory address |
| 1 | `0x7282ec` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7282ec` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7282ec` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7282ec` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7282f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7282f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7282f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7282f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x728308` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x728308` | **CBRANCH** | `` | `(ram, 0x728310, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x72830c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x72830c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x728310` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x728314` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x728314` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x728320` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x728320` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x728324` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x728324` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x72832c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x72832c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x728330` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 23 | `0x728330` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x728330` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x728330` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x728330` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x728338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x728338` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x72833c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x72833c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x728340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39f, 4)` | Integer inequality comparison (!=) |
| 32 | `0x728344` | **CBRANCH** | `` | `(ram, 0x7283b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x728348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x728348` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x728348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000200, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72834c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x72834c` | **CBRANCH** | `` | `(ram, 0x7283d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x728350` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x728350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x728358` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 41 | `0x728358` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000348, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x728358` | **CAST** | `(unique, 0x10000348, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 43 | `0x72835c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x72835c` | **CBRANCH** | `` | `(ram, 0x728364, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x728360` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 46 | `0x728360` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x728364` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x728368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 49 | `0x728368` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x728374` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 51 | `0x728374` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x728378` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 53 | `0x728378` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x728380` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x728380` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x728384` | **LOAD** | `(unique, 0x10000349, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x728384` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x728384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x728384` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000349, 8)` | Type cast without changing bit representation |
| 60 | `0x728388` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x728388` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x728388` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x728388` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72838c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000351, 1), (const, 0x7, 1)` | Bitwise AND |
| 65 | `0x72838c` | **CAST** | `(unique, 0x10000351, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 66 | `0x728390` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 67 | `0x728394` | **CBRANCH** | `` | `(ram, 0x728404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x728398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 69 | `0x72839c` | **CBRANCH** | `` | `(ram, 0x72840c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7283a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 71 | `0x7283a4` | **CBRANCH** | `` | `(ram, 0x728440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7283a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x7283a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7283ac` | **BRANCH** | `` | `(ram, 0x728410, 1)` | Unconditional jump to target address |
| 75 | `0x7283b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 76 | `0x7283b0` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7283b0` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7283b0` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7283b0` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7283b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x7283b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7283bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 83 | `0x7283bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7283d4` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x39f, 4), (register, 0x4000, 4)` | Direct function call |
| 85 | `0x7283d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x7283d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7283d4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 88 | `0x7283dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x7283dc` | **CBRANCH** | `` | `(ram, 0x7283e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7283e0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 91 | `0x7283e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7283e4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7283e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 94 | `0x7283e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7283f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x7283f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7283f8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 98 | `0x7283f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x728400` | **BRANCH** | `` | `(ram, 0x72843c, 1)` | Unconditional jump to target address |
| 100 | `0x728404` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x10000352, 8)` | Direct function call |
| 101 | `0x728404` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x728404` | **CAST** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x728408` | **BRANCH** | `` | `(ram, 0x728410, 1)` | Unconditional jump to target address |
| 104 | `0x72840c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331a00, 8), (unique, 0x1000035a, 8)` | Direct function call |
| 105 | `0x72840c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x72840c` | **CAST** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 107 | `0x728410` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x728410` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x728418` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x728418` | **CBRANCH** | `` | `(ram, 0x728420, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x72841c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 112 | `0x72841c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x728420` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x728424` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 115 | `0x728424` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x728430` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 117 | `0x728430` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x728434` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 119 | `0x728434` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x72843c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 121 | `0x72843c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x72843c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x72843c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x728440` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x728444` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x728444` | **CBRANCH** | `` | `(ram, 0x72844c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x728448` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 128 | `0x728448` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x72844c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x72844c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x728454` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 132 | `0x728454` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x72845c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x72845c` | **CBRANCH** | `` | `(ram, 0x728464, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x728460` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 136 | `0x728460` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x728464` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x728468` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 139 | `0x728468` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x72846c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x72846c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x72846c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000248, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x728478` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 144 | `0x728478` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x72847c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 146 | `0x72847c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x728484` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 148 | `0x728484` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x72848c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 150 | `0x72848c` | **CBRANCH** | `` | `(ram, 0x728494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x728490` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 152 | `0x728490` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x728494` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x728498` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 155 | `0x728498` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x72849c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x72849c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x72849c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000258, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7284a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 160 | `0x7284a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7284ac` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 162 | `0x7284ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7284b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 164 | `0x7284b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7284bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x7284bc` | **CBRANCH** | `` | `(ram, 0x7284c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x7284c0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 168 | `0x7284c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7284c4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7284c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 171 | `0x7284c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7284cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x7284cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7284d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 175 | `0x7284d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7284dc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 177 | `0x7284dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7284e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 179 | `0x7284e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7284ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 181 | `0x7284ec` | **CBRANCH** | `` | `(ram, 0x7284f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 182 | `0x7284f0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 183 | `0x7284f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7284f4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7284f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 186 | `0x7284f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7284fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x7284fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x728508` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 190 | `0x728508` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x72850c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 192 | `0x72850c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x728514` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 194 | `0x728514` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x72851c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 196 | `0x72851c` | **CBRANCH** | `` | `(ram, 0x728524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 197 | `0x728520` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 198 | `0x728520` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x728524` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x728528` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 201 | `0x728528` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x72852c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x72852c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x728538` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 205 | `0x728538` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x72853c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 207 | `0x72853c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x728544` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 209 | `0x728544` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x72854c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 211 | `0x72854c` | **CBRANCH** | `` | `(ram, 0x728554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 212 | `0x728550` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 213 | `0x728550` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x728554` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x728558` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 216 | `0x728558` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x72855c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x72855c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x72855c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000280, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x728568` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 221 | `0x728568` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x72856c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 223 | `0x72856c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x728574` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 225 | `0x728574` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x72857c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x72857c` | **CBRANCH** | `` | `(ram, 0x728584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 228 | `0x728580` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 229 | `0x728580` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x728584` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x728588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 232 | `0x728588` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x72858c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x72858c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x72858c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000290, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x728598` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 237 | `0x728598` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x72859c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 239 | `0x72859c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7285b0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 241 | `0x7285b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 242 | `0x7285b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7285b0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x24300, 1) | ? | — | 116 | 1975 | 1859 |
| this | (register, 0x4000, 8) | ? | — | 63 | 2086 | 2023 |
| pfVar5 | (register, 0x4000, 8) | ? | — | 194 | 206 | 12 |
| pfVar5 | (register, 0x4000, 8) | ? | — | 282 | 294 | 12 |
| pfVar5 | (register, 0x4000, 8) | ? | — | 326 | 356 | 30 |
| ped | (register, 0x4000, 8) | ? | — | 146 | 2113 | 1967 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 77 | 2070 | 1993 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 389 | 411 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 162 | 1558 | 1396 |
| iVar3 | (register, 0x4000, 4) | ? | — | 146 | 1558 | 1412 |
| iVar3 | (register, 0x4000, 4) | ? | — | 359 | 1558 | 1199 |
| iVar3 | (register, 0x4000, 4) | ? | — | 361 | 1558 | 1197 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 81 | 2109 | 2028 |
| pData | (register, 0x4000, 8) | ? | — | 94 | 103 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 167 | 1273 | 1106 |
| piVar4 | (register, 0x4000, 8) | ? | — | 158 | 1273 | 1115 |
| piVar4 | (register, 0x4000, 8) | ? | — | 372 | 1273 | 901 |
| piVar4 | (register, 0x4000, 8) | ? | — | 216 | 228 | 12 |
| piVar4 | (register, 0x4000, 8) | ? | — | 238 | 250 | 12 |
| piVar4 | (register, 0x4000, 8) | ? | — | 260 | 272 | 12 |
| piVar4 | (register, 0x4000, 8) | ? | — | 304 | 316 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFleeAnyMeans * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | 0x728410 | STORE@0x728430 |
| piVar4 | (register, 0x4000, 8) | 0x72843c | CALL@0x72843c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 89

## Decompiler AST

Nodes: 526 | Edges: 525

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7282d8 | — |
| block_1 | BlockNode | B1 | 0x72830c | — |
| block_2 | BlockNode | B2 | 0x728310 | — |
| block_3 | BlockNode | B3 | 0x7283b0 | — |
| block_4 | BlockNode | B4 | 0x728348 | — |
| block_5 | BlockNode | B5 | 0x7283d8 | — |
| block_6 | BlockNode | B6 | 0x7283e0 | — |
| block_7 | BlockNode | B7 | 0x7283e4 | — |
| block_8 | BlockNode | B8 | 0x728350 | — |
| block_9 | BlockNode | B9 | 0x728360 | — |
| block_10 | BlockNode | B10 | 0x728364 | — |
| block_11 | BlockNode | B11 | 0x728404 | — |
| block_12 | BlockNode | B12 | 0x728398 | — |
| block_13 | BlockNode | B13 | 0x72840c | — |
| block_14 | BlockNode | B14 | 0x7283a0 | — |
| block_15 | BlockNode | B15 | 0x7283a8 | — |
| block_16 | BlockNode | B16 | 0x728410 | — |
| block_17 | BlockNode | B17 | 0x72841c | — |
| block_18 | BlockNode | B18 | 0x728420 | — |
| block_19 | BlockNode | B19 | 0x72843c | — |
| block_20 | BlockNode | B20 | 0x728440 | — |
| block_21 | BlockNode | B21 | 0x728448 | — |
| block_22 | BlockNode | B22 | 0x72844c | — |
| block_23 | BlockNode | B23 | 0x728460 | — |
| block_24 | BlockNode | B24 | 0x728464 | — |
| block_25 | BlockNode | B25 | 0x728490 | — |
| block_26 | BlockNode | B26 | 0x728494 | — |
| block_27 | BlockNode | B27 | 0x7284c0 | — |
| block_28 | BlockNode | B28 | 0x7284c4 | — |
| block_29 | BlockNode | B29 | 0x7284f0 | — |
| block_30 | BlockNode | B30 | 0x7284f4 | — |
| block_31 | BlockNode | B31 | 0x728520 | — |
| block_32 | BlockNode | B32 | 0x728524 | — |
| block_33 | BlockNode | B33 | 0x728550 | — |
| block_34 | BlockNode | B34 | 0x728554 | — |
| block_35 | BlockNode | B35 | 0x728580 | — |
| block_36 | BlockNode | B36 | 0x728584 | — |
| stmt_0 | StmtNode | load | 0x7282ec | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000318, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7282ec | 1 |
| expr_3 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7282ec | 2 |
| expr_5 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7282ec | 3 |
| expr_7 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7282ec | 4 |
| expr_9 | ExprNode | (unique, 0x10000318, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7282f0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7282f0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7282f4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7282f4 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x728308 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x728308 | 10 |
| expr_21 | ExprNode | None (ram, 0x728310, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x72830c | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72830c | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x728310 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x728314 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x728314 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | store | 0x728320 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x728320 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | call | 0x728324 | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x728324 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | call | 0x72832c | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72832c | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | load | 0x728330 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x728330 | 23 |
| expr_47 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x728330 | 24 |
| expr_49 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x728330 | 25 |
| expr_51 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x728330 | 26 |
| expr_53 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x728338 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x728338 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x72833c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72833c | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x728340 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x39f, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x728344 | 32 |
| expr_65 | ExprNode | None (ram, 0x7283b0, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x728348 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x728348 | 34 |
| expr_69 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x728348 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000200, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72834c | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x72834c | 37 |
| expr_75 | ExprNode | None (ram, 0x7283d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x728350 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x728350 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x728358 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x728358 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (unique, 0x10000348, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x728358 | 42 |
| expr_85 | ExprNode | (unique, 0x10000348, 1) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x72835c | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x72835c | 44 |
| expr_89 | ExprNode | None (ram, 0x728364, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | call | 0x728360 | 45 |
| expr_91 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x728360 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x728364 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_96 | StmtNode | call | 0x728368 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x728368 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | store | 0x728374 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x728374 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_104 | StmtNode | call | 0x728378 | 52 |
| expr_105 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x728378 | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_108 | StmtNode | call | 0x728380 | 54 |
| expr_109 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x728380 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x67, 4) | — | — |
| stmt_112 | StmtNode | load | 0x728384 | 56 |
| expr_113 | ExprNode | (unique, 0x10000349, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x728384 | 57 |
| expr_115 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x728384 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000218, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x728384 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (unique, 0x10000349, 8) | — | — |
| stmt_120 | StmtNode | load | 0x728388 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x728388 | 61 |
| expr_123 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x728388 | 62 |
| expr_125 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x728388 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c0, 8), (const, 0x5a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72838c | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000351, 1), (const, 0x7, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x72838c | 65 |
| expr_131 | ExprNode | (unique, 0x10000351, 1) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x728390 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x728394 | 67 |
| expr_135 | ExprNode | None (ram, 0x728404, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x728398 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x72839c | 69 |
| expr_139 | ExprNode | None (ram, 0x72840c, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7283a0 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x7283a4 | 71 |
| expr_143 | ExprNode | None (ram, 0x728440, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | call | 0x7283a8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7283a8 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x7283ac | 74 |
| expr_149 | ExprNode | None (ram, 0x728410, 1) | — | — |
| stmt_150 | StmtNode | load | 0x7283b0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000328, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7283b0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7283b0 | 77 |
| expr_155 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7283b0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000310, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7283b0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000310, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7283b8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7283b8 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x7283bc | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7283bc | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x185, 4) | — | — |
| stmt_168 | StmtNode | call | 0x7283d4 | 84 |
| expr_169 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x39f, 4), (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | return | 0x7283d4 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7283d4 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x19b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7283d4 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7283dc | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x7283dc | 89 |
| expr_179 | ExprNode | None (ram, 0x7283e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | call | 0x7283e0 | 90 |
| expr_181 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7283e0 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x171, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7283e4 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_186 | StmtNode | call | 0x7283e8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7283e8 | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x174, 4) | — | — |
| stmt_190 | StmtNode | store | 0x7283f4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7283f4 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x179, 4) | — | — |
| stmt_194 | StmtNode | call | 0x7283f8 | 97 |
| expr_195 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7283f8 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x17b, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x728400 | 99 |
| expr_199 | ExprNode | None (ram, 0x72843c, 1) | — | — |
| stmt_200 | StmtNode | call | 0x728404 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x10000352, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x728404 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x169, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x728404 | 102 |
| expr_205 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x728408 | 103 |
| expr_207 | ExprNode | None (ram, 0x728410, 1) | — | — |
| stmt_208 | StmtNode | call | 0x72840c | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x331a00, 8), (unique, 0x1000035a, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72840c | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x167, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x72840c | 106 |
| expr_213 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x728410 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x728410 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x728418 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x728418 | 110 |
| expr_221 | ExprNode | None (ram, 0x728420, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | call | 0x72841c | 111 |
| expr_223 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x72841c | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x728420 | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_228 | StmtNode | call | 0x728424 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x728424 | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_232 | StmtNode | store | 0x728430 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x728430 | 117 |
| expr_235 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_236 | StmtNode | call | 0x728434 | 118 |
| expr_237 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x728434 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa4, 4) | — | — |
| stmt_240 | StmtNode | call | 0x72843c | 120 |
| expr_241 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x72843c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x72843c | 122 |
| expr_245 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x72843c | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x728440 | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x728444 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x728444 | 126 |
| expr_253 | ExprNode | None (ram, 0x72844c, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | call | 0x728448 | 127 |
| expr_255 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x728448 | 128 |
| expr_257 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xae, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x72844c | 129 |
| expr_259 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x72844c | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_262 | StmtNode | call | 0x728454 | 131 |
| expr_263 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x728454 | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x72845c | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x72845c | 134 |
| expr_269 | ExprNode | None (ram, 0x728464, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | call | 0x728460 | 135 |
| expr_271 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x728460 | 136 |
| expr_273 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x728464 | 137 |
| expr_275 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_276 | StmtNode | call | 0x728468 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x728468 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc2, 4) | — | — |
| stmt_280 | StmtNode | load | 0x72846c | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x72846c | 141 |
| expr_283 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x72846c | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000248, 8), (const, 0x30, 8) | — | — |
| stmt_286 | StmtNode | store | 0x728478 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x728478 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc9, 4) | — | — |
| stmt_290 | StmtNode | call | 0x72847c | 145 |
| expr_291 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x72847c | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcb, 4) | — | — |
| stmt_294 | StmtNode | call | 0x728484 | 147 |
| expr_295 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x728484 | 148 |
| expr_297 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xce, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x72848c | 149 |
| expr_299 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x72848c | 150 |
| expr_301 | ExprNode | None (ram, 0x728494, 1), (unique, 0x31500, 1) | — | — |
| stmt_302 | StmtNode | call | 0x728490 | 151 |
| expr_303 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x728490 | 152 |
| expr_305 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x728494 | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_308 | StmtNode | call | 0x728498 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x728498 | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd8, 4) | — | — |
| stmt_312 | StmtNode | load | 0x72849c | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x72849c | 157 |
| expr_315 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x72849c | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000258, 8), (const, 0x2c, 8) | — | — |
| stmt_318 | StmtNode | store | 0x7284a8 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7284a8 | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdf, 4) | — | — |
| stmt_322 | StmtNode | call | 0x7284ac | 161 |
| expr_323 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7284ac | 162 |
| expr_325 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe1, 4) | — | — |
| stmt_326 | StmtNode | call | 0x7284b4 | 163 |
| expr_327 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7284b4 | 164 |
| expr_329 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7284bc | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x7284bc | 166 |
| expr_333 | ExprNode | None (ram, 0x7284c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | call | 0x7284c0 | 167 |
| expr_335 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7284c0 | 168 |
| expr_337 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xeb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7284c4 | 169 |
| expr_339 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_340 | StmtNode | call | 0x7284c8 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7284c8 | 171 |
| expr_343 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xee, 4) | — | — |
| stmt_344 | StmtNode | load | 0x7284cc | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7284cc | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_348 | StmtNode | store | 0x7284d8 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7284d8 | 175 |
| expr_351 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf5, 4) | — | — |
| stmt_352 | StmtNode | call | 0x7284dc | 176 |
| expr_353 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7284dc | 177 |
| expr_355 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf7, 4) | — | — |
| stmt_356 | StmtNode | call | 0x7284e4 | 178 |
| expr_357 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7284e4 | 179 |
| expr_359 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfa, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7284ec | 180 |
| expr_361 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x7284ec | 181 |
| expr_363 | ExprNode | None (ram, 0x7284f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_364 | StmtNode | call | 0x7284f0 | 182 |
| expr_365 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7284f0 | 183 |
| expr_367 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x101, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7284f4 | 184 |
| expr_369 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_370 | StmtNode | call | 0x7284f8 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7284f8 | 186 |
| expr_373 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x104, 4) | — | — |
| stmt_374 | StmtNode | load | 0x7284fc | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7284fc | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_378 | StmtNode | store | 0x728508 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x728508 | 190 |
| expr_381 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10b, 4) | — | — |
| stmt_382 | StmtNode | call | 0x72850c | 191 |
| expr_383 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x72850c | 192 |
| expr_385 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10d, 4) | — | — |
| stmt_386 | StmtNode | call | 0x728514 | 193 |
| expr_387 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x728514 | 194 |
| expr_389 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x110, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x72851c | 195 |
| expr_391 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x72851c | 196 |
| expr_393 | ExprNode | None (ram, 0x728524, 1), (unique, 0x31500, 1) | — | — |
| stmt_394 | StmtNode | call | 0x728520 | 197 |
| expr_395 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x728520 | 198 |
| expr_397 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x117, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x728524 | 199 |
| expr_399 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_400 | StmtNode | call | 0x728528 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x728528 | 201 |
| expr_403 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11a, 4) | — | — |
| stmt_404 | StmtNode | load | 0x72852c | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x72852c | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_408 | StmtNode | store | 0x728538 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x728538 | 205 |
| expr_411 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x121, 4) | — | — |
| stmt_412 | StmtNode | call | 0x72853c | 206 |
| expr_413 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x72853c | 207 |
| expr_415 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x123, 4) | — | — |
| stmt_416 | StmtNode | call | 0x728544 | 208 |
| expr_417 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x728544 | 209 |
| expr_419 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x126, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x72854c | 210 |
| expr_421 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | branch | 0x72854c | 211 |
| expr_423 | ExprNode | None (ram, 0x728554, 1), (unique, 0x31500, 1) | — | — |
| stmt_424 | StmtNode | call | 0x728550 | 212 |
| expr_425 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x728550 | 213 |
| expr_427 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x12d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x728554 | 214 |
| expr_429 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_430 | StmtNode | call | 0x728558 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x728558 | 216 |
| expr_433 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x130, 4) | — | — |
| stmt_434 | StmtNode | load | 0x72855c | 217 |
| expr_435 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x72855c | 218 |
| expr_437 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x72855c | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000280, 8), (const, 0x38, 8) | — | — |
| stmt_440 | StmtNode | store | 0x728568 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x728568 | 221 |
| expr_443 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x137, 4) | — | — |
| stmt_444 | StmtNode | call | 0x72856c | 222 |
| expr_445 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x72856c | 223 |
| expr_447 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x139, 4) | — | — |
| stmt_448 | StmtNode | call | 0x728574 | 224 |
| expr_449 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x728574 | 225 |
| expr_451 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x13c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x72857c | 226 |
| expr_453 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | branch | 0x72857c | 227 |
| expr_455 | ExprNode | None (ram, 0x728584, 1), (unique, 0x31500, 1) | — | — |
| stmt_456 | StmtNode | call | 0x728580 | 228 |
| expr_457 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x728580 | 229 |
| expr_459 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x143, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x728584 | 230 |
| expr_461 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7282ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000318, 8) | exact |
| 1 | 0x7282ec | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7282ec | (unique, 0x100002a0, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7282ec | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7282ec | (unique, 0x10000318, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7282f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7282f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7282f4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x7282f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 9 | 0x728308 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x728308 | if ((unique, 0x31500, 1)) goto (ram, 0x728310, 1) |  | (ram, 0x728310, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x72830c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x72830c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x728310 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x728314 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x728314 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x728320 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x728320 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 18 | 0x728324 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x728324 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 20 | 0x72832c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x72832c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 22 | 0x728330 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 23 | 0x728330 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x728330 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x728330 | (unique, 0x10000300, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x728330 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 27 | 0x728338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x728338 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x72833c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x72833c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x728340 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x39f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39f, 4) | inferred |
| 32 | 0x728344 | if ((register, 0x108, 1)) goto (ram, 0x7283b0, 1) |  | (ram, 0x7283b0, 1), (register, 0x108, 1) | inferred |
| 33 | 0x728348 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x728348 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x728348 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000200, 8), (const, 0x18, 8) | inferred |
| 36 | 0x72834c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72834c | if ((unique, 0x31600, 1)) goto (ram, 0x7283d8, 1) |  | (ram, 0x7283d8, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x728350 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x728350 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 40 | 0x728358 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 41 | 0x728358 | (register, 0x4040, 4) = int_zext((unique, 0x10000348, 1)) | (register, 0x4040, 4) | (unique, 0x10000348, 1) | inferred |
| 42 | 0x728358 | (unique, 0x10000348, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000348, 1) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x72835c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 44 | 0x72835c | if ((unique, 0x31500, 1)) goto (ram, 0x728364, 1) |  | (ram, 0x728364, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x728360 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 46 | 0x728360 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5b, 4) | inferred |
| 47 | 0x728364 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 48 | 0x728368 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 49 | 0x728368 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 50 | 0x728374 | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 51 | 0x728374 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 52 | 0x728378 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 53 | 0x728378 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 54 | 0x728380 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x728380 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x67, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x67, 4) | inferred |
| 56 | 0x728384 | (unique, 0x10000349, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000349, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x728384 | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x728384 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8), (const, 0x18, 8) | inferred |
| 59 | 0x728384 | (register, 0x4000, 8) = cast((unique, 0x10000349, 8)) | (register, 0x4000, 8) | (unique, 0x10000349, 8) | inferred |
| 60 | 0x728388 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x728388 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x728388 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 63 | 0x728388 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c0, 8), (const, 0x5a, 8) | inferred |
| 64 | 0x72838c | (unique, 0x24300, 1) = int_and((unique, 0x10000351, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000351, 1), (const, 0x7, 1) | inferred |
| 65 | 0x72838c | (unique, 0x10000351, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000351, 1) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x728390 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 67 | 0x728394 | if ((register, 0x108, 1)) goto (ram, 0x728404, 1) |  | (ram, 0x728404, 1), (register, 0x108, 1) | inferred |
| 68 | 0x728398 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 69 | 0x72839c | if ((register, 0x108, 1)) goto (ram, 0x72840c, 1) |  | (ram, 0x72840c, 1), (register, 0x108, 1) | inferred |
| 70 | 0x7283a0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 71 | 0x7283a4 | if ((register, 0x108, 1)) goto (ram, 0x728440, 1) |  | (ram, 0x728440, 1), (register, 0x108, 1) | inferred |
| 72 | 0x7283a8 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x7283a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 74 | 0x7283ac | branch((ram, 0x728410, 1)) |  | (ram, 0x728410, 1) | inferred |
| 75 | 0x7283b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 76 | 0x7283b0 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7283b0 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7283b0 | (unique, 0x10000310, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7283b0 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7283b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x7283b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 82 | 0x7283bc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x7283bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x185, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x185, 4) | inferred |
| 84 | 0x7283d4 | (ram, 0x3239c0, 8)((const, 0x39f, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x39f, 4), (register, 0x4000, 4) | inferred |
| 85 | 0x7283d4 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x7283d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x19b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x19b, 4) | inferred |
| 87 | 0x7283d4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 88 | 0x7283dc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 89 | 0x7283dc | if ((unique, 0x31500, 1)) goto (ram, 0x7283e4, 1) |  | (ram, 0x7283e4, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x7283e0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 91 | 0x7283e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x171, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x171, 4) | inferred |
| 92 | 0x7283e4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 93 | 0x7283e8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 94 | 0x7283e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x174, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x174, 4) | inferred |
| 95 | 0x7283f4 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 96 | 0x7283f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x179, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x179, 4) | inferred |
| 97 | 0x7283f8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 98 | 0x7283f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x17b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x17b, 4) | inferred |
| 99 | 0x728400 | branch((ram, 0x72843c, 1)) |  | (ram, 0x72843c, 1) | inferred |
| 100 | 0x728404 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x10000352, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x10000352, 8) | inferred |
| 101 | 0x728404 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x169, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x169, 4) | inferred |
| 102 | 0x728404 | (unique, 0x10000352, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x728408 | branch((ram, 0x728410, 1)) |  | (ram, 0x728410, 1) | inferred |
| 104 | 0x72840c | (register, 0x4000, 4) = (ram, 0x331a00, 8)((unique, 0x1000035a, 8)) | (register, 0x4000, 4) | (ram, 0x331a00, 8), (unique, 0x1000035a, 8) | inferred |
| 105 | 0x72840c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x167, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x167, 4) | inferred |
| 106 | 0x72840c | (unique, 0x1000035a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x728410 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 108 | 0x728410 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 109 | 0x728418 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 110 | 0x728418 | if ((unique, 0x31500, 1)) goto (ram, 0x728420, 1) |  | (ram, 0x728420, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x72841c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 112 | 0x72841c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9b, 4) | inferred |
| 113 | 0x728420 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 114 | 0x728424 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 115 | 0x728424 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 116 | 0x728430 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 117 | 0x728430 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 118 | 0x728434 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 119 | 0x728434 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa4, 4) | inferred |
| 120 | 0x72843c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x72843c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x72843c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa7, 4) | inferred |
| 123 | 0x72843c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 124 | 0x728440 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 125 | 0x728444 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 126 | 0x728444 | if ((unique, 0x31500, 1)) goto (ram, 0x72844c, 1) |  | (ram, 0x72844c, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x728448 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 128 | 0x728448 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xae, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xae, 4) | inferred |
| 129 | 0x72844c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 130 | 0x72844c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 131 | 0x728454 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 132 | 0x728454 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb8, 4) | inferred |
| 133 | 0x72845c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 134 | 0x72845c | if ((unique, 0x31500, 1)) goto (ram, 0x728464, 1) |  | (ram, 0x728464, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x728460 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 136 | 0x728460 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbf, 4) | inferred |
| 137 | 0x728464 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 138 | 0x728468 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 139 | 0x728468 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc2, 4) | inferred |
| 140 | 0x72846c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x72846c | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x72846c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000248, 8), (const, 0x30, 8) | inferred |
| 143 | 0x728478 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 144 | 0x728478 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc9, 4) | inferred |
| 145 | 0x72847c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 146 | 0x72847c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcb, 4) | inferred |
| 147 | 0x728484 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x728484 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xce, 4) | inferred |
| 149 | 0x72848c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 150 | 0x72848c | if ((unique, 0x31500, 1)) goto (ram, 0x728494, 1) |  | (ram, 0x728494, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x728490 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 152 | 0x728490 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd5, 4) | inferred |
| 153 | 0x728494 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 154 | 0x728498 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 155 | 0x728498 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd8, 4) | inferred |
| 156 | 0x72849c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x72849c | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x72849c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000258, 8), (const, 0x2c, 8) | inferred |
| 159 | 0x7284a8 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 160 | 0x7284a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdf, 4) | inferred |
| 161 | 0x7284ac | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 162 | 0x7284ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe1, 4) | inferred |
| 163 | 0x7284b4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x7284b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe4, 4) | inferred |
| 165 | 0x7284bc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 166 | 0x7284bc | if ((unique, 0x31500, 1)) goto (ram, 0x7284c4, 1) |  | (ram, 0x7284c4, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x7284c0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 168 | 0x7284c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xeb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xeb, 4) | inferred |
| 169 | 0x7284c4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 170 | 0x7284c8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 171 | 0x7284c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xee, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xee, 4) | inferred |
| 172 | 0x7284cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x7284cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 174 | 0x7284d8 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 175 | 0x7284d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf5, 4) | inferred |
| 176 | 0x7284dc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 177 | 0x7284dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf7, 4) | inferred |
| 178 | 0x7284e4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x7284e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfa, 4) | inferred |
| 180 | 0x7284ec | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 181 | 0x7284ec | if ((unique, 0x31500, 1)) goto (ram, 0x7284f4, 1) |  | (ram, 0x7284f4, 1), (unique, 0x31500, 1) | inferred |
| 182 | 0x7284f0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 183 | 0x7284f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x101, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x101, 4) | inferred |
| 184 | 0x7284f4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 185 | 0x7284f8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 186 | 0x7284f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x104, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x104, 4) | inferred |
| 187 | 0x7284fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x7284fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 189 | 0x728508 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 190 | 0x728508 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10b, 4) | inferred |
| 191 | 0x72850c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 192 | 0x72850c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10d, 4) | inferred |
| 193 | 0x728514 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 194 | 0x728514 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x110, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x110, 4) | inferred |
| 195 | 0x72851c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 196 | 0x72851c | if ((unique, 0x31500, 1)) goto (ram, 0x728524, 1) |  | (ram, 0x728524, 1), (unique, 0x31500, 1) | inferred |
| 197 | 0x728520 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 198 | 0x728520 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x117, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x117, 4) | inferred |
| 199 | 0x728524 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 200 | 0x728528 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 201 | 0x728528 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11a, 4) | inferred |
| 202 | 0x72852c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x72852c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 204 | 0x728538 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 205 | 0x728538 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x121, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x121, 4) | inferred |
| 206 | 0x72853c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 207 | 0x72853c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x123, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x123, 4) | inferred |
| 208 | 0x728544 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x728544 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x126, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x126, 4) | inferred |
| 210 | 0x72854c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 211 | 0x72854c | if ((unique, 0x31500, 1)) goto (ram, 0x728554, 1) |  | (ram, 0x728554, 1), (unique, 0x31500, 1) | inferred |
| 212 | 0x728550 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 213 | 0x728550 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12d, 4) | inferred |
| 214 | 0x728554 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 215 | 0x728558 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 216 | 0x728558 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x130, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x130, 4) | inferred |
| 217 | 0x72855c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x72855c | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x72855c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000280, 8), (const, 0x38, 8) | inferred |
| 220 | 0x728568 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 221 | 0x728568 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x137, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x137, 4) | inferred |
| 222 | 0x72856c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 223 | 0x72856c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x139, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x139, 4) | inferred |
| 224 | 0x728574 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x728574 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13c, 4) | inferred |
| 226 | 0x72857c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 227 | 0x72857c | if ((unique, 0x31500, 1)) goto (ram, 0x728584, 1) |  | (ram, 0x728584, 1), (unique, 0x31500, 1) | inferred |
| 228 | 0x728580 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 229 | 0x728580 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x143, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x143, 4) | inferred |
| 230 | 0x728584 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 231 | 0x728588 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 232 | 0x728588 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x146, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x146, 4) | inferred |
| 233 | 0x72858c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x72858c | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x72858c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000290, 8), (const, 0x3c, 8) | inferred |
| 236 | 0x728598 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 237 | 0x728598 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x14d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x14d, 4) | inferred |
| 238 | 0x72859c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 239 | 0x72859c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x14f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x14f, 4) | inferred |
| 240 | 0x7285b0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 241 | 0x7285b0 | return  |  | (const, 0x0, 8) | inferred |
| 242 | 0x7285b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x164, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x164, 4) | inferred |
| 243 | 0x7285b0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x7282d8\n0x728308"]
    BB1["Block 1\n0x72830c\n0x72830c"]
    BB2["Block 2\n0x728310\n0x728344"]
    BB3["Block 3\n0x7283b0\n0x7283d4"]
    BB4["Block 4\n0x728348\n0x72834c"]
    BB5["Block 5\n0x7283d8\n0x7283dc"]
    BB6["Block 6\n0x7283e0\n0x7283e0"]
    BB7["Block 7\n0x7283e4\n0x728400"]
    BB8["Block 8\n0x728350\n0x72835c"]
    BB9["Block 9\n0x728360\n0x728360"]
    BB10["Block 10\n0x728364\n0x728394"]
    BB11["Block 11\n0x728404\n0x728408"]
    BB12["Block 12\n0x728398\n0x72839c"]
    BB13["Block 13\n0x72840c\n0x72840c"]
    BB14["Block 14\n0x7283a0\n0x7283a4"]
    BB15["Block 15\n0x7283a8\n0x7283ac"]
    BB16["Block 16\n0x728410\n0x728418"]
    BB17["Block 17\n0x72841c\n0x72841c"]
    BB18["Block 18\n0x728420\n0x728438"]
    BB19["Block 19\n0x72843c\n0x72843c"]
    BB20["Block 20\n0x728440\n0x728444"]
    BB21["Block 21\n0x728448\n0x728448"]
    BB22["Block 22\n0x72844c\n0x72845c"]
    BB23["Block 23\n0x728460\n0x728460"]
    BB24["Block 24\n0x728464\n0x72848c"]
    BB25["Block 25\n0x728490\n0x728490"]
    BB26["Block 26\n0x728494\n0x7284bc"]
    BB27["Block 27\n0x7284c0\n0x7284c0"]
    BB28["Block 28\n0x7284c4\n0x7284ec"]
    BB29["Block 29\n0x7284f0\n0x7284f0"]
    BB30["Block 30\n0x7284f4\n0x72851c"]
    BB31["Block 31\n0x728520\n0x728520"]
    BB32["Block 32\n0x728524\n0x72854c"]
    BB33["Block 33\n0x728550\n0x728550"]
    BB34["Block 34\n0x728554\n0x72857c"]
    BB35["Block 35\n0x728580\n0x728580"]
    BB36["Block 36\n0x728584\n0x7285b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB19
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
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
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7282d8 | 0x728308 | 0 | 2 |
| 1 | 0x72830c | 0x72830c | 1 | 1 |
| 2 | 0x728310 | 0x728344 | 2 | 2 |
| 3 | 0x7283b0 | 0x7283d4 | 1 | 0 |
| 4 | 0x728348 | 0x72834c | 1 | 2 |
| 5 | 0x7283d8 | 0x7283dc | 1 | 2 |
| 6 | 0x7283e0 | 0x7283e0 | 1 | 1 |
| 7 | 0x7283e4 | 0x728400 | 2 | 1 |
| 8 | 0x728350 | 0x72835c | 1 | 2 |
| 9 | 0x728360 | 0x728360 | 1 | 1 |
| 10 | 0x728364 | 0x728394 | 2 | 2 |
| 11 | 0x728404 | 0x728408 | 1 | 1 |
| 12 | 0x728398 | 0x72839c | 1 | 2 |
| 13 | 0x72840c | 0x72840c | 1 | 1 |
| 14 | 0x7283a0 | 0x7283a4 | 1 | 2 |
| 15 | 0x7283a8 | 0x7283ac | 1 | 1 |
| 16 | 0x728410 | 0x728418 | 3 | 2 |
| 17 | 0x72841c | 0x72841c | 1 | 1 |
| 18 | 0x728420 | 0x728438 | 2 | 1 |
| 19 | 0x72843c | 0x72843c | 2 | 1 |
| 20 | 0x728440 | 0x728444 | 2 | 2 |
| 21 | 0x728448 | 0x728448 | 1 | 1 |
| 22 | 0x72844c | 0x72845c | 2 | 2 |
| 23 | 0x728460 | 0x728460 | 1 | 1 |
| 24 | 0x728464 | 0x72848c | 2 | 2 |
| 25 | 0x728490 | 0x728490 | 1 | 1 |
| 26 | 0x728494 | 0x7284bc | 2 | 2 |
| 27 | 0x7284c0 | 0x7284c0 | 1 | 1 |
| 28 | 0x7284c4 | 0x7284ec | 2 | 2 |
| 29 | 0x7284f0 | 0x7284f0 | 1 | 1 |
| 30 | 0x7284f4 | 0x72851c | 2 | 2 |
| 31 | 0x728520 | 0x728520 | 1 | 1 |
| 32 | 0x728524 | 0x72854c | 2 | 2 |
| 33 | 0x728550 | 0x728550 | 1 | 1 |
| 34 | 0x728554 | 0x72857c | 2 | 2 |
| 35 | 0x728580 | 0x728580 | 1 | 1 |
| 36 | 0x728584 | 0x7285b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x7282d8\n0x72830b"]
    BB1["Block 1\n0x72830c\n0x72830f"]
    BB2["Block 2\n0x728310\n0x728347"]
    BB3["Block 3\n0x728348\n0x72834f"]
    BB4["Block 4\n0x728350\n0x72835f"]
    BB5["Block 5\n0x728360\n0x728363"]
    BB6["Block 6\n0x728364\n0x728397"]
    BB7["Block 7\n0x728398\n0x72839f"]
    BB8["Block 8\n0x7283a0\n0x7283a7"]
    BB9["Block 9\n0x7283a8\n0x7283af"]
    BB10["Block 10\n0x7283b0\n0x7283d7"]
    BB11["Block 11\n0x7283d8\n0x7283df"]
    BB12["Block 12\n0x7283e0\n0x7283e3"]
    BB13["Block 13\n0x7283e4\n0x728403"]
    BB14["Block 14\n0x728404\n0x72840b"]
    BB15["Block 15\n0x72840c\n0x72840f"]
    BB16["Block 16\n0x728410\n0x72841b"]
    BB17["Block 17\n0x72841c\n0x72841f"]
    BB18["Block 18\n0x728420\n0x72843b"]
    BB19["Block 19\n0x72843c\n0x72843f"]
    BB20["Block 20\n0x728440\n0x728447"]
    BB21["Block 21\n0x728448\n0x72844b"]
    BB22["Block 22\n0x72844c\n0x72845f"]
    BB23["Block 23\n0x728460\n0x728463"]
    BB24["Block 24\n0x728464\n0x72848f"]
    BB25["Block 25\n0x728490\n0x728493"]
    BB26["Block 26\n0x728494\n0x7284bf"]
    BB27["Block 27\n0x7284c0\n0x7284c3"]
    BB28["Block 28\n0x7284c4\n0x7284ef"]
    BB29["Block 29\n0x7284f0\n0x7284f3"]
    BB30["Block 30\n0x7284f4\n0x72851f"]
    BB31["Block 31\n0x728520\n0x728523"]
    BB32["Block 32\n0x728524\n0x72854f"]
    BB33["Block 33\n0x728550\n0x728553"]
    BB34["Block 34\n0x728554\n0x72857f"]
    BB35["Block 35\n0x728580\n0x728583"]
    BB36["Block 36\n0x728584\n0x7285b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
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
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7282d8 | 0x72830b | 13 |
| 1 | 0x72830c | 0x72830f | 1 |
| 2 | 0x728310 | 0x728347 | 14 |
| 3 | 0x728348 | 0x72834f | 2 |
| 4 | 0x728350 | 0x72835f | 4 |
| 5 | 0x728360 | 0x728363 | 1 |
| 6 | 0x728364 | 0x728397 | 13 |
| 7 | 0x728398 | 0x72839f | 2 |
| 8 | 0x7283a0 | 0x7283a7 | 2 |
| 9 | 0x7283a8 | 0x7283af | 2 |
| 10 | 0x7283b0 | 0x7283d7 | 10 |
| 11 | 0x7283d8 | 0x7283df | 2 |
| 12 | 0x7283e0 | 0x7283e3 | 1 |
| 13 | 0x7283e4 | 0x728403 | 8 |
| 14 | 0x728404 | 0x72840b | 2 |
| 15 | 0x72840c | 0x72840f | 1 |
| 16 | 0x728410 | 0x72841b | 3 |
| 17 | 0x72841c | 0x72841f | 1 |
| 18 | 0x728420 | 0x72843b | 7 |
| 19 | 0x72843c | 0x72843f | 1 |
| 20 | 0x728440 | 0x728447 | 2 |
| 21 | 0x728448 | 0x72844b | 1 |
| 22 | 0x72844c | 0x72845f | 5 |
| 23 | 0x728460 | 0x728463 | 1 |
| 24 | 0x728464 | 0x72848f | 11 |
| 25 | 0x728490 | 0x728493 | 1 |
| 26 | 0x728494 | 0x7284bf | 11 |
| 27 | 0x7284c0 | 0x7284c3 | 1 |
| 28 | 0x7284c4 | 0x7284ef | 11 |
| 29 | 0x7284f0 | 0x7284f3 | 1 |
| 30 | 0x7284f4 | 0x72851f | 11 |
| 31 | 0x728520 | 0x728523 | 1 |
| 32 | 0x728524 | 0x72854f | 11 |
| 33 | 0x728550 | 0x728553 | 1 |
| 34 | 0x728554 | 0x72857f | 11 |
| 35 | 0x728580 | 0x728583 | 1 |
| 36 | 0x728584 | 0x7285b3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 10 | 16 |
| 16 | 17 |
| 16 | 18 |
| 4 | 19 |
| 4 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFleeAnyMeans * |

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
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x328ee0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3239c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x3259a0, 8) |
| call_arg | callee: (ram, 0x331a00, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |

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
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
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
    GettPoolVehicleRef_callee["GettPoolVehicleRef"]
    Serialize -->|"call"| GettPoolVehicleRef_callee
    GettPoolObjRef_callee["GettPoolObjRef"]
    Serialize -->|"call"| GettPoolObjRef_callee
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
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7282f4` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x72830c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x728314` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x728324` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x72832c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72833c` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x728360` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x728368` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x728378` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x728380` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x7283a8` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7283bc` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x7283d4` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x7283e0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7283e8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7283f8` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x728404` | No | Yes | GettPoolVehicleRef |
| `GettPoolObjRef` | `—` | `0x331a00` | `0x72840c` | No | Yes | GettPoolObjRef |
| `AddDataFence` | `—` | `0x320430` | `0x72841c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x728424` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x728434` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x72843c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x728448` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x728454` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x728460` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x728468` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x72847c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x728484` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x728490` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x728498` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7284ac` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7284b4` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x7284c0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7284c8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7284dc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7284e4` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x7284f0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7284f8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x72850c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x728514` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x728520` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x728528` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x72853c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x728544` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x728550` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x728558` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x72856c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x728574` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x728580` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x728588` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x72859c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7285b0` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8822f0` | — | — | INDIRECTION | No | Yes |
| `0x8f87b8` | — | — | DATA | No | Yes |
| `0x938748` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleeAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFleeAnyMeans {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        bool m_bAttackWhileFleeing
        int m_iShootTime
        int m_iShootRecoverTime
        float m_fStealCarDist
        CTaskComplexFleeAnyMeans()
        CreateTask()
        CreateTask()
        CTaskComplexFleeAnyMeans()
        virtual ~CTaskComplexFleeAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9386f8`
