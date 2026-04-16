# Function: `Serialize`

> **Qualified Name:** `CTaskComplexTurnToFaceEntityOrCoord::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74005c` |
| **Signature** | `void Serialize(CTaskComplexTurnToFaceEntityOrCoord * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Class** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x74005c` .. `0x74020f` |

## Function Metadata

**Comment:**

TaskGoTo.h:1587
DWARF DIE: fd12e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexTurnToFaceEntityOrCoord * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74005c
 * Qualified namespace: CTaskComplexTurnToFaceEntityOrCoord
 * Class / struct (namespace): CTaskComplexTurnToFaceEntityOrCoord
 * Signature: void Serialize(CTaskComplexTurnToFaceEntityOrCoord * this)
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
 * TYPE: undefined8 * | undefined8
 * TYPE: uint * | uint
 * TYPE: CPed * | CPed
 * TYPE: int | int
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
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:1587
   DWARF DIE: fd12e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexTurnToFaceEntityOrCoord * this) */

void __thiscall
CTaskComplexTurnToFaceEntityOrCoord::Serialize(CTaskComplexTurnToFaceEntityOrCoord *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  int iVar3;
  int *piVar4;
  uint *pData;
  CPed *ped;
  undefined8 *pData_00;
  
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
  if (iVar3 != 0x398) {
    iVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
    ClassSerializeError(0x398,iVar3);
    return;
  }
  if (this->m_pEntity == (CEntity *)0x0) {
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
    CVar2 = this->m_pEntity->m_info;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    pData = malloc(4);
    *pData = (byte)CVar2 & 7;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
    ped = (CPed *)this->m_pEntity;
    bVar1 = (byte)(ped->super_CPhysical).super_CEntity.m_info & 7;
    if (bVar1 == 2) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int slot@[???] */
      iVar3 = GettPoolVehicleRef((CVehicle *)ped);
    }
    else {
      if (bVar1 != 3) goto LAB_007401b4;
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
LAB_007401b4:
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_bFacingEntity,1);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
  pData_00 = malloc(0xc);
  *(RwReal *)(pData_00 + 1) = (this->m_vTarget).super_RwV3d.z;
  *pData_00 = *(undefined8 *)&(this->m_vTarget).super_RwV3d;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,0xc);
  free(pData_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x740070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8)` | Load value from memory address |
| 1 | `0x740070` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x740070` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x740070` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x740074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x740074` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x740078` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x740078` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x74008c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x74008c` | **CBRANCH** | `` | `(ram, 0x740094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x740090` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x740090` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x740094` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x740098` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x740098` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7400a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x7400a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7400a8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x7400a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7400b0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x7400b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7400b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 22 | `0x7400b4` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7400b4` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7400b4` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7400bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7400bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7400c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x7400c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7400c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x398, 4)` | Integer inequality comparison (!=) |
| 30 | `0x7400c8` | **CBRANCH** | `` | `(ram, 0x74012c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7400cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7400cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7400d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x7400d0` | **CBRANCH** | `` | `(ram, 0x740154, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7400d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x7400d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7400dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 38 | `0x7400dc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001ed, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x7400dc` | **CAST** | `(unique, 0x100001ed, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 40 | `0x7400e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x7400e0` | **CBRANCH** | `` | `(ram, 0x7400e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7400e4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 43 | `0x7400e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7400e8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7400ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 46 | `0x7400ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7400f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 48 | `0x7400f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7400fc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 50 | `0x7400fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x740104` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x740104` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x740108` | **LOAD** | `(unique, 0x100001ee, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x740108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x740108` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001ee, 8)` | Type cast without changing bit representation |
| 56 | `0x74010c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x74010c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x74010c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x74010c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000185, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x740110` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001f6, 1), (const, 0x7, 1)` | Bitwise AND |
| 61 | `0x740110` | **CAST** | `(unique, 0x100001f6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x740114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 63 | `0x740118` | **CBRANCH** | `` | `(ram, 0x740180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x74011c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 65 | `0x740120` | **CBRANCH** | `` | `(ram, 0x7401b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x740124` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x740124` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x740128` | **BRANCH** | `` | `(ram, 0x740184, 1)` | Unconditional jump to target address |
| 69 | `0x74012c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 70 | `0x74012c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x74012c` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x74012c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x740134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x740134` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x740138` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x740138` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x740150` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x398, 4), (register, 0x4000, 4)` | Direct function call |
| 78 | `0x740150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x740150` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x740150` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 81 | `0x740158` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x740158` | **CBRANCH** | `` | `(ram, 0x740160, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x74015c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 84 | `0x74015c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x740160` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x740164` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 87 | `0x740164` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x740170` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x740170` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x740174` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 91 | `0x740174` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x74017c` | **BRANCH** | `` | `(ram, 0x7401b0, 1)` | Unconditional jump to target address |
| 93 | `0x740180` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x100001f7, 8)` | Direct function call |
| 94 | `0x740180` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x740180` | **CAST** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 96 | `0x740184` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x740184` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x74018c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x74018c` | **CBRANCH** | `` | `(ram, 0x740194, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x740190` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 101 | `0x740190` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x740194` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x740198` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 104 | `0x740198` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7401a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 106 | `0x7401a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7401a8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 108 | `0x7401a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7401b0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x7401b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7401b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7401b0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7401b4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7401b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 115 | `0x7401b8` | **CBRANCH** | `` | `(ram, 0x7401c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7401bc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 117 | `0x7401bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7401c0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7401c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7401c8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 121 | `0x7401c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7401d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 123 | `0x7401d0` | **CBRANCH** | `` | `(ram, 0x7401d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7401d4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 125 | `0x7401d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7401d8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7401dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 128 | `0x7401dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7401e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x7401e0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7401e0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7401e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7401ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 134 | `0x7401ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7401ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7401ec` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 137 | `0x7401f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000207, 8)` | Load value from memory address |
| 138 | `0x7401f0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7401f0` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7401f0` | **CAST** | `(unique, 0x10000207, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 141 | `0x7401f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 142 | `0x7401f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7401f8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 144 | `0x7401f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x74020c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x74020c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 147 | `0x74020c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x74020c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| pData_00 | (register, 0x4000, 8) | ? | — | 185 | 1202 | 1017 |
| pData | (register, 0x4000, 8) | ? | — | 94 | 103 | 9 |
| ped | (register, 0x4000, 8) | ? | — | 135 | 1223 | 1088 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 251 | 273 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 151 | 917 | 766 |
| iVar3 | (register, 0x4000, 4) | ? | — | 135 | 917 | 782 |
| iVar3 | (register, 0x4000, 4) | ? | — | 224 | 917 | 693 |
| piVar4 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 156 | 753 | 597 |
| piVar4 | (register, 0x4000, 8) | ? | — | 147 | 753 | 606 |
| piVar4 | (register, 0x4000, 8) | ? | — | 234 | 753 | 519 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 116 | 1142 | 1026 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 81 | 1220 | 1139 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1203 | 1140 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexTurnToFaceEntityOrCoord * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | 0x740184 | STORE@0x7401a4 |
| piVar4 | (register, 0x4000, 8) | 0x7401b0 | CALL@0x7401b0 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 54

## Decompiler AST

Nodes: 322 | Edges: 321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74005c | — |
| block_1 | BlockNode | B1 | 0x740090 | — |
| block_2 | BlockNode | B2 | 0x740094 | — |
| block_3 | BlockNode | B3 | 0x74012c | — |
| block_4 | BlockNode | B4 | 0x7400cc | — |
| block_5 | BlockNode | B5 | 0x740154 | — |
| block_6 | BlockNode | B6 | 0x74015c | — |
| block_7 | BlockNode | B7 | 0x740160 | — |
| block_8 | BlockNode | B8 | 0x7400d4 | — |
| block_9 | BlockNode | B9 | 0x7400e4 | — |
| block_10 | BlockNode | B10 | 0x7400e8 | — |
| block_11 | BlockNode | B11 | 0x740180 | — |
| block_12 | BlockNode | B12 | 0x74011c | — |
| block_13 | BlockNode | B13 | 0x740124 | — |
| block_14 | BlockNode | B14 | 0x740184 | — |
| block_15 | BlockNode | B15 | 0x740190 | — |
| block_16 | BlockNode | B16 | 0x740194 | — |
| block_17 | BlockNode | B17 | 0x7401b0 | — |
| block_18 | BlockNode | B18 | 0x7401b4 | — |
| block_19 | BlockNode | B19 | 0x7401bc | — |
| block_20 | BlockNode | B20 | 0x7401c0 | — |
| block_21 | BlockNode | B21 | 0x7401d4 | — |
| block_22 | BlockNode | B22 | 0x7401d8 | — |
| stmt_0 | StmtNode | load | 0x740070 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ad, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x740070 | 1 |
| expr_3 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x740070 | 2 |
| expr_5 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x740070 | 3 |
| expr_7 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x740074 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x740074 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x740078 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x740078 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x74008c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x74008c | 9 |
| expr_19 | ExprNode | None (ram, 0x740094, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x740090 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x740090 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x740094 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x740098 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x740098 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x7400a4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7400a4 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7400a8 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7400a8 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7400b0 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7400b0 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7400b4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7400b4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7400b4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7400b4 | 24 |
| expr_49 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7400bc | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7400bc | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7400c0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7400c0 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7400c4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x398, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7400c8 | 30 |
| expr_61 | ExprNode | None (ram, 0x74012c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7400cc | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7400cc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7400d0 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7400d0 | 34 |
| expr_69 | ExprNode | None (ram, 0x740154, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x7400d4 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7400d4 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7400dc | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7400dc | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x100001ed, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7400dc | 39 |
| expr_79 | ExprNode | (unique, 0x100001ed, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7400e0 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x7400e0 | 41 |
| expr_83 | ExprNode | None (ram, 0x7400e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x7400e4 | 42 |
| expr_85 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7400e4 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7400e8 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_90 | StmtNode | call | 0x7400ec | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7400ec | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | store | 0x7400f8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7400f8 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | call | 0x7400fc | 49 |
| expr_99 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7400fc | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | call | 0x740104 | 51 |
| expr_103 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x740104 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | load | 0x740108 | 53 |
| expr_107 | ExprNode | (unique, 0x100001ee, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x740108 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x740108 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (unique, 0x100001ee, 8) | — | — |
| stmt_112 | StmtNode | load | 0x74010c | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74010c | 57 |
| expr_115 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74010c | 58 |
| expr_117 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74010c | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000185, 8), (const, 0x5a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x740110 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001f6, 1), (const, 0x7, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x740110 | 61 |
| expr_123 | ExprNode | (unique, 0x100001f6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x740114 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x740118 | 63 |
| expr_127 | ExprNode | None (ram, 0x740180, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x74011c | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x740120 | 65 |
| expr_131 | ExprNode | None (ram, 0x7401b4, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | call | 0x740124 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x740124 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x87, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x740128 | 68 |
| expr_137 | ExprNode | None (ram, 0x740184, 1) | — | — |
| stmt_138 | StmtNode | load | 0x74012c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c5, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74012c | 70 |
| expr_141 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x74012c | 71 |
| expr_143 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74012c | 72 |
| expr_145 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x740134 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x740134 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x740138 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x740138 | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfb, 4) | — | — |
| stmt_154 | StmtNode | call | 0x740150 | 77 |
| expr_155 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x398, 4), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | return | 0x740150 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x740150 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x111, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x740150 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x740158 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x740158 | 82 |
| expr_165 | ExprNode | None (ram, 0x740160, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | call | 0x74015c | 83 |
| expr_167 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x74015c | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x740160 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_172 | StmtNode | call | 0x740164 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x740164 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xea, 4) | — | — |
| stmt_176 | StmtNode | store | 0x740170 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x740170 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xef, 4) | — | — |
| stmt_180 | StmtNode | call | 0x740174 | 90 |
| expr_181 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x740174 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf1, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x74017c | 92 |
| expr_185 | ExprNode | None (ram, 0x7401b0, 1) | — | — |
| stmt_186 | StmtNode | call | 0x740180 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x100001f7, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x740180 | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x740180 | 95 |
| expr_191 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x740184 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x740184 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x74018c | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x74018c | 99 |
| expr_199 | ExprNode | None (ram, 0x740194, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | call | 0x740190 | 100 |
| expr_201 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x740190 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x90, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x740194 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_206 | StmtNode | call | 0x740198 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x740198 | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x93, 4) | — | — |
| stmt_210 | StmtNode | store | 0x7401a4 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7401a4 | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x97, 4) | — | — |
| stmt_214 | StmtNode | call | 0x7401a8 | 107 |
| expr_215 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7401a8 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x99, 4) | — | — |
| stmt_218 | StmtNode | call | 0x7401b0 | 109 |
| expr_219 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7401b0 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7401b0 | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7401b0 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7401b4 | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7401b8 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x7401b8 | 115 |
| expr_231 | ExprNode | None (ram, 0x7401c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | call | 0x7401bc | 116 |
| expr_233 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7401bc | 117 |
| expr_235 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7401c0 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7401c0 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | call | 0x7401c8 | 120 |
| expr_241 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7401c8 | 121 |
| expr_243 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xad, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7401d0 | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x7401d0 | 123 |
| expr_247 | ExprNode | None (ram, 0x7401d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | call | 0x7401d4 | 124 |
| expr_249 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7401d4 | 125 |
| expr_251 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7401d8 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_254 | StmtNode | call | 0x7401dc | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7401dc | 128 |
| expr_257 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb9, 4) | — | — |
| stmt_258 | StmtNode | load | 0x7401e0 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7401e0 | 130 |
| expr_261 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7401e0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7401e0 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019d, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | store | 0x7401ec | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7401ec | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7401ec | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7401ec | 136 |
| expr_273 | ExprNode | (unique, 0x100001ff, 8) (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | load | 0x7401f0 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000207, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7401f0 | 138 |
| expr_277 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7401f0 | 139 |
| expr_279 | ExprNode | (unique, 0x1000016d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7401f0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000207, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_282 | StmtNode | store | 0x7401f4 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7401f4 | 142 |
| expr_285 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc6, 4) | — | — |
| stmt_286 | StmtNode | call | 0x7401f8 | 143 |
| expr_287 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7401f8 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc8, 4) | — | — |
| stmt_290 | StmtNode | call | 0x74020c | 145 |
| expr_291 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | return | 0x74020c | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x74020c | 147 |
| expr_295 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x74020c | 148 |
| expr_297 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x740070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ad, 8) | exact |
| 1 | 0x740070 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x740070 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 3 | 0x740070 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 4 | 0x740074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x740074 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x740078 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x740078 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x74008c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x74008c | if ((unique, 0x31500, 1)) goto (ram, 0x740094, 1) |  | (ram, 0x740094, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x740090 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x740090 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x740094 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x740098 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x740098 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x7400a4 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x7400a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x7400a8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x7400a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x7400b0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x7400b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x7400b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 22 | 0x7400b4 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7400b4 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7400b4 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7400bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7400bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7400c0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x7400c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x7400c4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x398, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x398, 4) | inferred |
| 30 | 0x7400c8 | if ((register, 0x108, 1)) goto (ram, 0x74012c, 1) |  | (ram, 0x74012c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7400cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7400cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x7400d0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7400d0 | if ((unique, 0x31600, 1)) goto (ram, 0x740154, 1) |  | (ram, 0x740154, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x7400d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x7400d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 37 | 0x7400dc | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 38 | 0x7400dc | (register, 0x4040, 4) = int_zext((unique, 0x100001ed, 1)) | (register, 0x4040, 4) | (unique, 0x100001ed, 1) | inferred |
| 39 | 0x7400dc | (unique, 0x100001ed, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001ed, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x7400e0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x7400e0 | if ((unique, 0x31500, 1)) goto (ram, 0x7400e8, 1) |  | (ram, 0x7400e8, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x7400e4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 43 | 0x7400e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5b, 4) | inferred |
| 44 | 0x7400e8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 45 | 0x7400ec | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 46 | 0x7400ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x7400f8 | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 48 | 0x7400f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 49 | 0x7400fc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 50 | 0x7400fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 51 | 0x740104 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x740104 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x67, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x67, 4) | inferred |
| 53 | 0x740108 | (unique, 0x100001ee, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001ee, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x740108 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x740108 | (register, 0x4000, 8) = cast((unique, 0x100001ee, 8)) | (register, 0x4000, 8) | (unique, 0x100001ee, 8) | inferred |
| 56 | 0x74010c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x74010c | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x74010c | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 59 | 0x74010c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000185, 8), (const, 0x5a, 8) | inferred |
| 60 | 0x740110 | (unique, 0x24300, 1) = int_and((unique, 0x100001f6, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001f6, 1), (const, 0x7, 1) | inferred |
| 61 | 0x740110 | (unique, 0x100001f6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001f6, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x740114 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 63 | 0x740118 | if ((register, 0x108, 1)) goto (ram, 0x740180, 1) |  | (ram, 0x740180, 1), (register, 0x108, 1) | inferred |
| 64 | 0x74011c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 65 | 0x740120 | if ((register, 0x108, 1)) goto (ram, 0x7401b4, 1) |  | (ram, 0x7401b4, 1), (register, 0x108, 1) | inferred |
| 66 | 0x740124 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x740124 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x87, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x87, 4) | inferred |
| 68 | 0x740128 | branch((ram, 0x740184, 1)) |  | (ram, 0x740184, 1) | inferred |
| 69 | 0x74012c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 70 | 0x74012c | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x74012c | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 72 | 0x74012c | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 73 | 0x740134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x740134 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 75 | 0x740138 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x740138 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfb, 4) | inferred |
| 77 | 0x740150 | (ram, 0x3239c0, 8)((const, 0x398, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x398, 4), (register, 0x4000, 4) | inferred |
| 78 | 0x740150 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x740150 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x111, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x111, 4) | inferred |
| 80 | 0x740150 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 81 | 0x740158 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 82 | 0x740158 | if ((unique, 0x31500, 1)) goto (ram, 0x740160, 1) |  | (ram, 0x740160, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x74015c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 84 | 0x74015c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe7, 4) | inferred |
| 85 | 0x740160 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 86 | 0x740164 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 87 | 0x740164 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xea, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xea, 4) | inferred |
| 88 | 0x740170 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 89 | 0x740170 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xef, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xef, 4) | inferred |
| 90 | 0x740174 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 91 | 0x740174 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf1, 4) | inferred |
| 92 | 0x74017c | branch((ram, 0x7401b0, 1)) |  | (ram, 0x7401b0, 1) | inferred |
| 93 | 0x740180 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x100001f7, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x100001f7, 8) | inferred |
| 94 | 0x740180 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe0, 4) | inferred |
| 95 | 0x740180 | (unique, 0x100001f7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x740184 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 97 | 0x740184 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 98 | 0x74018c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 99 | 0x74018c | if ((unique, 0x31500, 1)) goto (ram, 0x740194, 1) |  | (ram, 0x740194, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x740190 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 101 | 0x740190 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x90, 4) | inferred |
| 102 | 0x740194 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 103 | 0x740198 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 104 | 0x740198 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x93, 4) | inferred |
| 105 | 0x7401a4 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 106 | 0x7401a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x97, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x97, 4) | inferred |
| 107 | 0x7401a8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 108 | 0x7401a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x99, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x99, 4) | inferred |
| 109 | 0x7401b0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x7401b0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x7401b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9c, 4) | inferred |
| 112 | 0x7401b0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 113 | 0x7401b4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 114 | 0x7401b8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 115 | 0x7401b8 | if ((unique, 0x31500, 1)) goto (ram, 0x7401c0, 1) |  | (ram, 0x7401c0, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x7401bc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 117 | 0x7401bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa3, 4) | inferred |
| 118 | 0x7401c0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 119 | 0x7401c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 120 | 0x7401c8 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 121 | 0x7401c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xad, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xad, 4) | inferred |
| 122 | 0x7401d0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 123 | 0x7401d0 | if ((unique, 0x31500, 1)) goto (ram, 0x7401d8, 1) |  | (ram, 0x7401d8, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x7401d4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 125 | 0x7401d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb4, 4) | inferred |
| 126 | 0x7401d8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 127 | 0x7401dc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 128 | 0x7401dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb9, 4) | inferred |
| 129 | 0x7401e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x7401e0 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 131 | 0x7401e0 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7401e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019d, 8), (const, 0x8, 8) | inferred |
| 133 | 0x7401ec | *((unique, 0x100001ff, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x48f00, 4) | exact |
| 134 | 0x7401ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc2, 4) | inferred |
| 135 | 0x7401ec | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 136 | 0x7401ec | (unique, 0x100001ff, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001ff, 8) | (unique, 0xc000, 8) | inferred |
| 137 | 0x7401f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000207, 8) | exact |
| 138 | 0x7401f0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 139 | 0x7401f0 | (unique, 0x1000016d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7401f0 | (unique, 0x10000207, 8) = cast((unique, 0x1000016d, 8)) | (unique, 0x10000207, 8) | (unique, 0x1000016d, 8) | inferred |
| 141 | 0x7401f4 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 142 | 0x7401f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc6, 4) | inferred |
| 143 | 0x7401f8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 144 | 0x7401f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc8, 4) | inferred |
| 145 | 0x74020c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x74020c | return  |  | (const, 0x0, 8) | inferred |
| 147 | 0x74020c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdd, 4) | inferred |
| 148 | 0x74020c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x74005c\n0x74008c"]
    BB1["Block 1\n0x740090\n0x740090"]
    BB2["Block 2\n0x740094\n0x7400c8"]
    BB3["Block 3\n0x74012c\n0x740150"]
    BB4["Block 4\n0x7400cc\n0x7400d0"]
    BB5["Block 5\n0x740154\n0x740158"]
    BB6["Block 6\n0x74015c\n0x74015c"]
    BB7["Block 7\n0x740160\n0x74017c"]
    BB8["Block 8\n0x7400d4\n0x7400e0"]
    BB9["Block 9\n0x7400e4\n0x7400e4"]
    BB10["Block 10\n0x7400e8\n0x740118"]
    BB11["Block 11\n0x740180\n0x740180"]
    BB12["Block 12\n0x74011c\n0x740120"]
    BB13["Block 13\n0x740124\n0x740128"]
    BB14["Block 14\n0x740184\n0x74018c"]
    BB15["Block 15\n0x740190\n0x740190"]
    BB16["Block 16\n0x740194\n0x7401ac"]
    BB17["Block 17\n0x7401b0\n0x7401b0"]
    BB18["Block 18\n0x7401b4\n0x7401b8"]
    BB19["Block 19\n0x7401bc\n0x7401bc"]
    BB20["Block 20\n0x7401c0\n0x7401d0"]
    BB21["Block 21\n0x7401d4\n0x7401d4"]
    BB22["Block 22\n0x7401d8\n0x74020c"]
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
| 0 | 0x74005c | 0x74008c | 0 | 2 |
| 1 | 0x740090 | 0x740090 | 1 | 1 |
| 2 | 0x740094 | 0x7400c8 | 2 | 2 |
| 3 | 0x74012c | 0x740150 | 1 | 0 |
| 4 | 0x7400cc | 0x7400d0 | 1 | 2 |
| 5 | 0x740154 | 0x740158 | 1 | 2 |
| 6 | 0x74015c | 0x74015c | 1 | 1 |
| 7 | 0x740160 | 0x74017c | 2 | 1 |
| 8 | 0x7400d4 | 0x7400e0 | 1 | 2 |
| 9 | 0x7400e4 | 0x7400e4 | 1 | 1 |
| 10 | 0x7400e8 | 0x740118 | 2 | 2 |
| 11 | 0x740180 | 0x740180 | 1 | 1 |
| 12 | 0x74011c | 0x740120 | 1 | 2 |
| 13 | 0x740124 | 0x740128 | 1 | 1 |
| 14 | 0x740184 | 0x74018c | 2 | 2 |
| 15 | 0x740190 | 0x740190 | 1 | 1 |
| 16 | 0x740194 | 0x7401ac | 2 | 1 |
| 17 | 0x7401b0 | 0x7401b0 | 2 | 1 |
| 18 | 0x7401b4 | 0x7401b8 | 2 | 2 |
| 19 | 0x7401bc | 0x7401bc | 1 | 1 |
| 20 | 0x7401c0 | 0x7401d0 | 2 | 2 |
| 21 | 0x7401d4 | 0x7401d4 | 1 | 1 |
| 22 | 0x7401d8 | 0x74020c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x74005c\n0x74008f"]
    BB1["Block 1\n0x740090\n0x740093"]
    BB2["Block 2\n0x740094\n0x7400cb"]
    BB3["Block 3\n0x7400cc\n0x7400d3"]
    BB4["Block 4\n0x7400d4\n0x7400e3"]
    BB5["Block 5\n0x7400e4\n0x7400e7"]
    BB6["Block 6\n0x7400e8\n0x74011b"]
    BB7["Block 7\n0x74011c\n0x740123"]
    BB8["Block 8\n0x740124\n0x74012b"]
    BB9["Block 9\n0x74012c\n0x740153"]
    BB10["Block 10\n0x740154\n0x74015b"]
    BB11["Block 11\n0x74015c\n0x74015f"]
    BB12["Block 12\n0x740160\n0x74017f"]
    BB13["Block 13\n0x740180\n0x740183"]
    BB14["Block 14\n0x740184\n0x74018f"]
    BB15["Block 15\n0x740190\n0x740193"]
    BB16["Block 16\n0x740194\n0x7401af"]
    BB17["Block 17\n0x7401b0\n0x7401b3"]
    BB18["Block 18\n0x7401b4\n0x7401bb"]
    BB19["Block 19\n0x7401bc\n0x7401bf"]
    BB20["Block 20\n0x7401c0\n0x7401d3"]
    BB21["Block 21\n0x7401d4\n0x7401d7"]
    BB22["Block 22\n0x7401d8\n0x74020f"]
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
| 0 | 0x74005c | 0x74008f | 13 |
| 1 | 0x740090 | 0x740093 | 1 |
| 2 | 0x740094 | 0x7400cb | 14 |
| 3 | 0x7400cc | 0x7400d3 | 2 |
| 4 | 0x7400d4 | 0x7400e3 | 4 |
| 5 | 0x7400e4 | 0x7400e7 | 1 |
| 6 | 0x7400e8 | 0x74011b | 13 |
| 7 | 0x74011c | 0x740123 | 2 |
| 8 | 0x740124 | 0x74012b | 2 |
| 9 | 0x74012c | 0x740153 | 10 |
| 10 | 0x740154 | 0x74015b | 2 |
| 11 | 0x74015c | 0x74015f | 1 |
| 12 | 0x740160 | 0x74017f | 8 |
| 13 | 0x740180 | 0x740183 | 1 |
| 14 | 0x740184 | 0x74018f | 3 |
| 15 | 0x740190 | 0x740193 | 1 |
| 16 | 0x740194 | 0x7401af | 7 |
| 17 | 0x7401b0 | 0x7401b3 | 1 |
| 18 | 0x7401b4 | 0x7401bb | 2 |
| 19 | 0x7401bc | 0x7401bf | 1 |
| 20 | 0x7401c0 | 0x7401d3 | 5 |
| 21 | 0x7401d4 | 0x7401d7 | 1 |
| 22 | 0x7401d8 | 0x74020f | 14 |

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
| parameter | this | CTaskComplexTurnToFaceEntityOrCoord * |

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
| call_arg | callee: (ram, 0x32eaa0, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x740078` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x740090` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x740098` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7400a8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7400b0` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7400c0` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x7400e4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7400ec` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7400fc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x740104` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x740124` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x740138` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x740150` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x74015c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x740164` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x740174` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x740180` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x740190` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x740198` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7401a8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7401b0` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x7401bc` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7401c8` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x7401d4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7401dc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7401f8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74020c` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883060` | — | — | INDIRECTION | No | Yes |
| `0x8fbfb0` | — | — | DATA | No | Yes |
| `0x939670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexTurnToFaceEntityOrCoord::Serialize | CTaskComplexTurnToFaceEntityOrCoord | WRITE | Yes | Yes |

## Class Context: `CTaskComplexTurnToFaceEntityOrCoord`

```mermaid
classDiagram
    class CTaskComplexTurnToFaceEntityOrCoord {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        bool m_bFacingEntity
        CVector m_vTarget
        float m_fHeadingChangeRateFrac
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939620`
