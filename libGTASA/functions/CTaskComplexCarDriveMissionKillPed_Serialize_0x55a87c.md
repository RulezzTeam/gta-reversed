# Function: `Serialize`

> **Qualified Name:** `CTaskComplexCarDriveMissionKillPed::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a87c` |
| **Signature** | `void Serialize(CTaskComplexCarDriveMissionKillPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDriveMissionKillPed` |
| **Class** | `CTaskComplexCarDriveMissionKillPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x55a87c` .. `0x55aa6b` |

## Function Metadata

**Comment:**

TaskCar.h:1654
DWARF DIE: 7ef3d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexCarDriveMissionKillPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a87c
 * Qualified namespace: CTaskComplexCarDriveMissionKillPed
 * Class / struct (namespace): CTaskComplexCarDriveMissionKillPed
 * Signature: void Serialize(CTaskComplexCarDriveMissionKillPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolVehicleRef @ 0x3259a0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * CALLEE: GettPoolPedRef @ 0x328ee0 | (global)
 * CALLEE: GettPoolObjRef @ 0x331a00 | (global)
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: uint * | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: int * | int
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
 * TYPE: CTaskComplexCarDriveMissionKillPed * | CTaskComplexCarDriveMissionKillPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1654
   DWARF DIE: 7ef3d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexCarDriveMissionKillPed * this) */

void __thiscall
CTaskComplexCarDriveMissionKillPed::Serialize(CTaskComplexCarDriveMissionKillPed *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  int iVar3;
  int *piVar4;
  CVehicle *veh;
  uint *pData;
  CPed *ped;
  CEntity *pCVar5;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar3 = (*(this->super_CTaskComplexCarDriveMission).super_CTaskComplexCarDrive.super_CTaskComplex.
            super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = iVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  iVar3 = (*(this->super_CTaskComplexCarDriveMission).super_CTaskComplexCarDrive.super_CTaskComplex.
            super_CTask._vptr_CTask[5])(this);
  if (iVar3 == 0x2d9) {
    veh = (this->super_CTaskComplexCarDriveMission).super_CTaskComplexCarDrive.m_pVehicle;
    if (veh == (CVehicle *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int slot@[???] */
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar4 = malloc(4);
      *piVar4 = -1;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
    }
    else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int slot@[???] */
      iVar3 = GettPoolVehicleRef(veh);
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar4 = malloc(4);
      *piVar4 = iVar3;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
    }
    free(piVar4);
    pCVar5 = (this->super_CTaskComplexCarDriveMission).m_pTargetEntity;
    if (pCVar5 == (CEntity *)0x0) {
                    /* Begin: lexical_block_8 - Disjoint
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
                    /* Begin: lexical_block_3
                       Unresolved local var: int entType@[???]
                       Begin: inline int32 GetType(CEntity * this) */
      CVar2 = pCVar5->m_info;
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      pData = malloc(4);
      *pData = (byte)CVar2 & 7;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
      free(pData);
      ped = (CPed *)(this->super_CTaskComplexCarDriveMission).m_pTargetEntity;
      bVar1 = (byte)(ped->super_CPhysical).super_CEntity.m_info & 7;
      if (bVar1 == 2) {
                    /* Begin: lexical_block_6
                       Unresolved local var: int slot@[???] */
        iVar3 = GettPoolVehicleRef((CVehicle *)ped);
      }
      else if (bVar1 == 4) {
                    /* Begin: lexical_block_7
                       Unresolved local var: int slot@[???] */
        iVar3 = GettPoolObjRef((CObject *)ped);
      }
      else {
        if (bVar1 != 3) {
          return;
        }
                    /* Begin: lexical_block_5 - Disjoint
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
    return;
  }
  iVar3 = (*(this->super_CTaskComplexCarDriveMission).super_CTaskComplexCarDrive.super_CTaskComplex.
            super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x2d9,iVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8)` | Load value from memory address |
| 1 | `0x55a890` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55a890` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55a890` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55a890` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55a890` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55a894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x55a894` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x55a898` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x55a898` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x55a8ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x55a8ac` | **CBRANCH** | `` | `(ram, 0x55a8b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x55a8b0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 13 | `0x55a8b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x55a8b4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x55a8b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 16 | `0x55a8b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x55a8c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 18 | `0x55a8c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x55a8c8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 20 | `0x55a8c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x55a8d0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x55a8d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x55a8d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000215, 8)` | Load value from memory address |
| 24 | `0x55a8d4` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55a8d4` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x55a8d4` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55a8d4` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55a8d4` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x55a8dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x55a8dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x55a8e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x55a8e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x55a8e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d9, 4)` | Integer equality comparison (==) |
| 34 | `0x55a8e8` | **CBRANCH** | `` | `(ram, 0x55a928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x55a8ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x55a8ec` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x55a8ec` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55a8ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x55a8f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x55a8f0` | **CBRANCH** | `` | `(ram, 0x55a950, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x55a8f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x55a8f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x55a900` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x55a900` | **CBRANCH** | `` | `(ram, 0x55a908, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x55a904` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 46 | `0x55a904` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x55a908` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x55a90c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 49 | `0x55a90c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x55a918` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 51 | `0x55a918` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x55a91c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 53 | `0x55a91c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x55a924` | **BRANCH** | `` | `(ram, 0x55a97c, 1)` | Unconditional jump to target address |
| 55 | `0x55a928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 56 | `0x55a928` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x55a928` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x55a928` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x55a928` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x55a928` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x55a930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x55a930` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x55a934` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 64 | `0x55a934` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x55a94c` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x2d9, 4), (register, 0x4000, 4)` | Direct function call |
| 66 | `0x55a94c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x55a94c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x55a94c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 69 | `0x55a954` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x55a954` | **CBRANCH** | `` | `(ram, 0x55a95c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x55a958` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 72 | `0x55a958` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x55a95c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x55a960` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 75 | `0x55a960` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x55a970` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 77 | `0x55a970` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x55a974` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 79 | `0x55a974` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x55a97c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x55a97c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x55a97c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x55a97c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x55a980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x55a980` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x55a980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000165, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x55a984` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x55a984` | **CBRANCH** | `` | `(ram, 0x55a9e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x55a988` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x55a988` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x55a990` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 92 | `0x55a990` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000023d, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x55a990` | **CAST** | `(unique, 0x1000023d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 94 | `0x55a994` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x55a994` | **CBRANCH** | `` | `(ram, 0x55a99c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x55a998` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 97 | `0x55a998` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x55a99c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x55a9a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 100 | `0x55a9a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x55a9ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 102 | `0x55a9ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x55a9b0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 104 | `0x55a9b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x55a9b8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x55a9b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x55a9bc` | **LOAD** | `(unique, 0x1000023e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x55a9bc` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x55a9bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x55a9bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000023e, 8)` | Type cast without changing bit representation |
| 111 | `0x55a9c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x55a9c0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x55a9c0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x55a9c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ad, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x55a9c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000246, 1), (const, 0x7, 1)` | Bitwise AND |
| 116 | `0x55a9c4` | **CAST** | `(unique, 0x10000246, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 117 | `0x55a9c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 118 | `0x55a9cc` | **CBRANCH** | `` | `(ram, 0x55aa14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x55a9d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 120 | `0x55a9d4` | **CBRANCH** | `` | `(ram, 0x55aa1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x55a9d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 122 | `0x55a9dc` | **CBRANCH** | `` | `(ram, 0x55aa5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x55a9e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 124 | `0x55a9e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x55a9e4` | **BRANCH** | `` | `(ram, 0x55aa20, 1)` | Unconditional jump to target address |
| 126 | `0x55a9ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 127 | `0x55a9ec` | **CBRANCH** | `` | `(ram, 0x55a9f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x55a9f0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 129 | `0x55a9f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x55a9f4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x55a9f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 132 | `0x55a9f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x55aa04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x55aa04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x55aa08` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 136 | `0x55aa08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x55aa10` | **BRANCH** | `` | `(ram, 0x55aa4c, 1)` | Unconditional jump to target address |
| 138 | `0x55aa14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x10000247, 8)` | Direct function call |
| 139 | `0x55aa14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x55aa14` | **CAST** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 141 | `0x55aa18` | **BRANCH** | `` | `(ram, 0x55aa20, 1)` | Unconditional jump to target address |
| 142 | `0x55aa1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331a00, 8), (unique, 0x1000024f, 8)` | Direct function call |
| 143 | `0x55aa1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x55aa1c` | **CAST** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 145 | `0x55aa20` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x55aa20` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x55aa28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 148 | `0x55aa28` | **CBRANCH** | `` | `(ram, 0x55aa30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x55aa2c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 150 | `0x55aa2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x55aa30` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x55aa34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 153 | `0x55aa34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x55aa40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 155 | `0x55aa40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x55aa44` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 157 | `0x55aa44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x55aa4c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x55aa4c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x55aa58` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 161 | `0x55aa58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 162 | `0x55aa58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x55aa58` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 164 | `0x55aa68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 165 | `0x55aa68` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | ? | — | 104 | 1311 | 1207 |
| ped | (register, 0x4000, 8) | ? | — | 173 | 1339 | 1166 |
| pData | (register, 0x4000, 8) | ? | — | 121 | 130 | 9 |
| veh | (register, 0x4000, 8) | ? | — | 77 | 81 | 4 |
| piVar4 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 102 | 828 | 726 |
| piVar4 | (register, 0x4000, 8) | ? | — | 92 | 828 | 736 |
| piVar4 | (register, 0x4000, 8) | ? | — | 268 | 828 | 560 |
| piVar4 | (register, 0x4000, 8) | ? | — | 212 | 823 | 611 |
| piVar4 | (register, 0x4000, 8) | ? | — | 185 | 823 | 638 |
| piVar4 | (register, 0x4000, 8) | ? | — | 249 | 823 | 574 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 284 | 306 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 81 | 96 | 15 |
| iVar3 | (register, 0x4000, 4) | ? | — | 189 | 1006 | 817 |
| iVar3 | (register, 0x4000, 4) | ? | — | 173 | 1006 | 833 |
| iVar3 | (register, 0x4000, 4) | ? | — | 236 | 1006 | 770 |
| iVar3 | (register, 0x4000, 4) | ? | — | 238 | 1006 | 768 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 108 | 1335 | 1227 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 143 | 1249 | 1106 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1312 | 1249 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDriveMissionKillPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar4 | (register, 0x4000, 8) | 0x55a97c | CALL@0x55a97c |
| piVar4 | (register, 0x4000, 8) | 0x55aa4c | CALL@0x55aa58 |
| iVar3 | (register, 0x4000, 4) | 0x55aa20 | STORE@0x55aa40 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 69

## Decompiler AST

Nodes: 361 | Edges: 360

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55a87c | — |
| block_1 | BlockNode | B1 | 0x55a8b0 | — |
| block_2 | BlockNode | B2 | 0x55a8b4 | — |
| block_3 | BlockNode | B3 | 0x55a928 | — |
| block_4 | BlockNode | B4 | 0x55a8ec | — |
| block_5 | BlockNode | B5 | 0x55a950 | — |
| block_6 | BlockNode | B6 | 0x55a958 | — |
| block_7 | BlockNode | B7 | 0x55a95c | — |
| block_8 | BlockNode | B8 | 0x55a8f4 | — |
| block_9 | BlockNode | B9 | 0x55a904 | — |
| block_10 | BlockNode | B10 | 0x55a908 | — |
| block_11 | BlockNode | B11 | 0x55a97c | — |
| block_12 | BlockNode | B12 | 0x55a9e8 | — |
| block_13 | BlockNode | B13 | 0x55a9f0 | — |
| block_14 | BlockNode | B14 | 0x55a9f4 | — |
| block_15 | BlockNode | B15 | 0x55a988 | — |
| block_16 | BlockNode | B16 | 0x55a998 | — |
| block_17 | BlockNode | B17 | 0x55a99c | — |
| block_18 | BlockNode | B18 | 0x55aa14 | — |
| block_19 | BlockNode | B19 | 0x55a9d0 | — |
| block_20 | BlockNode | B20 | 0x55aa1c | — |
| block_21 | BlockNode | B21 | 0x55a9d8 | — |
| block_22 | BlockNode | B22 | 0x55aa5c | — |
| block_23 | BlockNode | B23 | 0x55a9e0 | — |
| block_24 | BlockNode | B24 | 0x55aa20 | — |
| block_25 | BlockNode | B25 | 0x55aa2c | — |
| block_26 | BlockNode | B26 | 0x55aa30 | — |
| block_27 | BlockNode | B27 | 0x55aa4c | — |
| stmt_0 | StmtNode | load | 0x55a890 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55a890 | 1 |
| expr_3 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55a890 | 2 |
| expr_5 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55a890 | 3 |
| expr_7 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55a890 | 4 |
| expr_9 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55a890 | 5 |
| expr_11 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x55a894 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55a894 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x55a898 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55a898 | 9 |
| expr_19 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x55a8ac | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x55a8ac | 11 |
| expr_23 | ExprNode | None (ram, 0x55a8b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x55a8b0 | 12 |
| expr_25 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55a8b0 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55a8b4 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_30 | StmtNode | call | 0x55a8b8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55a8b8 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | store | 0x55a8c4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x55a8c4 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | call | 0x55a8c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x55a8c8 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | call | 0x55a8d0 | 21 |
| expr_43 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55a8d0 | 22 |
| expr_45 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | load | 0x55a8d4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000215, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55a8d4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55a8d4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55a8d4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55a8d4 | 27 |
| expr_55 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55a8d4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x55a8dc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55a8dc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x55a8e0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55a8e0 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x55a8e4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2d9, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x55a8e8 | 34 |
| expr_69 | ExprNode | None (ram, 0x55a928, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x55a8ec | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55a8ec | 36 |
| expr_73 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55a8ec | 37 |
| expr_75 | ExprNode | (unique, 0x10000145, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55a8ec | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55a8f0 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x55a8f0 | 40 |
| expr_81 | ExprNode | None (ram, 0x55a950, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x55a8f4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55a8f4 | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x51, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x55a900 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x55a900 | 44 |
| expr_89 | ExprNode | None (ram, 0x55a908, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | call | 0x55a904 | 45 |
| expr_91 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x55a904 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x55a908 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_96 | StmtNode | call | 0x55a90c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55a90c | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_100 | StmtNode | store | 0x55a918 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x55a918 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_104 | StmtNode | call | 0x55a91c | 52 |
| expr_105 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x55a91c | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x55a924 | 54 |
| expr_109 | ExprNode | None (ram, 0x55a97c, 1) | — | — |
| stmt_110 | StmtNode | load | 0x55a928 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x55a928 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55a928 | 57 |
| expr_115 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55a928 | 58 |
| expr_117 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x55a928 | 59 |
| expr_119 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55a928 | 60 |
| expr_121 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x55a930 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x55a930 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x55a934 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x55a934 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11c, 4) | — | — |
| stmt_130 | StmtNode | call | 0x55a94c | 65 |
| expr_131 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x2d9, 4), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | return | 0x55a94c | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55a94c | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x132, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x55a94c | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x55a954 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x55a954 | 70 |
| expr_141 | ExprNode | None (ram, 0x55a95c, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | call | 0x55a958 | 71 |
| expr_143 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55a958 | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x109, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x55a95c | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_148 | StmtNode | call | 0x55a960 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x55a960 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10c, 4) | — | — |
| stmt_152 | StmtNode | store | 0x55a970 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x55a970 | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x111, 4) | — | — |
| stmt_156 | StmtNode | call | 0x55a974 | 78 |
| expr_157 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x55a974 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x113, 4) | — | — |
| stmt_160 | StmtNode | call | 0x55a97c | 80 |
| expr_161 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x55a97c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x55a97c | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x55a97c | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_168 | StmtNode | load | 0x55a980 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x55a980 | 85 |
| expr_171 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x55a980 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000165, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x55a984 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x55a984 | 88 |
| expr_177 | ExprNode | None (ram, 0x55a9e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x55a988 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x55a988 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x55a990 | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x55a990 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 4) (unique, 0x1000023d, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x55a990 | 93 |
| expr_187 | ExprNode | (unique, 0x1000023d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x55a994 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x55a994 | 95 |
| expr_191 | ExprNode | None (ram, 0x55a99c, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | call | 0x55a998 | 96 |
| expr_193 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x55a998 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x76, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x55a99c | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_198 | StmtNode | call | 0x55a9a0 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x55a9a0 | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_202 | StmtNode | store | 0x55a9ac | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x55a9ac | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7d, 4) | — | — |
| stmt_206 | StmtNode | call | 0x55a9b0 | 103 |
| expr_207 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x55a9b0 | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7f, 4) | — | — |
| stmt_210 | StmtNode | call | 0x55a9b8 | 105 |
| expr_211 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x55a9b8 | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x82, 4) | — | — |
| stmt_214 | StmtNode | load | 0x55a9bc | 107 |
| expr_215 | ExprNode | (unique, 0x1000023e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x55a9bc | 108 |
| expr_217 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x55a9bc | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x38, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x55a9bc | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_222 | StmtNode | load | 0x55a9c0 | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x55a9c0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x55a9c0 | 113 |
| expr_227 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x55a9c0 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ad, 8), (const, 0x5a, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x55a9c4 | 115 |
| expr_231 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000246, 1), (const, 0x7, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x55a9c4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000246, 1) (unique, 0x4a100, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x55a9c8 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x55a9cc | 118 |
| expr_237 | ExprNode | None (ram, 0x55aa14, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x55a9d0 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x55a9d4 | 120 |
| expr_241 | ExprNode | None (ram, 0x55aa1c, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x55a9d8 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x55a9dc | 122 |
| expr_245 | ExprNode | None (ram, 0x55aa5c, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | call | 0x55a9e0 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x55a9e0 | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xad, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x55a9e4 | 125 |
| expr_251 | ExprNode | None (ram, 0x55aa20, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x55a9ec | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x55a9ec | 127 |
| expr_255 | ExprNode | None (ram, 0x55a9f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | call | 0x55a9f0 | 128 |
| expr_257 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x55a9f0 | 129 |
| expr_259 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x55a9f4 | 130 |
| expr_261 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_262 | StmtNode | call | 0x55a9f8 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x55a9f8 | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf9, 4) | — | — |
| stmt_266 | StmtNode | store | 0x55aa04 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x55aa04 | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfe, 4) | — | — |
| stmt_270 | StmtNode | call | 0x55aa08 | 135 |
| expr_271 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x55aa08 | 136 |
| expr_273 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x100, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x55aa10 | 137 |
| expr_275 | ExprNode | None (ram, 0x55aa4c, 1) | — | — |
| stmt_276 | StmtNode | call | 0x55aa14 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x10000247, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x55aa14 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xee, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x55aa14 | 140 |
| expr_281 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x55aa18 | 141 |
| expr_283 | ExprNode | None (ram, 0x55aa20, 1) | — | — |
| stmt_284 | StmtNode | call | 0x55aa1c | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (ram, 0x331a00, 8), (unique, 0x1000024f, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x55aa1c | 143 |
| expr_287 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xec, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x55aa1c | 144 |
| expr_289 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x55aa20 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_292 | StmtNode | assignment | 0x55aa20 | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x55aa28 | 147 |
| expr_295 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x55aa28 | 148 |
| expr_297 | ExprNode | None (ram, 0x55aa30, 1), (unique, 0x31500, 1) | — | — |
| stmt_298 | StmtNode | call | 0x55aa2c | 149 |
| expr_299 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x55aa2c | 150 |
| expr_301 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x55aa30 | 151 |
| expr_303 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_304 | StmtNode | call | 0x55aa34 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x55aa34 | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb9, 4) | — | — |
| stmt_308 | StmtNode | store | 0x55aa40 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x55aa40 | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbd, 4) | — | — |
| stmt_312 | StmtNode | call | 0x55aa44 | 156 |
| expr_313 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x55aa44 | 157 |
| expr_315 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbf, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x55aa4c | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x55aa4c | 159 |
| expr_319 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_320 | StmtNode | call | 0x55aa58 | 160 |
| expr_321 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | return | 0x55aa58 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x55aa58 | 162 |
| expr_325 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x55aa58 | 163 |
| expr_327 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_328 | StmtNode | return | 0x55aa68 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x55aa68 | 165 |
| expr_331 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a890 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020d, 8) | exact |
| 1 | 0x55a890 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55a890 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55a890 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55a890 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55a890 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 6 | 0x55a894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x55a894 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 8 | 0x55a898 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 9 | 0x55a898 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 10 | 0x55a8ac | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 11 | 0x55a8ac | if ((unique, 0x31500, 1)) goto (ram, 0x55a8b4, 1) |  | (ram, 0x55a8b4, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x55a8b0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 13 | 0x55a8b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 14 | 0x55a8b4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 15 | 0x55a8b8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 16 | 0x55a8b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 17 | 0x55a8c4 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 18 | 0x55a8c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 19 | 0x55a8c8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 20 | 0x55a8c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 21 | 0x55a8d0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x55a8d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 23 | 0x55a8d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000215, 8) | exact |
| 24 | 0x55a8d4 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x55a8d4 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x55a8d4 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 27 | 0x55a8d4 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 28 | 0x55a8d4 | (unique, 0x10000215, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 29 | 0x55a8dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x55a8dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 31 | 0x55a8e0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x55a8e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 33 | 0x55a8e4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2d9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d9, 4) | inferred |
| 34 | 0x55a8e8 | if ((register, 0x108, 1)) goto (ram, 0x55a928, 1) |  | (ram, 0x55a928, 1), (register, 0x108, 1) | inferred |
| 35 | 0x55a8ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x55a8ec | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x55a8ec | (unique, 0x10000145, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 38 | 0x55a8ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (const, 0x18, 8) | inferred |
| 39 | 0x55a8f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x55a8f0 | if ((unique, 0x31600, 1)) goto (ram, 0x55a950, 1) |  | (ram, 0x55a950, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x55a8f4 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x55a8f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x51, 4) | inferred |
| 43 | 0x55a900 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 44 | 0x55a900 | if ((unique, 0x31500, 1)) goto (ram, 0x55a908, 1) |  | (ram, 0x55a908, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x55a904 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 46 | 0x55a904 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 47 | 0x55a908 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 48 | 0x55a90c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 49 | 0x55a90c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 50 | 0x55a918 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 51 | 0x55a918 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 52 | 0x55a91c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 53 | 0x55a91c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 54 | 0x55a924 | branch((ram, 0x55a97c, 1)) |  | (ram, 0x55a97c, 1) | inferred |
| 55 | 0x55a928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 56 | 0x55a928 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x55a928 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 58 | 0x55a928 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 59 | 0x55a928 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 60 | 0x55a928 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 61 | 0x55a930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x55a930 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 63 | 0x55a934 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x55a934 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11c, 4) | inferred |
| 65 | 0x55a94c | (ram, 0x3239c0, 8)((const, 0x2d9, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x2d9, 4), (register, 0x4000, 4) | inferred |
| 66 | 0x55a94c | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x55a94c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x132, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x132, 4) | inferred |
| 68 | 0x55a94c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 69 | 0x55a954 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 70 | 0x55a954 | if ((unique, 0x31500, 1)) goto (ram, 0x55a95c, 1) |  | (ram, 0x55a95c, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x55a958 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 72 | 0x55a958 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x109, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x109, 4) | inferred |
| 73 | 0x55a95c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 74 | 0x55a960 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 75 | 0x55a960 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10c, 4) | inferred |
| 76 | 0x55a970 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 77 | 0x55a970 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x111, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x111, 4) | inferred |
| 78 | 0x55a974 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 79 | 0x55a974 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x113, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x113, 4) | inferred |
| 80 | 0x55a97c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x55a97c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x55a97c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 83 | 0x55a97c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 84 | 0x55a980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x55a980 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x55a980 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000165, 8), (const, 0x38, 8) | inferred |
| 87 | 0x55a984 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x55a984 | if ((unique, 0x31600, 1)) goto (ram, 0x55a9e8, 1) |  | (ram, 0x55a9e8, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x55a988 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x55a988 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 91 | 0x55a990 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 92 | 0x55a990 | (register, 0x4040, 4) = int_zext((unique, 0x1000023d, 1)) | (register, 0x4040, 4) | (unique, 0x1000023d, 1) | inferred |
| 93 | 0x55a990 | (unique, 0x1000023d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000023d, 1) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x55a994 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 95 | 0x55a994 | if ((unique, 0x31500, 1)) goto (ram, 0x55a99c, 1) |  | (ram, 0x55a99c, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x55a998 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 97 | 0x55a998 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x76, 4) | inferred |
| 98 | 0x55a99c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 99 | 0x55a9a0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 100 | 0x55a9a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 101 | 0x55a9ac | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 102 | 0x55a9ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7d, 4) | inferred |
| 103 | 0x55a9b0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 104 | 0x55a9b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7f, 4) | inferred |
| 105 | 0x55a9b8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x55a9b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x82, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x82, 4) | inferred |
| 107 | 0x55a9bc | (unique, 0x1000023e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000023e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x55a9bc | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x55a9bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x38, 8) | inferred |
| 110 | 0x55a9bc | (register, 0x4000, 8) = cast((unique, 0x1000023e, 8)) | (register, 0x4000, 8) | (unique, 0x1000023e, 8) | inferred |
| 111 | 0x55a9c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x55a9c0 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x55a9c0 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 114 | 0x55a9c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ad, 8), (const, 0x5a, 8) | inferred |
| 115 | 0x55a9c4 | (unique, 0x24300, 1) = int_and((unique, 0x10000246, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000246, 1), (const, 0x7, 1) | inferred |
| 116 | 0x55a9c4 | (unique, 0x10000246, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000246, 1) | (unique, 0x4a100, 1) | inferred |
| 117 | 0x55a9c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 118 | 0x55a9cc | if ((register, 0x108, 1)) goto (ram, 0x55aa14, 1) |  | (ram, 0x55aa14, 1), (register, 0x108, 1) | inferred |
| 119 | 0x55a9d0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 120 | 0x55a9d4 | if ((register, 0x108, 1)) goto (ram, 0x55aa1c, 1) |  | (ram, 0x55aa1c, 1), (register, 0x108, 1) | inferred |
| 121 | 0x55a9d8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 122 | 0x55a9dc | if ((register, 0x108, 1)) goto (ram, 0x55aa5c, 1) |  | (ram, 0x55aa5c, 1), (register, 0x108, 1) | inferred |
| 123 | 0x55a9e0 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x55a9e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xad, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xad, 4) | inferred |
| 125 | 0x55a9e4 | branch((ram, 0x55aa20, 1)) |  | (ram, 0x55aa20, 1) | inferred |
| 126 | 0x55a9ec | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 127 | 0x55a9ec | if ((unique, 0x31500, 1)) goto (ram, 0x55a9f4, 1) |  | (ram, 0x55a9f4, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x55a9f0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 129 | 0x55a9f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf6, 4) | inferred |
| 130 | 0x55a9f4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 131 | 0x55a9f8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 132 | 0x55a9f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf9, 4) | inferred |
| 133 | 0x55aa04 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 134 | 0x55aa04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfe, 4) | inferred |
| 135 | 0x55aa08 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 136 | 0x55aa08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x100, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x100, 4) | inferred |
| 137 | 0x55aa10 | branch((ram, 0x55aa4c, 1)) |  | (ram, 0x55aa4c, 1) | inferred |
| 138 | 0x55aa14 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x10000247, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x10000247, 8) | inferred |
| 139 | 0x55aa14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xee, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xee, 4) | inferred |
| 140 | 0x55aa14 | (unique, 0x10000247, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8) | inferred |
| 141 | 0x55aa18 | branch((ram, 0x55aa20, 1)) |  | (ram, 0x55aa20, 1) | inferred |
| 142 | 0x55aa1c | (register, 0x4000, 4) = (ram, 0x331a00, 8)((unique, 0x1000024f, 8)) | (register, 0x4000, 4) | (ram, 0x331a00, 8), (unique, 0x1000024f, 8) | inferred |
| 143 | 0x55aa1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xec, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xec, 4) | inferred |
| 144 | 0x55aa1c | (unique, 0x1000024f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x55aa20 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 146 | 0x55aa20 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 147 | 0x55aa28 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 148 | 0x55aa28 | if ((unique, 0x31500, 1)) goto (ram, 0x55aa30, 1) |  | (ram, 0x55aa30, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x55aa2c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 150 | 0x55aa2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb6, 4) | inferred |
| 151 | 0x55aa30 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 152 | 0x55aa34 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 153 | 0x55aa34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb9, 4) | inferred |
| 154 | 0x55aa40 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 155 | 0x55aa40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbd, 4) | inferred |
| 156 | 0x55aa44 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 157 | 0x55aa44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbf, 4) | inferred |
| 158 | 0x55aa4c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x55aa4c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 160 | 0x55aa58 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x55aa58 | return  |  | (const, 0x0, 8) | inferred |
| 162 | 0x55aa58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd4, 4) | inferred |
| 163 | 0x55aa58 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 164 | 0x55aa68 | return  |  | (const, 0x0, 8) | inferred |
| 165 | 0x55aa68 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x55a87c\n0x55a8ac"]
    BB1["Block 1\n0x55a8b0\n0x55a8b0"]
    BB2["Block 2\n0x55a8b4\n0x55a8e8"]
    BB3["Block 3\n0x55a928\n0x55a94c"]
    BB4["Block 4\n0x55a8ec\n0x55a8f0"]
    BB5["Block 5\n0x55a950\n0x55a954"]
    BB6["Block 6\n0x55a958\n0x55a958"]
    BB7["Block 7\n0x55a95c\n0x55a978"]
    BB8["Block 8\n0x55a8f4\n0x55a900"]
    BB9["Block 9\n0x55a904\n0x55a904"]
    BB10["Block 10\n0x55a908\n0x55a924"]
    BB11["Block 11\n0x55a97c\n0x55a984"]
    BB12["Block 12\n0x55a9e8\n0x55a9ec"]
    BB13["Block 13\n0x55a9f0\n0x55a9f0"]
    BB14["Block 14\n0x55a9f4\n0x55aa10"]
    BB15["Block 15\n0x55a988\n0x55a994"]
    BB16["Block 16\n0x55a998\n0x55a998"]
    BB17["Block 17\n0x55a99c\n0x55a9cc"]
    BB18["Block 18\n0x55aa14\n0x55aa18"]
    BB19["Block 19\n0x55a9d0\n0x55a9d4"]
    BB20["Block 20\n0x55aa1c\n0x55aa1c"]
    BB21["Block 21\n0x55a9d8\n0x55a9dc"]
    BB22["Block 22\n0x55aa5c\n0x55aa68"]
    BB23["Block 23\n0x55a9e0\n0x55a9e4"]
    BB24["Block 24\n0x55aa20\n0x55aa28"]
    BB25["Block 25\n0x55aa2c\n0x55aa2c"]
    BB26["Block 26\n0x55aa30\n0x55aa48"]
    BB27["Block 27\n0x55aa4c\n0x55aa58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB27
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a87c | 0x55a8ac | 0 | 2 |
| 1 | 0x55a8b0 | 0x55a8b0 | 1 | 1 |
| 2 | 0x55a8b4 | 0x55a8e8 | 2 | 2 |
| 3 | 0x55a928 | 0x55a94c | 1 | 0 |
| 4 | 0x55a8ec | 0x55a8f0 | 1 | 2 |
| 5 | 0x55a950 | 0x55a954 | 1 | 2 |
| 6 | 0x55a958 | 0x55a958 | 1 | 1 |
| 7 | 0x55a95c | 0x55a978 | 2 | 1 |
| 8 | 0x55a8f4 | 0x55a900 | 1 | 2 |
| 9 | 0x55a904 | 0x55a904 | 1 | 1 |
| 10 | 0x55a908 | 0x55a924 | 2 | 1 |
| 11 | 0x55a97c | 0x55a984 | 2 | 2 |
| 12 | 0x55a9e8 | 0x55a9ec | 1 | 2 |
| 13 | 0x55a9f0 | 0x55a9f0 | 1 | 1 |
| 14 | 0x55a9f4 | 0x55aa10 | 2 | 1 |
| 15 | 0x55a988 | 0x55a994 | 1 | 2 |
| 16 | 0x55a998 | 0x55a998 | 1 | 1 |
| 17 | 0x55a99c | 0x55a9cc | 2 | 2 |
| 18 | 0x55aa14 | 0x55aa18 | 1 | 1 |
| 19 | 0x55a9d0 | 0x55a9d4 | 1 | 2 |
| 20 | 0x55aa1c | 0x55aa1c | 1 | 1 |
| 21 | 0x55a9d8 | 0x55a9dc | 1 | 2 |
| 22 | 0x55aa5c | 0x55aa68 | 1 | 0 |
| 23 | 0x55a9e0 | 0x55a9e4 | 1 | 1 |
| 24 | 0x55aa20 | 0x55aa28 | 3 | 2 |
| 25 | 0x55aa2c | 0x55aa2c | 1 | 1 |
| 26 | 0x55aa30 | 0x55aa48 | 2 | 1 |
| 27 | 0x55aa4c | 0x55aa58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x55a87c\n0x55a8af"]
    BB1["Block 1\n0x55a8b0\n0x55a8b3"]
    BB2["Block 2\n0x55a8b4\n0x55a8eb"]
    BB3["Block 3\n0x55a8ec\n0x55a8f3"]
    BB4["Block 4\n0x55a8f4\n0x55a903"]
    BB5["Block 5\n0x55a904\n0x55a907"]
    BB6["Block 6\n0x55a908\n0x55a927"]
    BB7["Block 7\n0x55a928\n0x55a94f"]
    BB8["Block 8\n0x55a950\n0x55a957"]
    BB9["Block 9\n0x55a958\n0x55a95b"]
    BB10["Block 10\n0x55a95c\n0x55a97b"]
    BB11["Block 11\n0x55a97c\n0x55a987"]
    BB12["Block 12\n0x55a988\n0x55a997"]
    BB13["Block 13\n0x55a998\n0x55a99b"]
    BB14["Block 14\n0x55a99c\n0x55a9cf"]
    BB15["Block 15\n0x55a9d0\n0x55a9d7"]
    BB16["Block 16\n0x55a9d8\n0x55a9df"]
    BB17["Block 17\n0x55a9e0\n0x55a9e7"]
    BB18["Block 18\n0x55a9e8\n0x55a9ef"]
    BB19["Block 19\n0x55a9f0\n0x55a9f3"]
    BB20["Block 20\n0x55a9f4\n0x55aa13"]
    BB21["Block 21\n0x55aa14\n0x55aa1b"]
    BB22["Block 22\n0x55aa1c\n0x55aa1f"]
    BB23["Block 23\n0x55aa20\n0x55aa2b"]
    BB24["Block 24\n0x55aa2c\n0x55aa2f"]
    BB25["Block 25\n0x55aa30\n0x55aa4b"]
    BB26["Block 26\n0x55aa4c\n0x55aa5b"]
    BB27["Block 27\n0x55aa5c\n0x55aa6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB26
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a87c | 0x55a8af | 13 |
| 1 | 0x55a8b0 | 0x55a8b3 | 1 |
| 2 | 0x55a8b4 | 0x55a8eb | 14 |
| 3 | 0x55a8ec | 0x55a8f3 | 2 |
| 4 | 0x55a8f4 | 0x55a903 | 4 |
| 5 | 0x55a904 | 0x55a907 | 1 |
| 6 | 0x55a908 | 0x55a927 | 8 |
| 7 | 0x55a928 | 0x55a94f | 10 |
| 8 | 0x55a950 | 0x55a957 | 2 |
| 9 | 0x55a958 | 0x55a95b | 1 |
| 10 | 0x55a95c | 0x55a97b | 8 |
| 11 | 0x55a97c | 0x55a987 | 3 |
| 12 | 0x55a988 | 0x55a997 | 4 |
| 13 | 0x55a998 | 0x55a99b | 1 |
| 14 | 0x55a99c | 0x55a9cf | 13 |
| 15 | 0x55a9d0 | 0x55a9d7 | 2 |
| 16 | 0x55a9d8 | 0x55a9df | 2 |
| 17 | 0x55a9e0 | 0x55a9e7 | 2 |
| 18 | 0x55a9e8 | 0x55a9ef | 2 |
| 19 | 0x55a9f0 | 0x55a9f3 | 1 |
| 20 | 0x55a9f4 | 0x55aa13 | 8 |
| 21 | 0x55aa14 | 0x55aa1b | 2 |
| 22 | 0x55aa1c | 0x55aa1f | 1 |
| 23 | 0x55aa20 | 0x55aa2b | 3 |
| 24 | 0x55aa2c | 0x55aa2f | 1 |
| 25 | 0x55aa30 | 0x55aa4b | 7 |
| 26 | 0x55aa4c | 0x55aa5b | 4 |
| 27 | 0x55aa5c | 0x55aa6b | 4 |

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
| 4 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 17 | 24 |
| 24 | 25 |
| 24 | 26 |
| 11 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveMissionKillPed * |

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
| call_arg | callee: (ram, 0x3259a0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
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
| call_arg | callee: (ram, 0x328ee0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |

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
    GettPoolVehicleRef_callee["GettPoolVehicleRef"]
    Serialize -->|"call"| GettPoolVehicleRef_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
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
    GettPoolPedRef_callee["GettPoolPedRef"]
    Serialize -->|"call"| GettPoolPedRef_callee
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55a898` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x55a8b0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x55a8b8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x55a8c8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x55a8d0` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55a8e0` | Yes | No |  |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x55a8f4` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x55a904` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x55a90c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x55a91c` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55a934` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x55a94c` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x55a958` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x55a960` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x55a974` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x55a97c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x55a998` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x55a9a0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x55a9b0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x55a9b8` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x55a9e0` | No | Yes | GettPoolPedRef |
| `AddDataFence` | `—` | `0x320430` | `0x55a9f0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x55a9f8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x55aa08` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x55aa14` | No | Yes | GettPoolVehicleRef |
| `GettPoolObjRef` | `—` | `0x331a00` | `0x55aa1c` | No | Yes | GettPoolObjRef |
| `AddDataFence` | `—` | `0x320430` | `0x55aa2c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x55aa34` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x55aa44` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x55aa58` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875450` | — | — | INDIRECTION | No | Yes |
| `0x8c3090` | — | — | DATA | No | Yes |
| `0x92ed28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDriveMissionKillPed`

```mermaid
classDiagram
    class CTaskComplexCarDriveMissionKillPed {
        CTaskComplexCarDriveMission super_CTaskComplexCarDriveMission
        CreateTask()
        virtual ~CTaskComplexCarDriveMissionKillPed()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ecd8`
