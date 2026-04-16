# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleGangDriveBy::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eedfc` |
| **Signature** | `void Serialize(CTaskSimpleGangDriveBy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x6eedfc` .. `0x6ef00f` |

## Function Metadata

**Comment:**

TaskAttack.h:1263
DWARF DIE: ebd6ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleGangDriveBy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eedfc
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: void Serialize(CTaskSimpleGangDriveBy * this)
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
 * TYPE: CPed * | CPed
 * TYPE: undefined8 * | undefined8
 * TYPE: int * | int
 * TYPE: uint * | uint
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
 * TYPE: float | float
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1263
   DWARF DIE: ebd6ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleGangDriveBy * this) */

void __thiscall CTaskSimpleGangDriveBy::Serialize(CTaskSimpleGangDriveBy *this)

{
  byte bVar1;
  float fVar2;
  CEntityInfo CVar3;
  int iVar4;
  int *piVar5;
  uint *pData;
  CPed *ped;
  undefined8 *pData_00;
  float *pData_01;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar4 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar5 = malloc(4);
  *piVar5 = iVar4;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar5,4);
  free(piVar5);
  iVar4 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  if (iVar4 != 0x3fe) {
    iVar4 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
    ClassSerializeError(0x3fe,iVar4);
    return;
  }
  if (this->m_pTargetEntity == (CEntity *)0x0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: int entType@[???] */
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar5 = malloc(4);
    *piVar5 = 0;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar5,4);
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int entType@[???]
                       Begin: inline int32 GetType(CEntity * this) */
    CVar3 = this->m_pTargetEntity->m_info;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    pData = malloc(4);
    *pData = (byte)CVar3 & 7;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
    ped = (CPed *)this->m_pTargetEntity;
    bVar1 = (byte)(ped->super_CPhysical).super_CEntity.m_info & 7;
    if (bVar1 == 2) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int slot@[???] */
      iVar4 = GettPoolVehicleRef((CVehicle *)ped);
    }
    else {
      if (bVar1 != 3) goto LAB_006eef54;
                    /* Begin: lexical_block_3
                       Unresolved local var: int slot@[???] */
      iVar4 = GettPoolPedRef(ped);
    }
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar5 = malloc(4);
    *piVar5 = iVar4;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar5,4);
  }
  free(piVar5);
LAB_006eef54:
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
  pData_00 = malloc(0xc);
  *(RwReal *)(pData_00 + 1) = (this->m_vecCoords).super_RwV3d.z;
  *pData_00 = *(undefined8 *)&(this->m_vecCoords).super_RwV3d;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,0xc);
  free(pData_00);
                    /* Begin: lexical_block_7
                       Unresolved local var: float tmp@[???] */
  fVar2 = this->m_fAbortRange;
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pData_01 = malloc(4);
  *pData_01 = fVar2;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
  free(pData_01);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_nFrequencyPercentage,1);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_nDrivebyStyle,1);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_bSeatRHS,1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eee10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 1 | `0x6eee10` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6eee10` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6eee10` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6eee14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6eee14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6eee18` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x6eee18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6eee2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6eee2c` | **CBRANCH** | `` | `(ram, 0x6eee34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6eee30` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x6eee30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6eee34` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6eee38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x6eee38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6eee44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x6eee44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6eee48` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x6eee48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6eee50` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x6eee50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6eee54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 22 | `0x6eee54` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6eee54` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6eee54` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6eee5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6eee5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6eee60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6eee60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6eee64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fe, 4)` | Integer inequality comparison (!=) |
| 30 | `0x6eee68` | **CBRANCH** | `` | `(ram, 0x6eeecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6eee6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6eee6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6eee70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x6eee70` | **CBRANCH** | `` | `(ram, 0x6eeef4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6eee74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x6eee74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6eee7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 38 | `0x6eee7c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000250, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x6eee7c` | **CAST** | `(unique, 0x10000250, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 40 | `0x6eee80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x6eee80` | **CBRANCH** | `` | `(ram, 0x6eee88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6eee84` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 43 | `0x6eee84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6eee88` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6eee8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 46 | `0x6eee8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6eee98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 48 | `0x6eee98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6eee9c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 50 | `0x6eee9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6eeea4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x6eeea4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6eeea8` | **LOAD** | `(unique, 0x10000251, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6eeea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6eeea8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 56 | `0x6eeeac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x6eeeac` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6eeeac` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6eeeac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6eeeb0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000259, 1), (const, 0x7, 1)` | Bitwise AND |
| 61 | `0x6eeeb0` | **CAST** | `(unique, 0x10000259, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x6eeeb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 63 | `0x6eeeb8` | **CBRANCH** | `` | `(ram, 0x6eef20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6eeebc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 65 | `0x6eeec0` | **CBRANCH** | `` | `(ram, 0x6eef54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6eeec4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x6eeec4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6eeec8` | **BRANCH** | `` | `(ram, 0x6eef24, 1)` | Unconditional jump to target address |
| 69 | `0x6eeecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 70 | `0x6eeecc` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6eeecc` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6eeecc` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6eeed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6eeed4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6eeed8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x6eeed8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6eeef0` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x3fe, 4), (register, 0x4000, 4)` | Direct function call |
| 78 | `0x6eeef0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x6eeef0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6eeef0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 81 | `0x6eeef8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x6eeef8` | **CBRANCH** | `` | `(ram, 0x6eef00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6eeefc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 84 | `0x6eeefc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6eef00` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6eef04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 87 | `0x6eef04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6eef10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x6eef10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6eef14` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 91 | `0x6eef14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6eef1c` | **BRANCH** | `` | `(ram, 0x6eef50, 1)` | Unconditional jump to target address |
| 93 | `0x6eef20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x1000025a, 8)` | Direct function call |
| 94 | `0x6eef20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6eef20` | **CAST** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 96 | `0x6eef24` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6eef24` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6eef2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x6eef2c` | **CBRANCH** | `` | `(ram, 0x6eef34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6eef30` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 101 | `0x6eef30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6eef34` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6eef38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 104 | `0x6eef38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6eef44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 106 | `0x6eef44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6eef48` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 108 | `0x6eef48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6eef50` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x6eef50` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6eef50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6eef50` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6eef54` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6eef58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 115 | `0x6eef58` | **CBRANCH** | `` | `(ram, 0x6eef60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6eef5c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 117 | `0x6eef5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6eef60` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6eef64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 120 | `0x6eef64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6eef68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x6eef68` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6eef68` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6eef68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000200, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6eef74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 126 | `0x6eef74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6eef74` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6eef74` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 129 | `0x6eef78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 130 | `0x6eef78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6eef78` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6eef78` | **CAST** | `(unique, 0x1000026a, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 133 | `0x6eef7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 134 | `0x6eef7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6eef80` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 136 | `0x6eef80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6eef88` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x6eef88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6eef90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x6eef90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6eef94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 142 | `0x6eef94` | **CBRANCH** | `` | `(ram, 0x6eef9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6eef98` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 144 | `0x6eef98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6eef9c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6eefa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 147 | `0x6eefa0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6eefac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 149 | `0x6eefac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6eefb0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 151 | `0x6eefb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6eefb8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 153 | `0x6eefb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6eefc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 155 | `0x6eefc0` | **CBRANCH** | `` | `(ram, 0x6eefc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6eefc4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 157 | `0x6eefc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6eefc8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6eefc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6eefd0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 161 | `0x6eefd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6eefd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 163 | `0x6eefd8` | **CBRANCH** | `` | `(ram, 0x6eefe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x6eefdc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 165 | `0x6eefdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6eefe0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6eefe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6eefe8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 169 | `0x6eefe8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6eeff0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x6eeff0` | **CBRANCH** | `` | `(ram, 0x6eeff8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6eeff4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 173 | `0x6eeff4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6eeff8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6eeff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6ef00c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 177 | `0x6ef00c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 178 | `0x6ef00c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6ef00c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| ped | (register, 0x4000, 8) | ? | — | 135 | 1547 | 1412 |
| pData_00 | (register, 0x4000, 8) | ? | — | 168 | 1522 | 1354 |
| piVar5 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar5 | (register, 0x4000, 8) | ? | — | 156 | 948 | 792 |
| piVar5 | (register, 0x4000, 8) | ? | — | 147 | 948 | 801 |
| piVar5 | (register, 0x4000, 8) | ? | — | 290 | 948 | 658 |
| pData | (register, 0x4000, 8) | ? | — | 94 | 103 | 9 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 81 | 1544 | 1463 |
| iVar4 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar4 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 307 | 331 | 24 |
| iVar4 | (register, 0x4000, 4) | ? | — | 151 | 1155 | 1004 |
| iVar4 | (register, 0x4000, 4) | ? | — | 135 | 1155 | 1020 |
| iVar4 | (register, 0x4000, 4) | ? | — | 280 | 1155 | 875 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 116 | 1448 | 1332 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 191 | 203 | 12 |
| pData_01 | (register, 0x4000, 8) | ? | — | 199 | 208 | 9 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1528 | 1465 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGangDriveBy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar5 | (register, 0x4000, 8) | 0x6eef50 | CALL@0x6eef50 |
| iVar4 | (register, 0x4000, 4) | 0x6eef24 | STORE@0x6eef44 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 63

## Decompiler AST

Nodes: 390 | Edges: 389

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eedfc | — |
| block_1 | BlockNode | B1 | 0x6eee30 | — |
| block_2 | BlockNode | B2 | 0x6eee34 | — |
| block_3 | BlockNode | B3 | 0x6eeecc | — |
| block_4 | BlockNode | B4 | 0x6eee6c | — |
| block_5 | BlockNode | B5 | 0x6eeef4 | — |
| block_6 | BlockNode | B6 | 0x6eeefc | — |
| block_7 | BlockNode | B7 | 0x6eef00 | — |
| block_8 | BlockNode | B8 | 0x6eee74 | — |
| block_9 | BlockNode | B9 | 0x6eee84 | — |
| block_10 | BlockNode | B10 | 0x6eee88 | — |
| block_11 | BlockNode | B11 | 0x6eef20 | — |
| block_12 | BlockNode | B12 | 0x6eeebc | — |
| block_13 | BlockNode | B13 | 0x6eeec4 | — |
| block_14 | BlockNode | B14 | 0x6eef24 | — |
| block_15 | BlockNode | B15 | 0x6eef30 | — |
| block_16 | BlockNode | B16 | 0x6eef34 | — |
| block_17 | BlockNode | B17 | 0x6eef50 | — |
| block_18 | BlockNode | B18 | 0x6eef54 | — |
| block_19 | BlockNode | B19 | 0x6eef5c | — |
| block_20 | BlockNode | B20 | 0x6eef60 | — |
| block_21 | BlockNode | B21 | 0x6eef98 | — |
| block_22 | BlockNode | B22 | 0x6eef9c | — |
| block_23 | BlockNode | B23 | 0x6eefc4 | — |
| block_24 | BlockNode | B24 | 0x6eefc8 | — |
| block_25 | BlockNode | B25 | 0x6eefdc | — |
| block_26 | BlockNode | B26 | 0x6eefe0 | — |
| block_27 | BlockNode | B27 | 0x6eeff4 | — |
| block_28 | BlockNode | B28 | 0x6eeff8 | — |
| stmt_0 | StmtNode | load | 0x6eee10 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6eee10 | 1 |
| expr_3 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6eee10 | 2 |
| expr_5 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6eee10 | 3 |
| expr_7 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6eee14 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6eee14 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6eee18 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6eee18 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6eee2c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6eee2c | 9 |
| expr_19 | ExprNode | None (ram, 0x6eee34, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6eee30 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6eee30 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6eee34 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6eee38 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6eee38 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x6eee44 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6eee44 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6eee48 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6eee48 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6eee50 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6eee50 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6eee54 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6eee54 | 22 |
| expr_45 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6eee54 | 23 |
| expr_47 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6eee54 | 24 |
| expr_49 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6eee5c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6eee5c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6eee60 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6eee60 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6eee64 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3fe, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6eee68 | 30 |
| expr_61 | ExprNode | None (ram, 0x6eeecc, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6eee6c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6eee6c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6eee70 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6eee70 | 34 |
| expr_69 | ExprNode | None (ram, 0x6eeef4, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6eee74 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6eee74 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6eee7c | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6eee7c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x10000250, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6eee7c | 39 |
| expr_79 | ExprNode | (unique, 0x10000250, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6eee80 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6eee80 | 41 |
| expr_83 | ExprNode | None (ram, 0x6eee88, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x6eee84 | 42 |
| expr_85 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6eee84 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6eee88 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_90 | StmtNode | call | 0x6eee8c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6eee8c | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | store | 0x6eee98 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6eee98 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | call | 0x6eee9c | 49 |
| expr_99 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6eee9c | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | call | 0x6eeea4 | 51 |
| expr_103 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6eeea4 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | load | 0x6eeea8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000251, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6eeea8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6eeea8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (unique, 0x10000251, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6eeeac | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6eeeac | 57 |
| expr_115 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6eeeac | 58 |
| expr_117 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6eeeac | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e8, 8), (const, 0x5a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6eeeb0 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000259, 1), (const, 0x7, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6eeeb0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000259, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6eeeb4 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x6eeeb8 | 63 |
| expr_127 | ExprNode | None (ram, 0x6eef20, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6eeebc | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x6eeec0 | 65 |
| expr_131 | ExprNode | None (ram, 0x6eef54, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | call | 0x6eeec4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6eeec4 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x87, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x6eeec8 | 68 |
| expr_137 | ExprNode | None (ram, 0x6eef24, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6eeecc | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000228, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6eeecc | 70 |
| expr_141 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6eeecc | 71 |
| expr_143 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6eeecc | 72 |
| expr_145 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6eeed4 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6eeed4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6eeed8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6eeed8 | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x133, 4) | — | — |
| stmt_154 | StmtNode | call | 0x6eeef0 | 77 |
| expr_155 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x3fe, 4), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | return | 0x6eeef0 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6eeef0 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x14b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6eeef0 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6eeef8 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x6eeef8 | 82 |
| expr_165 | ExprNode | None (ram, 0x6eef00, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | call | 0x6eeefc | 83 |
| expr_167 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6eeefc | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6eef00 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_172 | StmtNode | call | 0x6eef04 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6eef04 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x122, 4) | — | — |
| stmt_176 | StmtNode | store | 0x6eef10 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6eef10 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x127, 4) | — | — |
| stmt_180 | StmtNode | call | 0x6eef14 | 90 |
| expr_181 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6eef14 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x129, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x6eef1c | 92 |
| expr_185 | ExprNode | None (ram, 0x6eef50, 1) | — | — |
| stmt_186 | StmtNode | call | 0x6eef20 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x1000025a, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6eef20 | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x118, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6eef20 | 95 |
| expr_191 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6eef24 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6eef24 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6eef2c | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x6eef2c | 99 |
| expr_199 | ExprNode | None (ram, 0x6eef34, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | call | 0x6eef30 | 100 |
| expr_201 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6eef30 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x90, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6eef34 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_206 | StmtNode | call | 0x6eef38 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6eef38 | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x93, 4) | — | — |
| stmt_210 | StmtNode | store | 0x6eef44 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6eef44 | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x97, 4) | — | — |
| stmt_214 | StmtNode | call | 0x6eef48 | 107 |
| expr_215 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6eef48 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x99, 4) | — | — |
| stmt_218 | StmtNode | call | 0x6eef50 | 109 |
| expr_219 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6eef50 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6eef50 | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6eef50 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6eef54 | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6eef58 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x6eef58 | 115 |
| expr_231 | ExprNode | None (ram, 0x6eef60, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | call | 0x6eef5c | 116 |
| expr_233 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6eef5c | 117 |
| expr_235 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6eef60 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_238 | StmtNode | call | 0x6eef64 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6eef64 | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa8, 4) | — | — |
| stmt_242 | StmtNode | load | 0x6eef68 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6eef68 | 122 |
| expr_245 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6eef68 | 123 |
| expr_247 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6eef68 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000200, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | store | 0x6eef74 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6eef74 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6eef74 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6eef74 | 128 |
| expr_257 | ExprNode | (unique, 0x10000262, 8) (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6eef78 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6eef78 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6eef78 | 131 |
| expr_263 | ExprNode | (unique, 0x100001b0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6eef78 | 132 |
| expr_265 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_266 | StmtNode | store | 0x6eef7c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6eef7c | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb5, 4) | — | — |
| stmt_270 | StmtNode | call | 0x6eef80 | 135 |
| expr_271 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6eef80 | 136 |
| expr_273 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb7, 4) | — | — |
| stmt_274 | StmtNode | call | 0x6eef88 | 137 |
| expr_275 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6eef88 | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xba, 4) | — | — |
| stmt_278 | StmtNode | load | 0x6eef90 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6eef90 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6eef94 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x6eef94 | 142 |
| expr_285 | ExprNode | None (ram, 0x6eef9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | call | 0x6eef98 | 143 |
| expr_287 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6eef98 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6eef9c | 145 |
| expr_291 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_292 | StmtNode | call | 0x6eefa0 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6eefa0 | 147 |
| expr_295 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc7, 4) | — | — |
| stmt_296 | StmtNode | store | 0x6eefac | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6eefac | 149 |
| expr_299 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcb, 4) | — | — |
| stmt_300 | StmtNode | call | 0x6eefb0 | 150 |
| expr_301 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6eefb0 | 151 |
| expr_303 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcd, 4) | — | — |
| stmt_304 | StmtNode | call | 0x6eefb8 | 152 |
| expr_305 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6eefb8 | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6eefc0 | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x6eefc0 | 155 |
| expr_311 | ExprNode | None (ram, 0x6eefc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | call | 0x6eefc4 | 156 |
| expr_313 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6eefc4 | 157 |
| expr_315 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6eefc8 | 158 |
| expr_317 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6eefc8 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_320 | StmtNode | call | 0x6eefd0 | 160 |
| expr_321 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6eefd0 | 161 |
| expr_323 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6eefd8 | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x6eefd8 | 163 |
| expr_327 | ExprNode | None (ram, 0x6eefe0, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | call | 0x6eefdc | 164 |
| expr_329 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6eefdc | 165 |
| expr_331 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6eefe0 | 166 |
| expr_333 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6eefe0 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_336 | StmtNode | call | 0x6eefe8 | 168 |
| expr_337 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6eefe8 | 169 |
| expr_339 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6eeff0 | 170 |
| expr_341 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x6eeff0 | 171 |
| expr_343 | ExprNode | None (ram, 0x6eeff8, 1), (unique, 0x31500, 1) | — | — |
| stmt_344 | StmtNode | call | 0x6eeff4 | 172 |
| expr_345 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6eeff4 | 173 |
| expr_347 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf9, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6eeff8 | 174 |
| expr_349 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6eeff8 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_352 | StmtNode | call | 0x6ef00c | 176 |
| expr_353 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | return | 0x6ef00c | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ef00c | 178 |
| expr_357 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x115, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ef00c | 179 |
| expr_359 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eee10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 1 | 0x6eee10 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6eee10 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6eee10 | (unique, 0x10000210, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6eee14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6eee14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6eee18 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x6eee18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x6eee2c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6eee2c | if ((unique, 0x31500, 1)) goto (ram, 0x6eee34, 1) |  | (ram, 0x6eee34, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6eee30 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x6eee30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x6eee34 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x6eee38 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6eee38 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x6eee44 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x6eee44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x6eee48 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x6eee48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x6eee50 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6eee50 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x6eee54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 22 | 0x6eee54 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6eee54 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6eee54 | (unique, 0x10000218, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6eee5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6eee5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6eee60 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6eee60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x6eee64 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3fe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fe, 4) | inferred |
| 30 | 0x6eee68 | if ((register, 0x108, 1)) goto (ram, 0x6eeecc, 1) |  | (ram, 0x6eeecc, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6eee6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6eee6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 33 | 0x6eee70 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6eee70 | if ((unique, 0x31600, 1)) goto (ram, 0x6eeef4, 1) |  | (ram, 0x6eeef4, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x6eee74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x6eee74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 37 | 0x6eee7c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 38 | 0x6eee7c | (register, 0x4040, 4) = int_zext((unique, 0x10000250, 1)) | (register, 0x4040, 4) | (unique, 0x10000250, 1) | inferred |
| 39 | 0x6eee7c | (unique, 0x10000250, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000250, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x6eee80 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x6eee80 | if ((unique, 0x31500, 1)) goto (ram, 0x6eee88, 1) |  | (ram, 0x6eee88, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x6eee84 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 43 | 0x6eee84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5b, 4) | inferred |
| 44 | 0x6eee88 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 45 | 0x6eee8c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 46 | 0x6eee8c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x6eee98 | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 48 | 0x6eee98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 49 | 0x6eee9c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 50 | 0x6eee9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 51 | 0x6eeea4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x6eeea4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x67, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x67, 4) | inferred |
| 53 | 0x6eeea8 | (unique, 0x10000251, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000251, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6eeea8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 55 | 0x6eeea8 | (register, 0x4000, 8) = cast((unique, 0x10000251, 8)) | (register, 0x4000, 8) | (unique, 0x10000251, 8) | inferred |
| 56 | 0x6eeeac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x6eeeac | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6eeeac | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6eeeac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e8, 8), (const, 0x5a, 8) | inferred |
| 60 | 0x6eeeb0 | (unique, 0x24300, 1) = int_and((unique, 0x10000259, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000259, 1), (const, 0x7, 1) | inferred |
| 61 | 0x6eeeb0 | (unique, 0x10000259, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000259, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x6eeeb4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 63 | 0x6eeeb8 | if ((register, 0x108, 1)) goto (ram, 0x6eef20, 1) |  | (ram, 0x6eef20, 1), (register, 0x108, 1) | inferred |
| 64 | 0x6eeebc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 65 | 0x6eeec0 | if ((register, 0x108, 1)) goto (ram, 0x6eef54, 1) |  | (ram, 0x6eef54, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6eeec4 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x6eeec4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x87, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x87, 4) | inferred |
| 68 | 0x6eeec8 | branch((ram, 0x6eef24, 1)) |  | (ram, 0x6eef24, 1) | inferred |
| 69 | 0x6eeecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 70 | 0x6eeecc | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6eeecc | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6eeecc | (unique, 0x10000228, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6eeed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6eeed4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6eeed8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x6eeed8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x133, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x133, 4) | inferred |
| 77 | 0x6eeef0 | (ram, 0x3239c0, 8)((const, 0x3fe, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x3fe, 4), (register, 0x4000, 4) | inferred |
| 78 | 0x6eeef0 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x6eeef0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x14b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x14b, 4) | inferred |
| 80 | 0x6eeef0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 81 | 0x6eeef8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 82 | 0x6eeef8 | if ((unique, 0x31500, 1)) goto (ram, 0x6eef00, 1) |  | (ram, 0x6eef00, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x6eeefc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 84 | 0x6eeefc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11f, 4) | inferred |
| 85 | 0x6eef00 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 86 | 0x6eef04 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 87 | 0x6eef04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x122, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x122, 4) | inferred |
| 88 | 0x6eef10 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 89 | 0x6eef10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x127, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x127, 4) | inferred |
| 90 | 0x6eef14 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 91 | 0x6eef14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x129, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x129, 4) | inferred |
| 92 | 0x6eef1c | branch((ram, 0x6eef50, 1)) |  | (ram, 0x6eef50, 1) | inferred |
| 93 | 0x6eef20 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x1000025a, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x1000025a, 8) | inferred |
| 94 | 0x6eef20 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x118, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x118, 4) | inferred |
| 95 | 0x6eef20 | (unique, 0x1000025a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x6eef24 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 97 | 0x6eef24 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 98 | 0x6eef2c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 99 | 0x6eef2c | if ((unique, 0x31500, 1)) goto (ram, 0x6eef34, 1) |  | (ram, 0x6eef34, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x6eef30 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 101 | 0x6eef30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x90, 4) | inferred |
| 102 | 0x6eef34 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 103 | 0x6eef38 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 104 | 0x6eef38 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x93, 4) | inferred |
| 105 | 0x6eef44 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 106 | 0x6eef44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x97, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x97, 4) | inferred |
| 107 | 0x6eef48 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 108 | 0x6eef48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x99, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x99, 4) | inferred |
| 109 | 0x6eef50 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x6eef50 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x6eef50 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9c, 4) | inferred |
| 112 | 0x6eef50 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 113 | 0x6eef54 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 114 | 0x6eef58 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 115 | 0x6eef58 | if ((unique, 0x31500, 1)) goto (ram, 0x6eef60, 1) |  | (ram, 0x6eef60, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x6eef5c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 117 | 0x6eef5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa3, 4) | inferred |
| 118 | 0x6eef60 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 119 | 0x6eef64 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 120 | 0x6eef64 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa8, 4) | inferred |
| 121 | 0x6eef68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x6eef68 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 123 | 0x6eef68 | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6eef68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000200, 8), (const, 0x8, 8) | inferred |
| 125 | 0x6eef74 | *((unique, 0x10000262, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x48f00, 4) | exact |
| 126 | 0x6eef74 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb1, 4) | inferred |
| 127 | 0x6eef74 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 128 | 0x6eef74 | (unique, 0x10000262, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000262, 8) | (unique, 0xc000, 8) | inferred |
| 129 | 0x6eef78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 130 | 0x6eef78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 131 | 0x6eef78 | (unique, 0x100001b0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6eef78 | (unique, 0x1000026a, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x100001b0, 8) | inferred |
| 133 | 0x6eef7c | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 134 | 0x6eef7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb5, 4) | inferred |
| 135 | 0x6eef80 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 136 | 0x6eef80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb7, 4) | inferred |
| 137 | 0x6eef88 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x6eef88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xba, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xba, 4) | inferred |
| 139 | 0x6eef90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x6eef90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 141 | 0x6eef94 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 142 | 0x6eef94 | if ((unique, 0x31500, 1)) goto (ram, 0x6eef9c, 1) |  | (ram, 0x6eef9c, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x6eef98 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 144 | 0x6eef98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc4, 4) | inferred |
| 145 | 0x6eef9c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 146 | 0x6eefa0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 147 | 0x6eefa0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc7, 4) | inferred |
| 148 | 0x6eefac | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 149 | 0x6eefac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcb, 4) | inferred |
| 150 | 0x6eefb0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 151 | 0x6eefb0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcd, 4) | inferred |
| 152 | 0x6eefb8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x6eefb8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd0, 4) | inferred |
| 154 | 0x6eefc0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 155 | 0x6eefc0 | if ((unique, 0x31500, 1)) goto (ram, 0x6eefc8, 1) |  | (ram, 0x6eefc8, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x6eefc4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 157 | 0x6eefc4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd7, 4) | inferred |
| 158 | 0x6eefc8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 159 | 0x6eefc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 160 | 0x6eefd0 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 161 | 0x6eefd0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe1, 4) | inferred |
| 162 | 0x6eefd8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 163 | 0x6eefd8 | if ((unique, 0x31500, 1)) goto (ram, 0x6eefe0, 1) |  | (ram, 0x6eefe0, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x6eefdc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 165 | 0x6eefdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe8, 4) | inferred |
| 166 | 0x6eefe0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 167 | 0x6eefe0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 168 | 0x6eefe8 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 169 | 0x6eefe8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf2, 4) | inferred |
| 170 | 0x6eeff0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 171 | 0x6eeff0 | if ((unique, 0x31500, 1)) goto (ram, 0x6eeff8, 1) |  | (ram, 0x6eeff8, 1), (unique, 0x31500, 1) | inferred |
| 172 | 0x6eeff4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 173 | 0x6eeff4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf9, 4) | inferred |
| 174 | 0x6eeff8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 175 | 0x6eeff8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 176 | 0x6ef00c | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 177 | 0x6ef00c | return  |  | (const, 0x0, 8) | inferred |
| 178 | 0x6ef00c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x115, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x115, 4) | inferred |
| 179 | 0x6ef00c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6eedfc\n0x6eee2c"]
    BB1["Block 1\n0x6eee30\n0x6eee30"]
    BB2["Block 2\n0x6eee34\n0x6eee68"]
    BB3["Block 3\n0x6eeecc\n0x6eeef0"]
    BB4["Block 4\n0x6eee6c\n0x6eee70"]
    BB5["Block 5\n0x6eeef4\n0x6eeef8"]
    BB6["Block 6\n0x6eeefc\n0x6eeefc"]
    BB7["Block 7\n0x6eef00\n0x6eef1c"]
    BB8["Block 8\n0x6eee74\n0x6eee80"]
    BB9["Block 9\n0x6eee84\n0x6eee84"]
    BB10["Block 10\n0x6eee88\n0x6eeeb8"]
    BB11["Block 11\n0x6eef20\n0x6eef20"]
    BB12["Block 12\n0x6eeebc\n0x6eeec0"]
    BB13["Block 13\n0x6eeec4\n0x6eeec8"]
    BB14["Block 14\n0x6eef24\n0x6eef2c"]
    BB15["Block 15\n0x6eef30\n0x6eef30"]
    BB16["Block 16\n0x6eef34\n0x6eef4c"]
    BB17["Block 17\n0x6eef50\n0x6eef50"]
    BB18["Block 18\n0x6eef54\n0x6eef58"]
    BB19["Block 19\n0x6eef5c\n0x6eef5c"]
    BB20["Block 20\n0x6eef60\n0x6eef94"]
    BB21["Block 21\n0x6eef98\n0x6eef98"]
    BB22["Block 22\n0x6eef9c\n0x6eefc0"]
    BB23["Block 23\n0x6eefc4\n0x6eefc4"]
    BB24["Block 24\n0x6eefc8\n0x6eefd8"]
    BB25["Block 25\n0x6eefdc\n0x6eefdc"]
    BB26["Block 26\n0x6eefe0\n0x6eeff0"]
    BB27["Block 27\n0x6eeff4\n0x6eeff4"]
    BB28["Block 28\n0x6eeff8\n0x6ef00c"]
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
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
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
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eedfc | 0x6eee2c | 0 | 2 |
| 1 | 0x6eee30 | 0x6eee30 | 1 | 1 |
| 2 | 0x6eee34 | 0x6eee68 | 2 | 2 |
| 3 | 0x6eeecc | 0x6eeef0 | 1 | 0 |
| 4 | 0x6eee6c | 0x6eee70 | 1 | 2 |
| 5 | 0x6eeef4 | 0x6eeef8 | 1 | 2 |
| 6 | 0x6eeefc | 0x6eeefc | 1 | 1 |
| 7 | 0x6eef00 | 0x6eef1c | 2 | 1 |
| 8 | 0x6eee74 | 0x6eee80 | 1 | 2 |
| 9 | 0x6eee84 | 0x6eee84 | 1 | 1 |
| 10 | 0x6eee88 | 0x6eeeb8 | 2 | 2 |
| 11 | 0x6eef20 | 0x6eef20 | 1 | 1 |
| 12 | 0x6eeebc | 0x6eeec0 | 1 | 2 |
| 13 | 0x6eeec4 | 0x6eeec8 | 1 | 1 |
| 14 | 0x6eef24 | 0x6eef2c | 2 | 2 |
| 15 | 0x6eef30 | 0x6eef30 | 1 | 1 |
| 16 | 0x6eef34 | 0x6eef4c | 2 | 1 |
| 17 | 0x6eef50 | 0x6eef50 | 2 | 1 |
| 18 | 0x6eef54 | 0x6eef58 | 2 | 2 |
| 19 | 0x6eef5c | 0x6eef5c | 1 | 1 |
| 20 | 0x6eef60 | 0x6eef94 | 2 | 2 |
| 21 | 0x6eef98 | 0x6eef98 | 1 | 1 |
| 22 | 0x6eef9c | 0x6eefc0 | 2 | 2 |
| 23 | 0x6eefc4 | 0x6eefc4 | 1 | 1 |
| 24 | 0x6eefc8 | 0x6eefd8 | 2 | 2 |
| 25 | 0x6eefdc | 0x6eefdc | 1 | 1 |
| 26 | 0x6eefe0 | 0x6eeff0 | 2 | 2 |
| 27 | 0x6eeff4 | 0x6eeff4 | 1 | 1 |
| 28 | 0x6eeff8 | 0x6ef00c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6eedfc\n0x6eee2f"]
    BB1["Block 1\n0x6eee30\n0x6eee33"]
    BB2["Block 2\n0x6eee34\n0x6eee6b"]
    BB3["Block 3\n0x6eee6c\n0x6eee73"]
    BB4["Block 4\n0x6eee74\n0x6eee83"]
    BB5["Block 5\n0x6eee84\n0x6eee87"]
    BB6["Block 6\n0x6eee88\n0x6eeebb"]
    BB7["Block 7\n0x6eeebc\n0x6eeec3"]
    BB8["Block 8\n0x6eeec4\n0x6eeecb"]
    BB9["Block 9\n0x6eeecc\n0x6eeef3"]
    BB10["Block 10\n0x6eeef4\n0x6eeefb"]
    BB11["Block 11\n0x6eeefc\n0x6eeeff"]
    BB12["Block 12\n0x6eef00\n0x6eef1f"]
    BB13["Block 13\n0x6eef20\n0x6eef23"]
    BB14["Block 14\n0x6eef24\n0x6eef2f"]
    BB15["Block 15\n0x6eef30\n0x6eef33"]
    BB16["Block 16\n0x6eef34\n0x6eef4f"]
    BB17["Block 17\n0x6eef50\n0x6eef53"]
    BB18["Block 18\n0x6eef54\n0x6eef5b"]
    BB19["Block 19\n0x6eef5c\n0x6eef5f"]
    BB20["Block 20\n0x6eef60\n0x6eef97"]
    BB21["Block 21\n0x6eef98\n0x6eef9b"]
    BB22["Block 22\n0x6eef9c\n0x6eefc3"]
    BB23["Block 23\n0x6eefc4\n0x6eefc7"]
    BB24["Block 24\n0x6eefc8\n0x6eefdb"]
    BB25["Block 25\n0x6eefdc\n0x6eefdf"]
    BB26["Block 26\n0x6eefe0\n0x6eeff3"]
    BB27["Block 27\n0x6eeff4\n0x6eeff7"]
    BB28["Block 28\n0x6eeff8\n0x6ef00f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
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
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eedfc | 0x6eee2f | 13 |
| 1 | 0x6eee30 | 0x6eee33 | 1 |
| 2 | 0x6eee34 | 0x6eee6b | 14 |
| 3 | 0x6eee6c | 0x6eee73 | 2 |
| 4 | 0x6eee74 | 0x6eee83 | 4 |
| 5 | 0x6eee84 | 0x6eee87 | 1 |
| 6 | 0x6eee88 | 0x6eeebb | 13 |
| 7 | 0x6eeebc | 0x6eeec3 | 2 |
| 8 | 0x6eeec4 | 0x6eeecb | 2 |
| 9 | 0x6eeecc | 0x6eeef3 | 10 |
| 10 | 0x6eeef4 | 0x6eeefb | 2 |
| 11 | 0x6eeefc | 0x6eeeff | 1 |
| 12 | 0x6eef00 | 0x6eef1f | 8 |
| 13 | 0x6eef20 | 0x6eef23 | 1 |
| 14 | 0x6eef24 | 0x6eef2f | 3 |
| 15 | 0x6eef30 | 0x6eef33 | 1 |
| 16 | 0x6eef34 | 0x6eef4f | 7 |
| 17 | 0x6eef50 | 0x6eef53 | 1 |
| 18 | 0x6eef54 | 0x6eef5b | 2 |
| 19 | 0x6eef5c | 0x6eef5f | 1 |
| 20 | 0x6eef60 | 0x6eef97 | 14 |
| 21 | 0x6eef98 | 0x6eef9b | 1 |
| 22 | 0x6eef9c | 0x6eefc3 | 10 |
| 23 | 0x6eefc4 | 0x6eefc7 | 1 |
| 24 | 0x6eefc8 | 0x6eefdb | 5 |
| 25 | 0x6eefdc | 0x6eefdf | 1 |
| 26 | 0x6eefe0 | 0x6eeff3 | 5 |
| 27 | 0x6eeff4 | 0x6eeff7 | 1 |
| 28 | 0x6eeff8 | 0x6ef00f | 6 |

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
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 4 | 17 |
| 4 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGangDriveBy * |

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
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000262, 8) |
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6eee18` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6eee30` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6eee38` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6eee48` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6eee50` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6eee60` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6eee84` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6eee8c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6eee9c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6eeea4` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x6eeec4` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6eeed8` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6eeef0` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x6eeefc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6eef04` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6eef14` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x6eef20` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x6eef30` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6eef38` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6eef48` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6eef50` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6eef5c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6eef64` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6eef80` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6eef88` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6eef98` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6eefa0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6eefb0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6eefb8` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6eefc4` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6eefd0` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x6eefdc` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6eefe8` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x6eeff4` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6ef00c` | No | Yes | _SaveDataToWorkBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f448` | — | — | INDIRECTION | No | Yes |
| `0x8ecd00` | — | — | DATA | No | Yes |
| `0x933eb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
