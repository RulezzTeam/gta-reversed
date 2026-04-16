# Function: `Serialize`

> **Qualified Name:** `CTaskComplexGoToPointShooting::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7406e8` |
| **Signature** | `void Serialize(CTaskComplexGoToPointShooting * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointShooting` |
| **Class** | `CTaskComplexGoToPointShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 157 |
| **Body Range** | `0x7406e8` .. `0x74095b` |

## Function Metadata

**Comment:**

TaskGoTo.h:356
DWARF DIE: fd1c25
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexGoToPointShooting * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7406e8
 * Qualified namespace: CTaskComplexGoToPointShooting
 * Class / struct (namespace): CTaskComplexGoToPointShooting
 * Signature: void Serialize(CTaskComplexGoToPointShooting * this)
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
 * TYPE: float * | float
 * TYPE: CPed * | CPed
 * TYPE: uint * | uint
 * TYPE: undefined8 * | undefined8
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
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexGoToPointShooting * | CTaskComplexGoToPointShooting
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:356
   DWARF DIE: fd1c25
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexGoToPointShooting * this) */

void __thiscall CTaskComplexGoToPointShooting::Serialize(CTaskComplexGoToPointShooting *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  uint *pData;
  CPed *ped;
  float *pfVar6;
  CEntity *pCVar7;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar3 = (*(this->super_CTaskComplexGoToPointAiming).super_CTaskComplex.super_CTask._vptr_CTask[5])
                    ();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = iVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  iVar3 = (*(this->super_CTaskComplexGoToPointAiming).super_CTaskComplex.super_CTask._vptr_CTask[5])
                    (this);
  if (iVar3 != 0x385) {
    iVar3 = (*(this->super_CTaskComplexGoToPointAiming).super_CTaskComplex.super_CTask._vptr_CTask
              [5])(this);
    ClassSerializeError(0x385,iVar3);
    return;
  }
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = (this->super_CTaskComplexGoToPointAiming).m_iMoveState;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
  puVar5 = malloc(0xc);
  *(RwReal *)(puVar5 + 1) = (this->super_CTaskComplexGoToPointAiming).m_vecMovePos.super_RwV3d.z;
  *puVar5 = *(undefined8 *)&(this->super_CTaskComplexGoToPointAiming).m_vecMovePos.super_RwV3d;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar5,0xc);
  free(puVar5);
  pCVar7 = (this->super_CTaskComplexGoToPointAiming).m_pAimEntity;
  if (pCVar7 == (CEntity *)0x0) {
                    /* Begin: lexical_block_8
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
    CVar2 = pCVar7->m_info;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    pData = malloc(4);
    *pData = (byte)CVar2 & 7;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
    ped = (CPed *)(this->super_CTaskComplexGoToPointAiming).m_pAimEntity;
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
      if (bVar1 != 3) goto LAB_007408b8;
                    /* Begin: lexical_block_5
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
LAB_007408b8:
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
  puVar5 = malloc(0xc);
  *(RwReal *)(puVar5 + 1) = (this->super_CTaskComplexGoToPointAiming).m_vecAimPos.super_RwV3d.z;
  *puVar5 = *(undefined8 *)&(this->super_CTaskComplexGoToPointAiming).m_vecAimPos.super_RwV3d;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar5,0xc);
  free(puVar5);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pfVar6 = malloc(4);
  *pfVar6 = (this->super_CTaskComplexGoToPointAiming).m_fMoveTargetRadius;
  CGenericGameStorage::_SaveDataToWorkBuffer(pfVar6,4);
  free(pfVar6);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pfVar6 = malloc(4);
  *pfVar6 = (this->super_CTaskComplexGoToPointAiming).m_fSlowDownDistance;
  CGenericGameStorage::_SaveDataToWorkBuffer(pfVar6,4);
  free(pfVar6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7406fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 1 | `0x7406fc` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7406fc` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7406fc` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7406fc` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x740700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x740700` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x740704` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x740704` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x740718` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x740718` | **CBRANCH** | `` | `(ram, 0x740720, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x74071c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x74071c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x740720` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x740724` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x740724` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x740730` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x740730` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x740734` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x740734` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x74073c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x74073c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x740740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 23 | `0x740740` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x740740` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x740740` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x740740` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x740748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x740748` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x74074c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x74074c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x740750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x385, 4)` | Integer inequality comparison (!=) |
| 32 | `0x740754` | **CBRANCH** | `` | `(ram, 0x740828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x74075c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x74075c` | **CBRANCH** | `` | `(ram, 0x740764, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x740760` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 36 | `0x740760` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x740764` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x740768` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 39 | `0x740768` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x74076c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x74076c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x74076c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x740778` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x740778` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x74077c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 46 | `0x74077c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x740784` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x740784` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x74078c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x74078c` | **CBRANCH** | `` | `(ram, 0x740794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x740790` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 52 | `0x740790` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x740794` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x740798` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 55 | `0x740798` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x74079c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x74079c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x74079c` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x100001b3, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x74079c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x74079c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000303, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7407a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000373, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 62 | `0x7407a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7407a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7407a8` | **CAST** | `(unique, 0x10000373, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 65 | `0x7407ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8)` | Load value from memory address |
| 66 | `0x7407ac` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7407ac` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7407ac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001cb, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7407ac` | **CAST** | `(unique, 0x1000037b, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 70 | `0x7407b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 71 | `0x7407b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7407b4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 73 | `0x7407b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7407bc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x7407bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7407c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x7407c0` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7407c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7407c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x7407c4` | **CBRANCH** | `` | `(ram, 0x740850, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7407c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x7407c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7407d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 84 | `0x7407d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000383, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0x7407d0` | **CAST** | `(unique, 0x10000383, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 86 | `0x7407d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x7407d4` | **CBRANCH** | `` | `(ram, 0x7407dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7407d8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 89 | `0x7407d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7407dc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7407e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 92 | `0x7407e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7407ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 94 | `0x7407ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7407f0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 96 | `0x7407f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7407f8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x7407f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7407fc` | **LOAD** | `(unique, 0x10000384, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x7407fc` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7407fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7407fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000384, 8)` | Type cast without changing bit representation |
| 103 | `0x740800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x740800` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x740800` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x740800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b3, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x740804` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000038c, 1), (const, 0x7, 1)` | Bitwise AND |
| 108 | `0x740804` | **CAST** | `(unique, 0x1000038c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 109 | `0x740808` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 110 | `0x74080c` | **CBRANCH** | `` | `(ram, 0x74087c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x740810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 112 | `0x740814` | **CBRANCH** | `` | `(ram, 0x740884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x740818` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 114 | `0x74081c` | **CBRANCH** | `` | `(ram, 0x7408b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x740820` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x740820` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x740824` | **BRANCH** | `` | `(ram, 0x740888, 1)` | Unconditional jump to target address |
| 118 | `0x740828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8)` | Load value from memory address |
| 119 | `0x740828` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x740828` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x740828` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x740828` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x740830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x740830` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x740834` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 126 | `0x740834` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x74084c` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x385, 4), (register, 0x4000, 4)` | Direct function call |
| 128 | `0x74084c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x74084c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x74084c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 131 | `0x740854` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 132 | `0x740854` | **CBRANCH** | `` | `(ram, 0x74085c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 133 | `0x740858` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 134 | `0x740858` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x74085c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x740860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 137 | `0x740860` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x74086c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x74086c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x740870` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 141 | `0x740870` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x740878` | **BRANCH** | `` | `(ram, 0x7408b4, 1)` | Unconditional jump to target address |
| 143 | `0x74087c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x1000038d, 8)` | Direct function call |
| 144 | `0x74087c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x74087c` | **CAST** | `(unique, 0x1000038d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 146 | `0x740880` | **BRANCH** | `` | `(ram, 0x740888, 1)` | Unconditional jump to target address |
| 147 | `0x740884` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331a00, 8), (unique, 0x10000395, 8)` | Direct function call |
| 148 | `0x740884` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x740884` | **CAST** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 150 | `0x740888` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x740888` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x740890` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 153 | `0x740890` | **CBRANCH** | `` | `(ram, 0x740898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x740894` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 155 | `0x740894` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x740898` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x74089c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 158 | `0x74089c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7408a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 160 | `0x7408a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7408ac` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 162 | `0x7408ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7408b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 164 | `0x7408b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7408b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7408b4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7408b8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7408bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x7408bc` | **CBRANCH** | `` | `(ram, 0x7408c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7408c0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 171 | `0x7408c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7408c4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7408c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 174 | `0x7408c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7408cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x7408cc` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7408cc` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x10000223, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7408cc` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7408cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000323, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7408d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 181 | `0x7408d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7408d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x7408d8` | **CAST** | `(unique, 0x1000039d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 184 | `0x7408dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8)` | Load value from memory address |
| 185 | `0x7408dc` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7408dc` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7408dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7408dc` | **CAST** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 189 | `0x7408e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 190 | `0x7408e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7408e4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 192 | `0x7408e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7408ec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 194 | `0x7408ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7408f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 196 | `0x7408f4` | **CBRANCH** | `` | `(ram, 0x7408fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 197 | `0x7408f8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 198 | `0x7408f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7408fc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x740900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 201 | `0x740900` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x740904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x740904` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x740904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000253, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x740910` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 206 | `0x740910` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x740914` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 208 | `0x740914` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x74091c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 210 | `0x74091c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x740924` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 212 | `0x740924` | **CBRANCH** | `` | `(ram, 0x74092c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x740928` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 214 | `0x740928` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x74092c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x740930` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 217 | `0x740930` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x740934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x740934` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x740934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x740940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 222 | `0x740940` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x740944` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 224 | `0x740944` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x740958` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 226 | `0x740958` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 227 | `0x740958` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x740958` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar6 | (register, 0x4000, 8) | ? | — | 259 | 271 | 12 |
| pfVar6 | (register, 0x4000, 8) | ? | — | 281 | 311 | 30 |
| ped | (register, 0x4000, 8) | ? | — | 198 | 1783 | 1585 |
| pData | (register, 0x4000, 8) | ? | — | 146 | 155 | 9 |
| puVar5 | (register, 0x4000, 8) | ? | — | 109 | 1723 | 1614 |
| puVar5 | (register, 0x4000, 8) | ? | — | 231 | 1737 | 1506 |
| piVar4 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 85 | 97 | 12 |
| piVar4 | (register, 0x4000, 8) | ? | — | 219 | 1066 | 847 |
| piVar4 | (register, 0x4000, 8) | ? | — | 210 | 1066 | 856 |
| piVar4 | (register, 0x4000, 8) | ? | — | 327 | 1066 | 739 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 344 | 366 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 214 | 1306 | 1092 |
| iVar3 | (register, 0x4000, 4) | ? | — | 198 | 1306 | 1108 |
| iVar3 | (register, 0x4000, 4) | ? | — | 314 | 1306 | 992 |
| iVar3 | (register, 0x4000, 4) | ? | — | 316 | 1306 | 990 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 133 | 1779 | 1646 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 168 | 1644 | 1476 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 129 | 1729 | 1600 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1743 | 1680 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointShooting * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar4 | (register, 0x4000, 8) | 0x7408b4 | CALL@0x7408b4 |
| iVar3 | (register, 0x4000, 4) | 0x740888 | STORE@0x7408a8 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 82

## Decompiler AST

Nodes: 490 | Edges: 489

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7406e8 | — |
| block_1 | BlockNode | B1 | 0x74071c | — |
| block_2 | BlockNode | B2 | 0x740720 | — |
| block_3 | BlockNode | B3 | 0x740828 | — |
| block_4 | BlockNode | B4 | 0x740758 | — |
| block_5 | BlockNode | B5 | 0x740760 | — |
| block_6 | BlockNode | B6 | 0x740764 | — |
| block_7 | BlockNode | B7 | 0x740790 | — |
| block_8 | BlockNode | B8 | 0x740794 | — |
| block_9 | BlockNode | B9 | 0x740850 | — |
| block_10 | BlockNode | B10 | 0x740858 | — |
| block_11 | BlockNode | B11 | 0x74085c | — |
| block_12 | BlockNode | B12 | 0x7407c8 | — |
| block_13 | BlockNode | B13 | 0x7407d8 | — |
| block_14 | BlockNode | B14 | 0x7407dc | — |
| block_15 | BlockNode | B15 | 0x74087c | — |
| block_16 | BlockNode | B16 | 0x740810 | — |
| block_17 | BlockNode | B17 | 0x740884 | — |
| block_18 | BlockNode | B18 | 0x740818 | — |
| block_19 | BlockNode | B19 | 0x740820 | — |
| block_20 | BlockNode | B20 | 0x740888 | — |
| block_21 | BlockNode | B21 | 0x740894 | — |
| block_22 | BlockNode | B22 | 0x740898 | — |
| block_23 | BlockNode | B23 | 0x7408b4 | — |
| block_24 | BlockNode | B24 | 0x7408b8 | — |
| block_25 | BlockNode | B25 | 0x7408c0 | — |
| block_26 | BlockNode | B26 | 0x7408c4 | — |
| block_27 | BlockNode | B27 | 0x7408f8 | — |
| block_28 | BlockNode | B28 | 0x7408fc | — |
| block_29 | BlockNode | B29 | 0x740928 | — |
| block_30 | BlockNode | B30 | 0x74092c | — |
| stmt_0 | StmtNode | load | 0x7406fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000333, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7406fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7406fc | 2 |
| expr_5 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7406fc | 3 |
| expr_7 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7406fc | 4 |
| expr_9 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x740700 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x740700 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x740704 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x740704 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x740718 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x740718 | 10 |
| expr_21 | ExprNode | None (ram, 0x740720, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x74071c | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74071c | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x740720 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x740724 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x740724 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | store | 0x740730 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x740730 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | call | 0x740734 | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x740734 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | call | 0x74073c | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74073c | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | load | 0x740740 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x740740 | 23 |
| expr_47 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x740740 | 24 |
| expr_49 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x740740 | 25 |
| expr_51 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x740740 | 26 |
| expr_53 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x740748 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x740748 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x74074c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74074c | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x740750 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x385, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x740754 | 32 |
| expr_65 | ExprNode | None (ram, 0x740828, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x74075c | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x74075c | 34 |
| expr_69 | ExprNode | None (ram, 0x740764, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | call | 0x740760 | 35 |
| expr_71 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x740760 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x740764 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_76 | StmtNode | call | 0x740768 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x740768 | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | load | 0x74076c | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74076c | 41 |
| expr_83 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74076c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a3, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | store | 0x740778 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x740778 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_90 | StmtNode | call | 0x74077c | 45 |
| expr_91 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x74077c | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | call | 0x740784 | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x740784 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x61, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x74078c | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x74078c | 50 |
| expr_101 | ExprNode | None (ram, 0x740794, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | call | 0x740790 | 51 |
| expr_103 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x740790 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x68, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x740794 | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_108 | StmtNode | call | 0x740798 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x740798 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_112 | StmtNode | load | 0x74079c | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74079c | 57 |
| expr_115 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74079c | 58 |
| expr_117 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x100001b3, 8), (const, 0x34, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74079c | 59 |
| expr_119 | ExprNode | (unique, 0x10000303, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74079c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000303, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x7407a8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000373, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7407a8 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x76, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7407a8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7407a8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000373, 8) (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7407ac | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000037b, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7407ac | 66 |
| expr_133 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7407ac | 67 |
| expr_135 | ExprNode | (unique, 0x100001db, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7407ac | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001cb, 8), (const, 0x34, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7407ac | 69 |
| expr_139 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x100001db, 8) | — | — |
| stmt_140 | StmtNode | store | 0x7407b0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7407b0 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7a, 4) | — | — |
| stmt_144 | StmtNode | call | 0x7407b4 | 72 |
| expr_145 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7407b4 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_148 | StmtNode | call | 0x7407bc | 74 |
| expr_149 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7407bc | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7f, 4) | — | — |
| stmt_152 | StmtNode | load | 0x7407c0 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7407c0 | 77 |
| expr_155 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7407c0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e3, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7407c4 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x7407c4 | 80 |
| expr_161 | ExprNode | None (ram, 0x740850, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | load | 0x7407c8 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7407c8 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7407d0 | 83 |
| expr_167 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7407d0 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 4) (unique, 0x10000383, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7407d0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000383, 1) (unique, 0x4a100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7407d4 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x7407d4 | 87 |
| expr_175 | ExprNode | None (ram, 0x7407dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | call | 0x7407d8 | 88 |
| expr_177 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7407d8 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7407dc | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_182 | StmtNode | call | 0x7407e0 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7407e0 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_186 | StmtNode | store | 0x7407ec | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7407ec | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x96, 4) | — | — |
| stmt_190 | StmtNode | call | 0x7407f0 | 95 |
| expr_191 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7407f0 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x98, 4) | — | — |
| stmt_194 | StmtNode | call | 0x7407f8 | 97 |
| expr_195 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7407f8 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9b, 4) | — | — |
| stmt_198 | StmtNode | load | 0x7407fc | 99 |
| expr_199 | ExprNode | (unique, 0x10000384, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7407fc | 100 |
| expr_201 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7407fc | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fb, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7407fc | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (unique, 0x10000384, 8) | — | — |
| stmt_206 | StmtNode | load | 0x740800 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x740800 | 104 |
| expr_209 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x740800 | 105 |
| expr_211 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x740800 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b3, 8), (const, 0x5a, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x740804 | 107 |
| expr_215 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000038c, 1), (const, 0x7, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x740804 | 108 |
| expr_217 | ExprNode | (unique, 0x1000038c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x740808 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x74080c | 110 |
| expr_221 | ExprNode | None (ram, 0x74087c, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x740810 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x740814 | 112 |
| expr_225 | ExprNode | None (ram, 0x740884, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x740818 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x74081c | 114 |
| expr_229 | ExprNode | None (ram, 0x7408b8, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | call | 0x740820 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x740820 | 116 |
| expr_233 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc6, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x740824 | 117 |
| expr_235 | ExprNode | None (ram, 0x740888, 1) | — | — |
| stmt_236 | StmtNode | load | 0x740828 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000034b, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x740828 | 119 |
| expr_239 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x740828 | 120 |
| expr_241 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x740828 | 121 |
| expr_243 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x740828 | 122 |
| expr_245 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x740830 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x740830 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x740834 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x740834 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x158, 4) | — | — |
| stmt_254 | StmtNode | call | 0x74084c | 127 |
| expr_255 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x385, 4), (register, 0x4000, 4) | — | — |
| stmt_256 | StmtNode | return | 0x74084c | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x74084c | 129 |
| expr_259 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x16e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x74084c | 130 |
| expr_261 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x740854 | 131 |
| expr_263 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x740854 | 132 |
| expr_265 | ExprNode | None (ram, 0x74085c, 1), (unique, 0x31500, 1) | — | — |
| stmt_266 | StmtNode | call | 0x740858 | 133 |
| expr_267 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x740858 | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x144, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x74085c | 135 |
| expr_271 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_272 | StmtNode | call | 0x740860 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x740860 | 137 |
| expr_275 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x147, 4) | — | — |
| stmt_276 | StmtNode | store | 0x74086c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x74086c | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x14c, 4) | — | — |
| stmt_280 | StmtNode | call | 0x740870 | 140 |
| expr_281 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x740870 | 141 |
| expr_283 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x14e, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x740878 | 142 |
| expr_285 | ExprNode | None (ram, 0x7408b4, 1) | — | — |
| stmt_286 | StmtNode | call | 0x74087c | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x1000038d, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x74087c | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x13c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x74087c | 145 |
| expr_291 | ExprNode | (unique, 0x1000038d, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x740880 | 146 |
| expr_293 | ExprNode | None (ram, 0x740888, 1) | — | — |
| stmt_294 | StmtNode | call | 0x740884 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (ram, 0x331a00, 8), (unique, 0x10000395, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x740884 | 148 |
| expr_297 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x13a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x740884 | 149 |
| expr_299 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x740888 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_302 | StmtNode | assignment | 0x740888 | 151 |
| expr_303 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x740890 | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x740890 | 153 |
| expr_307 | ExprNode | None (ram, 0x740898, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | call | 0x740894 | 154 |
| expr_309 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x740894 | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcf, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x740898 | 156 |
| expr_313 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_314 | StmtNode | call | 0x74089c | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x74089c | 158 |
| expr_317 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd2, 4) | — | — |
| stmt_318 | StmtNode | store | 0x7408a8 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7408a8 | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd6, 4) | — | — |
| stmt_322 | StmtNode | call | 0x7408ac | 161 |
| expr_323 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7408ac | 162 |
| expr_325 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd8, 4) | — | — |
| stmt_326 | StmtNode | call | 0x7408b4 | 163 |
| expr_327 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7408b4 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7408b4 | 165 |
| expr_331 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7408b4 | 166 |
| expr_333 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7408b8 | 167 |
| expr_335 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7408bc | 168 |
| expr_337 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x7408bc | 169 |
| expr_339 | ExprNode | None (ram, 0x7408c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_340 | StmtNode | call | 0x7408c0 | 170 |
| expr_341 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7408c0 | 171 |
| expr_343 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7408c4 | 172 |
| expr_345 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_346 | StmtNode | call | 0x7408c8 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7408c8 | 174 |
| expr_349 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe7, 4) | — | — |
| stmt_350 | StmtNode | load | 0x7408cc | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7408cc | 176 |
| expr_353 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7408cc | 177 |
| expr_355 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x10000223, 8), (const, 0x28, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7408cc | 178 |
| expr_357 | ExprNode | (unique, 0x10000323, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7408cc | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000323, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | store | 0x7408d8 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039d, 8), (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7408d8 | 181 |
| expr_363 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7408d8 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7408d8 | 183 |
| expr_367 | ExprNode | (unique, 0x1000039d, 8) (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | load | 0x7408dc | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003a5, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7408dc | 185 |
| expr_371 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7408dc | 186 |
| expr_373 | ExprNode | (unique, 0x1000024b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7408dc | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023b, 8), (const, 0x28, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7408dc | 188 |
| expr_377 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_378 | StmtNode | store | 0x7408e0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7408e0 | 190 |
| expr_381 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf4, 4) | — | — |
| stmt_382 | StmtNode | call | 0x7408e4 | 191 |
| expr_383 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7408e4 | 192 |
| expr_385 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf6, 4) | — | — |
| stmt_386 | StmtNode | call | 0x7408ec | 193 |
| expr_387 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7408ec | 194 |
| expr_389 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7408f4 | 195 |
| expr_391 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x7408f4 | 196 |
| expr_393 | ExprNode | None (ram, 0x7408fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_394 | StmtNode | call | 0x7408f8 | 197 |
| expr_395 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7408f8 | 198 |
| expr_397 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x100, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7408fc | 199 |
| expr_399 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_400 | StmtNode | call | 0x740900 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x740900 | 201 |
| expr_403 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x103, 4) | — | — |
| stmt_404 | StmtNode | load | 0x740904 | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x740904 | 203 |
| expr_407 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x740904 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000253, 8), (const, 0x40, 8) | — | — |
| stmt_410 | StmtNode | store | 0x740910 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x740910 | 206 |
| expr_413 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10a, 4) | — | — |
| stmt_414 | StmtNode | call | 0x740914 | 207 |
| expr_415 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x740914 | 208 |
| expr_417 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10c, 4) | — | — |
| stmt_418 | StmtNode | call | 0x74091c | 209 |
| expr_419 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x74091c | 210 |
| expr_421 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x740924 | 211 |
| expr_423 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | branch | 0x740924 | 212 |
| expr_425 | ExprNode | None (ram, 0x74092c, 1), (unique, 0x31500, 1) | — | — |
| stmt_426 | StmtNode | call | 0x740928 | 213 |
| expr_427 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x740928 | 214 |
| expr_429 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x116, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x74092c | 215 |
| expr_431 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_432 | StmtNode | call | 0x740930 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x740930 | 217 |
| expr_435 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x119, 4) | — | — |
| stmt_436 | StmtNode | load | 0x740934 | 218 |
| expr_437 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x740934 | 219 |
| expr_439 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x740934 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000263, 8), (const, 0x44, 8) | — | — |
| stmt_442 | StmtNode | store | 0x740940 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x740940 | 222 |
| expr_445 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x120, 4) | — | — |
| stmt_446 | StmtNode | call | 0x740944 | 223 |
| expr_447 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x740944 | 224 |
| expr_449 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x122, 4) | — | — |
| stmt_450 | StmtNode | call | 0x740958 | 225 |
| expr_451 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | return | 0x740958 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x740958 | 227 |
| expr_455 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x137, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x740958 | 228 |
| expr_457 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7406fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 1 | 0x7406fc | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7406fc | (unique, 0x10000273, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7406fc | (unique, 0x100002f3, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7406fc | (unique, 0x10000333, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 5 | 0x740700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x740700 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x740704 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x740704 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 9 | 0x740718 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x740718 | if ((unique, 0x31500, 1)) goto (ram, 0x740720, 1) |  | (ram, 0x740720, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x74071c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x74071c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x740720 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x740724 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x740724 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x740730 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x740730 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 18 | 0x740734 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x740734 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 20 | 0x74073c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x74073c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 22 | 0x740740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 23 | 0x740740 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x740740 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x740740 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x740740 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 27 | 0x740748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x740748 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x74074c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x74074c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x740750 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x385, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x385, 4) | inferred |
| 32 | 0x740754 | if ((register, 0x108, 1)) goto (ram, 0x740828, 1) |  | (ram, 0x740828, 1), (register, 0x108, 1) | inferred |
| 33 | 0x74075c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 34 | 0x74075c | if ((unique, 0x31500, 1)) goto (ram, 0x740764, 1) |  | (ram, 0x740764, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x740760 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 36 | 0x740760 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x52, 4) | inferred |
| 37 | 0x740764 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 38 | 0x740768 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 39 | 0x740768 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 40 | 0x74076c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x74076c | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x74076c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a3, 8), (const, 0x18, 8) | inferred |
| 43 | 0x740778 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x740778 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 45 | 0x74077c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 46 | 0x74077c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x740784 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x740784 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x61, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x61, 4) | inferred |
| 49 | 0x74078c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 50 | 0x74078c | if ((unique, 0x31500, 1)) goto (ram, 0x740794, 1) |  | (ram, 0x740794, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x740790 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 52 | 0x740790 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x68, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x68, 4) | inferred |
| 53 | 0x740794 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 54 | 0x740798 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 55 | 0x740798 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 56 | 0x74079c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x74079c | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x74079c | (unique, 0x1000028b, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x34, 8)) | (unique, 0x1000028b, 8) | (unique, 0x100001b3, 8), (const, 0x34, 8) | inferred |
| 59 | 0x74079c | (unique, 0x10000303, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 60 | 0x74079c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000303, 8), (const, 0x8, 8) | inferred |
| 61 | 0x7407a8 | *((unique, 0x10000373, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000373, 8), (unique, 0x48f00, 4) | exact |
| 62 | 0x7407a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x76, 4) | inferred |
| 63 | 0x7407a8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7407a8 | (unique, 0x10000373, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000373, 8) | (unique, 0xc000, 8) | inferred |
| 65 | 0x7407ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000037b, 8) | exact |
| 66 | 0x7407ac | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7407ac | (unique, 0x100001db, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7407ac | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001cb, 8), (const, 0x34, 8) | inferred |
| 69 | 0x7407ac | (unique, 0x1000037b, 8) = cast((unique, 0x100001db, 8)) | (unique, 0x1000037b, 8) | (unique, 0x100001db, 8) | inferred |
| 70 | 0x7407b0 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 71 | 0x7407b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7a, 4) | inferred |
| 72 | 0x7407b4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 73 | 0x7407b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 74 | 0x7407bc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x7407bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7f, 4) | inferred |
| 76 | 0x7407c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x7407c0 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7407c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e3, 8), (const, 0x20, 8) | inferred |
| 79 | 0x7407c4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7407c4 | if ((unique, 0x31600, 1)) goto (ram, 0x740850, 1) |  | (ram, 0x740850, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x7407c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x7407c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 83 | 0x7407d0 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 84 | 0x7407d0 | (register, 0x4040, 4) = int_zext((unique, 0x10000383, 1)) | (register, 0x4040, 4) | (unique, 0x10000383, 1) | inferred |
| 85 | 0x7407d0 | (unique, 0x10000383, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000383, 1) | (unique, 0x4a100, 1) | inferred |
| 86 | 0x7407d4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 87 | 0x7407d4 | if ((unique, 0x31500, 1)) goto (ram, 0x7407dc, 1) |  | (ram, 0x7407dc, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x7407d8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 89 | 0x7407d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8f, 4) | inferred |
| 90 | 0x7407dc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 91 | 0x7407e0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 92 | 0x7407e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 93 | 0x7407ec | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 94 | 0x7407ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x96, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x96, 4) | inferred |
| 95 | 0x7407f0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 96 | 0x7407f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x98, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x98, 4) | inferred |
| 97 | 0x7407f8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x7407f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9b, 4) | inferred |
| 99 | 0x7407fc | (unique, 0x10000384, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000384, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x7407fc | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7407fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fb, 8), (const, 0x20, 8) | inferred |
| 102 | 0x7407fc | (register, 0x4000, 8) = cast((unique, 0x10000384, 8)) | (register, 0x4000, 8) | (unique, 0x10000384, 8) | inferred |
| 103 | 0x740800 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x740800 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x740800 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 106 | 0x740800 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b3, 8), (const, 0x5a, 8) | inferred |
| 107 | 0x740804 | (unique, 0x24300, 1) = int_and((unique, 0x1000038c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000038c, 1), (const, 0x7, 1) | inferred |
| 108 | 0x740804 | (unique, 0x1000038c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000038c, 1) | (unique, 0x4a100, 1) | inferred |
| 109 | 0x740808 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 110 | 0x74080c | if ((register, 0x108, 1)) goto (ram, 0x74087c, 1) |  | (ram, 0x74087c, 1), (register, 0x108, 1) | inferred |
| 111 | 0x740810 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 112 | 0x740814 | if ((register, 0x108, 1)) goto (ram, 0x740884, 1) |  | (ram, 0x740884, 1), (register, 0x108, 1) | inferred |
| 113 | 0x740818 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 114 | 0x74081c | if ((register, 0x108, 1)) goto (ram, 0x7408b8, 1) |  | (ram, 0x7408b8, 1), (register, 0x108, 1) | inferred |
| 115 | 0x740820 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x740820 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc6, 4) | inferred |
| 117 | 0x740824 | branch((ram, 0x740888, 1)) |  | (ram, 0x740888, 1) | inferred |
| 118 | 0x740828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000034b, 8) | exact |
| 119 | 0x740828 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x740828 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 121 | 0x740828 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 122 | 0x740828 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 123 | 0x740830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x740830 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 125 | 0x740834 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x740834 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x158, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x158, 4) | inferred |
| 127 | 0x74084c | (ram, 0x3239c0, 8)((const, 0x385, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x385, 4), (register, 0x4000, 4) | inferred |
| 128 | 0x74084c | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x74084c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x16e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x16e, 4) | inferred |
| 130 | 0x74084c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 131 | 0x740854 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 132 | 0x740854 | if ((unique, 0x31500, 1)) goto (ram, 0x74085c, 1) |  | (ram, 0x74085c, 1), (unique, 0x31500, 1) | inferred |
| 133 | 0x740858 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 134 | 0x740858 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x144, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x144, 4) | inferred |
| 135 | 0x74085c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 136 | 0x740860 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 137 | 0x740860 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x147, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x147, 4) | inferred |
| 138 | 0x74086c | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 139 | 0x74086c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x14c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x14c, 4) | inferred |
| 140 | 0x740870 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 141 | 0x740870 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x14e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x14e, 4) | inferred |
| 142 | 0x740878 | branch((ram, 0x7408b4, 1)) |  | (ram, 0x7408b4, 1) | inferred |
| 143 | 0x74087c | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x1000038d, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x1000038d, 8) | inferred |
| 144 | 0x74087c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13c, 4) | inferred |
| 145 | 0x74087c | (unique, 0x1000038d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000038d, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x740880 | branch((ram, 0x740888, 1)) |  | (ram, 0x740888, 1) | inferred |
| 147 | 0x740884 | (register, 0x4000, 4) = (ram, 0x331a00, 8)((unique, 0x10000395, 8)) | (register, 0x4000, 4) | (ram, 0x331a00, 8), (unique, 0x10000395, 8) | inferred |
| 148 | 0x740884 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13a, 4) | inferred |
| 149 | 0x740884 | (unique, 0x10000395, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8) | inferred |
| 150 | 0x740888 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 151 | 0x740888 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 152 | 0x740890 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 153 | 0x740890 | if ((unique, 0x31500, 1)) goto (ram, 0x740898, 1) |  | (ram, 0x740898, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x740894 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 155 | 0x740894 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcf, 4) | inferred |
| 156 | 0x740898 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 157 | 0x74089c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 158 | 0x74089c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd2, 4) | inferred |
| 159 | 0x7408a8 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 160 | 0x7408a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd6, 4) | inferred |
| 161 | 0x7408ac | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 162 | 0x7408ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd8, 4) | inferred |
| 163 | 0x7408b4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x7408b4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x7408b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdb, 4) | inferred |
| 166 | 0x7408b4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 167 | 0x7408b8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 168 | 0x7408bc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 169 | 0x7408bc | if ((unique, 0x31500, 1)) goto (ram, 0x7408c4, 1) |  | (ram, 0x7408c4, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x7408c0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 171 | 0x7408c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe2, 4) | inferred |
| 172 | 0x7408c4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 173 | 0x7408c8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 174 | 0x7408c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe7, 4) | inferred |
| 175 | 0x7408cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x7408cc | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7408cc | (unique, 0x100002cb, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x28, 8)) | (unique, 0x100002cb, 8) | (unique, 0x10000223, 8), (const, 0x28, 8) | inferred |
| 178 | 0x7408cc | (unique, 0x10000323, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7408cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000323, 8), (const, 0x8, 8) | inferred |
| 180 | 0x7408d8 | *((unique, 0x1000039d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039d, 8), (unique, 0x48f00, 4) | exact |
| 181 | 0x7408d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf0, 4) | inferred |
| 182 | 0x7408d8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 183 | 0x7408d8 | (unique, 0x1000039d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000039d, 8) | (unique, 0xc000, 8) | inferred |
| 184 | 0x7408dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a5, 8) | exact |
| 185 | 0x7408dc | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7408dc | (unique, 0x1000024b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7408dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023b, 8), (const, 0x28, 8) | inferred |
| 188 | 0x7408dc | (unique, 0x100003a5, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000024b, 8) | inferred |
| 189 | 0x7408e0 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 190 | 0x7408e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf4, 4) | inferred |
| 191 | 0x7408e4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 192 | 0x7408e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf6, 4) | inferred |
| 193 | 0x7408ec | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 194 | 0x7408ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf9, 4) | inferred |
| 195 | 0x7408f4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 196 | 0x7408f4 | if ((unique, 0x31500, 1)) goto (ram, 0x7408fc, 1) |  | (ram, 0x7408fc, 1), (unique, 0x31500, 1) | inferred |
| 197 | 0x7408f8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 198 | 0x7408f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x100, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x100, 4) | inferred |
| 199 | 0x7408fc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 200 | 0x740900 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 201 | 0x740900 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x103, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x103, 4) | inferred |
| 202 | 0x740904 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x740904 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x740904 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x10000253, 8), (const, 0x40, 8) | inferred |
| 205 | 0x740910 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 206 | 0x740910 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10a, 4) | inferred |
| 207 | 0x740914 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 208 | 0x740914 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10c, 4) | inferred |
| 209 | 0x74091c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 210 | 0x74091c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10f, 4) | inferred |
| 211 | 0x740924 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 212 | 0x740924 | if ((unique, 0x31500, 1)) goto (ram, 0x74092c, 1) |  | (ram, 0x74092c, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x740928 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 214 | 0x740928 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x116, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x116, 4) | inferred |
| 215 | 0x74092c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 216 | 0x740930 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 217 | 0x740930 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x119, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x119, 4) | inferred |
| 218 | 0x740934 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x740934 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x740934 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8), (const, 0x44, 8) | inferred |
| 221 | 0x740940 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 222 | 0x740940 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x120, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x120, 4) | inferred |
| 223 | 0x740944 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 224 | 0x740944 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x122, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x122, 4) | inferred |
| 225 | 0x740958 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 226 | 0x740958 | return  |  | (const, 0x0, 8) | inferred |
| 227 | 0x740958 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x137, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x137, 4) | inferred |
| 228 | 0x740958 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x7406e8\n0x740718"]
    BB1["Block 1\n0x74071c\n0x74071c"]
    BB2["Block 2\n0x740720\n0x740754"]
    BB3["Block 3\n0x740828\n0x74084c"]
    BB4["Block 4\n0x740758\n0x74075c"]
    BB5["Block 5\n0x740760\n0x740760"]
    BB6["Block 6\n0x740764\n0x74078c"]
    BB7["Block 7\n0x740790\n0x740790"]
    BB8["Block 8\n0x740794\n0x7407c4"]
    BB9["Block 9\n0x740850\n0x740854"]
    BB10["Block 10\n0x740858\n0x740858"]
    BB11["Block 11\n0x74085c\n0x740878"]
    BB12["Block 12\n0x7407c8\n0x7407d4"]
    BB13["Block 13\n0x7407d8\n0x7407d8"]
    BB14["Block 14\n0x7407dc\n0x74080c"]
    BB15["Block 15\n0x74087c\n0x740880"]
    BB16["Block 16\n0x740810\n0x740814"]
    BB17["Block 17\n0x740884\n0x740884"]
    BB18["Block 18\n0x740818\n0x74081c"]
    BB19["Block 19\n0x740820\n0x740824"]
    BB20["Block 20\n0x740888\n0x740890"]
    BB21["Block 21\n0x740894\n0x740894"]
    BB22["Block 22\n0x740898\n0x7408b0"]
    BB23["Block 23\n0x7408b4\n0x7408b4"]
    BB24["Block 24\n0x7408b8\n0x7408bc"]
    BB25["Block 25\n0x7408c0\n0x7408c0"]
    BB26["Block 26\n0x7408c4\n0x7408f4"]
    BB27["Block 27\n0x7408f8\n0x7408f8"]
    BB28["Block 28\n0x7408fc\n0x740924"]
    BB29["Block 29\n0x740928\n0x740928"]
    BB30["Block 30\n0x74092c\n0x740958"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB23
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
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
| 0 | 0x7406e8 | 0x740718 | 0 | 2 |
| 1 | 0x74071c | 0x74071c | 1 | 1 |
| 2 | 0x740720 | 0x740754 | 2 | 2 |
| 3 | 0x740828 | 0x74084c | 1 | 0 |
| 4 | 0x740758 | 0x74075c | 1 | 2 |
| 5 | 0x740760 | 0x740760 | 1 | 1 |
| 6 | 0x740764 | 0x74078c | 2 | 2 |
| 7 | 0x740790 | 0x740790 | 1 | 1 |
| 8 | 0x740794 | 0x7407c4 | 2 | 2 |
| 9 | 0x740850 | 0x740854 | 1 | 2 |
| 10 | 0x740858 | 0x740858 | 1 | 1 |
| 11 | 0x74085c | 0x740878 | 2 | 1 |
| 12 | 0x7407c8 | 0x7407d4 | 1 | 2 |
| 13 | 0x7407d8 | 0x7407d8 | 1 | 1 |
| 14 | 0x7407dc | 0x74080c | 2 | 2 |
| 15 | 0x74087c | 0x740880 | 1 | 1 |
| 16 | 0x740810 | 0x740814 | 1 | 2 |
| 17 | 0x740884 | 0x740884 | 1 | 1 |
| 18 | 0x740818 | 0x74081c | 1 | 2 |
| 19 | 0x740820 | 0x740824 | 1 | 1 |
| 20 | 0x740888 | 0x740890 | 3 | 2 |
| 21 | 0x740894 | 0x740894 | 1 | 1 |
| 22 | 0x740898 | 0x7408b0 | 2 | 1 |
| 23 | 0x7408b4 | 0x7408b4 | 2 | 1 |
| 24 | 0x7408b8 | 0x7408bc | 2 | 2 |
| 25 | 0x7408c0 | 0x7408c0 | 1 | 1 |
| 26 | 0x7408c4 | 0x7408f4 | 2 | 2 |
| 27 | 0x7408f8 | 0x7408f8 | 1 | 1 |
| 28 | 0x7408fc | 0x740924 | 2 | 2 |
| 29 | 0x740928 | 0x740928 | 1 | 1 |
| 30 | 0x74092c | 0x740958 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x7406e8\n0x74071b"]
    BB1["Block 1\n0x74071c\n0x74071f"]
    BB2["Block 2\n0x740720\n0x740757"]
    BB3["Block 3\n0x740758\n0x74075f"]
    BB4["Block 4\n0x740760\n0x740763"]
    BB5["Block 5\n0x740764\n0x74078f"]
    BB6["Block 6\n0x740790\n0x740793"]
    BB7["Block 7\n0x740794\n0x7407c7"]
    BB8["Block 8\n0x7407c8\n0x7407d7"]
    BB9["Block 9\n0x7407d8\n0x7407db"]
    BB10["Block 10\n0x7407dc\n0x74080f"]
    BB11["Block 11\n0x740810\n0x740817"]
    BB12["Block 12\n0x740818\n0x74081f"]
    BB13["Block 13\n0x740820\n0x740827"]
    BB14["Block 14\n0x740828\n0x74084f"]
    BB15["Block 15\n0x740850\n0x740857"]
    BB16["Block 16\n0x740858\n0x74085b"]
    BB17["Block 17\n0x74085c\n0x74087b"]
    BB18["Block 18\n0x74087c\n0x740883"]
    BB19["Block 19\n0x740884\n0x740887"]
    BB20["Block 20\n0x740888\n0x740893"]
    BB21["Block 21\n0x740894\n0x740897"]
    BB22["Block 22\n0x740898\n0x7408b3"]
    BB23["Block 23\n0x7408b4\n0x7408b7"]
    BB24["Block 24\n0x7408b8\n0x7408bf"]
    BB25["Block 25\n0x7408c0\n0x7408c3"]
    BB26["Block 26\n0x7408c4\n0x7408f7"]
    BB27["Block 27\n0x7408f8\n0x7408fb"]
    BB28["Block 28\n0x7408fc\n0x740927"]
    BB29["Block 29\n0x740928\n0x74092b"]
    BB30["Block 30\n0x74092c\n0x74095b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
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
| 0 | 0x7406e8 | 0x74071b | 13 |
| 1 | 0x74071c | 0x74071f | 1 |
| 2 | 0x740720 | 0x740757 | 14 |
| 3 | 0x740758 | 0x74075f | 2 |
| 4 | 0x740760 | 0x740763 | 1 |
| 5 | 0x740764 | 0x74078f | 11 |
| 6 | 0x740790 | 0x740793 | 1 |
| 7 | 0x740794 | 0x7407c7 | 13 |
| 8 | 0x7407c8 | 0x7407d7 | 4 |
| 9 | 0x7407d8 | 0x7407db | 1 |
| 10 | 0x7407dc | 0x74080f | 13 |
| 11 | 0x740810 | 0x740817 | 2 |
| 12 | 0x740818 | 0x74081f | 2 |
| 13 | 0x740820 | 0x740827 | 2 |
| 14 | 0x740828 | 0x74084f | 10 |
| 15 | 0x740850 | 0x740857 | 2 |
| 16 | 0x740858 | 0x74085b | 1 |
| 17 | 0x74085c | 0x74087b | 8 |
| 18 | 0x74087c | 0x740883 | 2 |
| 19 | 0x740884 | 0x740887 | 1 |
| 20 | 0x740888 | 0x740893 | 3 |
| 21 | 0x740894 | 0x740897 | 1 |
| 22 | 0x740898 | 0x7408b3 | 7 |
| 23 | 0x7408b4 | 0x7408b7 | 1 |
| 24 | 0x7408b8 | 0x7408bf | 2 |
| 25 | 0x7408c0 | 0x7408c3 | 1 |
| 26 | 0x7408c4 | 0x7408f7 | 13 |
| 27 | 0x7408f8 | 0x7408fb | 1 |
| 28 | 0x7408fc | 0x740927 | 11 |
| 29 | 0x740928 | 0x74092b | 1 |
| 30 | 0x74092c | 0x74095b | 12 |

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
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 14 | 20 |
| 20 | 21 |
| 20 | 22 |
| 8 | 23 |
| 8 | 24 |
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
| parameter | this | CTaskComplexGoToPointShooting * |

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
| global_write | addr: (unique, 0x10000373, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x740704` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x74071c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x740724` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x740734` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74073c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74074c` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x740760` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x740768` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74077c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x740784` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x740790` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x740798` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7407b4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7407bc` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x7407d8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7407e0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7407f0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7407f8` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x740820` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x740834` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x74084c` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x740858` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x740860` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x740870` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x74087c` | No | Yes | GettPoolVehicleRef |
| `GettPoolObjRef` | `—` | `0x331a00` | `0x740884` | No | Yes | GettPoolObjRef |
| `AddDataFence` | `—` | `0x320430` | `0x740894` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74089c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7408ac` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7408b4` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x7408c0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7408c8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7408e4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7408ec` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x7408f8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x740900` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x740914` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74091c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x740928` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x740930` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x740944` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x740958` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8830c0` | — | — | INDIRECTION | No | Yes |
| `0x8fc150` | — | — | DATA | No | Yes |
| `0x939be8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToPointShooting::Serialize | CTaskComplexGoToPointShooting | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointShooting`

```mermaid
classDiagram
    class CTaskComplexGoToPointShooting {
        CTaskComplexGoToPointAiming super_CTaskComplexGoToPointAiming
        CreateTask()
        CTaskComplexGoToPointShooting()
        CreateTask()
        CTaskComplexGoToPointShooting()
        virtual ~CTaskComplexGoToPointShooting()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939b98`
