# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleUseGun::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6edf30` |
| **Signature** | `void Serialize(CTaskSimpleUseGun * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 142 |
| **Body Range** | `0x6edf30` .. `0x6ee167` |

## Function Metadata

**Comment:**

TaskAttack.h:354
DWARF DIE: ebc657
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleUseGun * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6edf30
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void Serialize(CTaskSimpleUseGun * this)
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
 * TYPE: int16 * | int16
 * TYPE: CPed * | CPed
 * TYPE: uint * | uint
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined8 * | undefined8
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
 * TYPE: int * | int
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:354
   DWARF DIE: ebc657
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleUseGun * this) */

void __thiscall CTaskSimpleUseGun::Serialize(CTaskSimpleUseGun *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint *pData;
  CPed *ped;
  undefined8 *pData_00;
  undefined1 *pData_01;
  int16 *pData_02;
  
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
  if (iVar4 != 0x3f9) {
    iVar4 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
    ClassSerializeError(0x3f9,iVar4);
    return;
  }
  if (this->m_pTargetEntity == (CEntity *)0x0) {
                    /* Begin: lexical_block_6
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
      iVar4 = GettPoolVehicleRef((CVehicle *)ped);
    }
    else if (bVar1 == 4) {
                    /* Begin: lexical_block_5
                       Unresolved local var: int slot@[???] */
      iVar4 = GettPoolObjRef((CObject *)ped);
    }
    else {
      if (bVar1 != 3) goto LAB_006ee0a0;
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
LAB_006ee0a0:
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
                    /* Begin: lexical_block_8
                       Unresolved local var: float tmp@[???] */
  cVar3 = this->m_nNextCommand;
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pData_01 = malloc(1);
  *pData_01 = SUB41((float)(int)cVar3,0);
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,1);
  free(pData_01);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
  pData_02 = malloc(2);
  *pData_02 = this->m_nBurstLength;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_02,2);
  free(pData_02);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_bAimImmediate,1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6edf48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 1 | `0x6edf48` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6edf48` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6edf48` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6edf4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6edf4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6edf50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x6edf50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6edf64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6edf64` | **CBRANCH** | `` | `(ram, 0x6edf6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6edf68` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x6edf68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6edf6c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6edf70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x6edf70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6edf7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x6edf7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6edf80` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x6edf80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6edf88` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x6edf88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6edf8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8)` | Load value from memory address |
| 22 | `0x6edf8c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6edf8c` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6edf8c` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6edf94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6edf94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6edf98` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6edf98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6edf9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer inequality comparison (!=) |
| 30 | `0x6edfa0` | **CBRANCH** | `` | `(ram, 0x6ee00c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6edfa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6edfa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6edfa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x6edfa8` | **CBRANCH** | `` | `(ram, 0x6ee038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6edfac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x6edfac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6edfb4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 38 | `0x6edfb4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000254, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x6edfb4` | **CAST** | `(unique, 0x10000254, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 40 | `0x6edfb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x6edfb8` | **CBRANCH** | `` | `(ram, 0x6edfc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6edfbc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 43 | `0x6edfbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6edfc0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6edfc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 46 | `0x6edfc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6edfd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 48 | `0x6edfd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6edfd4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 50 | `0x6edfd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6edfdc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x6edfdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6edfe0` | **LOAD** | `(unique, 0x10000255, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6edfe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6edfe0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 56 | `0x6edfe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x6edfe4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6edfe4` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6edfe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ec, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6edfe8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000025d, 1), (const, 0x7, 1)` | Bitwise AND |
| 61 | `0x6edfe8` | **CAST** | `(unique, 0x1000025d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x6edfec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 63 | `0x6edff0` | **CBRANCH** | `` | `(ram, 0x6ee064, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6edff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 65 | `0x6edff8` | **CBRANCH** | `` | `(ram, 0x6ee06c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6edffc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 67 | `0x6ee000` | **CBRANCH** | `` | `(ram, 0x6ee0a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6ee004` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x6ee004` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6ee008` | **BRANCH** | `` | `(ram, 0x6ee070, 1)` | Unconditional jump to target address |
| 71 | `0x6ee00c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8)` | Load value from memory address |
| 72 | `0x6ee00c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6ee00c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6ee00c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6ee014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x6ee014` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6ee018` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x6ee018` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6ee034` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x3f9, 4), (register, 0x4000, 4)` | Direct function call |
| 80 | `0x6ee034` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x6ee034` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6ee034` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 83 | `0x6ee03c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x6ee03c` | **CBRANCH** | `` | `(ram, 0x6ee044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6ee040` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 86 | `0x6ee040` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6ee044` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6ee048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 89 | `0x6ee048` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6ee054` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x6ee054` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6ee058` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 93 | `0x6ee058` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6ee060` | **BRANCH** | `` | `(ram, 0x6ee09c, 1)` | Unconditional jump to target address |
| 95 | `0x6ee064` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x1000025e, 8)` | Direct function call |
| 96 | `0x6ee064` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6ee064` | **CAST** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x6ee068` | **BRANCH** | `` | `(ram, 0x6ee070, 1)` | Unconditional jump to target address |
| 99 | `0x6ee06c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331a00, 8), (unique, 0x10000266, 8)` | Direct function call |
| 100 | `0x6ee06c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6ee06c` | **CAST** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x6ee070` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6ee070` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6ee078` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x6ee078` | **CBRANCH** | `` | `(ram, 0x6ee080, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6ee07c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 107 | `0x6ee07c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6ee080` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6ee084` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 110 | `0x6ee084` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6ee090` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 112 | `0x6ee090` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6ee094` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 114 | `0x6ee094` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6ee09c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x6ee09c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6ee09c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6ee09c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6ee0a0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6ee0a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x6ee0a4` | **CBRANCH** | `` | `(ram, 0x6ee0ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6ee0a8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 123 | `0x6ee0a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6ee0ac` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6ee0b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 126 | `0x6ee0b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6ee0b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x6ee0b4` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6ee0b4` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6ee0b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000204, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6ee0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 132 | `0x6ee0c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6ee0c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6ee0c0` | **CAST** | `(unique, 0x1000026e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 135 | `0x6ee0c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000276, 8)` | Load value from memory address |
| 136 | `0x6ee0c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6ee0c4` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6ee0c4` | **CAST** | `(unique, 0x10000276, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 139 | `0x6ee0c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 140 | `0x6ee0c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6ee0cc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 142 | `0x6ee0cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6ee0d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 144 | `0x6ee0d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6ee0d8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x6ee0d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6ee0e0` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 148 | `0x6ee0e0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 149 | `0x6ee0e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 150 | `0x6ee0e4` | **CBRANCH** | `` | `(ram, 0x6ee0ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6ee0e8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 152 | `0x6ee0e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6ee0ec` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6ee0f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x1, 8)` | Direct function call |
| 155 | `0x6ee0f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6ee100` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 157 | `0x6ee100` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x6ee100` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6ee104` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 160 | `0x6ee104` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6ee10c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 162 | `0x6ee10c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6ee114` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 164 | `0x6ee114` | **CBRANCH** | `` | `(ram, 0x6ee11c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6ee118` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 166 | `0x6ee118` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6ee11c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6ee120` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 169 | `0x6ee120` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6ee124` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 171 | `0x6ee124` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6ee130` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 173 | `0x6ee130` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6ee134` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 175 | `0x6ee134` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6ee13c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 177 | `0x6ee13c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6ee144` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 179 | `0x6ee144` | **CBRANCH** | `` | `(ram, 0x6ee14c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6ee148` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 181 | `0x6ee148` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6ee14c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6ee14c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6ee164` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 185 | `0x6ee164` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 186 | `0x6ee164` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6ee164` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData_02 | (register, 0x4000, 8) | ? | — | 239 | 252 | 13 |
| ped | (register, 0x4000, 8) | ? | — | 148 | 1777 | 1629 |
| pData | (register, 0x4000, 8) | ? | — | 96 | 105 | 9 |
| this | (register, 0x4000, 8) | ? | — | 65 | 1757 | 1692 |
| pData_01 | (register, 0x4000, 8) | ? | — | 217 | 229 | 12 |
| pData_00 | (register, 0x4000, 8) | ? | — | 181 | 1752 | 1571 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 201 | 1050 | 849 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 83 | 1773 | 1690 |
| piVar5 | (register, 0x4000, 8) | ? | — | 48 | 57 | 9 |
| piVar5 | (register, 0x4000, 8) | ? | — | 169 | 972 | 803 |
| piVar5 | (register, 0x4000, 8) | ? | — | 160 | 972 | 812 |
| piVar5 | (register, 0x4000, 8) | ? | — | 308 | 972 | 664 |
| iVar4 | (register, 0x4000, 4) | ? | — | 34 | 52 | 18 |
| iVar4 | (register, 0x4000, 4) | ? | — | 65 | 71 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 325 | 352 | 27 |
| iVar4 | (register, 0x4000, 4) | ? | — | 164 | 1332 | 1168 |
| iVar4 | (register, 0x4000, 4) | ? | — | 148 | 1332 | 1184 |
| iVar4 | (register, 0x4000, 4) | ? | — | 295 | 1332 | 1037 |
| iVar4 | (register, 0x4000, 4) | ? | — | 297 | 1332 | 1035 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 118 | 1678 | 1560 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleUseGun * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar5 | (register, 0x4000, 8) | 0x6ee09c | CALL@0x6ee09c |
| iVar4 | (register, 0x4000, 4) | 0x6ee070 | STORE@0x6ee090 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 70

## Decompiler AST

Nodes: 406 | Edges: 405

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6edf30 | — |
| block_1 | BlockNode | B1 | 0x6edf68 | — |
| block_2 | BlockNode | B2 | 0x6edf6c | — |
| block_3 | BlockNode | B3 | 0x6ee00c | — |
| block_4 | BlockNode | B4 | 0x6edfa4 | — |
| block_5 | BlockNode | B5 | 0x6ee038 | — |
| block_6 | BlockNode | B6 | 0x6ee040 | — |
| block_7 | BlockNode | B7 | 0x6ee044 | — |
| block_8 | BlockNode | B8 | 0x6edfac | — |
| block_9 | BlockNode | B9 | 0x6edfbc | — |
| block_10 | BlockNode | B10 | 0x6edfc0 | — |
| block_11 | BlockNode | B11 | 0x6ee064 | — |
| block_12 | BlockNode | B12 | 0x6edff4 | — |
| block_13 | BlockNode | B13 | 0x6ee06c | — |
| block_14 | BlockNode | B14 | 0x6edffc | — |
| block_15 | BlockNode | B15 | 0x6ee004 | — |
| block_16 | BlockNode | B16 | 0x6ee070 | — |
| block_17 | BlockNode | B17 | 0x6ee07c | — |
| block_18 | BlockNode | B18 | 0x6ee080 | — |
| block_19 | BlockNode | B19 | 0x6ee09c | — |
| block_20 | BlockNode | B20 | 0x6ee0a0 | — |
| block_21 | BlockNode | B21 | 0x6ee0a8 | — |
| block_22 | BlockNode | B22 | 0x6ee0ac | — |
| block_23 | BlockNode | B23 | 0x6ee0e8 | — |
| block_24 | BlockNode | B24 | 0x6ee0ec | — |
| block_25 | BlockNode | B25 | 0x6ee118 | — |
| block_26 | BlockNode | B26 | 0x6ee11c | — |
| block_27 | BlockNode | B27 | 0x6ee148 | — |
| block_28 | BlockNode | B28 | 0x6ee14c | — |
| stmt_0 | StmtNode | load | 0x6edf48 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6edf48 | 1 |
| expr_3 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6edf48 | 2 |
| expr_5 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6edf48 | 3 |
| expr_7 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6edf4c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6edf4c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6edf50 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6edf50 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6edf64 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6edf64 | 9 |
| expr_19 | ExprNode | None (ram, 0x6edf6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6edf68 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6edf68 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6edf6c | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6edf70 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6edf70 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | store | 0x6edf7c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6edf7c | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6edf80 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6edf80 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6edf88 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6edf88 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6edf8c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6edf8c | 22 |
| expr_45 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6edf8c | 23 |
| expr_47 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6edf8c | 24 |
| expr_49 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6edf94 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6edf94 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6edf98 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6edf98 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6edf9c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f9, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6edfa0 | 30 |
| expr_61 | ExprNode | None (ram, 0x6ee00c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6edfa4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6edfa4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6edfa8 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6edfa8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6ee038, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6edfac | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6edfac | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6edfb4 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6edfb4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x10000254, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6edfb4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000254, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6edfb8 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6edfb8 | 41 |
| expr_83 | ExprNode | None (ram, 0x6edfc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x6edfbc | 42 |
| expr_85 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6edfbc | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6edfc0 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_90 | StmtNode | call | 0x6edfc4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6edfc4 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_94 | StmtNode | store | 0x6edfd0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6edfd0 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_98 | StmtNode | call | 0x6edfd4 | 49 |
| expr_99 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6edfd4 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_102 | StmtNode | call | 0x6edfdc | 51 |
| expr_103 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6edfdc | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x69, 4) | — | — |
| stmt_106 | StmtNode | load | 0x6edfe0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000255, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6edfe0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6edfe0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (unique, 0x10000255, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6edfe4 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6edfe4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6edfe4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6edfe4 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ec, 8), (const, 0x5a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6edfe8 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000025d, 1), (const, 0x7, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6edfe8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000025d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6edfec | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x6edff0 | 63 |
| expr_127 | ExprNode | None (ram, 0x6ee064, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6edff4 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x6edff8 | 65 |
| expr_131 | ExprNode | None (ram, 0x6ee06c, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6edffc | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x6ee000 | 67 |
| expr_135 | ExprNode | None (ram, 0x6ee0a0, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | call | 0x6ee004 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ee004 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x94, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x6ee008 | 70 |
| expr_141 | ExprNode | None (ram, 0x6ee070, 1) | — | — |
| stmt_142 | StmtNode | load | 0x6ee00c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ee00c | 72 |
| expr_145 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ee00c | 73 |
| expr_147 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ee00c | 74 |
| expr_149 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6ee014 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ee014 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6ee018 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ee018 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x145, 4) | — | — |
| stmt_158 | StmtNode | call | 0x6ee034 | 79 |
| expr_159 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x3f9, 4), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | return | 0x6ee034 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ee034 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x160, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ee034 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ee03c | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x6ee03c | 84 |
| expr_169 | ExprNode | None (ram, 0x6ee044, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | call | 0x6ee040 | 85 |
| expr_171 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ee040 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x131, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ee044 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_176 | StmtNode | call | 0x6ee048 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ee048 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x134, 4) | — | — |
| stmt_180 | StmtNode | store | 0x6ee054 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ee054 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x139, 4) | — | — |
| stmt_184 | StmtNode | call | 0x6ee058 | 92 |
| expr_185 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ee058 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x13b, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x6ee060 | 94 |
| expr_189 | ExprNode | None (ram, 0x6ee09c, 1) | — | — |
| stmt_190 | StmtNode | call | 0x6ee064 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x1000025e, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ee064 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x129, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ee064 | 97 |
| expr_195 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x6ee068 | 98 |
| expr_197 | ExprNode | None (ram, 0x6ee070, 1) | — | — |
| stmt_198 | StmtNode | call | 0x6ee06c | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x331a00, 8), (unique, 0x10000266, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ee06c | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x127, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ee06c | 101 |
| expr_203 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ee070 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_206 | StmtNode | assignment | 0x6ee070 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ee078 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x6ee078 | 105 |
| expr_211 | ExprNode | None (ram, 0x6ee080, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | call | 0x6ee07c | 106 |
| expr_213 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ee07c | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ee080 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_218 | StmtNode | call | 0x6ee084 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ee084 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa0, 4) | — | — |
| stmt_222 | StmtNode | store | 0x6ee090 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ee090 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa4, 4) | — | — |
| stmt_226 | StmtNode | call | 0x6ee094 | 113 |
| expr_227 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ee094 | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa6, 4) | — | — |
| stmt_230 | StmtNode | call | 0x6ee09c | 115 |
| expr_231 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ee09c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ee09c | 117 |
| expr_235 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ee09c | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ee0a0 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ee0a4 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x6ee0a4 | 121 |
| expr_243 | ExprNode | None (ram, 0x6ee0ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | call | 0x6ee0a8 | 122 |
| expr_245 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ee0a8 | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ee0ac | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_250 | StmtNode | call | 0x6ee0b0 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ee0b0 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb5, 4) | — | — |
| stmt_254 | StmtNode | load | 0x6ee0b4 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ee0b4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ee0b4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ee0b4 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000204, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | store | 0x6ee0c0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ee0c0 | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbe, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ee0c0 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ee0c0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000026e, 8) (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6ee0c4 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000276, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ee0c4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ee0c4 | 137 |
| expr_275 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ee0c4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_278 | StmtNode | store | 0x6ee0c8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ee0c8 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc2, 4) | — | — |
| stmt_282 | StmtNode | call | 0x6ee0cc | 141 |
| expr_283 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ee0cc | 142 |
| expr_285 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc4, 4) | — | — |
| stmt_286 | StmtNode | call | 0x6ee0d4 | 143 |
| expr_287 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ee0d4 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc7, 4) | — | — |
| stmt_290 | StmtNode | load | 0x6ee0d8 | 145 |
| expr_291 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ee0d8 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ee0e0 | 147 |
| expr_295 | ExprNode | (register, 0x5100, 4) (register, 0x4040, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ee0e0 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ee0e4 | 149 |
| expr_299 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x6ee0e4 | 150 |
| expr_301 | ExprNode | None (ram, 0x6ee0ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_302 | StmtNode | call | 0x6ee0e8 | 151 |
| expr_303 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ee0e8 | 152 |
| expr_305 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ee0ec | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_308 | StmtNode | call | 0x6ee0f0 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ee0f0 | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd9, 4) | — | — |
| stmt_312 | StmtNode | store | 0x6ee100 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ee100 | 157 |
| expr_315 | ExprNode | (unique, 0x74700, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ee100 | 158 |
| expr_317 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe0, 4) | — | — |
| stmt_318 | StmtNode | call | 0x6ee104 | 159 |
| expr_319 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ee104 | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe2, 4) | — | — |
| stmt_322 | StmtNode | call | 0x6ee10c | 161 |
| expr_323 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ee10c | 162 |
| expr_325 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ee114 | 163 |
| expr_327 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x6ee114 | 164 |
| expr_329 | ExprNode | None (ram, 0x6ee11c, 1), (unique, 0x31500, 1) | — | — |
| stmt_330 | StmtNode | call | 0x6ee118 | 165 |
| expr_331 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ee118 | 166 |
| expr_333 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xec, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ee11c | 167 |
| expr_335 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_336 | StmtNode | call | 0x6ee120 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ee120 | 169 |
| expr_339 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xef, 4) | — | — |
| stmt_340 | StmtNode | load | 0x6ee124 | 170 |
| expr_341 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ee124 | 171 |
| expr_343 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_344 | StmtNode | store | 0x6ee130 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ee130 | 173 |
| expr_347 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf7, 4) | — | — |
| stmt_348 | StmtNode | call | 0x6ee134 | 174 |
| expr_349 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ee134 | 175 |
| expr_351 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf9, 4) | — | — |
| stmt_352 | StmtNode | call | 0x6ee13c | 176 |
| expr_353 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ee13c | 177 |
| expr_355 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ee144 | 178 |
| expr_357 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x6ee144 | 179 |
| expr_359 | ExprNode | None (ram, 0x6ee14c, 1), (unique, 0x31500, 1) | — | — |
| stmt_360 | StmtNode | call | 0x6ee148 | 180 |
| expr_361 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ee148 | 181 |
| expr_363 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x103, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ee14c | 182 |
| expr_365 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ee14c | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x57, 8) | — | — |
| stmt_368 | StmtNode | call | 0x6ee164 | 184 |
| expr_369 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | return | 0x6ee164 | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ee164 | 186 |
| expr_373 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x124, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ee164 | 187 |
| expr_375 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6edf48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 1 | 0x6edf48 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6edf48 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6edf48 | (unique, 0x10000214, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6edf4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6edf4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6edf50 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x6edf50 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x22, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x22, 4) | inferred |
| 8 | 0x6edf64 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6edf64 | if ((unique, 0x31500, 1)) goto (ram, 0x6edf6c, 1) |  | (ram, 0x6edf6c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6edf68 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x6edf68 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2d, 4) | inferred |
| 12 | 0x6edf6c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x6edf70 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6edf70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x30, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x30, 4) | inferred |
| 15 | 0x6edf7c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x6edf7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 17 | 0x6edf80 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x6edf80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x36, 4) | inferred |
| 19 | 0x6edf88 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6edf88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x39, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x39, 4) | inferred |
| 21 | 0x6edf8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021c, 8) | exact |
| 22 | 0x6edf8c | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6edf8c | (unique, 0x100001e4, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6edf8c | (unique, 0x1000021c, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6edf94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6edf94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6edf98 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6edf98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x41, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x41, 4) | inferred |
| 29 | 0x6edf9c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f9, 4) | inferred |
| 30 | 0x6edfa0 | if ((register, 0x108, 1)) goto (ram, 0x6ee00c, 1) |  | (ram, 0x6ee00c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6edfa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6edfa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x6edfa8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6edfa8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ee038, 1) |  | (ram, 0x6ee038, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x6edfac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x6edfac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 37 | 0x6edfb4 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 38 | 0x6edfb4 | (register, 0x4040, 4) = int_zext((unique, 0x10000254, 1)) | (register, 0x4040, 4) | (unique, 0x10000254, 1) | inferred |
| 39 | 0x6edfb4 | (unique, 0x10000254, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000254, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x6edfb8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x6edfb8 | if ((unique, 0x31500, 1)) goto (ram, 0x6edfc0, 1) |  | (ram, 0x6edfc0, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x6edfbc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 43 | 0x6edfbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5d, 4) | inferred |
| 44 | 0x6edfc0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 45 | 0x6edfc4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 46 | 0x6edfc4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 47 | 0x6edfd0 | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 48 | 0x6edfd0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 49 | 0x6edfd4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 50 | 0x6edfd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 51 | 0x6edfdc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x6edfdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x69, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x69, 4) | inferred |
| 53 | 0x6edfe0 | (unique, 0x10000255, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000255, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6edfe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 55 | 0x6edfe0 | (register, 0x4000, 8) = cast((unique, 0x10000255, 8)) | (register, 0x4000, 8) | (unique, 0x10000255, 8) | inferred |
| 56 | 0x6edfe4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x6edfe4 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6edfe4 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6edfe4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ec, 8), (const, 0x5a, 8) | inferred |
| 60 | 0x6edfe8 | (unique, 0x24300, 1) = int_and((unique, 0x1000025d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000025d, 1), (const, 0x7, 1) | inferred |
| 61 | 0x6edfe8 | (unique, 0x1000025d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000025d, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x6edfec | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 63 | 0x6edff0 | if ((register, 0x108, 1)) goto (ram, 0x6ee064, 1) |  | (ram, 0x6ee064, 1), (register, 0x108, 1) | inferred |
| 64 | 0x6edff4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 65 | 0x6edff8 | if ((register, 0x108, 1)) goto (ram, 0x6ee06c, 1) |  | (ram, 0x6ee06c, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6edffc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 67 | 0x6ee000 | if ((register, 0x108, 1)) goto (ram, 0x6ee0a0, 1) |  | (ram, 0x6ee0a0, 1), (register, 0x108, 1) | inferred |
| 68 | 0x6ee004 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x6ee004 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x94, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x94, 4) | inferred |
| 70 | 0x6ee008 | branch((ram, 0x6ee070, 1)) |  | (ram, 0x6ee070, 1) | inferred |
| 71 | 0x6ee00c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022c, 8) | exact |
| 72 | 0x6ee00c | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6ee00c | (unique, 0x100001fc, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6ee00c | (unique, 0x1000022c, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6ee014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x6ee014 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 77 | 0x6ee018 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x6ee018 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x145, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x145, 4) | inferred |
| 79 | 0x6ee034 | (ram, 0x3239c0, 8)((const, 0x3f9, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x3f9, 4), (register, 0x4000, 4) | inferred |
| 80 | 0x6ee034 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x6ee034 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x160, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x160, 4) | inferred |
| 82 | 0x6ee034 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 83 | 0x6ee03c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 84 | 0x6ee03c | if ((unique, 0x31500, 1)) goto (ram, 0x6ee044, 1) |  | (ram, 0x6ee044, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x6ee040 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 86 | 0x6ee040 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x131, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x131, 4) | inferred |
| 87 | 0x6ee044 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 88 | 0x6ee048 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 89 | 0x6ee048 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x134, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x134, 4) | inferred |
| 90 | 0x6ee054 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 91 | 0x6ee054 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x139, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x139, 4) | inferred |
| 92 | 0x6ee058 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 93 | 0x6ee058 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13b, 4) | inferred |
| 94 | 0x6ee060 | branch((ram, 0x6ee09c, 1)) |  | (ram, 0x6ee09c, 1) | inferred |
| 95 | 0x6ee064 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x1000025e, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x1000025e, 8) | inferred |
| 96 | 0x6ee064 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x129, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x129, 4) | inferred |
| 97 | 0x6ee064 | (unique, 0x1000025e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x6ee068 | branch((ram, 0x6ee070, 1)) |  | (ram, 0x6ee070, 1) | inferred |
| 99 | 0x6ee06c | (register, 0x4000, 4) = (ram, 0x331a00, 8)((unique, 0x10000266, 8)) | (register, 0x4000, 4) | (ram, 0x331a00, 8), (unique, 0x10000266, 8) | inferred |
| 100 | 0x6ee06c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x127, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x127, 4) | inferred |
| 101 | 0x6ee06c | (unique, 0x10000266, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x6ee070 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 103 | 0x6ee070 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 104 | 0x6ee078 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 105 | 0x6ee078 | if ((unique, 0x31500, 1)) goto (ram, 0x6ee080, 1) |  | (ram, 0x6ee080, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x6ee07c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 107 | 0x6ee07c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9d, 4) | inferred |
| 108 | 0x6ee080 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 109 | 0x6ee084 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 110 | 0x6ee084 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa0, 4) | inferred |
| 111 | 0x6ee090 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 112 | 0x6ee090 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa4, 4) | inferred |
| 113 | 0x6ee094 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 114 | 0x6ee094 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa6, 4) | inferred |
| 115 | 0x6ee09c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x6ee09c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x6ee09c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa9, 4) | inferred |
| 118 | 0x6ee09c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 119 | 0x6ee0a0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 120 | 0x6ee0a4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 121 | 0x6ee0a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6ee0ac, 1) |  | (ram, 0x6ee0ac, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x6ee0a8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 123 | 0x6ee0a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb0, 4) | inferred |
| 124 | 0x6ee0ac | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 125 | 0x6ee0b0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 126 | 0x6ee0b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb5, 4) | inferred |
| 127 | 0x6ee0b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x6ee0b4 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 129 | 0x6ee0b4 | (unique, 0x10000204, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6ee0b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000204, 8), (const, 0x8, 8) | inferred |
| 131 | 0x6ee0c0 | *((unique, 0x1000026e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026e, 8), (unique, 0x48f00, 4) | exact |
| 132 | 0x6ee0c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbe, 4) | inferred |
| 133 | 0x6ee0c0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 134 | 0x6ee0c0 | (unique, 0x1000026e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000026e, 8) | (unique, 0xc000, 8) | inferred |
| 135 | 0x6ee0c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000276, 8) | exact |
| 136 | 0x6ee0c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 137 | 0x6ee0c4 | (unique, 0x100001bc, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6ee0c4 | (unique, 0x10000276, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0x10000276, 8) | (unique, 0x100001bc, 8) | inferred |
| 139 | 0x6ee0c8 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 140 | 0x6ee0c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc2, 4) | inferred |
| 141 | 0x6ee0cc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 142 | 0x6ee0cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc4, 4) | inferred |
| 143 | 0x6ee0d4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x6ee0d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc7, 4) | inferred |
| 145 | 0x6ee0d8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x6ee0d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 147 | 0x6ee0e0 | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 148 | 0x6ee0e0 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 149 | 0x6ee0e4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 150 | 0x6ee0e4 | if ((unique, 0x31500, 1)) goto (ram, 0x6ee0ec, 1) |  | (ram, 0x6ee0ec, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x6ee0e8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 152 | 0x6ee0e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd6, 4) | inferred |
| 153 | 0x6ee0ec | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 154 | 0x6ee0f0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x1, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x1, 8) | inferred |
| 155 | 0x6ee0f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd9, 4) | inferred |
| 156 | 0x6ee100 | *((register, 0x4000, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | exact |
| 157 | 0x6ee100 | (unique, 0x74700, 1) = subpiece((register, 0x5100, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 158 | 0x6ee100 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe0, 4) | inferred |
| 159 | 0x6ee104 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 160 | 0x6ee104 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe2, 4) | inferred |
| 161 | 0x6ee10c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 162 | 0x6ee10c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe5, 4) | inferred |
| 163 | 0x6ee114 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 164 | 0x6ee114 | if ((unique, 0x31500, 1)) goto (ram, 0x6ee11c, 1) |  | (ram, 0x6ee11c, 1), (unique, 0x31500, 1) | inferred |
| 165 | 0x6ee118 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 166 | 0x6ee118 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xec, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xec, 4) | inferred |
| 167 | 0x6ee11c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 168 | 0x6ee120 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 169 | 0x6ee120 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xef, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xef, 4) | inferred |
| 170 | 0x6ee124 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 171 | 0x6ee124 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 172 | 0x6ee130 | *((register, 0x4000, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | exact |
| 173 | 0x6ee130 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf7, 4) | inferred |
| 174 | 0x6ee134 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 175 | 0x6ee134 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf9, 4) | inferred |
| 176 | 0x6ee13c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 177 | 0x6ee13c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfc, 4) | inferred |
| 178 | 0x6ee144 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 179 | 0x6ee144 | if ((unique, 0x31500, 1)) goto (ram, 0x6ee14c, 1) |  | (ram, 0x6ee14c, 1), (unique, 0x31500, 1) | inferred |
| 180 | 0x6ee148 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 181 | 0x6ee148 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x103, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x103, 4) | inferred |
| 182 | 0x6ee14c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 183 | 0x6ee14c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 184 | 0x6ee164 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 185 | 0x6ee164 | return  |  | (const, 0x0, 8) | inferred |
| 186 | 0x6ee164 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x124, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x124, 4) | inferred |
| 187 | 0x6ee164 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6edf30\n0x6edf64"]
    BB1["Block 1\n0x6edf68\n0x6edf68"]
    BB2["Block 2\n0x6edf6c\n0x6edfa0"]
    BB3["Block 3\n0x6ee00c\n0x6ee034"]
    BB4["Block 4\n0x6edfa4\n0x6edfa8"]
    BB5["Block 5\n0x6ee038\n0x6ee03c"]
    BB6["Block 6\n0x6ee040\n0x6ee040"]
    BB7["Block 7\n0x6ee044\n0x6ee060"]
    BB8["Block 8\n0x6edfac\n0x6edfb8"]
    BB9["Block 9\n0x6edfbc\n0x6edfbc"]
    BB10["Block 10\n0x6edfc0\n0x6edff0"]
    BB11["Block 11\n0x6ee064\n0x6ee068"]
    BB12["Block 12\n0x6edff4\n0x6edff8"]
    BB13["Block 13\n0x6ee06c\n0x6ee06c"]
    BB14["Block 14\n0x6edffc\n0x6ee000"]
    BB15["Block 15\n0x6ee004\n0x6ee008"]
    BB16["Block 16\n0x6ee070\n0x6ee078"]
    BB17["Block 17\n0x6ee07c\n0x6ee07c"]
    BB18["Block 18\n0x6ee080\n0x6ee098"]
    BB19["Block 19\n0x6ee09c\n0x6ee09c"]
    BB20["Block 20\n0x6ee0a0\n0x6ee0a4"]
    BB21["Block 21\n0x6ee0a8\n0x6ee0a8"]
    BB22["Block 22\n0x6ee0ac\n0x6ee0e4"]
    BB23["Block 23\n0x6ee0e8\n0x6ee0e8"]
    BB24["Block 24\n0x6ee0ec\n0x6ee114"]
    BB25["Block 25\n0x6ee118\n0x6ee118"]
    BB26["Block 26\n0x6ee11c\n0x6ee144"]
    BB27["Block 27\n0x6ee148\n0x6ee148"]
    BB28["Block 28\n0x6ee14c\n0x6ee164"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6edf30 | 0x6edf64 | 0 | 2 |
| 1 | 0x6edf68 | 0x6edf68 | 1 | 1 |
| 2 | 0x6edf6c | 0x6edfa0 | 2 | 2 |
| 3 | 0x6ee00c | 0x6ee034 | 1 | 0 |
| 4 | 0x6edfa4 | 0x6edfa8 | 1 | 2 |
| 5 | 0x6ee038 | 0x6ee03c | 1 | 2 |
| 6 | 0x6ee040 | 0x6ee040 | 1 | 1 |
| 7 | 0x6ee044 | 0x6ee060 | 2 | 1 |
| 8 | 0x6edfac | 0x6edfb8 | 1 | 2 |
| 9 | 0x6edfbc | 0x6edfbc | 1 | 1 |
| 10 | 0x6edfc0 | 0x6edff0 | 2 | 2 |
| 11 | 0x6ee064 | 0x6ee068 | 1 | 1 |
| 12 | 0x6edff4 | 0x6edff8 | 1 | 2 |
| 13 | 0x6ee06c | 0x6ee06c | 1 | 1 |
| 14 | 0x6edffc | 0x6ee000 | 1 | 2 |
| 15 | 0x6ee004 | 0x6ee008 | 1 | 1 |
| 16 | 0x6ee070 | 0x6ee078 | 3 | 2 |
| 17 | 0x6ee07c | 0x6ee07c | 1 | 1 |
| 18 | 0x6ee080 | 0x6ee098 | 2 | 1 |
| 19 | 0x6ee09c | 0x6ee09c | 2 | 1 |
| 20 | 0x6ee0a0 | 0x6ee0a4 | 2 | 2 |
| 21 | 0x6ee0a8 | 0x6ee0a8 | 1 | 1 |
| 22 | 0x6ee0ac | 0x6ee0e4 | 2 | 2 |
| 23 | 0x6ee0e8 | 0x6ee0e8 | 1 | 1 |
| 24 | 0x6ee0ec | 0x6ee114 | 2 | 2 |
| 25 | 0x6ee118 | 0x6ee118 | 1 | 1 |
| 26 | 0x6ee11c | 0x6ee144 | 2 | 2 |
| 27 | 0x6ee148 | 0x6ee148 | 1 | 1 |
| 28 | 0x6ee14c | 0x6ee164 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6edf30\n0x6edf67"]
    BB1["Block 1\n0x6edf68\n0x6edf6b"]
    BB2["Block 2\n0x6edf6c\n0x6edfa3"]
    BB3["Block 3\n0x6edfa4\n0x6edfab"]
    BB4["Block 4\n0x6edfac\n0x6edfbb"]
    BB5["Block 5\n0x6edfbc\n0x6edfbf"]
    BB6["Block 6\n0x6edfc0\n0x6edff3"]
    BB7["Block 7\n0x6edff4\n0x6edffb"]
    BB8["Block 8\n0x6edffc\n0x6ee003"]
    BB9["Block 9\n0x6ee004\n0x6ee00b"]
    BB10["Block 10\n0x6ee00c\n0x6ee037"]
    BB11["Block 11\n0x6ee038\n0x6ee03f"]
    BB12["Block 12\n0x6ee040\n0x6ee043"]
    BB13["Block 13\n0x6ee044\n0x6ee063"]
    BB14["Block 14\n0x6ee064\n0x6ee06b"]
    BB15["Block 15\n0x6ee06c\n0x6ee06f"]
    BB16["Block 16\n0x6ee070\n0x6ee07b"]
    BB17["Block 17\n0x6ee07c\n0x6ee07f"]
    BB18["Block 18\n0x6ee080\n0x6ee09b"]
    BB19["Block 19\n0x6ee09c\n0x6ee09f"]
    BB20["Block 20\n0x6ee0a0\n0x6ee0a7"]
    BB21["Block 21\n0x6ee0a8\n0x6ee0ab"]
    BB22["Block 22\n0x6ee0ac\n0x6ee0e7"]
    BB23["Block 23\n0x6ee0e8\n0x6ee0eb"]
    BB24["Block 24\n0x6ee0ec\n0x6ee117"]
    BB25["Block 25\n0x6ee118\n0x6ee11b"]
    BB26["Block 26\n0x6ee11c\n0x6ee147"]
    BB27["Block 27\n0x6ee148\n0x6ee14b"]
    BB28["Block 28\n0x6ee14c\n0x6ee167"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6edf30 | 0x6edf67 | 14 |
| 1 | 0x6edf68 | 0x6edf6b | 1 |
| 2 | 0x6edf6c | 0x6edfa3 | 14 |
| 3 | 0x6edfa4 | 0x6edfab | 2 |
| 4 | 0x6edfac | 0x6edfbb | 4 |
| 5 | 0x6edfbc | 0x6edfbf | 1 |
| 6 | 0x6edfc0 | 0x6edff3 | 13 |
| 7 | 0x6edff4 | 0x6edffb | 2 |
| 8 | 0x6edffc | 0x6ee003 | 2 |
| 9 | 0x6ee004 | 0x6ee00b | 2 |
| 10 | 0x6ee00c | 0x6ee037 | 11 |
| 11 | 0x6ee038 | 0x6ee03f | 2 |
| 12 | 0x6ee040 | 0x6ee043 | 1 |
| 13 | 0x6ee044 | 0x6ee063 | 8 |
| 14 | 0x6ee064 | 0x6ee06b | 2 |
| 15 | 0x6ee06c | 0x6ee06f | 1 |
| 16 | 0x6ee070 | 0x6ee07b | 3 |
| 17 | 0x6ee07c | 0x6ee07f | 1 |
| 18 | 0x6ee080 | 0x6ee09b | 7 |
| 19 | 0x6ee09c | 0x6ee09f | 1 |
| 20 | 0x6ee0a0 | 0x6ee0a7 | 2 |
| 21 | 0x6ee0a8 | 0x6ee0ab | 1 |
| 22 | 0x6ee0ac | 0x6ee0e7 | 15 |
| 23 | 0x6ee0e8 | 0x6ee0eb | 1 |
| 24 | 0x6ee0ec | 0x6ee117 | 11 |
| 25 | 0x6ee118 | 0x6ee11b | 1 |
| 26 | 0x6ee11c | 0x6ee147 | 11 |
| 27 | 0x6ee148 | 0x6ee14b | 1 |
| 28 | 0x6ee14c | 0x6ee167 | 7 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleUseGun * |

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
| global_write | addr: (unique, 0x1000026e, 8) |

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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6edf50` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6edf68` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6edf70` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6edf80` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6edf88` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6edf98` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6edfbc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6edfc4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6edfd4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6edfdc` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x6ee004` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ee018` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6ee034` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x6ee040` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6ee048` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6ee058` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x6ee064` | No | Yes | GettPoolVehicleRef |
| `GettPoolObjRef` | `—` | `0x331a00` | `0x6ee06c` | No | Yes | GettPoolObjRef |
| `AddDataFence` | `—` | `0x320430` | `0x6ee07c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6ee084` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6ee094` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6ee09c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6ee0a8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6ee0b0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6ee0cc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6ee0d4` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6ee0e8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6ee0f0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6ee104` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6ee10c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6ee118` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6ee120` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6ee134` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6ee13c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6ee148` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6ee164` | No | Yes | _SaveDataToWorkBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f358` | — | — | INDIRECTION | No | Yes |
| `0x8ec938` | — | — | DATA | No | Yes |
| `0x933918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
