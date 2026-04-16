# Function: `Serialize`

> **Qualified Name:** `CTaskComplexCarDriveMission::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70c05c` |
| **Signature** | `void Serialize(CTaskComplexCarDriveMission * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDriveMission` |
| **Class** | `CTaskComplexCarDriveMission` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x70c05c` .. `0x70c237` |

## Function Metadata

**Comment:**

TaskCar.h:1572
DWARF DIE: f0cbc4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexCarDriveMission * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70c05c
 * Qualified namespace: CTaskComplexCarDriveMission
 * Class / struct (namespace): CTaskComplexCarDriveMission
 * Signature: void Serialize(CTaskComplexCarDriveMission * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolVehicleRef @ 0x3259a0 | (global)
 * CALLEE: GettPoolPedRef @ 0x328ee0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * CALLEE: GettPoolObjRef @ 0x331a00 | (global)
 * TYPE: CPed * | CPed
 * TYPE: uint * | uint
 * TYPE: int * | int
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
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
/* TaskCar.h:1572
   DWARF DIE: f0cbc4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexCarDriveMission * this) */

void __thiscall CTaskComplexCarDriveMission::Serialize(CTaskComplexCarDriveMission *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  int iVar3;
  int *piVar4;
  uint *pData;
  CPed *ped;
  
                    /* Unresolved local var: int slot@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar3 = (*(this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = iVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  iVar3 = (*(this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask[5])(this);
  if (iVar3 != 0x2d4) {
    iVar3 = (*(this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask[5])
                      (this);
    ClassSerializeError(0x2d4,iVar3);
    return;
  }
  iVar3 = GettPoolVehicleRef((this->super_CTaskComplexCarDrive).m_pVehicle);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = iVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  if (this->m_pTargetEntity == (CEntity *)0x0) {
                    /* Begin: lexical_block_7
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
                    /* Begin: lexical_block_2
                       Unresolved local var: int entType@[???]
                       Begin: inline int32 GetType(CEntity * this) */
    CVar2 = this->m_pTargetEntity->m_info;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    pData = malloc(4);
    *pData = (byte)CVar2 & 7;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
    ped = (CPed *)this->m_pTargetEntity;
    bVar1 = (byte)(ped->super_CPhysical).super_CEntity.m_info & 7;
    if (bVar1 == 2) {
                    /* Begin: lexical_block_5
                       Unresolved local var: int slot@[???] */
      iVar3 = GettPoolVehicleRef((CVehicle *)ped);
    }
    else if (bVar1 == 4) {
                    /* Begin: lexical_block_6
                       Unresolved local var: int slot@[???] */
      iVar3 = GettPoolObjRef((CObject *)ped);
    }
    else {
      if (bVar1 != 3) goto LAB_0070c1fc;
                    /* Begin: lexical_block_4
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
LAB_0070c1fc:
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = this->m_iMission;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70c070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 1 | `0x70c070` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70c070` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70c070` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70c070` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70c074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x70c074` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x70c078` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x70c078` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x70c08c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x70c08c` | **CBRANCH** | `` | `(ram, 0x70c094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x70c090` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x70c090` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x70c094` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x70c098` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x70c098` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x70c0a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x70c0a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x70c0a8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x70c0a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x70c0b0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x70c0b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x70c0b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 23 | `0x70c0b4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70c0b4` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70c0b4` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70c0b4` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70c0bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x70c0bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x70c0c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x70c0c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x70c0c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d4, 4)` | Integer inequality comparison (!=) |
| 32 | `0x70c0c8` | **CBRANCH** | `` | `(ram, 0x70c16c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x70c0cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x70c0cc` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70c0cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70c0d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x70c0d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x70c0dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x70c0dc` | **CBRANCH** | `` | `(ram, 0x70c0e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x70c0e0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 41 | `0x70c0e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x70c0e4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x70c0e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 44 | `0x70c0e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x70c0f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 46 | `0x70c0f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x70c0f8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 48 | `0x70c0f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x70c100` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x70c100` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x70c104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x70c104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70c108` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x70c108` | **CBRANCH** | `` | `(ram, 0x70c194, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x70c10c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x70c10c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x70c114` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 58 | `0x70c114` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000205, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x70c114` | **CAST** | `(unique, 0x10000205, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 60 | `0x70c118` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x70c118` | **CBRANCH** | `` | `(ram, 0x70c120, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x70c11c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 63 | `0x70c11c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x70c120` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x70c124` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 66 | `0x70c124` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x70c130` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 68 | `0x70c130` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x70c134` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 70 | `0x70c134` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x70c13c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x70c13c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x70c140` | **LOAD** | `(unique, 0x10000206, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x70c140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x70c140` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000206, 8)` | Type cast without changing bit representation |
| 76 | `0x70c144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x70c144` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x70c144` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x70c144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x70c148` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000020e, 1), (const, 0x7, 1)` | Bitwise AND |
| 81 | `0x70c148` | **CAST** | `(unique, 0x1000020e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 82 | `0x70c14c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 83 | `0x70c150` | **CBRANCH** | `` | `(ram, 0x70c1c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x70c154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 85 | `0x70c158` | **CBRANCH** | `` | `(ram, 0x70c1c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x70c15c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 87 | `0x70c160` | **CBRANCH** | `` | `(ram, 0x70c1fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x70c164` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 89 | `0x70c164` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x70c168` | **BRANCH** | `` | `(ram, 0x70c1cc, 1)` | Unconditional jump to target address |
| 91 | `0x70c16c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 92 | `0x70c16c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x70c16c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x70c16c` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x70c16c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x70c174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x70c174` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x70c178` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x70c178` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x70c190` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x2d4, 4), (register, 0x4000, 4)` | Direct function call |
| 101 | `0x70c190` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x70c190` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x70c190` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 104 | `0x70c198` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x70c198` | **CBRANCH** | `` | `(ram, 0x70c1a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x70c19c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 107 | `0x70c19c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x70c1a0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x70c1a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 110 | `0x70c1a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x70c1b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 112 | `0x70c1b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x70c1b4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 114 | `0x70c1b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x70c1bc` | **BRANCH** | `` | `(ram, 0x70c1f8, 1)` | Unconditional jump to target address |
| 116 | `0x70c1c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x1000020f, 8)` | Direct function call |
| 117 | `0x70c1c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x70c1c0` | **CAST** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 119 | `0x70c1c4` | **BRANCH** | `` | `(ram, 0x70c1cc, 1)` | Unconditional jump to target address |
| 120 | `0x70c1c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331a00, 8), (unique, 0x10000217, 8)` | Direct function call |
| 121 | `0x70c1c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x70c1c8` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 123 | `0x70c1cc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x70c1cc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x70c1d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x70c1d4` | **CBRANCH** | `` | `(ram, 0x70c1dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x70c1d8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 128 | `0x70c1d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x70c1dc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x70c1e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 131 | `0x70c1e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x70c1ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 133 | `0x70c1ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x70c1f0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 135 | `0x70c1f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x70c1f8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 137 | `0x70c1f8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x70c1f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x70c1f8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x70c1fc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x70c200` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 142 | `0x70c200` | **CBRANCH** | `` | `(ram, 0x70c208, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x70c204` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 144 | `0x70c204` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x70c208` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x70c20c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 147 | `0x70c20c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x70c210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x70c210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x70c21c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 151 | `0x70c21c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x70c220` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 153 | `0x70c220` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x70c234` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x70c234` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 156 | `0x70c234` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x70c234` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| ped | (register, 0x4000, 8) | ? | — | 170 | 1338 | 1168 |
| pData | (register, 0x4000, 8) | ? | — | 118 | 127 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 90 | 99 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 191 | 822 | 631 |
| piVar4 | (register, 0x4000, 8) | ? | — | 182 | 822 | 640 |
| piVar4 | (register, 0x4000, 8) | ? | — | 247 | 822 | 575 |
| piVar4 | (register, 0x4000, 8) | ? | — | 201 | 231 | 30 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1317 | 1254 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 264 | 286 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 79 | 94 | 15 |
| iVar3 | (register, 0x4000, 4) | ? | — | 186 | 1005 | 819 |
| iVar3 | (register, 0x4000, 4) | ? | — | 170 | 1005 | 835 |
| iVar3 | (register, 0x4000, 4) | ? | — | 234 | 1005 | 771 |
| iVar3 | (register, 0x4000, 4) | ? | — | 236 | 1005 | 769 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 105 | 1334 | 1229 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 140 | 1255 | 1115 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDriveMission * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar4 | (register, 0x4000, 8) | 0x70c1f8 | CALL@0x70c1f8 |
| iVar3 | (register, 0x4000, 4) | 0x70c1cc | STORE@0x70c1ec |

### SSA Def-Use Graph

Nodes: 19 | Edges: 62

## Decompiler AST

Nodes: 342 | Edges: 341

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70c05c | — |
| block_1 | BlockNode | B1 | 0x70c090 | — |
| block_2 | BlockNode | B2 | 0x70c094 | — |
| block_3 | BlockNode | B3 | 0x70c16c | — |
| block_4 | BlockNode | B4 | 0x70c0cc | — |
| block_5 | BlockNode | B5 | 0x70c0e0 | — |
| block_6 | BlockNode | B6 | 0x70c0e4 | — |
| block_7 | BlockNode | B7 | 0x70c194 | — |
| block_8 | BlockNode | B8 | 0x70c19c | — |
| block_9 | BlockNode | B9 | 0x70c1a0 | — |
| block_10 | BlockNode | B10 | 0x70c10c | — |
| block_11 | BlockNode | B11 | 0x70c11c | — |
| block_12 | BlockNode | B12 | 0x70c120 | — |
| block_13 | BlockNode | B13 | 0x70c1c0 | — |
| block_14 | BlockNode | B14 | 0x70c154 | — |
| block_15 | BlockNode | B15 | 0x70c1c8 | — |
| block_16 | BlockNode | B16 | 0x70c15c | — |
| block_17 | BlockNode | B17 | 0x70c164 | — |
| block_18 | BlockNode | B18 | 0x70c1cc | — |
| block_19 | BlockNode | B19 | 0x70c1d8 | — |
| block_20 | BlockNode | B20 | 0x70c1dc | — |
| block_21 | BlockNode | B21 | 0x70c1f8 | — |
| block_22 | BlockNode | B22 | 0x70c1fc | — |
| block_23 | BlockNode | B23 | 0x70c204 | — |
| block_24 | BlockNode | B24 | 0x70c208 | — |
| stmt_0 | StmtNode | load | 0x70c070 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70c070 | 1 |
| expr_3 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70c070 | 2 |
| expr_5 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70c070 | 3 |
| expr_7 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70c070 | 4 |
| expr_9 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x70c074 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70c074 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x70c078 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70c078 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x70c08c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x70c08c | 10 |
| expr_21 | ExprNode | None (ram, 0x70c094, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x70c090 | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70c090 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x70c094 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x70c098 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70c098 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | store | 0x70c0a4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x70c0a4 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | call | 0x70c0a8 | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x70c0a8 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | call | 0x70c0b0 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70c0b0 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | load | 0x70c0b4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70c0b4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70c0b4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70c0b4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70c0b4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x70c0bc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70c0bc | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x70c0c0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70c0c0 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x70c0c4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2d4, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x70c0c8 | 32 |
| expr_65 | ExprNode | None (ram, 0x70c16c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x70c0cc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70c0cc | 34 |
| expr_69 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70c0cc | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013d, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | call | 0x70c0d0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70c0d0 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x70c0dc | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x70c0dc | 39 |
| expr_79 | ExprNode | None (ram, 0x70c0e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | call | 0x70c0e0 | 40 |
| expr_81 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70c0e0 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x57, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x70c0e4 | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_86 | StmtNode | call | 0x70c0e8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70c0e8 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5a, 4) | — | — |
| stmt_90 | StmtNode | store | 0x70c0f4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x70c0f4 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | call | 0x70c0f8 | 47 |
| expr_95 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x70c0f8 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_98 | StmtNode | call | 0x70c100 | 49 |
| expr_99 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70c100 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | load | 0x70c104 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70c104 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70c108 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x70c108 | 54 |
| expr_109 | ExprNode | None (ram, 0x70c194, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x70c10c | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70c10c | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70c114 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x70c114 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (unique, 0x10000205, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x70c114 | 59 |
| expr_119 | ExprNode | (unique, 0x10000205, 1) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x70c118 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x70c118 | 61 |
| expr_123 | ExprNode | None (ram, 0x70c120, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | call | 0x70c11c | 62 |
| expr_125 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70c11c | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x70c120 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_130 | StmtNode | call | 0x70c124 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70c124 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x76, 4) | — | — |
| stmt_134 | StmtNode | store | 0x70c130 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x70c130 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7a, 4) | — | — |
| stmt_138 | StmtNode | call | 0x70c134 | 69 |
| expr_139 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x70c134 | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_142 | StmtNode | call | 0x70c13c | 71 |
| expr_143 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70c13c | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7f, 4) | — | — |
| stmt_146 | StmtNode | load | 0x70c140 | 73 |
| expr_147 | ExprNode | (unique, 0x10000206, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70c140 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70c140 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (unique, 0x10000206, 8) | — | — |
| stmt_152 | StmtNode | load | 0x70c144 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70c144 | 77 |
| expr_155 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70c144 | 78 |
| expr_157 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70c144 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019d, 8), (const, 0x5a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x70c148 | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000020e, 1), (const, 0x7, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x70c148 | 81 |
| expr_163 | ExprNode | (unique, 0x1000020e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x70c14c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x70c150 | 83 |
| expr_167 | ExprNode | None (ram, 0x70c1c0, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x70c154 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x70c158 | 85 |
| expr_171 | ExprNode | None (ram, 0x70c1c8, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x70c15c | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x70c160 | 87 |
| expr_175 | ExprNode | None (ram, 0x70c1fc, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | call | 0x70c164 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x70c164 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaa, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x70c168 | 90 |
| expr_181 | ExprNode | None (ram, 0x70c1cc, 1) | — | — |
| stmt_182 | StmtNode | load | 0x70c16c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70c16c | 92 |
| expr_185 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70c16c | 93 |
| expr_187 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70c16c | 94 |
| expr_189 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x70c16c | 95 |
| expr_191 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x70c174 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x70c174 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x70c178 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x70c178 | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x108, 4) | — | — |
| stmt_200 | StmtNode | call | 0x70c190 | 100 |
| expr_201 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x2d4, 4), (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | return | 0x70c190 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x70c190 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x70c190 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x70c198 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x70c198 | 105 |
| expr_211 | ExprNode | None (ram, 0x70c1a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | call | 0x70c19c | 106 |
| expr_213 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x70c19c | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x70c1a0 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_218 | StmtNode | call | 0x70c1a4 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x70c1a4 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf7, 4) | — | — |
| stmt_222 | StmtNode | store | 0x70c1b0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x70c1b0 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfc, 4) | — | — |
| stmt_226 | StmtNode | call | 0x70c1b4 | 113 |
| expr_227 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x70c1b4 | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfe, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x70c1bc | 115 |
| expr_231 | ExprNode | None (ram, 0x70c1f8, 1) | — | — |
| stmt_232 | StmtNode | call | 0x70c1c0 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x1000020f, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x70c1c0 | 117 |
| expr_235 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xec, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x70c1c0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x70c1c4 | 119 |
| expr_239 | ExprNode | None (ram, 0x70c1cc, 1) | — | — |
| stmt_240 | StmtNode | call | 0x70c1c8 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (ram, 0x331a00, 8), (unique, 0x10000217, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x70c1c8 | 121 |
| expr_243 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xea, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x70c1c8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x70c1cc | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x70c1cc | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x70c1d4 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x70c1d4 | 126 |
| expr_253 | ExprNode | None (ram, 0x70c1dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | call | 0x70c1d8 | 127 |
| expr_255 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x70c1d8 | 128 |
| expr_257 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x70c1dc | 129 |
| expr_259 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_260 | StmtNode | call | 0x70c1e0 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x70c1e0 | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb6, 4) | — | — |
| stmt_264 | StmtNode | store | 0x70c1ec | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x70c1ec | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xba, 4) | — | — |
| stmt_268 | StmtNode | call | 0x70c1f0 | 134 |
| expr_269 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x70c1f0 | 135 |
| expr_271 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbc, 4) | — | — |
| stmt_272 | StmtNode | call | 0x70c1f8 | 136 |
| expr_273 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x70c1f8 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x70c1f8 | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x70c1f8 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x70c1fc | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x70c200 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x70c200 | 142 |
| expr_285 | ExprNode | None (ram, 0x70c208, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | call | 0x70c204 | 143 |
| expr_287 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x70c204 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x70c208 | 145 |
| expr_291 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_292 | StmtNode | call | 0x70c20c | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x70c20c | 147 |
| expr_295 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc9, 4) | — | — |
| stmt_296 | StmtNode | load | 0x70c210 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x70c210 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_300 | StmtNode | store | 0x70c21c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x70c21c | 151 |
| expr_303 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd0, 4) | — | — |
| stmt_304 | StmtNode | call | 0x70c220 | 152 |
| expr_305 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x70c220 | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd2, 4) | — | — |
| stmt_308 | StmtNode | call | 0x70c234 | 154 |
| expr_309 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | return | 0x70c234 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x70c234 | 156 |
| expr_313 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x70c234 | 157 |
| expr_315 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70c070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 1 | 0x70c070 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x70c070 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70c070 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70c070 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70c074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x70c074 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x70c078 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x70c078 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 9 | 0x70c08c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x70c08c | if ((unique, 0x31500, 1)) goto (ram, 0x70c094, 1) |  | (ram, 0x70c094, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x70c090 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x70c090 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x70c094 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x70c098 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x70c098 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x70c0a4 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x70c0a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 18 | 0x70c0a8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x70c0a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 20 | 0x70c0b0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x70c0b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 22 | 0x70c0b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 23 | 0x70c0b4 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70c0b4 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70c0b4 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70c0b4 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70c0bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x70c0bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x70c0c0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x70c0c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x70c0c4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2d4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d4, 4) | inferred |
| 32 | 0x70c0c8 | if ((register, 0x108, 1)) goto (ram, 0x70c16c, 1) |  | (ram, 0x70c16c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x70c0cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x70c0cc | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x70c0cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013d, 8), (const, 0x18, 8) | inferred |
| 36 | 0x70c0d0 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x70c0d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4f, 4) | inferred |
| 38 | 0x70c0dc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 39 | 0x70c0dc | if ((unique, 0x31500, 1)) goto (ram, 0x70c0e4, 1) |  | (ram, 0x70c0e4, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x70c0e0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 41 | 0x70c0e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x57, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x57, 4) | inferred |
| 42 | 0x70c0e4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 43 | 0x70c0e8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 44 | 0x70c0e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5a, 4) | inferred |
| 45 | 0x70c0f4 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 46 | 0x70c0f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x70c0f8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 48 | 0x70c0f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 49 | 0x70c100 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x70c100 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x63, 4) | inferred |
| 51 | 0x70c104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x70c104 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 53 | 0x70c108 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x70c108 | if ((unique, 0x31600, 1)) goto (ram, 0x70c194, 1) |  | (ram, 0x70c194, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x70c10c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x70c10c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 57 | 0x70c114 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 58 | 0x70c114 | (register, 0x4040, 4) = int_zext((unique, 0x10000205, 1)) | (register, 0x4040, 4) | (unique, 0x10000205, 1) | inferred |
| 59 | 0x70c114 | (unique, 0x10000205, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000205, 1) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x70c118 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 61 | 0x70c118 | if ((unique, 0x31500, 1)) goto (ram, 0x70c120, 1) |  | (ram, 0x70c120, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x70c11c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 63 | 0x70c11c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 64 | 0x70c120 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 65 | 0x70c124 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 66 | 0x70c124 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x76, 4) | inferred |
| 67 | 0x70c130 | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 68 | 0x70c130 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7a, 4) | inferred |
| 69 | 0x70c134 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 70 | 0x70c134 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 71 | 0x70c13c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x70c13c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7f, 4) | inferred |
| 73 | 0x70c140 | (unique, 0x10000206, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000206, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x70c140 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 75 | 0x70c140 | (register, 0x4000, 8) = cast((unique, 0x10000206, 8)) | (register, 0x4000, 8) | (unique, 0x10000206, 8) | inferred |
| 76 | 0x70c144 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x70c144 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x70c144 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 79 | 0x70c144 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019d, 8), (const, 0x5a, 8) | inferred |
| 80 | 0x70c148 | (unique, 0x24300, 1) = int_and((unique, 0x1000020e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000020e, 1), (const, 0x7, 1) | inferred |
| 81 | 0x70c148 | (unique, 0x1000020e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000020e, 1) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x70c14c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 83 | 0x70c150 | if ((register, 0x108, 1)) goto (ram, 0x70c1c0, 1) |  | (ram, 0x70c1c0, 1), (register, 0x108, 1) | inferred |
| 84 | 0x70c154 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 85 | 0x70c158 | if ((register, 0x108, 1)) goto (ram, 0x70c1c8, 1) |  | (ram, 0x70c1c8, 1), (register, 0x108, 1) | inferred |
| 86 | 0x70c15c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 87 | 0x70c160 | if ((register, 0x108, 1)) goto (ram, 0x70c1fc, 1) |  | (ram, 0x70c1fc, 1), (register, 0x108, 1) | inferred |
| 88 | 0x70c164 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x70c164 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaa, 4) | inferred |
| 90 | 0x70c168 | branch((ram, 0x70c1cc, 1)) |  | (ram, 0x70c1cc, 1) | inferred |
| 91 | 0x70c16c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 92 | 0x70c16c | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x70c16c | (unique, 0x100001ad, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 94 | 0x70c16c | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 95 | 0x70c16c | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 96 | 0x70c174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x70c174 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 98 | 0x70c178 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x70c178 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x108, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x108, 4) | inferred |
| 100 | 0x70c190 | (ram, 0x3239c0, 8)((const, 0x2d4, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x2d4, 4), (register, 0x4000, 4) | inferred |
| 101 | 0x70c190 | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x70c190 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11e, 4) | inferred |
| 103 | 0x70c190 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 104 | 0x70c198 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 105 | 0x70c198 | if ((unique, 0x31500, 1)) goto (ram, 0x70c1a0, 1) |  | (ram, 0x70c1a0, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x70c19c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 107 | 0x70c19c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf4, 4) | inferred |
| 108 | 0x70c1a0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 109 | 0x70c1a4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 110 | 0x70c1a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf7, 4) | inferred |
| 111 | 0x70c1b0 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 112 | 0x70c1b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfc, 4) | inferred |
| 113 | 0x70c1b4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 114 | 0x70c1b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfe, 4) | inferred |
| 115 | 0x70c1bc | branch((ram, 0x70c1f8, 1)) |  | (ram, 0x70c1f8, 1) | inferred |
| 116 | 0x70c1c0 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x1000020f, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x1000020f, 8) | inferred |
| 117 | 0x70c1c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xec, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xec, 4) | inferred |
| 118 | 0x70c1c0 | (unique, 0x1000020f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x70c1c4 | branch((ram, 0x70c1cc, 1)) |  | (ram, 0x70c1cc, 1) | inferred |
| 120 | 0x70c1c8 | (register, 0x4000, 4) = (ram, 0x331a00, 8)((unique, 0x10000217, 8)) | (register, 0x4000, 4) | (ram, 0x331a00, 8), (unique, 0x10000217, 8) | inferred |
| 121 | 0x70c1c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xea, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xea, 4) | inferred |
| 122 | 0x70c1c8 | (unique, 0x10000217, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8) | inferred |
| 123 | 0x70c1cc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 124 | 0x70c1cc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 125 | 0x70c1d4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 126 | 0x70c1d4 | if ((unique, 0x31500, 1)) goto (ram, 0x70c1dc, 1) |  | (ram, 0x70c1dc, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x70c1d8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 128 | 0x70c1d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb3, 4) | inferred |
| 129 | 0x70c1dc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 130 | 0x70c1e0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 131 | 0x70c1e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb6, 4) | inferred |
| 132 | 0x70c1ec | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 133 | 0x70c1ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xba, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xba, 4) | inferred |
| 134 | 0x70c1f0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 135 | 0x70c1f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbc, 4) | inferred |
| 136 | 0x70c1f8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x70c1f8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x70c1f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbf, 4) | inferred |
| 139 | 0x70c1f8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 140 | 0x70c1fc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 141 | 0x70c200 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 142 | 0x70c200 | if ((unique, 0x31500, 1)) goto (ram, 0x70c208, 1) |  | (ram, 0x70c208, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x70c204 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 144 | 0x70c204 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc6, 4) | inferred |
| 145 | 0x70c208 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 146 | 0x70c20c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 147 | 0x70c20c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc9, 4) | inferred |
| 148 | 0x70c210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x70c210 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 150 | 0x70c21c | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 151 | 0x70c21c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd0, 4) | inferred |
| 152 | 0x70c220 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 153 | 0x70c220 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd2, 4) | inferred |
| 154 | 0x70c234 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x70c234 | return  |  | (const, 0x0, 8) | inferred |
| 156 | 0x70c234 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe7, 4) | inferred |
| 157 | 0x70c234 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x70c05c\n0x70c08c"]
    BB1["Block 1\n0x70c090\n0x70c090"]
    BB2["Block 2\n0x70c094\n0x70c0c8"]
    BB3["Block 3\n0x70c16c\n0x70c190"]
    BB4["Block 4\n0x70c0cc\n0x70c0dc"]
    BB5["Block 5\n0x70c0e0\n0x70c0e0"]
    BB6["Block 6\n0x70c0e4\n0x70c108"]
    BB7["Block 7\n0x70c194\n0x70c198"]
    BB8["Block 8\n0x70c19c\n0x70c19c"]
    BB9["Block 9\n0x70c1a0\n0x70c1bc"]
    BB10["Block 10\n0x70c10c\n0x70c118"]
    BB11["Block 11\n0x70c11c\n0x70c11c"]
    BB12["Block 12\n0x70c120\n0x70c150"]
    BB13["Block 13\n0x70c1c0\n0x70c1c4"]
    BB14["Block 14\n0x70c154\n0x70c158"]
    BB15["Block 15\n0x70c1c8\n0x70c1c8"]
    BB16["Block 16\n0x70c15c\n0x70c160"]
    BB17["Block 17\n0x70c164\n0x70c168"]
    BB18["Block 18\n0x70c1cc\n0x70c1d4"]
    BB19["Block 19\n0x70c1d8\n0x70c1d8"]
    BB20["Block 20\n0x70c1dc\n0x70c1f4"]
    BB21["Block 21\n0x70c1f8\n0x70c1f8"]
    BB22["Block 22\n0x70c1fc\n0x70c200"]
    BB23["Block 23\n0x70c204\n0x70c204"]
    BB24["Block 24\n0x70c208\n0x70c234"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB21
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB22
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70c05c | 0x70c08c | 0 | 2 |
| 1 | 0x70c090 | 0x70c090 | 1 | 1 |
| 2 | 0x70c094 | 0x70c0c8 | 2 | 2 |
| 3 | 0x70c16c | 0x70c190 | 1 | 0 |
| 4 | 0x70c0cc | 0x70c0dc | 1 | 2 |
| 5 | 0x70c0e0 | 0x70c0e0 | 1 | 1 |
| 6 | 0x70c0e4 | 0x70c108 | 2 | 2 |
| 7 | 0x70c194 | 0x70c198 | 1 | 2 |
| 8 | 0x70c19c | 0x70c19c | 1 | 1 |
| 9 | 0x70c1a0 | 0x70c1bc | 2 | 1 |
| 10 | 0x70c10c | 0x70c118 | 1 | 2 |
| 11 | 0x70c11c | 0x70c11c | 1 | 1 |
| 12 | 0x70c120 | 0x70c150 | 2 | 2 |
| 13 | 0x70c1c0 | 0x70c1c4 | 1 | 1 |
| 14 | 0x70c154 | 0x70c158 | 1 | 2 |
| 15 | 0x70c1c8 | 0x70c1c8 | 1 | 1 |
| 16 | 0x70c15c | 0x70c160 | 1 | 2 |
| 17 | 0x70c164 | 0x70c168 | 1 | 1 |
| 18 | 0x70c1cc | 0x70c1d4 | 3 | 2 |
| 19 | 0x70c1d8 | 0x70c1d8 | 1 | 1 |
| 20 | 0x70c1dc | 0x70c1f4 | 2 | 1 |
| 21 | 0x70c1f8 | 0x70c1f8 | 2 | 1 |
| 22 | 0x70c1fc | 0x70c200 | 2 | 2 |
| 23 | 0x70c204 | 0x70c204 | 1 | 1 |
| 24 | 0x70c208 | 0x70c234 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x70c05c\n0x70c08f"]
    BB1["Block 1\n0x70c090\n0x70c093"]
    BB2["Block 2\n0x70c094\n0x70c0cb"]
    BB3["Block 3\n0x70c0cc\n0x70c0df"]
    BB4["Block 4\n0x70c0e0\n0x70c0e3"]
    BB5["Block 5\n0x70c0e4\n0x70c10b"]
    BB6["Block 6\n0x70c10c\n0x70c11b"]
    BB7["Block 7\n0x70c11c\n0x70c11f"]
    BB8["Block 8\n0x70c120\n0x70c153"]
    BB9["Block 9\n0x70c154\n0x70c15b"]
    BB10["Block 10\n0x70c15c\n0x70c163"]
    BB11["Block 11\n0x70c164\n0x70c16b"]
    BB12["Block 12\n0x70c16c\n0x70c193"]
    BB13["Block 13\n0x70c194\n0x70c19b"]
    BB14["Block 14\n0x70c19c\n0x70c19f"]
    BB15["Block 15\n0x70c1a0\n0x70c1bf"]
    BB16["Block 16\n0x70c1c0\n0x70c1c7"]
    BB17["Block 17\n0x70c1c8\n0x70c1cb"]
    BB18["Block 18\n0x70c1cc\n0x70c1d7"]
    BB19["Block 19\n0x70c1d8\n0x70c1db"]
    BB20["Block 20\n0x70c1dc\n0x70c1f7"]
    BB21["Block 21\n0x70c1f8\n0x70c1fb"]
    BB22["Block 22\n0x70c1fc\n0x70c203"]
    BB23["Block 23\n0x70c204\n0x70c207"]
    BB24["Block 24\n0x70c208\n0x70c237"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70c05c | 0x70c08f | 13 |
| 1 | 0x70c090 | 0x70c093 | 1 |
| 2 | 0x70c094 | 0x70c0cb | 14 |
| 3 | 0x70c0cc | 0x70c0df | 5 |
| 4 | 0x70c0e0 | 0x70c0e3 | 1 |
| 5 | 0x70c0e4 | 0x70c10b | 10 |
| 6 | 0x70c10c | 0x70c11b | 4 |
| 7 | 0x70c11c | 0x70c11f | 1 |
| 8 | 0x70c120 | 0x70c153 | 13 |
| 9 | 0x70c154 | 0x70c15b | 2 |
| 10 | 0x70c15c | 0x70c163 | 2 |
| 11 | 0x70c164 | 0x70c16b | 2 |
| 12 | 0x70c16c | 0x70c193 | 10 |
| 13 | 0x70c194 | 0x70c19b | 2 |
| 14 | 0x70c19c | 0x70c19f | 1 |
| 15 | 0x70c1a0 | 0x70c1bf | 8 |
| 16 | 0x70c1c0 | 0x70c1c7 | 2 |
| 17 | 0x70c1c8 | 0x70c1cb | 1 |
| 18 | 0x70c1cc | 0x70c1d7 | 3 |
| 19 | 0x70c1d8 | 0x70c1db | 1 |
| 20 | 0x70c1dc | 0x70c1f7 | 7 |
| 21 | 0x70c1f8 | 0x70c1fb | 1 |
| 22 | 0x70c1fc | 0x70c203 | 2 |
| 23 | 0x70c204 | 0x70c207 | 1 |
| 24 | 0x70c208 | 0x70c237 | 12 |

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
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 12 | 18 |
| 18 | 19 |
| 18 | 20 |
| 6 | 21 |
| 6 | 22 |
| 22 | 23 |
| 22 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveMission * |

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
| call_arg | callee: (ram, 0x32dd10, 8) |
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70c078` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x70c090` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c098` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c0a8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70c0b0` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70c0c0` | Yes | No |  |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x70c0d0` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x70c0e0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c0e8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c0f8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70c100` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70c11c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c124` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c134` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70c13c` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x70c164` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70c178` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x70c190` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x70c19c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c1a4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c1b4` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x70c1c0` | No | Yes | GettPoolVehicleRef |
| `GettPoolObjRef` | `—` | `0x331a00` | `0x70c1c8` | No | Yes | GettPoolObjRef |
| `AddDataFence` | `—` | `0x320430` | `0x70c1d8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c1e0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c1f0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70c1f8` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70c204` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c20c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c220` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70c234` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880dc8` | — | — | INDIRECTION | No | Yes |
| `0x8f3150` | — | — | DATA | No | Yes |
| `0x9367e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDriveMission`

```mermaid
classDiagram
    class CTaskComplexCarDriveMission {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CEntity * m_pTargetEntity
        int m_iMission
        CreateTask()
        ~CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936798`
