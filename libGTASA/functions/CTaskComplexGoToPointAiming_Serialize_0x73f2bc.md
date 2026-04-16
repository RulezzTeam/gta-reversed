# Function: `Serialize`

> **Qualified Name:** `CTaskComplexGoToPointAiming::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73f2bc` |
| **Signature** | `void Serialize(CTaskComplexGoToPointAiming * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAiming` |
| **Class** | `CTaskComplexGoToPointAiming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x73f2bc` .. `0x73f4cf` |

## Function Metadata

**Comment:**

TaskGoTo.h:297
DWARF DIE: fd0542
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexGoToPointAiming * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73f2bc
 * Qualified namespace: CTaskComplexGoToPointAiming
 * Class / struct (namespace): CTaskComplexGoToPointAiming
 * Signature: void Serialize(CTaskComplexGoToPointAiming * this)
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
 * TYPE: CTaskComplexGoToPointAiming * | CTaskComplexGoToPointAiming
 * TYPE: byte | byte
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
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: undefined8 * | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:297
   DWARF DIE: fd0542
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexGoToPointAiming * this) */

void __thiscall CTaskComplexGoToPointAiming::Serialize(CTaskComplexGoToPointAiming *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  int iVar3;
  int *piVar4;
  uint *pData;
  CPed *ped;
  undefined8 *puVar5;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = iVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  iVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  if (iVar3 != 0x39c) {
    iVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
    ClassSerializeError(0x39c,iVar3);
    return;
  }
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = this->m_iMoveState;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  if (this->m_pAimEntity == (CEntity *)0x0) {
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
    CVar2 = this->m_pAimEntity->m_info;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    pData = malloc(4);
    *pData = (byte)CVar2 & 7;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
    ped = (CPed *)this->m_pAimEntity;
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
      if (bVar1 != 3) goto LAB_0073f454;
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
LAB_0073f454:
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
  puVar5 = malloc(0xc);
  *(RwReal *)(puVar5 + 1) = (this->m_vecAimPos).super_RwV3d.z;
  *puVar5 = *(undefined8 *)&(this->m_vecAimPos).super_RwV3d;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar5,0xc);
  free(puVar5);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
  puVar5 = malloc(0xc);
  *(RwReal *)(puVar5 + 1) = (this->m_vecMovePos).super_RwV3d.z;
  *puVar5 = *(undefined8 *)&(this->m_vecMovePos).super_RwV3d;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar5,0xc);
  free(puVar5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73f2d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000229, 8)` | Load value from memory address |
| 1 | `0x73f2d0` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73f2d0` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73f2d0` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73f2d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x73f2d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x73f2d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x73f2d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x73f2ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x73f2ec` | **CBRANCH** | `` | `(ram, 0x73f2f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73f2f0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x73f2f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x73f2f4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x73f2f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x73f2f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x73f304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x73f304` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x73f308` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x73f308` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x73f310` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x73f310` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x73f314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000231, 8)` | Load value from memory address |
| 22 | `0x73f314` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73f314` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73f314` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73f31c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x73f31c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x73f320` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x73f320` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x73f324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39c, 4)` | Integer inequality comparison (!=) |
| 30 | `0x73f328` | **CBRANCH** | `` | `(ram, 0x73f3c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x73f330` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x73f330` | **CBRANCH** | `` | `(ram, 0x73f338, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x73f334` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 34 | `0x73f334` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x73f338` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x73f33c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 37 | `0x73f33c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x73f340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x73f340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73f34c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x73f34c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x73f350` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 43 | `0x73f350` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x73f358` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x73f358` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x73f35c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x73f35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73f360` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x73f360` | **CBRANCH** | `` | `(ram, 0x73f3ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x73f364` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x73f364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73f36c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 53 | `0x73f36c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000271, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x73f36c` | **CAST** | `(unique, 0x10000271, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 55 | `0x73f370` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x73f370` | **CBRANCH** | `` | `(ram, 0x73f378, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x73f374` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 58 | `0x73f374` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x73f378` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x73f37c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 61 | `0x73f37c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x73f388` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 63 | `0x73f388` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x73f38c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 65 | `0x73f38c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x73f394` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x73f394` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x73f398` | **LOAD** | `(unique, 0x10000272, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x73f398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73f398` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 71 | `0x73f39c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x73f39c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73f39c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73f39c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x73f3a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000027a, 1), (const, 0x7, 1)` | Bitwise AND |
| 76 | `0x73f3a0` | **CAST** | `(unique, 0x1000027a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 77 | `0x73f3a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 78 | `0x73f3a8` | **CBRANCH** | `` | `(ram, 0x73f418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x73f3ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 80 | `0x73f3b0` | **CBRANCH** | `` | `(ram, 0x73f420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x73f3b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 82 | `0x73f3b8` | **CBRANCH** | `` | `(ram, 0x73f454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x73f3bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 84 | `0x73f3bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x73f3c0` | **BRANCH** | `` | `(ram, 0x73f424, 1)` | Unconditional jump to target address |
| 86 | `0x73f3c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 87 | `0x73f3c4` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73f3c4` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x73f3c4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x73f3cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x73f3cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x73f3d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x73f3d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x73f3e8` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x39c, 4), (register, 0x4000, 4)` | Direct function call |
| 95 | `0x73f3e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x73f3e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x73f3e8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 98 | `0x73f3f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x73f3f0` | **CBRANCH** | `` | `(ram, 0x73f3f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x73f3f4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 101 | `0x73f3f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x73f3f8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x73f3fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 104 | `0x73f3fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x73f408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x73f408` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x73f40c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 108 | `0x73f40c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x73f414` | **BRANCH** | `` | `(ram, 0x73f450, 1)` | Unconditional jump to target address |
| 110 | `0x73f418` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x1000027b, 8)` | Direct function call |
| 111 | `0x73f418` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x73f418` | **CAST** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 113 | `0x73f41c` | **BRANCH** | `` | `(ram, 0x73f424, 1)` | Unconditional jump to target address |
| 114 | `0x73f420` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331a00, 8), (unique, 0x10000283, 8)` | Direct function call |
| 115 | `0x73f420` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x73f420` | **CAST** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 117 | `0x73f424` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x73f424` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x73f42c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x73f42c` | **CBRANCH** | `` | `(ram, 0x73f434, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x73f430` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 122 | `0x73f430` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x73f434` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x73f438` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 125 | `0x73f438` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x73f444` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 127 | `0x73f444` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x73f448` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 129 | `0x73f448` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x73f450` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x73f450` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x73f450` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x73f450` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x73f454` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x73f458` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x73f458` | **CBRANCH** | `` | `(ram, 0x73f460, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x73f45c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 138 | `0x73f45c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x73f460` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x73f464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 141 | `0x73f464` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x73f468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x73f468` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x73f468` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x73f468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x73f474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 147 | `0x73f474` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x73f474` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x73f474` | **CAST** | `(unique, 0x1000028b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 150 | `0x73f478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000293, 8)` | Load value from memory address |
| 151 | `0x73f478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x73f478` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x73f478` | **CAST** | `(unique, 0x10000293, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 154 | `0x73f47c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 155 | `0x73f47c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x73f480` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 157 | `0x73f480` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x73f488` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x73f488` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x73f490` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 161 | `0x73f490` | **CBRANCH** | `` | `(ram, 0x73f498, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 162 | `0x73f494` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 163 | `0x73f494` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x73f498` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x73f49c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 166 | `0x73f49c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x73f4a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x73f4a0` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x73f4a0` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x73f4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x73f4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 172 | `0x73f4ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x73f4ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x73f4ac` | **CAST** | `(unique, 0x1000029b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 175 | `0x73f4b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 176 | `0x73f4b0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x73f4b0` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x73f4b0` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 179 | `0x73f4b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 180 | `0x73f4b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x73f4b8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 182 | `0x73f4b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x73f4cc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 184 | `0x73f4cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 185 | `0x73f4cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x73f4cc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 63 | 1454 | 1391 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 138 | 1377 | 1239 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 103 | 1474 | 1371 |
| pData | (register, 0x4000, 8) | ? | — | 116 | 125 | 9 |
| ped | (register, 0x4000, 8) | ? | — | 168 | 1478 | 1310 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 300 | 322 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 184 | 1100 | 916 |
| iVar3 | (register, 0x4000, 4) | ? | — | 168 | 1100 | 932 |
| iVar3 | (register, 0x4000, 4) | ? | — | 270 | 1100 | 830 |
| iVar3 | (register, 0x4000, 4) | ? | — | 272 | 1100 | 828 |
| piVar4 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 85 | 97 | 12 |
| piVar4 | (register, 0x4000, 8) | ? | — | 189 | 901 | 712 |
| piVar4 | (register, 0x4000, 8) | ? | — | 180 | 901 | 721 |
| piVar4 | (register, 0x4000, 8) | ? | — | 283 | 901 | 618 |
| puVar5 | (register, 0x4000, 8) | ? | — | 201 | 1448 | 1247 |
| puVar5 | (register, 0x4000, 8) | ? | — | 231 | 1453 | 1222 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAiming * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | 0x73f424 | STORE@0x73f444 |
| piVar4 | (register, 0x4000, 8) | 0x73f450 | CALL@0x73f450 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 69

## Decompiler AST

Nodes: 402 | Edges: 401

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73f2bc | — |
| block_1 | BlockNode | B1 | 0x73f2f0 | — |
| block_2 | BlockNode | B2 | 0x73f2f4 | — |
| block_3 | BlockNode | B3 | 0x73f3c4 | — |
| block_4 | BlockNode | B4 | 0x73f32c | — |
| block_5 | BlockNode | B5 | 0x73f334 | — |
| block_6 | BlockNode | B6 | 0x73f338 | — |
| block_7 | BlockNode | B7 | 0x73f3ec | — |
| block_8 | BlockNode | B8 | 0x73f3f4 | — |
| block_9 | BlockNode | B9 | 0x73f3f8 | — |
| block_10 | BlockNode | B10 | 0x73f364 | — |
| block_11 | BlockNode | B11 | 0x73f374 | — |
| block_12 | BlockNode | B12 | 0x73f378 | — |
| block_13 | BlockNode | B13 | 0x73f418 | — |
| block_14 | BlockNode | B14 | 0x73f3ac | — |
| block_15 | BlockNode | B15 | 0x73f420 | — |
| block_16 | BlockNode | B16 | 0x73f3b4 | — |
| block_17 | BlockNode | B17 | 0x73f3bc | — |
| block_18 | BlockNode | B18 | 0x73f424 | — |
| block_19 | BlockNode | B19 | 0x73f430 | — |
| block_20 | BlockNode | B20 | 0x73f434 | — |
| block_21 | BlockNode | B21 | 0x73f450 | — |
| block_22 | BlockNode | B22 | 0x73f454 | — |
| block_23 | BlockNode | B23 | 0x73f45c | — |
| block_24 | BlockNode | B24 | 0x73f460 | — |
| block_25 | BlockNode | B25 | 0x73f494 | — |
| block_26 | BlockNode | B26 | 0x73f498 | — |
| stmt_0 | StmtNode | load | 0x73f2d0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000229, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73f2d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73f2d0 | 2 |
| expr_5 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73f2d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000229, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73f2d4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73f2d4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x73f2d8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73f2d8 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x73f2ec | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x73f2ec | 9 |
| expr_19 | ExprNode | None (ram, 0x73f2f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x73f2f0 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73f2f0 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x73f2f4 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x73f2f8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73f2f8 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x73f304 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73f304 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x73f308 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x73f308 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x73f310 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73f310 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x73f314 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000231, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73f314 | 22 |
| expr_45 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73f314 | 23 |
| expr_47 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73f314 | 24 |
| expr_49 | ExprNode | (unique, 0x10000231, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x73f31c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73f31c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x73f320 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73f320 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x73f324 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x39c, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x73f328 | 30 |
| expr_61 | ExprNode | None (ram, 0x73f3c4, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x73f330 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x73f330 | 32 |
| expr_65 | ExprNode | None (ram, 0x73f338, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x73f334 | 33 |
| expr_67 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73f334 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x73f338 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | call | 0x73f33c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73f33c | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | load | 0x73f340 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73f340 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | store | 0x73f34c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x73f34c | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | call | 0x73f350 | 42 |
| expr_85 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x73f350 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | call | 0x73f358 | 44 |
| expr_89 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73f358 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x61, 4) | — | — |
| stmt_92 | StmtNode | load | 0x73f35c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73f35c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73f360 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x73f360 | 49 |
| expr_99 | ExprNode | None (ram, 0x73f3ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x73f364 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73f364 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73f36c | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x73f36c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (unique, 0x10000271, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x73f36c | 54 |
| expr_109 | ExprNode | (unique, 0x10000271, 1) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x73f370 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x73f370 | 56 |
| expr_113 | ExprNode | None (ram, 0x73f378, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | call | 0x73f374 | 57 |
| expr_115 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73f374 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x71, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x73f378 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_120 | StmtNode | call | 0x73f37c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73f37c | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_124 | StmtNode | store | 0x73f388 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x73f388 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x78, 4) | — | — |
| stmt_128 | StmtNode | call | 0x73f38c | 64 |
| expr_129 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x73f38c | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7a, 4) | — | — |
| stmt_132 | StmtNode | call | 0x73f394 | 66 |
| expr_133 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73f394 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7d, 4) | — | — |
| stmt_136 | StmtNode | load | 0x73f398 | 68 |
| expr_137 | ExprNode | (unique, 0x10000272, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73f398 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73f398 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (unique, 0x10000272, 8) | — | — |
| stmt_142 | StmtNode | load | 0x73f39c | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73f39c | 72 |
| expr_145 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73f39c | 73 |
| expr_147 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73f39c | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f1, 8), (const, 0x5a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73f3a0 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000027a, 1), (const, 0x7, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x73f3a0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000027a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x73f3a4 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x73f3a8 | 78 |
| expr_157 | ExprNode | None (ram, 0x73f418, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x73f3ac | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x73f3b0 | 80 |
| expr_161 | ExprNode | None (ram, 0x73f420, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x73f3b4 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x73f3b8 | 82 |
| expr_165 | ExprNode | None (ram, 0x73f454, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | call | 0x73f3bc | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73f3bc | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa8, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x73f3c0 | 85 |
| expr_171 | ExprNode | None (ram, 0x73f424, 1) | — | — |
| stmt_172 | StmtNode | load | 0x73f3c4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73f3c4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73f3c4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73f3c4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x73f3cc | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73f3cc | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x73f3d0 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73f3d0 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x12c, 4) | — | — |
| stmt_188 | StmtNode | call | 0x73f3e8 | 94 |
| expr_189 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x39c, 4), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | return | 0x73f3e8 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73f3e8 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x142, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x73f3e8 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x73f3f0 | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x73f3f0 | 99 |
| expr_199 | ExprNode | None (ram, 0x73f3f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | call | 0x73f3f4 | 100 |
| expr_201 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73f3f4 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x118, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x73f3f8 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_206 | StmtNode | call | 0x73f3fc | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73f3fc | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11b, 4) | — | — |
| stmt_210 | StmtNode | store | 0x73f408 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x73f408 | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x120, 4) | — | — |
| stmt_214 | StmtNode | call | 0x73f40c | 107 |
| expr_215 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x73f40c | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x122, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x73f414 | 109 |
| expr_219 | ExprNode | None (ram, 0x73f450, 1) | — | — |
| stmt_220 | StmtNode | call | 0x73f418 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x1000027b, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73f418 | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x110, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x73f418 | 112 |
| expr_225 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x73f41c | 113 |
| expr_227 | ExprNode | None (ram, 0x73f424, 1) | — | — |
| stmt_228 | StmtNode | call | 0x73f420 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (ram, 0x331a00, 8), (unique, 0x10000283, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73f420 | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x73f420 | 116 |
| expr_233 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73f424 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_236 | StmtNode | assignment | 0x73f424 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x73f42c | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x73f42c | 120 |
| expr_241 | ExprNode | None (ram, 0x73f434, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | call | 0x73f430 | 121 |
| expr_243 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x73f430 | 122 |
| expr_245 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x73f434 | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_248 | StmtNode | call | 0x73f438 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x73f438 | 125 |
| expr_251 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb4, 4) | — | — |
| stmt_252 | StmtNode | store | 0x73f444 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x73f444 | 127 |
| expr_255 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb8, 4) | — | — |
| stmt_256 | StmtNode | call | 0x73f448 | 128 |
| expr_257 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x73f448 | 129 |
| expr_259 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xba, 4) | — | — |
| stmt_260 | StmtNode | call | 0x73f450 | 130 |
| expr_261 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x73f450 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x73f450 | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbd, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x73f450 | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x73f454 | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x73f458 | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x73f458 | 136 |
| expr_273 | ExprNode | None (ram, 0x73f460, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | call | 0x73f45c | 137 |
| expr_275 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x73f45c | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x73f460 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_280 | StmtNode | call | 0x73f464 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73f464 | 141 |
| expr_283 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc9, 4) | — | — |
| stmt_284 | StmtNode | load | 0x73f468 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x73f468 | 143 |
| expr_287 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x73f468 | 144 |
| expr_289 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x73f468 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | store | 0x73f474 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028b, 8), (unique, 0x48f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x73f474 | 147 |
| expr_295 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x73f474 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x73f474 | 149 |
| expr_299 | ExprNode | (unique, 0x1000028b, 8) (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | load | 0x73f478 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000293, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x73f478 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x73f478 | 152 |
| expr_305 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x73f478 | 153 |
| expr_307 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_308 | StmtNode | store | 0x73f47c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x73f47c | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd6, 4) | — | — |
| stmt_312 | StmtNode | call | 0x73f480 | 156 |
| expr_313 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x73f480 | 157 |
| expr_315 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd8, 4) | — | — |
| stmt_316 | StmtNode | call | 0x73f488 | 158 |
| expr_317 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x73f488 | 159 |
| expr_319 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdb, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x73f490 | 160 |
| expr_321 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x73f490 | 161 |
| expr_323 | ExprNode | None (ram, 0x73f498, 1), (unique, 0x31500, 1) | — | — |
| stmt_324 | StmtNode | call | 0x73f494 | 162 |
| expr_325 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x73f494 | 163 |
| expr_327 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x73f498 | 164 |
| expr_329 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_330 | StmtNode | call | 0x73f49c | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x73f49c | 166 |
| expr_333 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe7, 4) | — | — |
| stmt_334 | StmtNode | load | 0x73f4a0 | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x73f4a0 | 168 |
| expr_337 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x73f4a0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x73f4a0 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000219, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x73f4ac | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029b, 8), (unique, 0x48f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x73f4ac | 172 |
| expr_345 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x73f4ac | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x73f4ac | 174 |
| expr_349 | ExprNode | (unique, 0x1000029b, 8) (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | load | 0x73f4b0 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a3, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x73f4b0 | 176 |
| expr_353 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x73f4b0 | 177 |
| expr_355 | ExprNode | (unique, 0x100001d9, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x73f4b0 | 178 |
| expr_357 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_358 | StmtNode | store | 0x73f4b4 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x73f4b4 | 180 |
| expr_361 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf4, 4) | — | — |
| stmt_362 | StmtNode | call | 0x73f4b8 | 181 |
| expr_363 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x73f4b8 | 182 |
| expr_365 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf6, 4) | — | — |
| stmt_366 | StmtNode | call | 0x73f4cc | 183 |
| expr_367 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | return | 0x73f4cc | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x73f4cc | 185 |
| expr_371 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x73f4cc | 186 |
| expr_373 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73f2d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000229, 8) | exact |
| 1 | 0x73f2d0 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x73f2d0 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73f2d0 | (unique, 0x10000229, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 4 | 0x73f2d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x73f2d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x73f2d8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x73f2d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x73f2ec | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x73f2ec | if ((unique, 0x31500, 1)) goto (ram, 0x73f2f4, 1) |  | (ram, 0x73f2f4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x73f2f0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x73f2f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x73f2f4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x73f2f8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x73f2f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x73f304 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x73f304 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x73f308 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x73f308 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x73f310 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x73f310 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x73f314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000231, 8) | exact |
| 22 | 0x73f314 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73f314 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73f314 | (unique, 0x10000231, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73f31c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x73f31c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x73f320 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x73f320 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x73f324 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x39c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39c, 4) | inferred |
| 30 | 0x73f328 | if ((register, 0x108, 1)) goto (ram, 0x73f3c4, 1) |  | (ram, 0x73f3c4, 1), (register, 0x108, 1) | inferred |
| 31 | 0x73f330 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 32 | 0x73f330 | if ((unique, 0x31500, 1)) goto (ram, 0x73f338, 1) |  | (ram, 0x73f338, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x73f334 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 34 | 0x73f334 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x52, 4) | inferred |
| 35 | 0x73f338 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 36 | 0x73f33c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 37 | 0x73f33c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 38 | 0x73f340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x73f340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x73f34c | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x73f34c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 42 | 0x73f350 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 43 | 0x73f350 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 44 | 0x73f358 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x73f358 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x61, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x61, 4) | inferred |
| 46 | 0x73f35c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x73f35c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 48 | 0x73f360 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x73f360 | if ((unique, 0x31600, 1)) goto (ram, 0x73f3ec, 1) |  | (ram, 0x73f3ec, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x73f364 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x73f364 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 52 | 0x73f36c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 53 | 0x73f36c | (register, 0x4040, 4) = int_zext((unique, 0x10000271, 1)) | (register, 0x4040, 4) | (unique, 0x10000271, 1) | inferred |
| 54 | 0x73f36c | (unique, 0x10000271, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000271, 1) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x73f370 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 56 | 0x73f370 | if ((unique, 0x31500, 1)) goto (ram, 0x73f378, 1) |  | (ram, 0x73f378, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x73f374 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 58 | 0x73f374 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x71, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x71, 4) | inferred |
| 59 | 0x73f378 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 60 | 0x73f37c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 61 | 0x73f37c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 62 | 0x73f388 | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 63 | 0x73f388 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x78, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x78, 4) | inferred |
| 64 | 0x73f38c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 65 | 0x73f38c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7a, 4) | inferred |
| 66 | 0x73f394 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x73f394 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7d, 4) | inferred |
| 68 | 0x73f398 | (unique, 0x10000272, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000272, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x73f398 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x73f398 | (register, 0x4000, 8) = cast((unique, 0x10000272, 8)) | (register, 0x4000, 8) | (unique, 0x10000272, 8) | inferred |
| 71 | 0x73f39c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x73f39c | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73f39c | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 74 | 0x73f39c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f1, 8), (const, 0x5a, 8) | inferred |
| 75 | 0x73f3a0 | (unique, 0x24300, 1) = int_and((unique, 0x1000027a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000027a, 1), (const, 0x7, 1) | inferred |
| 76 | 0x73f3a0 | (unique, 0x1000027a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000027a, 1) | (unique, 0x4a100, 1) | inferred |
| 77 | 0x73f3a4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 78 | 0x73f3a8 | if ((register, 0x108, 1)) goto (ram, 0x73f418, 1) |  | (ram, 0x73f418, 1), (register, 0x108, 1) | inferred |
| 79 | 0x73f3ac | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 80 | 0x73f3b0 | if ((register, 0x108, 1)) goto (ram, 0x73f420, 1) |  | (ram, 0x73f420, 1), (register, 0x108, 1) | inferred |
| 81 | 0x73f3b4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 82 | 0x73f3b8 | if ((register, 0x108, 1)) goto (ram, 0x73f454, 1) |  | (ram, 0x73f454, 1), (register, 0x108, 1) | inferred |
| 83 | 0x73f3bc | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x73f3bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa8, 4) | inferred |
| 85 | 0x73f3c0 | branch((ram, 0x73f424, 1)) |  | (ram, 0x73f424, 1) | inferred |
| 86 | 0x73f3c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 87 | 0x73f3c4 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x73f3c4 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 89 | 0x73f3c4 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 90 | 0x73f3cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x73f3cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 92 | 0x73f3d0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x73f3d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12c, 4) | inferred |
| 94 | 0x73f3e8 | (ram, 0x3239c0, 8)((const, 0x39c, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x39c, 4), (register, 0x4000, 4) | inferred |
| 95 | 0x73f3e8 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x73f3e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x142, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x142, 4) | inferred |
| 97 | 0x73f3e8 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 98 | 0x73f3f0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 99 | 0x73f3f0 | if ((unique, 0x31500, 1)) goto (ram, 0x73f3f8, 1) |  | (ram, 0x73f3f8, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x73f3f4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 101 | 0x73f3f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x118, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x118, 4) | inferred |
| 102 | 0x73f3f8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 103 | 0x73f3fc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 104 | 0x73f3fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11b, 4) | inferred |
| 105 | 0x73f408 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 106 | 0x73f408 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x120, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x120, 4) | inferred |
| 107 | 0x73f40c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 108 | 0x73f40c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x122, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x122, 4) | inferred |
| 109 | 0x73f414 | branch((ram, 0x73f450, 1)) |  | (ram, 0x73f450, 1) | inferred |
| 110 | 0x73f418 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x1000027b, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x1000027b, 8) | inferred |
| 111 | 0x73f418 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x110, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x110, 4) | inferred |
| 112 | 0x73f418 | (unique, 0x1000027b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x73f41c | branch((ram, 0x73f424, 1)) |  | (ram, 0x73f424, 1) | inferred |
| 114 | 0x73f420 | (register, 0x4000, 4) = (ram, 0x331a00, 8)((unique, 0x10000283, 8)) | (register, 0x4000, 4) | (ram, 0x331a00, 8), (unique, 0x10000283, 8) | inferred |
| 115 | 0x73f420 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10e, 4) | inferred |
| 116 | 0x73f420 | (unique, 0x10000283, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x73f424 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 118 | 0x73f424 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 119 | 0x73f42c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 120 | 0x73f42c | if ((unique, 0x31500, 1)) goto (ram, 0x73f434, 1) |  | (ram, 0x73f434, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x73f430 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 122 | 0x73f430 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb1, 4) | inferred |
| 123 | 0x73f434 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 124 | 0x73f438 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 125 | 0x73f438 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb4, 4) | inferred |
| 126 | 0x73f444 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 127 | 0x73f444 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb8, 4) | inferred |
| 128 | 0x73f448 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 129 | 0x73f448 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xba, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xba, 4) | inferred |
| 130 | 0x73f450 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x73f450 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x73f450 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbd, 4) | inferred |
| 133 | 0x73f450 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 134 | 0x73f454 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 135 | 0x73f458 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 136 | 0x73f458 | if ((unique, 0x31500, 1)) goto (ram, 0x73f460, 1) |  | (ram, 0x73f460, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x73f45c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 138 | 0x73f45c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc4, 4) | inferred |
| 139 | 0x73f460 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 140 | 0x73f464 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 141 | 0x73f464 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc9, 4) | inferred |
| 142 | 0x73f468 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x73f468 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 144 | 0x73f468 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 145 | 0x73f468 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 146 | 0x73f474 | *((unique, 0x1000028b, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (unique, 0x48f00, 4) | exact |
| 147 | 0x73f474 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd2, 4) | inferred |
| 148 | 0x73f474 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 149 | 0x73f474 | (unique, 0x1000028b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000028b, 8) | (unique, 0xc000, 8) | inferred |
| 150 | 0x73f478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000293, 8) | exact |
| 151 | 0x73f478 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 152 | 0x73f478 | (unique, 0x100001b1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 153 | 0x73f478 | (unique, 0x10000293, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x10000293, 8) | (unique, 0x100001b1, 8) | inferred |
| 154 | 0x73f47c | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 155 | 0x73f47c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd6, 4) | inferred |
| 156 | 0x73f480 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 157 | 0x73f480 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd8, 4) | inferred |
| 158 | 0x73f488 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x73f488 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdb, 4) | inferred |
| 160 | 0x73f490 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 161 | 0x73f490 | if ((unique, 0x31500, 1)) goto (ram, 0x73f498, 1) |  | (ram, 0x73f498, 1), (unique, 0x31500, 1) | inferred |
| 162 | 0x73f494 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 163 | 0x73f494 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe2, 4) | inferred |
| 164 | 0x73f498 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 165 | 0x73f49c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 166 | 0x73f49c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe7, 4) | inferred |
| 167 | 0x73f4a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x73f4a0 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 169 | 0x73f4a0 | (unique, 0x10000219, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 170 | 0x73f4a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000219, 8), (const, 0x8, 8) | inferred |
| 171 | 0x73f4ac | *((unique, 0x1000029b, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029b, 8), (unique, 0x48f00, 4) | exact |
| 172 | 0x73f4ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf0, 4) | inferred |
| 173 | 0x73f4ac | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 174 | 0x73f4ac | (unique, 0x1000029b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000029b, 8) | (unique, 0xc000, 8) | inferred |
| 175 | 0x73f4b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 176 | 0x73f4b0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 177 | 0x73f4b0 | (unique, 0x100001d9, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 178 | 0x73f4b0 | (unique, 0x100002a3, 8) = cast((unique, 0x100001d9, 8)) | (unique, 0x100002a3, 8) | (unique, 0x100001d9, 8) | inferred |
| 179 | 0x73f4b4 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 180 | 0x73f4b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf4, 4) | inferred |
| 181 | 0x73f4b8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 182 | 0x73f4b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf6, 4) | inferred |
| 183 | 0x73f4cc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 184 | 0x73f4cc | return  |  | (const, 0x0, 8) | inferred |
| 185 | 0x73f4cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10b, 4) | inferred |
| 186 | 0x73f4cc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x73f2bc\n0x73f2ec"]
    BB1["Block 1\n0x73f2f0\n0x73f2f0"]
    BB2["Block 2\n0x73f2f4\n0x73f328"]
    BB3["Block 3\n0x73f3c4\n0x73f3e8"]
    BB4["Block 4\n0x73f32c\n0x73f330"]
    BB5["Block 5\n0x73f334\n0x73f334"]
    BB6["Block 6\n0x73f338\n0x73f360"]
    BB7["Block 7\n0x73f3ec\n0x73f3f0"]
    BB8["Block 8\n0x73f3f4\n0x73f3f4"]
    BB9["Block 9\n0x73f3f8\n0x73f414"]
    BB10["Block 10\n0x73f364\n0x73f370"]
    BB11["Block 11\n0x73f374\n0x73f374"]
    BB12["Block 12\n0x73f378\n0x73f3a8"]
    BB13["Block 13\n0x73f418\n0x73f41c"]
    BB14["Block 14\n0x73f3ac\n0x73f3b0"]
    BB15["Block 15\n0x73f420\n0x73f420"]
    BB16["Block 16\n0x73f3b4\n0x73f3b8"]
    BB17["Block 17\n0x73f3bc\n0x73f3c0"]
    BB18["Block 18\n0x73f424\n0x73f42c"]
    BB19["Block 19\n0x73f430\n0x73f430"]
    BB20["Block 20\n0x73f434\n0x73f44c"]
    BB21["Block 21\n0x73f450\n0x73f450"]
    BB22["Block 22\n0x73f454\n0x73f458"]
    BB23["Block 23\n0x73f45c\n0x73f45c"]
    BB24["Block 24\n0x73f460\n0x73f490"]
    BB25["Block 25\n0x73f494\n0x73f494"]
    BB26["Block 26\n0x73f498\n0x73f4cc"]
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
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73f2bc | 0x73f2ec | 0 | 2 |
| 1 | 0x73f2f0 | 0x73f2f0 | 1 | 1 |
| 2 | 0x73f2f4 | 0x73f328 | 2 | 2 |
| 3 | 0x73f3c4 | 0x73f3e8 | 1 | 0 |
| 4 | 0x73f32c | 0x73f330 | 1 | 2 |
| 5 | 0x73f334 | 0x73f334 | 1 | 1 |
| 6 | 0x73f338 | 0x73f360 | 2 | 2 |
| 7 | 0x73f3ec | 0x73f3f0 | 1 | 2 |
| 8 | 0x73f3f4 | 0x73f3f4 | 1 | 1 |
| 9 | 0x73f3f8 | 0x73f414 | 2 | 1 |
| 10 | 0x73f364 | 0x73f370 | 1 | 2 |
| 11 | 0x73f374 | 0x73f374 | 1 | 1 |
| 12 | 0x73f378 | 0x73f3a8 | 2 | 2 |
| 13 | 0x73f418 | 0x73f41c | 1 | 1 |
| 14 | 0x73f3ac | 0x73f3b0 | 1 | 2 |
| 15 | 0x73f420 | 0x73f420 | 1 | 1 |
| 16 | 0x73f3b4 | 0x73f3b8 | 1 | 2 |
| 17 | 0x73f3bc | 0x73f3c0 | 1 | 1 |
| 18 | 0x73f424 | 0x73f42c | 3 | 2 |
| 19 | 0x73f430 | 0x73f430 | 1 | 1 |
| 20 | 0x73f434 | 0x73f44c | 2 | 1 |
| 21 | 0x73f450 | 0x73f450 | 2 | 1 |
| 22 | 0x73f454 | 0x73f458 | 2 | 2 |
| 23 | 0x73f45c | 0x73f45c | 1 | 1 |
| 24 | 0x73f460 | 0x73f490 | 2 | 2 |
| 25 | 0x73f494 | 0x73f494 | 1 | 1 |
| 26 | 0x73f498 | 0x73f4cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x73f2bc\n0x73f2ef"]
    BB1["Block 1\n0x73f2f0\n0x73f2f3"]
    BB2["Block 2\n0x73f2f4\n0x73f32b"]
    BB3["Block 3\n0x73f32c\n0x73f333"]
    BB4["Block 4\n0x73f334\n0x73f337"]
    BB5["Block 5\n0x73f338\n0x73f363"]
    BB6["Block 6\n0x73f364\n0x73f373"]
    BB7["Block 7\n0x73f374\n0x73f377"]
    BB8["Block 8\n0x73f378\n0x73f3ab"]
    BB9["Block 9\n0x73f3ac\n0x73f3b3"]
    BB10["Block 10\n0x73f3b4\n0x73f3bb"]
    BB11["Block 11\n0x73f3bc\n0x73f3c3"]
    BB12["Block 12\n0x73f3c4\n0x73f3eb"]
    BB13["Block 13\n0x73f3ec\n0x73f3f3"]
    BB14["Block 14\n0x73f3f4\n0x73f3f7"]
    BB15["Block 15\n0x73f3f8\n0x73f417"]
    BB16["Block 16\n0x73f418\n0x73f41f"]
    BB17["Block 17\n0x73f420\n0x73f423"]
    BB18["Block 18\n0x73f424\n0x73f42f"]
    BB19["Block 19\n0x73f430\n0x73f433"]
    BB20["Block 20\n0x73f434\n0x73f44f"]
    BB21["Block 21\n0x73f450\n0x73f453"]
    BB22["Block 22\n0x73f454\n0x73f45b"]
    BB23["Block 23\n0x73f45c\n0x73f45f"]
    BB24["Block 24\n0x73f460\n0x73f493"]
    BB25["Block 25\n0x73f494\n0x73f497"]
    BB26["Block 26\n0x73f498\n0x73f4cf"]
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
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73f2bc | 0x73f2ef | 13 |
| 1 | 0x73f2f0 | 0x73f2f3 | 1 |
| 2 | 0x73f2f4 | 0x73f32b | 14 |
| 3 | 0x73f32c | 0x73f333 | 2 |
| 4 | 0x73f334 | 0x73f337 | 1 |
| 5 | 0x73f338 | 0x73f363 | 11 |
| 6 | 0x73f364 | 0x73f373 | 4 |
| 7 | 0x73f374 | 0x73f377 | 1 |
| 8 | 0x73f378 | 0x73f3ab | 13 |
| 9 | 0x73f3ac | 0x73f3b3 | 2 |
| 10 | 0x73f3b4 | 0x73f3bb | 2 |
| 11 | 0x73f3bc | 0x73f3c3 | 2 |
| 12 | 0x73f3c4 | 0x73f3eb | 10 |
| 13 | 0x73f3ec | 0x73f3f3 | 2 |
| 14 | 0x73f3f4 | 0x73f3f7 | 1 |
| 15 | 0x73f3f8 | 0x73f417 | 8 |
| 16 | 0x73f418 | 0x73f41f | 2 |
| 17 | 0x73f420 | 0x73f423 | 1 |
| 18 | 0x73f424 | 0x73f42f | 3 |
| 19 | 0x73f430 | 0x73f433 | 1 |
| 20 | 0x73f434 | 0x73f44f | 7 |
| 21 | 0x73f450 | 0x73f453 | 1 |
| 22 | 0x73f454 | 0x73f45b | 2 |
| 23 | 0x73f45c | 0x73f45f | 1 |
| 24 | 0x73f460 | 0x73f493 | 13 |
| 25 | 0x73f494 | 0x73f497 | 1 |
| 26 | 0x73f498 | 0x73f4cf | 14 |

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
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAiming * |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73f2d8` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x73f2f0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73f2f8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f308` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73f310` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73f320` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x73f334` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73f33c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f350` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73f358` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73f374` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73f37c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f38c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73f394` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x73f3bc` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73f3d0` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x73f3e8` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x73f3f4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73f3fc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f40c` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x73f418` | No | Yes | GettPoolVehicleRef |
| `GettPoolObjRef` | `—` | `0x331a00` | `0x73f420` | No | Yes | GettPoolObjRef |
| `AddDataFence` | `—` | `0x320430` | `0x73f430` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73f438` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f448` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73f450` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73f45c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73f464` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f480` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73f488` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73f494` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73f49c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f4b8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73f4cc` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882fb8` | — | — | INDIRECTION | No | Yes |
| `0x8fbd00` | — | — | DATA | No | Yes |
| `0x939180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToPointAiming::Serialize | CTaskComplexGoToPointAiming | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAiming`

```mermaid
classDiagram
    class CTaskComplexGoToPointAiming {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CEntity * m_pAimEntity
        CVector m_vecAimPos
        CVector m_vecMovePos
        CreateTask()
        CTaskComplexGoToPointAiming()
        CreateTask()
        CTaskComplexGoToPointAiming()
        virtual ~CTaskComplexGoToPointAiming()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939130`
