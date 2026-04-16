# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleGunControl::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee254` |
| **Signature** | `void Serialize(CTaskSimpleGunControl * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGunControl` |
| **Class** | `CTaskSimpleGunControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x6ee254` .. `0x6ee427` |

## Function Metadata

**Comment:**

TaskAttack.h:450
DWARF DIE: ebc927
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleGunControl * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ee254
 * Qualified namespace: CTaskSimpleGunControl
 * Class / struct (namespace): CTaskSimpleGunControl
 * Signature: void Serialize(CTaskSimpleGunControl * this)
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
 * TYPE: CTaskSimpleGunControl * | CTaskSimpleGunControl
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
 * TYPE: CPed * | CPed
 * TYPE: uint * | uint
 * TYPE: int * | int
 * TYPE: undefined8 * | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:450
   DWARF DIE: ebc927
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleGunControl * this) */

void __thiscall CTaskSimpleGunControl::Serialize(CTaskSimpleGunControl *this)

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
  iVar3 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = iVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  iVar3 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  if (iVar3 != 0x3fc) {
    iVar3 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
    ClassSerializeError(0x3fc,iVar3);
    return;
  }
  if (this->m_pTargetEntity == (CEntity *)0x0) {
                    /* Begin: lexical_block_5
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
                    /* Begin: lexical_block_4
                       Unresolved local var: int slot@[???] */
      iVar3 = GettPoolVehicleRef((CVehicle *)ped);
    }
    else {
      if (bVar1 != 3) goto LAB_006ee3ac;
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
LAB_006ee3ac:
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
  puVar5 = malloc(0xc);
  *(RwReal *)(puVar5 + 1) = (this->m_vecTargetPos).super_RwV3d.z;
  *puVar5 = *(undefined8 *)&(this->m_vecTargetPos).super_RwV3d;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar5,0xc);
  free(puVar5);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
  puVar5 = malloc(0xc);
  *(RwReal *)(puVar5 + 1) = (this->m_vecMoveTarget).super_RwV3d.z;
  *puVar5 = *(undefined8 *)&(this->m_vecMoveTarget).super_RwV3d;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar5,0xc);
  free(puVar5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 1 | `0x6ee268` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ee268` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ee268` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ee26c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6ee26c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6ee270` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x6ee270` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6ee284` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6ee284` | **CBRANCH** | `` | `(ram, 0x6ee28c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6ee288` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x6ee288` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6ee28c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6ee290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x6ee290` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6ee29c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x6ee29c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6ee2a0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x6ee2a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6ee2a8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x6ee2a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6ee2ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8)` | Load value from memory address |
| 22 | `0x6ee2ac` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ee2ac` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ee2ac` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ee2b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6ee2b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6ee2b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6ee2b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6ee2bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fc, 4)` | Integer inequality comparison (!=) |
| 30 | `0x6ee2c0` | **CBRANCH** | `` | `(ram, 0x6ee324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6ee2c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6ee2c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ee2c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x6ee2c8` | **CBRANCH** | `` | `(ram, 0x6ee34c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6ee2cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x6ee2cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ee2d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 38 | `0x6ee2d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000237, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x6ee2d4` | **CAST** | `(unique, 0x10000237, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 40 | `0x6ee2d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x6ee2d8` | **CBRANCH** | `` | `(ram, 0x6ee2e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6ee2dc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 43 | `0x6ee2dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6ee2e0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6ee2e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 46 | `0x6ee2e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6ee2f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 48 | `0x6ee2f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6ee2f4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 50 | `0x6ee2f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6ee2fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x6ee2fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6ee300` | **LOAD** | `(unique, 0x10000238, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6ee300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ee300` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 56 | `0x6ee304` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x6ee304` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ee304` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ee304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ee308` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000240, 1), (const, 0x7, 1)` | Bitwise AND |
| 61 | `0x6ee308` | **CAST** | `(unique, 0x10000240, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x6ee30c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 63 | `0x6ee310` | **CBRANCH** | `` | `(ram, 0x6ee378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6ee314` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 65 | `0x6ee318` | **CBRANCH** | `` | `(ram, 0x6ee3ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6ee31c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x6ee31c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6ee320` | **BRANCH** | `` | `(ram, 0x6ee37c, 1)` | Unconditional jump to target address |
| 69 | `0x6ee324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000207, 8)` | Load value from memory address |
| 70 | `0x6ee324` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ee324` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6ee324` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6ee32c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6ee32c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6ee330` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x6ee330` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6ee348` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x3fc, 4), (register, 0x4000, 4)` | Direct function call |
| 78 | `0x6ee348` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x6ee348` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6ee348` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 81 | `0x6ee350` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x6ee350` | **CBRANCH** | `` | `(ram, 0x6ee358, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6ee354` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 84 | `0x6ee354` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6ee358` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6ee35c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 87 | `0x6ee35c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6ee368` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x6ee368` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6ee36c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 91 | `0x6ee36c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6ee374` | **BRANCH** | `` | `(ram, 0x6ee3a8, 1)` | Unconditional jump to target address |
| 93 | `0x6ee378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x10000241, 8)` | Direct function call |
| 94 | `0x6ee378` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6ee378` | **CAST** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 96 | `0x6ee37c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6ee37c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6ee384` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x6ee384` | **CBRANCH** | `` | `(ram, 0x6ee38c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6ee388` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 101 | `0x6ee388` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6ee38c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6ee390` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 104 | `0x6ee390` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6ee39c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 106 | `0x6ee39c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6ee3a0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 108 | `0x6ee3a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6ee3a8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x6ee3a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6ee3a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6ee3a8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6ee3ac` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6ee3b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 115 | `0x6ee3b0` | **CBRANCH** | `` | `(ram, 0x6ee3b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6ee3b4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 117 | `0x6ee3b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6ee3b8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6ee3bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 120 | `0x6ee3bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6ee3c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x6ee3c0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6ee3c0` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6ee3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6ee3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 126 | `0x6ee3cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6ee3cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6ee3cc` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 129 | `0x6ee3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 130 | `0x6ee3d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6ee3d0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6ee3d0` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 133 | `0x6ee3d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 134 | `0x6ee3d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6ee3d8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 136 | `0x6ee3d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6ee3e0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x6ee3e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6ee3e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 140 | `0x6ee3e8` | **CBRANCH** | `` | `(ram, 0x6ee3f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6ee3ec` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 142 | `0x6ee3ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6ee3f0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6ee3f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 145 | `0x6ee3f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6ee3f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x6ee3f8` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6ee3f8` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6ee3f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6ee404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 151 | `0x6ee404` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6ee404` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6ee404` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 154 | `0x6ee408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000261, 8)` | Load value from memory address |
| 155 | `0x6ee408` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6ee408` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6ee408` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 158 | `0x6ee40c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 159 | `0x6ee40c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6ee410` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 161 | `0x6ee410` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6ee424` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 163 | `0x6ee424` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 164 | `0x6ee424` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6ee424` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 63 | 1271 | 1208 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 81 | 1291 | 1210 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 116 | 1202 | 1086 |
| ped | (register, 0x4000, 8) | ? | — | 135 | 1294 | 1159 |
| pData | (register, 0x4000, 8) | ? | — | 94 | 103 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 156 | 791 | 635 |
| piVar4 | (register, 0x4000, 8) | ? | — | 147 | 791 | 644 |
| piVar4 | (register, 0x4000, 8) | ? | — | 247 | 791 | 544 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 264 | 288 | 24 |
| iVar3 | (register, 0x4000, 4) | ? | — | 151 | 962 | 811 |
| iVar3 | (register, 0x4000, 4) | ? | — | 135 | 962 | 827 |
| iVar3 | (register, 0x4000, 4) | ? | — | 237 | 962 | 725 |
| puVar5 | (register, 0x4000, 8) | ? | — | 168 | 1265 | 1097 |
| puVar5 | (register, 0x4000, 8) | ? | — | 198 | 1270 | 1072 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGunControl * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar4 | (register, 0x4000, 8) | 0x6ee3a8 | CALL@0x6ee3a8 |
| iVar3 | (register, 0x4000, 4) | 0x6ee37c | STORE@0x6ee39c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 60

## Decompiler AST

Nodes: 356 | Edges: 355

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ee254 | — |
| block_1 | BlockNode | B1 | 0x6ee288 | — |
| block_2 | BlockNode | B2 | 0x6ee28c | — |
| block_3 | BlockNode | B3 | 0x6ee324 | — |
| block_4 | BlockNode | B4 | 0x6ee2c4 | — |
| block_5 | BlockNode | B5 | 0x6ee34c | — |
| block_6 | BlockNode | B6 | 0x6ee354 | — |
| block_7 | BlockNode | B7 | 0x6ee358 | — |
| block_8 | BlockNode | B8 | 0x6ee2cc | — |
| block_9 | BlockNode | B9 | 0x6ee2dc | — |
| block_10 | BlockNode | B10 | 0x6ee2e0 | — |
| block_11 | BlockNode | B11 | 0x6ee378 | — |
| block_12 | BlockNode | B12 | 0x6ee314 | — |
| block_13 | BlockNode | B13 | 0x6ee31c | — |
| block_14 | BlockNode | B14 | 0x6ee37c | — |
| block_15 | BlockNode | B15 | 0x6ee388 | — |
| block_16 | BlockNode | B16 | 0x6ee38c | — |
| block_17 | BlockNode | B17 | 0x6ee3a8 | — |
| block_18 | BlockNode | B18 | 0x6ee3ac | — |
| block_19 | BlockNode | B19 | 0x6ee3b4 | — |
| block_20 | BlockNode | B20 | 0x6ee3b8 | — |
| block_21 | BlockNode | B21 | 0x6ee3ec | — |
| block_22 | BlockNode | B22 | 0x6ee3f0 | — |
| stmt_0 | StmtNode | load | 0x6ee268 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ee268 | 1 |
| expr_3 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ee268 | 2 |
| expr_5 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ee268 | 3 |
| expr_7 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6ee26c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ee26c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6ee270 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ee270 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ee284 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6ee284 | 9 |
| expr_19 | ExprNode | None (ram, 0x6ee28c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6ee288 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ee288 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ee28c | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6ee290 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ee290 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x6ee29c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ee29c | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6ee2a0 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ee2a0 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6ee2a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ee2a8 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6ee2ac | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ee2ac | 22 |
| expr_45 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ee2ac | 23 |
| expr_47 | ExprNode | (unique, 0x100001af, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ee2ac | 24 |
| expr_49 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6ee2b4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ee2b4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6ee2b8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ee2b8 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ee2bc | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3fc, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6ee2c0 | 30 |
| expr_61 | ExprNode | None (ram, 0x6ee324, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6ee2c4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ee2c4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ee2c8 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6ee2c8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6ee34c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6ee2cc | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ee2cc | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ee2d4 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ee2d4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x10000237, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ee2d4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000237, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ee2d8 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6ee2d8 | 41 |
| expr_83 | ExprNode | None (ram, 0x6ee2e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x6ee2dc | 42 |
| expr_85 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ee2dc | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ee2e0 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_90 | StmtNode | call | 0x6ee2e4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ee2e4 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | store | 0x6ee2f0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ee2f0 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | call | 0x6ee2f4 | 49 |
| expr_99 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ee2f4 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | call | 0x6ee2fc | 51 |
| expr_103 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ee2fc | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | load | 0x6ee300 | 53 |
| expr_107 | ExprNode | (unique, 0x10000238, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ee300 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ee300 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (unique, 0x10000238, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6ee304 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ee304 | 57 |
| expr_115 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ee304 | 58 |
| expr_117 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ee304 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b7, 8), (const, 0x5a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ee308 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000240, 1), (const, 0x7, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ee308 | 61 |
| expr_123 | ExprNode | (unique, 0x10000240, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ee30c | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x6ee310 | 63 |
| expr_127 | ExprNode | None (ram, 0x6ee378, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ee314 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x6ee318 | 65 |
| expr_131 | ExprNode | None (ram, 0x6ee3ac, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | call | 0x6ee31c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ee31c | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x87, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x6ee320 | 68 |
| expr_137 | ExprNode | None (ram, 0x6ee37c, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6ee324 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000207, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ee324 | 70 |
| expr_141 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ee324 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ee324 | 72 |
| expr_145 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6ee32c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ee32c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6ee330 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ee330 | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x108, 4) | — | — |
| stmt_154 | StmtNode | call | 0x6ee348 | 77 |
| expr_155 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x3fc, 4), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | return | 0x6ee348 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ee348 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x120, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ee348 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ee350 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x6ee350 | 82 |
| expr_165 | ExprNode | None (ram, 0x6ee358, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | call | 0x6ee354 | 83 |
| expr_167 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ee354 | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ee358 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_172 | StmtNode | call | 0x6ee35c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ee35c | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf7, 4) | — | — |
| stmt_176 | StmtNode | store | 0x6ee368 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ee368 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfc, 4) | — | — |
| stmt_180 | StmtNode | call | 0x6ee36c | 90 |
| expr_181 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ee36c | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfe, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x6ee374 | 92 |
| expr_185 | ExprNode | None (ram, 0x6ee3a8, 1) | — | — |
| stmt_186 | StmtNode | call | 0x6ee378 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x10000241, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ee378 | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xed, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ee378 | 95 |
| expr_191 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ee37c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ee37c | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ee384 | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x6ee384 | 99 |
| expr_199 | ExprNode | None (ram, 0x6ee38c, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | call | 0x6ee388 | 100 |
| expr_201 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ee388 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x90, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ee38c | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_206 | StmtNode | call | 0x6ee390 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ee390 | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x93, 4) | — | — |
| stmt_210 | StmtNode | store | 0x6ee39c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ee39c | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x97, 4) | — | — |
| stmt_214 | StmtNode | call | 0x6ee3a0 | 107 |
| expr_215 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ee3a0 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x99, 4) | — | — |
| stmt_218 | StmtNode | call | 0x6ee3a8 | 109 |
| expr_219 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ee3a8 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ee3a8 | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ee3a8 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ee3ac | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ee3b0 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x6ee3b0 | 115 |
| expr_231 | ExprNode | None (ram, 0x6ee3b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | call | 0x6ee3b4 | 116 |
| expr_233 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ee3b4 | 117 |
| expr_235 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ee3b8 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_238 | StmtNode | call | 0x6ee3bc | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ee3bc | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa8, 4) | — | — |
| stmt_242 | StmtNode | load | 0x6ee3c0 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ee3c0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ee3c0 | 123 |
| expr_247 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ee3c0 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | store | 0x6ee3cc | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ee3cc | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ee3cc | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ee3cc | 128 |
| expr_257 | ExprNode | (unique, 0x10000249, 8) (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6ee3d0 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000251, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ee3d0 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ee3d0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000177, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ee3d0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000177, 8) | — | — |
| stmt_266 | StmtNode | store | 0x6ee3d4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ee3d4 | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb5, 4) | — | — |
| stmt_270 | StmtNode | call | 0x6ee3d8 | 135 |
| expr_271 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ee3d8 | 136 |
| expr_273 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb7, 4) | — | — |
| stmt_274 | StmtNode | call | 0x6ee3e0 | 137 |
| expr_275 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ee3e0 | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xba, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ee3e8 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x6ee3e8 | 140 |
| expr_281 | ExprNode | None (ram, 0x6ee3f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | call | 0x6ee3ec | 141 |
| expr_283 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ee3ec | 142 |
| expr_285 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ee3f0 | 143 |
| expr_287 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_288 | StmtNode | call | 0x6ee3f4 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ee3f4 | 145 |
| expr_291 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc6, 4) | — | — |
| stmt_292 | StmtNode | load | 0x6ee3f8 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ee3f8 | 147 |
| expr_295 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ee3f8 | 148 |
| expr_297 | ExprNode | (unique, 0x100001df, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ee3f8 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001df, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | store | 0x6ee404 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ee404 | 151 |
| expr_303 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ee404 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ee404 | 153 |
| expr_307 | ExprNode | (unique, 0x10000259, 8) (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | load | 0x6ee408 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000261, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ee408 | 155 |
| expr_311 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ee408 | 156 |
| expr_313 | ExprNode | (unique, 0x1000019f, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ee408 | 157 |
| expr_315 | ExprNode | (unique, 0x10000261, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_316 | StmtNode | store | 0x6ee40c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ee40c | 159 |
| expr_319 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd3, 4) | — | — |
| stmt_320 | StmtNode | call | 0x6ee410 | 160 |
| expr_321 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ee410 | 161 |
| expr_323 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd5, 4) | — | — |
| stmt_324 | StmtNode | call | 0x6ee424 | 162 |
| expr_325 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | return | 0x6ee424 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ee424 | 164 |
| expr_329 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xea, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ee424 | 165 |
| expr_331 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ee268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 1 | 0x6ee268 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6ee268 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ee268 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6ee26c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6ee26c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6ee270 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x6ee270 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x6ee284 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6ee284 | if ((unique, 0x31500, 1)) goto (ram, 0x6ee28c, 1) |  | (ram, 0x6ee28c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6ee288 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x6ee288 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x6ee28c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x6ee290 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6ee290 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x6ee29c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x6ee29c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x6ee2a0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x6ee2a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x6ee2a8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6ee2a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x6ee2ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f7, 8) | exact |
| 22 | 0x6ee2ac | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6ee2ac | (unique, 0x100001af, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6ee2ac | (unique, 0x100001f7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6ee2b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6ee2b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6ee2b8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6ee2b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x6ee2bc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3fc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fc, 4) | inferred |
| 30 | 0x6ee2c0 | if ((register, 0x108, 1)) goto (ram, 0x6ee324, 1) |  | (ram, 0x6ee324, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6ee2c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6ee2c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x6ee2c8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6ee2c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ee34c, 1) |  | (ram, 0x6ee34c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x6ee2cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x6ee2cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 37 | 0x6ee2d4 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 38 | 0x6ee2d4 | (register, 0x4040, 4) = int_zext((unique, 0x10000237, 1)) | (register, 0x4040, 4) | (unique, 0x10000237, 1) | inferred |
| 39 | 0x6ee2d4 | (unique, 0x10000237, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000237, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x6ee2d8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x6ee2d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6ee2e0, 1) |  | (ram, 0x6ee2e0, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x6ee2dc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 43 | 0x6ee2dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5b, 4) | inferred |
| 44 | 0x6ee2e0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 45 | 0x6ee2e4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 46 | 0x6ee2e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x6ee2f0 | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 48 | 0x6ee2f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 49 | 0x6ee2f4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 50 | 0x6ee2f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 51 | 0x6ee2fc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x6ee2fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x67, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x67, 4) | inferred |
| 53 | 0x6ee300 | (unique, 0x10000238, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000238, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6ee300 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x6ee300 | (register, 0x4000, 8) = cast((unique, 0x10000238, 8)) | (register, 0x4000, 8) | (unique, 0x10000238, 8) | inferred |
| 56 | 0x6ee304 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x6ee304 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6ee304 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6ee304 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b7, 8), (const, 0x5a, 8) | inferred |
| 60 | 0x6ee308 | (unique, 0x24300, 1) = int_and((unique, 0x10000240, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000240, 1), (const, 0x7, 1) | inferred |
| 61 | 0x6ee308 | (unique, 0x10000240, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000240, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x6ee30c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 63 | 0x6ee310 | if ((register, 0x108, 1)) goto (ram, 0x6ee378, 1) |  | (ram, 0x6ee378, 1), (register, 0x108, 1) | inferred |
| 64 | 0x6ee314 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 65 | 0x6ee318 | if ((register, 0x108, 1)) goto (ram, 0x6ee3ac, 1) |  | (ram, 0x6ee3ac, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6ee31c | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x6ee31c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x87, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x87, 4) | inferred |
| 68 | 0x6ee320 | branch((ram, 0x6ee37c, 1)) |  | (ram, 0x6ee37c, 1) | inferred |
| 69 | 0x6ee324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000207, 8) | exact |
| 70 | 0x6ee324 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6ee324 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6ee324 | (unique, 0x10000207, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6ee32c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6ee32c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6ee330 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x6ee330 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x108, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x108, 4) | inferred |
| 77 | 0x6ee348 | (ram, 0x3239c0, 8)((const, 0x3fc, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x3fc, 4), (register, 0x4000, 4) | inferred |
| 78 | 0x6ee348 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x6ee348 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x120, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x120, 4) | inferred |
| 80 | 0x6ee348 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 81 | 0x6ee350 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 82 | 0x6ee350 | if ((unique, 0x31500, 1)) goto (ram, 0x6ee358, 1) |  | (ram, 0x6ee358, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x6ee354 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 84 | 0x6ee354 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf4, 4) | inferred |
| 85 | 0x6ee358 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 86 | 0x6ee35c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 87 | 0x6ee35c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf7, 4) | inferred |
| 88 | 0x6ee368 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 89 | 0x6ee368 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfc, 4) | inferred |
| 90 | 0x6ee36c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 91 | 0x6ee36c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfe, 4) | inferred |
| 92 | 0x6ee374 | branch((ram, 0x6ee3a8, 1)) |  | (ram, 0x6ee3a8, 1) | inferred |
| 93 | 0x6ee378 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x10000241, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x10000241, 8) | inferred |
| 94 | 0x6ee378 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xed, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xed, 4) | inferred |
| 95 | 0x6ee378 | (unique, 0x10000241, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x6ee37c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 97 | 0x6ee37c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 98 | 0x6ee384 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 99 | 0x6ee384 | if ((unique, 0x31500, 1)) goto (ram, 0x6ee38c, 1) |  | (ram, 0x6ee38c, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x6ee388 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 101 | 0x6ee388 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x90, 4) | inferred |
| 102 | 0x6ee38c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 103 | 0x6ee390 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 104 | 0x6ee390 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x93, 4) | inferred |
| 105 | 0x6ee39c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 106 | 0x6ee39c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x97, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x97, 4) | inferred |
| 107 | 0x6ee3a0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 108 | 0x6ee3a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x99, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x99, 4) | inferred |
| 109 | 0x6ee3a8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x6ee3a8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x6ee3a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9c, 4) | inferred |
| 112 | 0x6ee3a8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 113 | 0x6ee3ac | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 114 | 0x6ee3b0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 115 | 0x6ee3b0 | if ((unique, 0x31500, 1)) goto (ram, 0x6ee3b8, 1) |  | (ram, 0x6ee3b8, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x6ee3b4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 117 | 0x6ee3b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa3, 4) | inferred |
| 118 | 0x6ee3b8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 119 | 0x6ee3bc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 120 | 0x6ee3bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa8, 4) | inferred |
| 121 | 0x6ee3c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x6ee3c0 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 123 | 0x6ee3c0 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6ee3c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8), (const, 0x8, 8) | inferred |
| 125 | 0x6ee3cc | *((unique, 0x10000249, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x48f00, 4) | exact |
| 126 | 0x6ee3cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb1, 4) | inferred |
| 127 | 0x6ee3cc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 128 | 0x6ee3cc | (unique, 0x10000249, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000249, 8) | (unique, 0xc000, 8) | inferred |
| 129 | 0x6ee3d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 130 | 0x6ee3d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 131 | 0x6ee3d0 | (unique, 0x10000177, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6ee3d0 | (unique, 0x10000251, 8) = cast((unique, 0x10000177, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000177, 8) | inferred |
| 133 | 0x6ee3d4 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 134 | 0x6ee3d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb5, 4) | inferred |
| 135 | 0x6ee3d8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 136 | 0x6ee3d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb7, 4) | inferred |
| 137 | 0x6ee3e0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x6ee3e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xba, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xba, 4) | inferred |
| 139 | 0x6ee3e8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 140 | 0x6ee3e8 | if ((unique, 0x31500, 1)) goto (ram, 0x6ee3f0, 1) |  | (ram, 0x6ee3f0, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x6ee3ec | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 142 | 0x6ee3ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc1, 4) | inferred |
| 143 | 0x6ee3f0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 144 | 0x6ee3f4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 145 | 0x6ee3f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc6, 4) | inferred |
| 146 | 0x6ee3f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x6ee3f8 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 148 | 0x6ee3f8 | (unique, 0x100001df, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6ee3f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001df, 8), (const, 0x8, 8) | inferred |
| 150 | 0x6ee404 | *((unique, 0x10000259, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x48f00, 4) | exact |
| 151 | 0x6ee404 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcf, 4) | inferred |
| 152 | 0x6ee404 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 153 | 0x6ee404 | (unique, 0x10000259, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000259, 8) | (unique, 0xc000, 8) | inferred |
| 154 | 0x6ee408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000261, 8) | exact |
| 155 | 0x6ee408 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 156 | 0x6ee408 | (unique, 0x1000019f, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6ee408 | (unique, 0x10000261, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x10000261, 8) | (unique, 0x1000019f, 8) | inferred |
| 158 | 0x6ee40c | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 159 | 0x6ee40c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd3, 4) | inferred |
| 160 | 0x6ee410 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 161 | 0x6ee410 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd5, 4) | inferred |
| 162 | 0x6ee424 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x6ee424 | return  |  | (const, 0x0, 8) | inferred |
| 164 | 0x6ee424 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xea, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xea, 4) | inferred |
| 165 | 0x6ee424 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee254\n0x6ee284"]
    BB1["Block 1\n0x6ee288\n0x6ee288"]
    BB2["Block 2\n0x6ee28c\n0x6ee2c0"]
    BB3["Block 3\n0x6ee324\n0x6ee348"]
    BB4["Block 4\n0x6ee2c4\n0x6ee2c8"]
    BB5["Block 5\n0x6ee34c\n0x6ee350"]
    BB6["Block 6\n0x6ee354\n0x6ee354"]
    BB7["Block 7\n0x6ee358\n0x6ee374"]
    BB8["Block 8\n0x6ee2cc\n0x6ee2d8"]
    BB9["Block 9\n0x6ee2dc\n0x6ee2dc"]
    BB10["Block 10\n0x6ee2e0\n0x6ee310"]
    BB11["Block 11\n0x6ee378\n0x6ee378"]
    BB12["Block 12\n0x6ee314\n0x6ee318"]
    BB13["Block 13\n0x6ee31c\n0x6ee320"]
    BB14["Block 14\n0x6ee37c\n0x6ee384"]
    BB15["Block 15\n0x6ee388\n0x6ee388"]
    BB16["Block 16\n0x6ee38c\n0x6ee3a4"]
    BB17["Block 17\n0x6ee3a8\n0x6ee3a8"]
    BB18["Block 18\n0x6ee3ac\n0x6ee3b0"]
    BB19["Block 19\n0x6ee3b4\n0x6ee3b4"]
    BB20["Block 20\n0x6ee3b8\n0x6ee3e8"]
    BB21["Block 21\n0x6ee3ec\n0x6ee3ec"]
    BB22["Block 22\n0x6ee3f0\n0x6ee424"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee254 | 0x6ee284 | 0 | 2 |
| 1 | 0x6ee288 | 0x6ee288 | 1 | 1 |
| 2 | 0x6ee28c | 0x6ee2c0 | 2 | 2 |
| 3 | 0x6ee324 | 0x6ee348 | 1 | 0 |
| 4 | 0x6ee2c4 | 0x6ee2c8 | 1 | 2 |
| 5 | 0x6ee34c | 0x6ee350 | 1 | 2 |
| 6 | 0x6ee354 | 0x6ee354 | 1 | 1 |
| 7 | 0x6ee358 | 0x6ee374 | 2 | 1 |
| 8 | 0x6ee2cc | 0x6ee2d8 | 1 | 2 |
| 9 | 0x6ee2dc | 0x6ee2dc | 1 | 1 |
| 10 | 0x6ee2e0 | 0x6ee310 | 2 | 2 |
| 11 | 0x6ee378 | 0x6ee378 | 1 | 1 |
| 12 | 0x6ee314 | 0x6ee318 | 1 | 2 |
| 13 | 0x6ee31c | 0x6ee320 | 1 | 1 |
| 14 | 0x6ee37c | 0x6ee384 | 2 | 2 |
| 15 | 0x6ee388 | 0x6ee388 | 1 | 1 |
| 16 | 0x6ee38c | 0x6ee3a4 | 2 | 1 |
| 17 | 0x6ee3a8 | 0x6ee3a8 | 2 | 1 |
| 18 | 0x6ee3ac | 0x6ee3b0 | 2 | 2 |
| 19 | 0x6ee3b4 | 0x6ee3b4 | 1 | 1 |
| 20 | 0x6ee3b8 | 0x6ee3e8 | 2 | 2 |
| 21 | 0x6ee3ec | 0x6ee3ec | 1 | 1 |
| 22 | 0x6ee3f0 | 0x6ee424 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee254\n0x6ee287"]
    BB1["Block 1\n0x6ee288\n0x6ee28b"]
    BB2["Block 2\n0x6ee28c\n0x6ee2c3"]
    BB3["Block 3\n0x6ee2c4\n0x6ee2cb"]
    BB4["Block 4\n0x6ee2cc\n0x6ee2db"]
    BB5["Block 5\n0x6ee2dc\n0x6ee2df"]
    BB6["Block 6\n0x6ee2e0\n0x6ee313"]
    BB7["Block 7\n0x6ee314\n0x6ee31b"]
    BB8["Block 8\n0x6ee31c\n0x6ee323"]
    BB9["Block 9\n0x6ee324\n0x6ee34b"]
    BB10["Block 10\n0x6ee34c\n0x6ee353"]
    BB11["Block 11\n0x6ee354\n0x6ee357"]
    BB12["Block 12\n0x6ee358\n0x6ee377"]
    BB13["Block 13\n0x6ee378\n0x6ee37b"]
    BB14["Block 14\n0x6ee37c\n0x6ee387"]
    BB15["Block 15\n0x6ee388\n0x6ee38b"]
    BB16["Block 16\n0x6ee38c\n0x6ee3a7"]
    BB17["Block 17\n0x6ee3a8\n0x6ee3ab"]
    BB18["Block 18\n0x6ee3ac\n0x6ee3b3"]
    BB19["Block 19\n0x6ee3b4\n0x6ee3b7"]
    BB20["Block 20\n0x6ee3b8\n0x6ee3eb"]
    BB21["Block 21\n0x6ee3ec\n0x6ee3ef"]
    BB22["Block 22\n0x6ee3f0\n0x6ee427"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ee254 | 0x6ee287 | 13 |
| 1 | 0x6ee288 | 0x6ee28b | 1 |
| 2 | 0x6ee28c | 0x6ee2c3 | 14 |
| 3 | 0x6ee2c4 | 0x6ee2cb | 2 |
| 4 | 0x6ee2cc | 0x6ee2db | 4 |
| 5 | 0x6ee2dc | 0x6ee2df | 1 |
| 6 | 0x6ee2e0 | 0x6ee313 | 13 |
| 7 | 0x6ee314 | 0x6ee31b | 2 |
| 8 | 0x6ee31c | 0x6ee323 | 2 |
| 9 | 0x6ee324 | 0x6ee34b | 10 |
| 10 | 0x6ee34c | 0x6ee353 | 2 |
| 11 | 0x6ee354 | 0x6ee357 | 1 |
| 12 | 0x6ee358 | 0x6ee377 | 8 |
| 13 | 0x6ee378 | 0x6ee37b | 1 |
| 14 | 0x6ee37c | 0x6ee387 | 3 |
| 15 | 0x6ee388 | 0x6ee38b | 1 |
| 16 | 0x6ee38c | 0x6ee3a7 | 7 |
| 17 | 0x6ee3a8 | 0x6ee3ab | 1 |
| 18 | 0x6ee3ac | 0x6ee3b3 | 2 |
| 19 | 0x6ee3b4 | 0x6ee3b7 | 1 |
| 20 | 0x6ee3b8 | 0x6ee3eb | 13 |
| 21 | 0x6ee3ec | 0x6ee3ef | 1 |
| 22 | 0x6ee3f0 | 0x6ee427 | 14 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGunControl * |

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
| global_write | addr: (unique, 0x10000249, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ee270` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6ee288` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6ee290` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6ee2a0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6ee2a8` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ee2b8` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6ee2dc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6ee2e4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6ee2f4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6ee2fc` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x6ee31c` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ee330` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6ee348` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x6ee354` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6ee35c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6ee36c` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x6ee378` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x6ee388` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6ee390` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6ee3a0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6ee3a8` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6ee3b4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6ee3bc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6ee3d8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6ee3e0` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6ee3ec` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6ee3f4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6ee410` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6ee424` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f370` | — | — | INDIRECTION | No | Yes |
| `0x8ec9a8` | — | — | DATA | No | Yes |
| `0x933980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGunControl`

```mermaid
classDiagram
    class CTaskSimpleGunControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CVector m_vecMoveTarget
        CTaskSimpleGunControl()
        CreateTask()
        CreateTask()
        CTaskSimpleGunControl()
        virtual ~CTaskSimpleGunControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933930`
