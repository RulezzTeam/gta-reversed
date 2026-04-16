# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleClimb::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d958` |
| **Signature** | `void Serialize(CTaskSimpleClimb * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x74d958` .. `0x74db7b` |

## Function Metadata

**Comment:**

TaskJumpFall.h:730
DWARF DIE: 1005b85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleClimb * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74d958
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: void Serialize(CTaskSimpleClimb * this)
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
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: CPed * | CPed
 * TYPE: undefined8 * | undefined8
 * TYPE: float * | float
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.h:730
   DWARF DIE: 1005b85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleClimb * this) */

void __thiscall CTaskSimpleClimb::Serialize(CTaskSimpleClimb *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  int iVar3;
  int *piVar4;
  uint *pData;
  CPed *ped;
  undefined8 *pData_00;
  float *pData_01;
  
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
  if (iVar3 != 0xca) {
    iVar3 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
    ClassSerializeError(0xca,iVar3);
    return;
  }
  if (this->m_pClimbEnt == (CEntity *)0x0) {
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
    CVar2 = this->m_pClimbEnt->m_info;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    pData = malloc(4);
    *pData = (byte)CVar2 & 7;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
    ped = (CPed *)this->m_pClimbEnt;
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
      if (bVar1 != 3) goto LAB_0074dac0;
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
LAB_0074dac0:
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
  pData_00 = malloc(0xc);
  *(RwReal *)(pData_00 + 1) = (this->m_vecHandholdPos).super_RwV3d.z;
  *pData_00 = *(undefined8 *)&(this->m_vecHandholdPos).super_RwV3d;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,0xc);
  free(pData_00);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pData_01 = malloc(4);
  *pData_01 = this->m_fHandholdHeading;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
  free(pData_01);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_nSurfaceType,1);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_nHeightForAnim,1);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_bForceClimb,1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d96c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 1 | `0x74d96c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74d96c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74d96c` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74d970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x74d970` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x74d974` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x74d974` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x74d988` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x74d988` | **CBRANCH** | `` | `(ram, 0x74d990, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74d98c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x74d98c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x74d990` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x74d994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x74d994` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x74d9a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x74d9a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x74d9a4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x74d9a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x74d9ac` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x74d9ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x74d9b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 22 | `0x74d9b0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74d9b0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74d9b0` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74d9b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x74d9b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x74d9bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x74d9bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x74d9c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| 30 | `0x74d9c4` | **CBRANCH** | `` | `(ram, 0x74da30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x74d9c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x74d9c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74d9cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x74d9cc` | **CBRANCH** | `` | `(ram, 0x74da58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x74d9d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x74d9d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74d9d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 38 | `0x74d9d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000025d, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x74d9d8` | **CAST** | `(unique, 0x1000025d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 40 | `0x74d9dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x74d9dc` | **CBRANCH** | `` | `(ram, 0x74d9e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x74d9e0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 43 | `0x74d9e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x74d9e4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x74d9e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 46 | `0x74d9e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x74d9f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 48 | `0x74d9f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x74d9f8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 50 | `0x74d9f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x74da00` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x74da00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x74da04` | **LOAD** | `(unique, 0x1000025e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x74da04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x74da04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000025e, 8)` | Type cast without changing bit representation |
| 56 | `0x74da08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x74da08` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x74da08` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x74da08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x74da0c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000266, 1), (const, 0x7, 1)` | Bitwise AND |
| 61 | `0x74da0c` | **CAST** | `(unique, 0x10000266, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x74da10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 63 | `0x74da14` | **CBRANCH** | `` | `(ram, 0x74da84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x74da18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 65 | `0x74da1c` | **CBRANCH** | `` | `(ram, 0x74da8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x74da20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 67 | `0x74da24` | **CBRANCH** | `` | `(ram, 0x74dac0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x74da28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x74da28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x74da2c` | **BRANCH** | `` | `(ram, 0x74da90, 1)` | Unconditional jump to target address |
| 71 | `0x74da30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 72 | `0x74da30` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x74da30` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x74da30` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x74da38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x74da38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x74da3c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x74da3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x74da54` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0xca, 4), (register, 0x4000, 4)` | Direct function call |
| 80 | `0x74da54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x74da54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x74da54` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 83 | `0x74da5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x74da5c` | **CBRANCH** | `` | `(ram, 0x74da64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x74da60` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 86 | `0x74da60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x74da64` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x74da68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 89 | `0x74da68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x74da74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x74da74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x74da78` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 93 | `0x74da78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x74da80` | **BRANCH** | `` | `(ram, 0x74dabc, 1)` | Unconditional jump to target address |
| 95 | `0x74da84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x10000267, 8)` | Direct function call |
| 96 | `0x74da84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x74da84` | **CAST** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x74da88` | **BRANCH** | `` | `(ram, 0x74da90, 1)` | Unconditional jump to target address |
| 99 | `0x74da8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331a00, 8), (unique, 0x1000026f, 8)` | Direct function call |
| 100 | `0x74da8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x74da8c` | **CAST** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x74da90` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x74da90` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x74da98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x74da98` | **CBRANCH** | `` | `(ram, 0x74daa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x74da9c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 107 | `0x74da9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x74daa0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x74daa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 110 | `0x74daa4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x74dab0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 112 | `0x74dab0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x74dab4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 114 | `0x74dab4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x74dabc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x74dabc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x74dabc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x74dabc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x74dac0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x74dac4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x74dac4` | **CBRANCH** | `` | `(ram, 0x74dacc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x74dac8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 123 | `0x74dac8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x74dacc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x74dad0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 126 | `0x74dad0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x74dad4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x74dad4` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x74dad4` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x74dad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x74dae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000277, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 132 | `0x74dae0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x74dae0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x74dae0` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 135 | `0x74dae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8)` | Load value from memory address |
| 136 | `0x74dae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x74dae4` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x74dae4` | **CAST** | `(unique, 0x1000027f, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 139 | `0x74dae8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 140 | `0x74dae8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x74daec` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 142 | `0x74daec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x74daf4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 144 | `0x74daf4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x74dafc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 146 | `0x74dafc` | **CBRANCH** | `` | `(ram, 0x74db04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 147 | `0x74db00` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 148 | `0x74db00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x74db04` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x74db08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 151 | `0x74db08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x74db0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x74db0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x74db18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 155 | `0x74db18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x74db1c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 157 | `0x74db1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x74db24` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x74db24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x74db2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 161 | `0x74db2c` | **CBRANCH** | `` | `(ram, 0x74db34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 162 | `0x74db30` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 163 | `0x74db30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x74db34` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x74db34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x74db3c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 167 | `0x74db3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x74db44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x74db44` | **CBRANCH** | `` | `(ram, 0x74db4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x74db48` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 171 | `0x74db48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x74db4c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x74db4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x74db54` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 175 | `0x74db54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x74db5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 177 | `0x74db5c` | **CBRANCH** | `` | `(ram, 0x74db64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 178 | `0x74db60` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 179 | `0x74db60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x74db64` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x74db64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x74db78` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 183 | `0x74db78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 184 | `0x74db78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x74db78` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| CVar2 | (unique, 0x4a100, 1) | ? | — | 81 | 1586 | 1505 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 321 | 343 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 162 | 1190 | 1028 |
| iVar3 | (register, 0x4000, 4) | ? | — | 146 | 1190 | 1044 |
| iVar3 | (register, 0x4000, 4) | ? | — | 291 | 1190 | 899 |
| iVar3 | (register, 0x4000, 4) | ? | — | 293 | 1190 | 897 |
| piVar4 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 167 | 976 | 809 |
| piVar4 | (register, 0x4000, 8) | ? | — | 158 | 976 | 818 |
| piVar4 | (register, 0x4000, 8) | ? | — | 304 | 976 | 672 |
| pData | (register, 0x4000, 8) | ? | — | 94 | 103 | 9 |
| ped | (register, 0x4000, 8) | ? | — | 146 | 1590 | 1444 |
| pData_00 | (register, 0x4000, 8) | ? | — | 179 | 1564 | 1385 |
| pData_01 | (register, 0x4000, 8) | ? | — | 207 | 219 | 12 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1570 | 1507 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 116 | 1489 | 1373 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleClimb * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | 0x74da90 | STORE@0x74dab0 |
| piVar4 | (register, 0x4000, 8) | 0x74dabc | CALL@0x74dabc |

### SSA Def-Use Graph

Nodes: 18 | Edges: 65

## Decompiler AST

Nodes: 404 | Edges: 403

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74d958 | — |
| block_1 | BlockNode | B1 | 0x74d98c | — |
| block_2 | BlockNode | B2 | 0x74d990 | — |
| block_3 | BlockNode | B3 | 0x74da30 | — |
| block_4 | BlockNode | B4 | 0x74d9c8 | — |
| block_5 | BlockNode | B5 | 0x74da58 | — |
| block_6 | BlockNode | B6 | 0x74da60 | — |
| block_7 | BlockNode | B7 | 0x74da64 | — |
| block_8 | BlockNode | B8 | 0x74d9d0 | — |
| block_9 | BlockNode | B9 | 0x74d9e0 | — |
| block_10 | BlockNode | B10 | 0x74d9e4 | — |
| block_11 | BlockNode | B11 | 0x74da84 | — |
| block_12 | BlockNode | B12 | 0x74da18 | — |
| block_13 | BlockNode | B13 | 0x74da8c | — |
| block_14 | BlockNode | B14 | 0x74da20 | — |
| block_15 | BlockNode | B15 | 0x74da28 | — |
| block_16 | BlockNode | B16 | 0x74da90 | — |
| block_17 | BlockNode | B17 | 0x74da9c | — |
| block_18 | BlockNode | B18 | 0x74daa0 | — |
| block_19 | BlockNode | B19 | 0x74dabc | — |
| block_20 | BlockNode | B20 | 0x74dac0 | — |
| block_21 | BlockNode | B21 | 0x74dac8 | — |
| block_22 | BlockNode | B22 | 0x74dacc | — |
| block_23 | BlockNode | B23 | 0x74db00 | — |
| block_24 | BlockNode | B24 | 0x74db04 | — |
| block_25 | BlockNode | B25 | 0x74db30 | — |
| block_26 | BlockNode | B26 | 0x74db34 | — |
| block_27 | BlockNode | B27 | 0x74db48 | — |
| block_28 | BlockNode | B28 | 0x74db4c | — |
| block_29 | BlockNode | B29 | 0x74db60 | — |
| block_30 | BlockNode | B30 | 0x74db64 | — |
| stmt_0 | StmtNode | load | 0x74d96c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74d96c | 1 |
| expr_3 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74d96c | 2 |
| expr_5 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74d96c | 3 |
| expr_7 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x74d970 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74d970 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x74d974 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74d974 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x74d988 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x74d988 | 9 |
| expr_19 | ExprNode | None (ram, 0x74d990, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x74d98c | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74d98c | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x74d990 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x74d994 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74d994 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x74d9a0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x74d9a0 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x74d9a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x74d9a4 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x74d9ac | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74d9ac | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x74d9b0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74d9b0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74d9b0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74d9b0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x74d9b8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74d9b8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x74d9bc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74d9bc | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x74d9c0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x74d9c4 | 30 |
| expr_61 | ExprNode | None (ram, 0x74da30, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x74d9c8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74d9c8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74d9cc | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x74d9cc | 34 |
| expr_69 | ExprNode | None (ram, 0x74da58, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x74d9d0 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74d9d0 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74d9d8 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x74d9d8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x1000025d, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x74d9d8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000025d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x74d9dc | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x74d9dc | 41 |
| expr_83 | ExprNode | None (ram, 0x74d9e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x74d9e0 | 42 |
| expr_85 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74d9e0 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x74d9e4 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_90 | StmtNode | call | 0x74d9e8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74d9e8 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | store | 0x74d9f4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x74d9f4 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | call | 0x74d9f8 | 49 |
| expr_99 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x74d9f8 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | call | 0x74da00 | 51 |
| expr_103 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74da00 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | load | 0x74da04 | 53 |
| expr_107 | ExprNode | (unique, 0x1000025e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74da04 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x74da04 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (unique, 0x1000025e, 8) | — | — |
| stmt_112 | StmtNode | load | 0x74da08 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74da08 | 57 |
| expr_115 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74da08 | 58 |
| expr_117 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74da08 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f5, 8), (const, 0x5a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74da0c | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000266, 1), (const, 0x7, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x74da0c | 61 |
| expr_123 | ExprNode | (unique, 0x10000266, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x74da10 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x74da14 | 63 |
| expr_127 | ExprNode | None (ram, 0x74da84, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x74da18 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x74da1c | 65 |
| expr_131 | ExprNode | None (ram, 0x74da8c, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x74da20 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x74da24 | 67 |
| expr_135 | ExprNode | None (ram, 0x74dac0, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | call | 0x74da28 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x74da28 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x74da2c | 70 |
| expr_141 | ExprNode | None (ram, 0x74da90, 1) | — | — |
| stmt_142 | StmtNode | load | 0x74da30 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74da30 | 72 |
| expr_145 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x74da30 | 73 |
| expr_147 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74da30 | 74 |
| expr_149 | ExprNode | (unique, 0x10000235, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x74da38 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x74da38 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x74da3c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x74da3c | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x141, 4) | — | — |
| stmt_158 | StmtNode | call | 0x74da54 | 79 |
| expr_159 | ExprNode | None (ram, 0x3239c0, 8), (const, 0xca, 4), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | return | 0x74da54 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x74da54 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x157, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x74da54 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x74da5c | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x74da5c | 84 |
| expr_169 | ExprNode | None (ram, 0x74da64, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | call | 0x74da60 | 85 |
| expr_171 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74da60 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x12d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x74da64 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_176 | StmtNode | call | 0x74da68 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74da68 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x130, 4) | — | — |
| stmt_180 | StmtNode | store | 0x74da74 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x74da74 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x135, 4) | — | — |
| stmt_184 | StmtNode | call | 0x74da78 | 92 |
| expr_185 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x74da78 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x137, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x74da80 | 94 |
| expr_189 | ExprNode | None (ram, 0x74dabc, 1) | — | — |
| stmt_190 | StmtNode | call | 0x74da84 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x10000267, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x74da84 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x125, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x74da84 | 97 |
| expr_195 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x74da88 | 98 |
| expr_197 | ExprNode | None (ram, 0x74da90, 1) | — | — |
| stmt_198 | StmtNode | call | 0x74da8c | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x331a00, 8), (unique, 0x1000026f, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x74da8c | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x123, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x74da8c | 101 |
| expr_203 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74da90 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_206 | StmtNode | assignment | 0x74da90 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x74da98 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x74da98 | 105 |
| expr_211 | ExprNode | None (ram, 0x74daa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | call | 0x74da9c | 106 |
| expr_213 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x74da9c | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x74daa0 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_218 | StmtNode | call | 0x74daa4 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x74daa4 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_222 | StmtNode | store | 0x74dab0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x74dab0 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_226 | StmtNode | call | 0x74dab4 | 113 |
| expr_227 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x74dab4 | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa4, 4) | — | — |
| stmt_230 | StmtNode | call | 0x74dabc | 115 |
| expr_231 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x74dabc | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x74dabc | 117 |
| expr_235 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x74dabc | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x74dac0 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x74dac4 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x74dac4 | 121 |
| expr_243 | ExprNode | None (ram, 0x74dacc, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | call | 0x74dac8 | 122 |
| expr_245 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x74dac8 | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xae, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x74dacc | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_250 | StmtNode | call | 0x74dad0 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x74dad0 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb3, 4) | — | — |
| stmt_254 | StmtNode | load | 0x74dad4 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x74dad4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x74dad4 | 129 |
| expr_259 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x74dad4 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | store | 0x74dae0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000277, 8), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x74dae0 | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x74dae0 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x74dae0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000277, 8) (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | load | 0x74dae4 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000027f, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x74dae4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x74dae4 | 137 |
| expr_275 | ExprNode | (unique, 0x100001bd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x74dae4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_278 | StmtNode | store | 0x74dae8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x74dae8 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc0, 4) | — | — |
| stmt_282 | StmtNode | call | 0x74daec | 141 |
| expr_283 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x74daec | 142 |
| expr_285 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc2, 4) | — | — |
| stmt_286 | StmtNode | call | 0x74daf4 | 143 |
| expr_287 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x74daf4 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x74dafc | 145 |
| expr_291 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x74dafc | 146 |
| expr_293 | ExprNode | None (ram, 0x74db04, 1), (unique, 0x31500, 1) | — | — |
| stmt_294 | StmtNode | call | 0x74db00 | 147 |
| expr_295 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x74db00 | 148 |
| expr_297 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x74db04 | 149 |
| expr_299 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_300 | StmtNode | call | 0x74db08 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x74db08 | 151 |
| expr_303 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcf, 4) | — | — |
| stmt_304 | StmtNode | load | 0x74db0c | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x74db0c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_308 | StmtNode | store | 0x74db18 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x74db18 | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd6, 4) | — | — |
| stmt_312 | StmtNode | call | 0x74db1c | 156 |
| expr_313 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x74db1c | 157 |
| expr_315 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd8, 4) | — | — |
| stmt_316 | StmtNode | call | 0x74db24 | 158 |
| expr_317 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x74db24 | 159 |
| expr_319 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdb, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x74db2c | 160 |
| expr_321 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x74db2c | 161 |
| expr_323 | ExprNode | None (ram, 0x74db34, 1), (unique, 0x31500, 1) | — | — |
| stmt_324 | StmtNode | call | 0x74db30 | 162 |
| expr_325 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x74db30 | 163 |
| expr_327 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x74db34 | 164 |
| expr_329 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x74db34 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_332 | StmtNode | call | 0x74db3c | 166 |
| expr_333 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x74db3c | 167 |
| expr_335 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xec, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x74db44 | 168 |
| expr_337 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x74db44 | 169 |
| expr_339 | ExprNode | None (ram, 0x74db4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_340 | StmtNode | call | 0x74db48 | 170 |
| expr_341 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x74db48 | 171 |
| expr_343 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x74db4c | 172 |
| expr_345 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x74db4c | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_348 | StmtNode | call | 0x74db54 | 174 |
| expr_349 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x74db54 | 175 |
| expr_351 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfd, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x74db5c | 176 |
| expr_353 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x74db5c | 177 |
| expr_355 | ExprNode | None (ram, 0x74db64, 1), (unique, 0x31500, 1) | — | — |
| stmt_356 | StmtNode | call | 0x74db60 | 178 |
| expr_357 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x74db60 | 179 |
| expr_359 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x104, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x74db64 | 180 |
| expr_361 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x74db64 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_364 | StmtNode | call | 0x74db78 | 182 |
| expr_365 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_366 | StmtNode | return | 0x74db78 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x74db78 | 184 |
| expr_369 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x120, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x74db78 | 185 |
| expr_371 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74d96c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 1 | 0x74d96c | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74d96c | (unique, 0x100001e5, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74d96c | (unique, 0x1000021d, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 4 | 0x74d970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x74d970 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x74d974 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x74d974 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x74d988 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x74d988 | if ((unique, 0x31500, 1)) goto (ram, 0x74d990, 1) |  | (ram, 0x74d990, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x74d98c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x74d98c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x74d990 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x74d994 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x74d994 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x74d9a0 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x74d9a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x74d9a4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x74d9a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x74d9ac | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x74d9ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x74d9b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 22 | 0x74d9b0 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74d9b0 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 24 | 0x74d9b0 | (unique, 0x10000225, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74d9b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x74d9b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x74d9bc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x74d9bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x74d9c0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 30 | 0x74d9c4 | if ((register, 0x108, 1)) goto (ram, 0x74da30, 1) |  | (ram, 0x74da30, 1), (register, 0x108, 1) | inferred |
| 31 | 0x74d9c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x74d9c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 33 | 0x74d9cc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x74d9cc | if ((unique, 0x31600, 1)) goto (ram, 0x74da58, 1) |  | (ram, 0x74da58, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x74d9d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x74d9d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 37 | 0x74d9d8 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 38 | 0x74d9d8 | (register, 0x4040, 4) = int_zext((unique, 0x1000025d, 1)) | (register, 0x4040, 4) | (unique, 0x1000025d, 1) | inferred |
| 39 | 0x74d9d8 | (unique, 0x1000025d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000025d, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x74d9dc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x74d9dc | if ((unique, 0x31500, 1)) goto (ram, 0x74d9e4, 1) |  | (ram, 0x74d9e4, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x74d9e0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 43 | 0x74d9e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5b, 4) | inferred |
| 44 | 0x74d9e4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 45 | 0x74d9e8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 46 | 0x74d9e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x74d9f4 | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 48 | 0x74d9f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 49 | 0x74d9f8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 50 | 0x74d9f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 51 | 0x74da00 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x74da00 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x67, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x67, 4) | inferred |
| 53 | 0x74da04 | (unique, 0x1000025e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000025e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x74da04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 55 | 0x74da04 | (register, 0x4000, 8) = cast((unique, 0x1000025e, 8)) | (register, 0x4000, 8) | (unique, 0x1000025e, 8) | inferred |
| 56 | 0x74da08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x74da08 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x74da08 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 59 | 0x74da08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f5, 8), (const, 0x5a, 8) | inferred |
| 60 | 0x74da0c | (unique, 0x24300, 1) = int_and((unique, 0x10000266, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000266, 1), (const, 0x7, 1) | inferred |
| 61 | 0x74da0c | (unique, 0x10000266, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000266, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x74da10 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 63 | 0x74da14 | if ((register, 0x108, 1)) goto (ram, 0x74da84, 1) |  | (ram, 0x74da84, 1), (register, 0x108, 1) | inferred |
| 64 | 0x74da18 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 65 | 0x74da1c | if ((register, 0x108, 1)) goto (ram, 0x74da8c, 1) |  | (ram, 0x74da8c, 1), (register, 0x108, 1) | inferred |
| 66 | 0x74da20 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 67 | 0x74da24 | if ((register, 0x108, 1)) goto (ram, 0x74dac0, 1) |  | (ram, 0x74dac0, 1), (register, 0x108, 1) | inferred |
| 68 | 0x74da28 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x74da28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 70 | 0x74da2c | branch((ram, 0x74da90, 1)) |  | (ram, 0x74da90, 1) | inferred |
| 71 | 0x74da30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 72 | 0x74da30 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x74da30 | (unique, 0x10000205, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 74 | 0x74da30 | (unique, 0x10000235, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 75 | 0x74da38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x74da38 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 77 | 0x74da3c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x74da3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x141, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x141, 4) | inferred |
| 79 | 0x74da54 | (ram, 0x3239c0, 8)((const, 0xca, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0xca, 4), (register, 0x4000, 4) | inferred |
| 80 | 0x74da54 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x74da54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x157, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x157, 4) | inferred |
| 82 | 0x74da54 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 83 | 0x74da5c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 84 | 0x74da5c | if ((unique, 0x31500, 1)) goto (ram, 0x74da64, 1) |  | (ram, 0x74da64, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x74da60 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 86 | 0x74da60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12d, 4) | inferred |
| 87 | 0x74da64 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 88 | 0x74da68 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 89 | 0x74da68 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x130, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x130, 4) | inferred |
| 90 | 0x74da74 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 91 | 0x74da74 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x135, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x135, 4) | inferred |
| 92 | 0x74da78 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 93 | 0x74da78 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x137, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x137, 4) | inferred |
| 94 | 0x74da80 | branch((ram, 0x74dabc, 1)) |  | (ram, 0x74dabc, 1) | inferred |
| 95 | 0x74da84 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x10000267, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x10000267, 8) | inferred |
| 96 | 0x74da84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x125, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x125, 4) | inferred |
| 97 | 0x74da84 | (unique, 0x10000267, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x74da88 | branch((ram, 0x74da90, 1)) |  | (ram, 0x74da90, 1) | inferred |
| 99 | 0x74da8c | (register, 0x4000, 4) = (ram, 0x331a00, 8)((unique, 0x1000026f, 8)) | (register, 0x4000, 4) | (ram, 0x331a00, 8), (unique, 0x1000026f, 8) | inferred |
| 100 | 0x74da8c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x123, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x123, 4) | inferred |
| 101 | 0x74da8c | (unique, 0x1000026f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x74da90 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 103 | 0x74da90 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 104 | 0x74da98 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 105 | 0x74da98 | if ((unique, 0x31500, 1)) goto (ram, 0x74daa0, 1) |  | (ram, 0x74daa0, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x74da9c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 107 | 0x74da9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9b, 4) | inferred |
| 108 | 0x74daa0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 109 | 0x74daa4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 110 | 0x74daa4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 111 | 0x74dab0 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 112 | 0x74dab0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 113 | 0x74dab4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 114 | 0x74dab4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa4, 4) | inferred |
| 115 | 0x74dabc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x74dabc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x74dabc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa7, 4) | inferred |
| 118 | 0x74dabc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 119 | 0x74dac0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 120 | 0x74dac4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 121 | 0x74dac4 | if ((unique, 0x31500, 1)) goto (ram, 0x74dacc, 1) |  | (ram, 0x74dacc, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x74dac8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 123 | 0x74dac8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xae, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xae, 4) | inferred |
| 124 | 0x74dacc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 125 | 0x74dad0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 126 | 0x74dad0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb3, 4) | inferred |
| 127 | 0x74dad4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x74dad4 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 129 | 0x74dad4 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 130 | 0x74dad4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 131 | 0x74dae0 | *((unique, 0x10000277, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000277, 8), (unique, 0x48f00, 4) | exact |
| 132 | 0x74dae0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbc, 4) | inferred |
| 133 | 0x74dae0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 134 | 0x74dae0 | (unique, 0x10000277, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000277, 8) | (unique, 0xc000, 8) | inferred |
| 135 | 0x74dae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000027f, 8) | exact |
| 136 | 0x74dae4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 137 | 0x74dae4 | (unique, 0x100001bd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 138 | 0x74dae4 | (unique, 0x1000027f, 8) = cast((unique, 0x100001bd, 8)) | (unique, 0x1000027f, 8) | (unique, 0x100001bd, 8) | inferred |
| 139 | 0x74dae8 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 140 | 0x74dae8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc0, 4) | inferred |
| 141 | 0x74daec | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 142 | 0x74daec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc2, 4) | inferred |
| 143 | 0x74daf4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x74daf4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc5, 4) | inferred |
| 145 | 0x74dafc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 146 | 0x74dafc | if ((unique, 0x31500, 1)) goto (ram, 0x74db04, 1) |  | (ram, 0x74db04, 1), (unique, 0x31500, 1) | inferred |
| 147 | 0x74db00 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 148 | 0x74db00 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcc, 4) | inferred |
| 149 | 0x74db04 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 150 | 0x74db08 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 151 | 0x74db08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcf, 4) | inferred |
| 152 | 0x74db0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x74db0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 154 | 0x74db18 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 155 | 0x74db18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd6, 4) | inferred |
| 156 | 0x74db1c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 157 | 0x74db1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd8, 4) | inferred |
| 158 | 0x74db24 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x74db24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdb, 4) | inferred |
| 160 | 0x74db2c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 161 | 0x74db2c | if ((unique, 0x31500, 1)) goto (ram, 0x74db34, 1) |  | (ram, 0x74db34, 1), (unique, 0x31500, 1) | inferred |
| 162 | 0x74db30 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 163 | 0x74db30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe2, 4) | inferred |
| 164 | 0x74db34 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 165 | 0x74db34 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 166 | 0x74db3c | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 167 | 0x74db3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xec, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xec, 4) | inferred |
| 168 | 0x74db44 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 169 | 0x74db44 | if ((unique, 0x31500, 1)) goto (ram, 0x74db4c, 1) |  | (ram, 0x74db4c, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x74db48 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 171 | 0x74db48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf3, 4) | inferred |
| 172 | 0x74db4c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 173 | 0x74db4c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 174 | 0x74db54 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 175 | 0x74db54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfd, 4) | inferred |
| 176 | 0x74db5c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 177 | 0x74db5c | if ((unique, 0x31500, 1)) goto (ram, 0x74db64, 1) |  | (ram, 0x74db64, 1), (unique, 0x31500, 1) | inferred |
| 178 | 0x74db60 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 179 | 0x74db60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x104, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x104, 4) | inferred |
| 180 | 0x74db64 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 181 | 0x74db64 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 182 | 0x74db78 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 183 | 0x74db78 | return  |  | (const, 0x0, 8) | inferred |
| 184 | 0x74db78 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x120, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x120, 4) | inferred |
| 185 | 0x74db78 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x74d958\n0x74d988"]
    BB1["Block 1\n0x74d98c\n0x74d98c"]
    BB2["Block 2\n0x74d990\n0x74d9c4"]
    BB3["Block 3\n0x74da30\n0x74da54"]
    BB4["Block 4\n0x74d9c8\n0x74d9cc"]
    BB5["Block 5\n0x74da58\n0x74da5c"]
    BB6["Block 6\n0x74da60\n0x74da60"]
    BB7["Block 7\n0x74da64\n0x74da80"]
    BB8["Block 8\n0x74d9d0\n0x74d9dc"]
    BB9["Block 9\n0x74d9e0\n0x74d9e0"]
    BB10["Block 10\n0x74d9e4\n0x74da14"]
    BB11["Block 11\n0x74da84\n0x74da88"]
    BB12["Block 12\n0x74da18\n0x74da1c"]
    BB13["Block 13\n0x74da8c\n0x74da8c"]
    BB14["Block 14\n0x74da20\n0x74da24"]
    BB15["Block 15\n0x74da28\n0x74da2c"]
    BB16["Block 16\n0x74da90\n0x74da98"]
    BB17["Block 17\n0x74da9c\n0x74da9c"]
    BB18["Block 18\n0x74daa0\n0x74dab8"]
    BB19["Block 19\n0x74dabc\n0x74dabc"]
    BB20["Block 20\n0x74dac0\n0x74dac4"]
    BB21["Block 21\n0x74dac8\n0x74dac8"]
    BB22["Block 22\n0x74dacc\n0x74dafc"]
    BB23["Block 23\n0x74db00\n0x74db00"]
    BB24["Block 24\n0x74db04\n0x74db2c"]
    BB25["Block 25\n0x74db30\n0x74db30"]
    BB26["Block 26\n0x74db34\n0x74db44"]
    BB27["Block 27\n0x74db48\n0x74db48"]
    BB28["Block 28\n0x74db4c\n0x74db5c"]
    BB29["Block 29\n0x74db60\n0x74db60"]
    BB30["Block 30\n0x74db64\n0x74db78"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d958 | 0x74d988 | 0 | 2 |
| 1 | 0x74d98c | 0x74d98c | 1 | 1 |
| 2 | 0x74d990 | 0x74d9c4 | 2 | 2 |
| 3 | 0x74da30 | 0x74da54 | 1 | 0 |
| 4 | 0x74d9c8 | 0x74d9cc | 1 | 2 |
| 5 | 0x74da58 | 0x74da5c | 1 | 2 |
| 6 | 0x74da60 | 0x74da60 | 1 | 1 |
| 7 | 0x74da64 | 0x74da80 | 2 | 1 |
| 8 | 0x74d9d0 | 0x74d9dc | 1 | 2 |
| 9 | 0x74d9e0 | 0x74d9e0 | 1 | 1 |
| 10 | 0x74d9e4 | 0x74da14 | 2 | 2 |
| 11 | 0x74da84 | 0x74da88 | 1 | 1 |
| 12 | 0x74da18 | 0x74da1c | 1 | 2 |
| 13 | 0x74da8c | 0x74da8c | 1 | 1 |
| 14 | 0x74da20 | 0x74da24 | 1 | 2 |
| 15 | 0x74da28 | 0x74da2c | 1 | 1 |
| 16 | 0x74da90 | 0x74da98 | 3 | 2 |
| 17 | 0x74da9c | 0x74da9c | 1 | 1 |
| 18 | 0x74daa0 | 0x74dab8 | 2 | 1 |
| 19 | 0x74dabc | 0x74dabc | 2 | 1 |
| 20 | 0x74dac0 | 0x74dac4 | 2 | 2 |
| 21 | 0x74dac8 | 0x74dac8 | 1 | 1 |
| 22 | 0x74dacc | 0x74dafc | 2 | 2 |
| 23 | 0x74db00 | 0x74db00 | 1 | 1 |
| 24 | 0x74db04 | 0x74db2c | 2 | 2 |
| 25 | 0x74db30 | 0x74db30 | 1 | 1 |
| 26 | 0x74db34 | 0x74db44 | 2 | 2 |
| 27 | 0x74db48 | 0x74db48 | 1 | 1 |
| 28 | 0x74db4c | 0x74db5c | 2 | 2 |
| 29 | 0x74db60 | 0x74db60 | 1 | 1 |
| 30 | 0x74db64 | 0x74db78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x74d958\n0x74d98b"]
    BB1["Block 1\n0x74d98c\n0x74d98f"]
    BB2["Block 2\n0x74d990\n0x74d9c7"]
    BB3["Block 3\n0x74d9c8\n0x74d9cf"]
    BB4["Block 4\n0x74d9d0\n0x74d9df"]
    BB5["Block 5\n0x74d9e0\n0x74d9e3"]
    BB6["Block 6\n0x74d9e4\n0x74da17"]
    BB7["Block 7\n0x74da18\n0x74da1f"]
    BB8["Block 8\n0x74da20\n0x74da27"]
    BB9["Block 9\n0x74da28\n0x74da2f"]
    BB10["Block 10\n0x74da30\n0x74da57"]
    BB11["Block 11\n0x74da58\n0x74da5f"]
    BB12["Block 12\n0x74da60\n0x74da63"]
    BB13["Block 13\n0x74da64\n0x74da83"]
    BB14["Block 14\n0x74da84\n0x74da8b"]
    BB15["Block 15\n0x74da8c\n0x74da8f"]
    BB16["Block 16\n0x74da90\n0x74da9b"]
    BB17["Block 17\n0x74da9c\n0x74da9f"]
    BB18["Block 18\n0x74daa0\n0x74dabb"]
    BB19["Block 19\n0x74dabc\n0x74dabf"]
    BB20["Block 20\n0x74dac0\n0x74dac7"]
    BB21["Block 21\n0x74dac8\n0x74dacb"]
    BB22["Block 22\n0x74dacc\n0x74daff"]
    BB23["Block 23\n0x74db00\n0x74db03"]
    BB24["Block 24\n0x74db04\n0x74db2f"]
    BB25["Block 25\n0x74db30\n0x74db33"]
    BB26["Block 26\n0x74db34\n0x74db47"]
    BB27["Block 27\n0x74db48\n0x74db4b"]
    BB28["Block 28\n0x74db4c\n0x74db5f"]
    BB29["Block 29\n0x74db60\n0x74db63"]
    BB30["Block 30\n0x74db64\n0x74db7b"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74d958 | 0x74d98b | 13 |
| 1 | 0x74d98c | 0x74d98f | 1 |
| 2 | 0x74d990 | 0x74d9c7 | 14 |
| 3 | 0x74d9c8 | 0x74d9cf | 2 |
| 4 | 0x74d9d0 | 0x74d9df | 4 |
| 5 | 0x74d9e0 | 0x74d9e3 | 1 |
| 6 | 0x74d9e4 | 0x74da17 | 13 |
| 7 | 0x74da18 | 0x74da1f | 2 |
| 8 | 0x74da20 | 0x74da27 | 2 |
| 9 | 0x74da28 | 0x74da2f | 2 |
| 10 | 0x74da30 | 0x74da57 | 10 |
| 11 | 0x74da58 | 0x74da5f | 2 |
| 12 | 0x74da60 | 0x74da63 | 1 |
| 13 | 0x74da64 | 0x74da83 | 8 |
| 14 | 0x74da84 | 0x74da8b | 2 |
| 15 | 0x74da8c | 0x74da8f | 1 |
| 16 | 0x74da90 | 0x74da9b | 3 |
| 17 | 0x74da9c | 0x74da9f | 1 |
| 18 | 0x74daa0 | 0x74dabb | 7 |
| 19 | 0x74dabc | 0x74dabf | 1 |
| 20 | 0x74dac0 | 0x74dac7 | 2 |
| 21 | 0x74dac8 | 0x74dacb | 1 |
| 22 | 0x74dacc | 0x74daff | 13 |
| 23 | 0x74db00 | 0x74db03 | 1 |
| 24 | 0x74db04 | 0x74db2f | 11 |
| 25 | 0x74db30 | 0x74db33 | 1 |
| 26 | 0x74db34 | 0x74db47 | 5 |
| 27 | 0x74db48 | 0x74db4b | 1 |
| 28 | 0x74db4c | 0x74db5f | 5 |
| 29 | 0x74db60 | 0x74db63 | 1 |
| 30 | 0x74db64 | 0x74db7b | 6 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleClimb * |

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
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000277, 8) |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74d974` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x74d98c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74d994` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74d9a4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74d9ac` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74d9bc` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x74d9e0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74d9e8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74d9f8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74da00` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x74da28` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74da3c` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x74da54` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x74da60` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74da68` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74da78` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x74da84` | No | Yes | GettPoolVehicleRef |
| `GettPoolObjRef` | `—` | `0x331a00` | `0x74da8c` | No | Yes | GettPoolObjRef |
| `AddDataFence` | `—` | `0x320430` | `0x74da9c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74daa4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74dab4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74dabc` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x74dac8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74dad0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74daec` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74daf4` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x74db00` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74db08` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74db1c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74db24` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x74db30` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74db3c` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x74db48` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74db54` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x74db60` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74db78` | No | Yes | _SaveDataToWorkBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883878` | — | — | INDIRECTION | No | Yes |
| `0x8fe1d8` | — | — | DATA | No | Yes |
| `0x93a698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleClimb::Serialize | CTaskSimpleClimb | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
