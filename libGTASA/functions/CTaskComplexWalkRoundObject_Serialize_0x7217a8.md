# Function: `Serialize`

> **Qualified Name:** `CTaskComplexWalkRoundObject::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7217a8` |
| **Signature** | `void Serialize(CTaskComplexWalkRoundObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundObject` |
| **Class** | `CTaskComplexWalkRoundObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x7217a8` .. `0x721993` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:704
DWARF DIE: f5bfba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexWalkRoundObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7217a8
 * Qualified namespace: CTaskComplexWalkRoundObject
 * Class / struct (namespace): CTaskComplexWalkRoundObject
 * Signature: void Serialize(CTaskComplexWalkRoundObject * this)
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
 * TYPE: CPed * | CPed
 * TYPE: undefined8 * | undefined8
 * TYPE: uint * | uint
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
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:704
   DWARF DIE: f5bfba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexWalkRoundObject * this) */

void __thiscall CTaskComplexWalkRoundObject::Serialize(CTaskComplexWalkRoundObject *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  int iVar3;
  int *piVar4;
  undefined8 *pData;
  uint *pData_00;
  CPed *ped;
  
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
  if (iVar3 == 0x1fe) {
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar4 = malloc(4);
    *piVar4 = this->m_iMoveState;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
    free(piVar4);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
    pData = malloc(0xc);
    *(RwReal *)(pData + 1) = (this->m_vTargetPos).super_RwV3d.z;
    *pData = *(undefined8 *)&(this->m_vTargetPos).super_RwV3d;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,0xc);
    free(pData);
    if (this->m_pObject == (CEntity *)0x0) {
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
      CVar2 = this->m_pObject->m_info;
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      pData_00 = malloc(4);
      *pData_00 = (byte)CVar2 & 7;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
      free(pData_00);
      ped = (CPed *)this->m_pObject;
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
  iVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x1fe,iVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7217bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 1 | `0x7217bc` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7217bc` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7217bc` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7217c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7217c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7217c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x7217c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7217d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x7217d8` | **CBRANCH** | `` | `(ram, 0x7217e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7217dc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x7217dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7217e0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7217e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x7217e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7217f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x7217f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7217f4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x7217f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7217fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x7217fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x721800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 22 | `0x721800` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x721800` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x721800` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x721808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x721808` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x72180c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x72180c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x721810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1fe, 4)` | Integer equality comparison (==) |
| 30 | `0x721814` | **CBRANCH** | `` | `(ram, 0x7218e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x72181c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x72181c` | **CBRANCH** | `` | `(ram, 0x721824, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x721820` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 34 | `0x721820` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x721824` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x721828` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 37 | `0x721828` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x72182c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x72182c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x721838` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x721838` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x72183c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 43 | `0x72183c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x721844` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x721844` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x72184c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x72184c` | **CBRANCH** | `` | `(ram, 0x721854, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x721850` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 49 | `0x721850` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x721854` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x721858` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 52 | `0x721858` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x72185c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x72185c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72185c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x72185c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x721868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x721868` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x721868` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x721868` | **CAST** | `(unique, 0x1000020d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 61 | `0x72186c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000215, 8)` | Load value from memory address |
| 62 | `0x72186c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x72186c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72186c` | **CAST** | `(unique, 0x10000215, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 65 | `0x721870` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 66 | `0x721870` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x721874` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 68 | `0x721874` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x72187c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x72187c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x721880` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x721880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x721884` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x721884` | **CBRANCH** | `` | `(ram, 0x721910, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x721888` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x721888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x721890` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 78 | `0x721890` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000021d, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x721890` | **CAST** | `(unique, 0x1000021d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 80 | `0x721894` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x721894` | **CBRANCH** | `` | `(ram, 0x72189c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x721898` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 83 | `0x721898` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x72189c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7218a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 86 | `0x7218a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7218ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 88 | `0x7218ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7218b0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 90 | `0x7218b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7218b8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x7218b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7218bc` | **LOAD** | `(unique, 0x1000021e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x7218bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7218bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000021e, 8)` | Type cast without changing bit representation |
| 96 | `0x7218c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x7218c0` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7218c0` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7218c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7218c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000226, 1), (const, 0x7, 1)` | Bitwise AND |
| 101 | `0x7218c4` | **CAST** | `(unique, 0x10000226, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 102 | `0x7218c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 103 | `0x7218cc` | **CBRANCH** | `` | `(ram, 0x72193c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7218d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 105 | `0x7218d4` | **CBRANCH** | `` | `(ram, 0x721944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x7218d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 107 | `0x7218dc` | **CBRANCH** | `` | `(ram, 0x721984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7218e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x7218e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7218e4` | **BRANCH** | `` | `(ram, 0x721948, 1)` | Unconditional jump to target address |
| 111 | `0x7218e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 112 | `0x7218e8` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7218e8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7218e8` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7218f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x7218f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7218f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x7218f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x72190c` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x1fe, 4), (register, 0x4000, 4)` | Direct function call |
| 120 | `0x72190c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x72190c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x72190c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 123 | `0x721914` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x721914` | **CBRANCH** | `` | `(ram, 0x72191c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x721918` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 126 | `0x721918` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x72191c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x721920` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 129 | `0x721920` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x72192c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 131 | `0x72192c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x721930` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 133 | `0x721930` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x721938` | **BRANCH** | `` | `(ram, 0x721974, 1)` | Unconditional jump to target address |
| 135 | `0x72193c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x10000227, 8)` | Direct function call |
| 136 | `0x72193c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x72193c` | **CAST** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x721940` | **BRANCH** | `` | `(ram, 0x721948, 1)` | Unconditional jump to target address |
| 139 | `0x721944` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331a00, 8), (unique, 0x1000022f, 8)` | Direct function call |
| 140 | `0x721944` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x721944` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x721948` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x721948` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x721950` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 145 | `0x721950` | **CBRANCH** | `` | `(ram, 0x721958, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 146 | `0x721954` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 147 | `0x721954` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x721958` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x72195c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 150 | `0x72195c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x721968` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 152 | `0x721968` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x72196c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 154 | `0x72196c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x721974` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x721974` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x721980` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 158 | `0x721980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x721980` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x721980` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 161 | `0x721990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 162 | `0x721990` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4000, 8) | ? | — | 198 | 1315 | 1117 |
| pData | (register, 0x4000, 8) | ? | — | 109 | 1285 | 1176 |
| pData_00 | (register, 0x4000, 8) | ? | — | 146 | 155 | 9 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 291 | 315 | 24 |
| iVar3 | (register, 0x4000, 4) | ? | — | 214 | 989 | 775 |
| iVar3 | (register, 0x4000, 4) | ? | — | 198 | 989 | 791 |
| iVar3 | (register, 0x4000, 4) | ? | — | 261 | 989 | 728 |
| iVar3 | (register, 0x4000, 4) | ? | — | 263 | 989 | 726 |
| piVar4 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 85 | 97 | 12 |
| piVar4 | (register, 0x4000, 8) | ? | — | 237 | 814 | 577 |
| piVar4 | (register, 0x4000, 8) | ? | — | 210 | 814 | 604 |
| piVar4 | (register, 0x4000, 8) | ? | — | 274 | 814 | 540 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 168 | 1229 | 1061 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 133 | 1311 | 1178 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1293 | 1230 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | 0x721948 | STORE@0x721968 |
| piVar4 | (register, 0x4000, 8) | 0x721974 | CALL@0x721980 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 62

## Decompiler AST

Nodes: 352 | Edges: 351

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7217a8 | — |
| block_1 | BlockNode | B1 | 0x7217dc | — |
| block_2 | BlockNode | B2 | 0x7217e0 | — |
| block_3 | BlockNode | B3 | 0x7218e8 | — |
| block_4 | BlockNode | B4 | 0x721818 | — |
| block_5 | BlockNode | B5 | 0x721820 | — |
| block_6 | BlockNode | B6 | 0x721824 | — |
| block_7 | BlockNode | B7 | 0x721850 | — |
| block_8 | BlockNode | B8 | 0x721854 | — |
| block_9 | BlockNode | B9 | 0x721910 | — |
| block_10 | BlockNode | B10 | 0x721918 | — |
| block_11 | BlockNode | B11 | 0x72191c | — |
| block_12 | BlockNode | B12 | 0x721888 | — |
| block_13 | BlockNode | B13 | 0x721898 | — |
| block_14 | BlockNode | B14 | 0x72189c | — |
| block_15 | BlockNode | B15 | 0x72193c | — |
| block_16 | BlockNode | B16 | 0x7218d0 | — |
| block_17 | BlockNode | B17 | 0x721944 | — |
| block_18 | BlockNode | B18 | 0x7218d8 | — |
| block_19 | BlockNode | B19 | 0x721984 | — |
| block_20 | BlockNode | B20 | 0x7218e0 | — |
| block_21 | BlockNode | B21 | 0x721948 | — |
| block_22 | BlockNode | B22 | 0x721954 | — |
| block_23 | BlockNode | B23 | 0x721958 | — |
| block_24 | BlockNode | B24 | 0x721974 | — |
| stmt_0 | StmtNode | load | 0x7217bc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7217bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7217bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7217bc | 3 |
| expr_7 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7217c0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7217c0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7217c4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7217c4 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7217d8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x7217d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x7217e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7217dc | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7217dc | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7217e0 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7217e4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7217e4 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x7217f0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7217f0 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7217f4 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7217f4 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7217fc | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7217fc | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x721800 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x721800 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x721800 | 23 |
| expr_47 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x721800 | 24 |
| expr_49 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x721808 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x721808 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x72180c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72180c | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x721810 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1fe, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x721814 | 30 |
| expr_61 | ExprNode | None (ram, 0x7218e8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x72181c | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x72181c | 32 |
| expr_65 | ExprNode | None (ram, 0x721824, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x721820 | 33 |
| expr_67 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x721820 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x721824 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | call | 0x721828 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x721828 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | load | 0x72182c | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72182c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | store | 0x721838 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x721838 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | call | 0x72183c | 42 |
| expr_85 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x72183c | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | call | 0x721844 | 44 |
| expr_89 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x721844 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x61, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x72184c | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x72184c | 47 |
| expr_95 | ExprNode | None (ram, 0x721854, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | call | 0x721850 | 48 |
| expr_97 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x721850 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x68, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x721854 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_102 | StmtNode | call | 0x721858 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x721858 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_106 | StmtNode | load | 0x72185c | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72185c | 54 |
| expr_109 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72185c | 55 |
| expr_111 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72185c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a5, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x721868 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020d, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x721868 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x76, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x721868 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x721868 | 60 |
| expr_121 | ExprNode | (unique, 0x1000020d, 8) (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x72186c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000215, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72186c | 62 |
| expr_125 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72186c | 63 |
| expr_127 | ExprNode | (unique, 0x1000015d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72186c | 64 |
| expr_129 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_130 | StmtNode | store | 0x721870 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x721870 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | call | 0x721874 | 67 |
| expr_135 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x721874 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_138 | StmtNode | call | 0x72187c | 69 |
| expr_139 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72187c | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7f, 4) | — | — |
| stmt_142 | StmtNode | load | 0x721880 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x721880 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x721884 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x721884 | 74 |
| expr_149 | ExprNode | None (ram, 0x721910, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x721888 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x721888 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x721890 | 77 |
| expr_155 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x721890 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (unique, 0x1000021d, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x721890 | 79 |
| expr_159 | ExprNode | (unique, 0x1000021d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x721894 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x721894 | 81 |
| expr_163 | ExprNode | None (ram, 0x72189c, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | call | 0x721898 | 82 |
| expr_165 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x721898 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x72189c | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_170 | StmtNode | call | 0x7218a0 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7218a0 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_174 | StmtNode | store | 0x7218ac | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7218ac | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x96, 4) | — | — |
| stmt_178 | StmtNode | call | 0x7218b0 | 89 |
| expr_179 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7218b0 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x98, 4) | — | — |
| stmt_182 | StmtNode | call | 0x7218b8 | 91 |
| expr_183 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7218b8 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9b, 4) | — | — |
| stmt_186 | StmtNode | load | 0x7218bc | 93 |
| expr_187 | ExprNode | (unique, 0x1000021e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7218bc | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7218bc | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (unique, 0x1000021e, 8) | — | — |
| stmt_192 | StmtNode | load | 0x7218c0 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7218c0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7218c0 | 98 |
| expr_197 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7218c0 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b5, 8), (const, 0x5a, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7218c4 | 100 |
| expr_201 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000226, 1), (const, 0x7, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7218c4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000226, 1) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7218c8 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x7218cc | 103 |
| expr_207 | ExprNode | None (ram, 0x72193c, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7218d0 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x7218d4 | 105 |
| expr_211 | ExprNode | None (ram, 0x721944, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7218d8 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x7218dc | 107 |
| expr_215 | ExprNode | None (ram, 0x721984, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | call | 0x7218e0 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7218e0 | 109 |
| expr_219 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc6, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x7218e4 | 110 |
| expr_221 | ExprNode | None (ram, 0x721948, 1) | — | — |
| stmt_222 | StmtNode | load | 0x7218e8 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7218e8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7218e8 | 113 |
| expr_227 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7218e8 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7218f0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7218f0 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x7218f4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7218f4 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x123, 4) | — | — |
| stmt_238 | StmtNode | call | 0x72190c | 119 |
| expr_239 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x1fe, 4), (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | return | 0x72190c | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x72190c | 121 |
| expr_243 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x13b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x72190c | 122 |
| expr_245 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x721914 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x721914 | 124 |
| expr_249 | ExprNode | None (ram, 0x72191c, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | call | 0x721918 | 125 |
| expr_251 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x721918 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x72191c | 127 |
| expr_255 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_256 | StmtNode | call | 0x721920 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x721920 | 129 |
| expr_259 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x112, 4) | — | — |
| stmt_260 | StmtNode | store | 0x72192c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x72192c | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x117, 4) | — | — |
| stmt_264 | StmtNode | call | 0x721930 | 132 |
| expr_265 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x721930 | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x119, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x721938 | 134 |
| expr_269 | ExprNode | None (ram, 0x721974, 1) | — | — |
| stmt_270 | StmtNode | call | 0x72193c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x10000227, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x72193c | 136 |
| expr_273 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x107, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x72193c | 137 |
| expr_275 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x721940 | 138 |
| expr_277 | ExprNode | None (ram, 0x721948, 1) | — | — |
| stmt_278 | StmtNode | call | 0x721944 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (ram, 0x331a00, 8), (unique, 0x1000022f, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x721944 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x105, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x721944 | 141 |
| expr_283 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x721948 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_286 | StmtNode | assignment | 0x721948 | 143 |
| expr_287 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x721950 | 144 |
| expr_289 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x721950 | 145 |
| expr_291 | ExprNode | None (ram, 0x721958, 1), (unique, 0x31500, 1) | — | — |
| stmt_292 | StmtNode | call | 0x721954 | 146 |
| expr_293 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x721954 | 147 |
| expr_295 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcf, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x721958 | 148 |
| expr_297 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_298 | StmtNode | call | 0x72195c | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x72195c | 150 |
| expr_301 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd2, 4) | — | — |
| stmt_302 | StmtNode | store | 0x721968 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x721968 | 152 |
| expr_305 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd6, 4) | — | — |
| stmt_306 | StmtNode | call | 0x72196c | 153 |
| expr_307 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x72196c | 154 |
| expr_309 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x721974 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x721974 | 156 |
| expr_313 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_314 | StmtNode | call | 0x721980 | 157 |
| expr_315 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | return | 0x721980 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x721980 | 159 |
| expr_319 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xed, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x721980 | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_322 | StmtNode | return | 0x721990 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x721990 | 162 |
| expr_325 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7217bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 1 | 0x7217bc | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7217bc | (unique, 0x10000195, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7217bc | (unique, 0x100001cd, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7217c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7217c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x7217c4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x7217c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x7217d8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x7217d8 | if ((unique, 0x31500, 1)) goto (ram, 0x7217e0, 1) |  | (ram, 0x7217e0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x7217dc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x7217dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x7217e0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x7217e4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x7217e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x7217f0 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x7217f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x7217f4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x7217f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x7217fc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x7217fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x721800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 22 | 0x721800 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x721800 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 24 | 0x721800 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x721808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x721808 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x72180c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x72180c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x721810 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1fe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1fe, 4) | inferred |
| 30 | 0x721814 | if ((register, 0x108, 1)) goto (ram, 0x7218e8, 1) |  | (ram, 0x7218e8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x72181c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 32 | 0x72181c | if ((unique, 0x31500, 1)) goto (ram, 0x721824, 1) |  | (ram, 0x721824, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x721820 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 34 | 0x721820 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x52, 4) | inferred |
| 35 | 0x721824 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 36 | 0x721828 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 37 | 0x721828 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 38 | 0x72182c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x72182c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x721838 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x721838 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 42 | 0x72183c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 43 | 0x72183c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 44 | 0x721844 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x721844 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x61, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x61, 4) | inferred |
| 46 | 0x72184c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 47 | 0x72184c | if ((unique, 0x31500, 1)) goto (ram, 0x721854, 1) |  | (ram, 0x721854, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x721850 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 49 | 0x721850 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x68, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x68, 4) | inferred |
| 50 | 0x721854 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 51 | 0x721858 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 52 | 0x721858 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 53 | 0x72185c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x72185c | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 55 | 0x72185c | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 56 | 0x72185c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a5, 8), (const, 0x8, 8) | inferred |
| 57 | 0x721868 | *((unique, 0x1000020d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020d, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x721868 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x76, 4) | inferred |
| 59 | 0x721868 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 60 | 0x721868 | (unique, 0x1000020d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000020d, 8) | (unique, 0xc000, 8) | inferred |
| 61 | 0x72186c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000215, 8) | exact |
| 62 | 0x72186c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 63 | 0x72186c | (unique, 0x1000015d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 64 | 0x72186c | (unique, 0x10000215, 8) = cast((unique, 0x1000015d, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000015d, 8) | inferred |
| 65 | 0x721870 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 66 | 0x721870 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7a, 4) | inferred |
| 67 | 0x721874 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 68 | 0x721874 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 69 | 0x72187c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x72187c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7f, 4) | inferred |
| 71 | 0x721880 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x721880 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 73 | 0x721884 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x721884 | if ((unique, 0x31600, 1)) goto (ram, 0x721910, 1) |  | (ram, 0x721910, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x721888 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x721888 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 77 | 0x721890 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 78 | 0x721890 | (register, 0x4040, 4) = int_zext((unique, 0x1000021d, 1)) | (register, 0x4040, 4) | (unique, 0x1000021d, 1) | inferred |
| 79 | 0x721890 | (unique, 0x1000021d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000021d, 1) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x721894 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 81 | 0x721894 | if ((unique, 0x31500, 1)) goto (ram, 0x72189c, 1) |  | (ram, 0x72189c, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x721898 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 83 | 0x721898 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8f, 4) | inferred |
| 84 | 0x72189c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 85 | 0x7218a0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 86 | 0x7218a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 87 | 0x7218ac | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 88 | 0x7218ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x96, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x96, 4) | inferred |
| 89 | 0x7218b0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 90 | 0x7218b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x98, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x98, 4) | inferred |
| 91 | 0x7218b8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x7218b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9b, 4) | inferred |
| 93 | 0x7218bc | (unique, 0x1000021e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000021e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x7218bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 95 | 0x7218bc | (register, 0x4000, 8) = cast((unique, 0x1000021e, 8)) | (register, 0x4000, 8) | (unique, 0x1000021e, 8) | inferred |
| 96 | 0x7218c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x7218c0 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7218c0 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7218c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b5, 8), (const, 0x5a, 8) | inferred |
| 100 | 0x7218c4 | (unique, 0x24300, 1) = int_and((unique, 0x10000226, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000226, 1), (const, 0x7, 1) | inferred |
| 101 | 0x7218c4 | (unique, 0x10000226, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000226, 1) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x7218c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 103 | 0x7218cc | if ((register, 0x108, 1)) goto (ram, 0x72193c, 1) |  | (ram, 0x72193c, 1), (register, 0x108, 1) | inferred |
| 104 | 0x7218d0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 105 | 0x7218d4 | if ((register, 0x108, 1)) goto (ram, 0x721944, 1) |  | (ram, 0x721944, 1), (register, 0x108, 1) | inferred |
| 106 | 0x7218d8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 107 | 0x7218dc | if ((register, 0x108, 1)) goto (ram, 0x721984, 1) |  | (ram, 0x721984, 1), (register, 0x108, 1) | inferred |
| 108 | 0x7218e0 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x7218e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc6, 4) | inferred |
| 110 | 0x7218e4 | branch((ram, 0x721948, 1)) |  | (ram, 0x721948, 1) | inferred |
| 111 | 0x7218e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 112 | 0x7218e8 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7218e8 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7218e8 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7218f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x7218f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 117 | 0x7218f4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x7218f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x123, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x123, 4) | inferred |
| 119 | 0x72190c | (ram, 0x3239c0, 8)((const, 0x1fe, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x1fe, 4), (register, 0x4000, 4) | inferred |
| 120 | 0x72190c | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x72190c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13b, 4) | inferred |
| 122 | 0x72190c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 123 | 0x721914 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 124 | 0x721914 | if ((unique, 0x31500, 1)) goto (ram, 0x72191c, 1) |  | (ram, 0x72191c, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x721918 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 126 | 0x721918 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10f, 4) | inferred |
| 127 | 0x72191c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 128 | 0x721920 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 129 | 0x721920 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x112, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x112, 4) | inferred |
| 130 | 0x72192c | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 131 | 0x72192c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x117, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x117, 4) | inferred |
| 132 | 0x721930 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 133 | 0x721930 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x119, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x119, 4) | inferred |
| 134 | 0x721938 | branch((ram, 0x721974, 1)) |  | (ram, 0x721974, 1) | inferred |
| 135 | 0x72193c | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x10000227, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x10000227, 8) | inferred |
| 136 | 0x72193c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x107, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x107, 4) | inferred |
| 137 | 0x72193c | (unique, 0x10000227, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x721940 | branch((ram, 0x721948, 1)) |  | (ram, 0x721948, 1) | inferred |
| 139 | 0x721944 | (register, 0x4000, 4) = (ram, 0x331a00, 8)((unique, 0x1000022f, 8)) | (register, 0x4000, 4) | (ram, 0x331a00, 8), (unique, 0x1000022f, 8) | inferred |
| 140 | 0x721944 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x105, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x105, 4) | inferred |
| 141 | 0x721944 | (unique, 0x1000022f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x721948 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 143 | 0x721948 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 144 | 0x721950 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 145 | 0x721950 | if ((unique, 0x31500, 1)) goto (ram, 0x721958, 1) |  | (ram, 0x721958, 1), (unique, 0x31500, 1) | inferred |
| 146 | 0x721954 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 147 | 0x721954 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcf, 4) | inferred |
| 148 | 0x721958 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 149 | 0x72195c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 150 | 0x72195c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd2, 4) | inferred |
| 151 | 0x721968 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 152 | 0x721968 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd6, 4) | inferred |
| 153 | 0x72196c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 154 | 0x72196c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd8, 4) | inferred |
| 155 | 0x721974 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 156 | 0x721974 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 157 | 0x721980 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x721980 | return  |  | (const, 0x0, 8) | inferred |
| 159 | 0x721980 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xed, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xed, 4) | inferred |
| 160 | 0x721980 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 161 | 0x721990 | return  |  | (const, 0x0, 8) | inferred |
| 162 | 0x721990 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7217a8\n0x7217d8"]
    BB1["Block 1\n0x7217dc\n0x7217dc"]
    BB2["Block 2\n0x7217e0\n0x721814"]
    BB3["Block 3\n0x7218e8\n0x72190c"]
    BB4["Block 4\n0x721818\n0x72181c"]
    BB5["Block 5\n0x721820\n0x721820"]
    BB6["Block 6\n0x721824\n0x72184c"]
    BB7["Block 7\n0x721850\n0x721850"]
    BB8["Block 8\n0x721854\n0x721884"]
    BB9["Block 9\n0x721910\n0x721914"]
    BB10["Block 10\n0x721918\n0x721918"]
    BB11["Block 11\n0x72191c\n0x721938"]
    BB12["Block 12\n0x721888\n0x721894"]
    BB13["Block 13\n0x721898\n0x721898"]
    BB14["Block 14\n0x72189c\n0x7218cc"]
    BB15["Block 15\n0x72193c\n0x721940"]
    BB16["Block 16\n0x7218d0\n0x7218d4"]
    BB17["Block 17\n0x721944\n0x721944"]
    BB18["Block 18\n0x7218d8\n0x7218dc"]
    BB19["Block 19\n0x721984\n0x721990"]
    BB20["Block 20\n0x7218e0\n0x7218e4"]
    BB21["Block 21\n0x721948\n0x721950"]
    BB22["Block 22\n0x721954\n0x721954"]
    BB23["Block 23\n0x721958\n0x721970"]
    BB24["Block 24\n0x721974\n0x721980"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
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
    BB11 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7217a8 | 0x7217d8 | 0 | 2 |
| 1 | 0x7217dc | 0x7217dc | 1 | 1 |
| 2 | 0x7217e0 | 0x721814 | 2 | 2 |
| 3 | 0x7218e8 | 0x72190c | 1 | 0 |
| 4 | 0x721818 | 0x72181c | 1 | 2 |
| 5 | 0x721820 | 0x721820 | 1 | 1 |
| 6 | 0x721824 | 0x72184c | 2 | 2 |
| 7 | 0x721850 | 0x721850 | 1 | 1 |
| 8 | 0x721854 | 0x721884 | 2 | 2 |
| 9 | 0x721910 | 0x721914 | 1 | 2 |
| 10 | 0x721918 | 0x721918 | 1 | 1 |
| 11 | 0x72191c | 0x721938 | 2 | 1 |
| 12 | 0x721888 | 0x721894 | 1 | 2 |
| 13 | 0x721898 | 0x721898 | 1 | 1 |
| 14 | 0x72189c | 0x7218cc | 2 | 2 |
| 15 | 0x72193c | 0x721940 | 1 | 1 |
| 16 | 0x7218d0 | 0x7218d4 | 1 | 2 |
| 17 | 0x721944 | 0x721944 | 1 | 1 |
| 18 | 0x7218d8 | 0x7218dc | 1 | 2 |
| 19 | 0x721984 | 0x721990 | 1 | 0 |
| 20 | 0x7218e0 | 0x7218e4 | 1 | 1 |
| 21 | 0x721948 | 0x721950 | 3 | 2 |
| 22 | 0x721954 | 0x721954 | 1 | 1 |
| 23 | 0x721958 | 0x721970 | 2 | 1 |
| 24 | 0x721974 | 0x721980 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7217a8\n0x7217db"]
    BB1["Block 1\n0x7217dc\n0x7217df"]
    BB2["Block 2\n0x7217e0\n0x721817"]
    BB3["Block 3\n0x721818\n0x72181f"]
    BB4["Block 4\n0x721820\n0x721823"]
    BB5["Block 5\n0x721824\n0x72184f"]
    BB6["Block 6\n0x721850\n0x721853"]
    BB7["Block 7\n0x721854\n0x721887"]
    BB8["Block 8\n0x721888\n0x721897"]
    BB9["Block 9\n0x721898\n0x72189b"]
    BB10["Block 10\n0x72189c\n0x7218cf"]
    BB11["Block 11\n0x7218d0\n0x7218d7"]
    BB12["Block 12\n0x7218d8\n0x7218df"]
    BB13["Block 13\n0x7218e0\n0x7218e7"]
    BB14["Block 14\n0x7218e8\n0x72190f"]
    BB15["Block 15\n0x721910\n0x721917"]
    BB16["Block 16\n0x721918\n0x72191b"]
    BB17["Block 17\n0x72191c\n0x72193b"]
    BB18["Block 18\n0x72193c\n0x721943"]
    BB19["Block 19\n0x721944\n0x721947"]
    BB20["Block 20\n0x721948\n0x721953"]
    BB21["Block 21\n0x721954\n0x721957"]
    BB22["Block 22\n0x721958\n0x721973"]
    BB23["Block 23\n0x721974\n0x721983"]
    BB24["Block 24\n0x721984\n0x721993"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7217a8 | 0x7217db | 13 |
| 1 | 0x7217dc | 0x7217df | 1 |
| 2 | 0x7217e0 | 0x721817 | 14 |
| 3 | 0x721818 | 0x72181f | 2 |
| 4 | 0x721820 | 0x721823 | 1 |
| 5 | 0x721824 | 0x72184f | 11 |
| 6 | 0x721850 | 0x721853 | 1 |
| 7 | 0x721854 | 0x721887 | 13 |
| 8 | 0x721888 | 0x721897 | 4 |
| 9 | 0x721898 | 0x72189b | 1 |
| 10 | 0x72189c | 0x7218cf | 13 |
| 11 | 0x7218d0 | 0x7218d7 | 2 |
| 12 | 0x7218d8 | 0x7218df | 2 |
| 13 | 0x7218e0 | 0x7218e7 | 2 |
| 14 | 0x7218e8 | 0x72190f | 10 |
| 15 | 0x721910 | 0x721917 | 2 |
| 16 | 0x721918 | 0x72191b | 1 |
| 17 | 0x72191c | 0x72193b | 8 |
| 18 | 0x72193c | 0x721943 | 2 |
| 19 | 0x721944 | 0x721947 | 1 |
| 20 | 0x721948 | 0x721953 | 3 |
| 21 | 0x721954 | 0x721957 | 1 |
| 22 | 0x721958 | 0x721973 | 7 |
| 23 | 0x721974 | 0x721983 | 4 |
| 24 | 0x721984 | 0x721993 | 4 |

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
| 18 | 20 |
| 14 | 21 |
| 21 | 22 |
| 21 | 23 |
| 8 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundObject * |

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
| global_write | addr: (unique, 0x1000020d, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7217c4` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x7217dc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7217e4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7217f4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7217fc` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72180c` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x721820` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x721828` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x72183c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x721844` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x721850` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x721858` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x721874` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x72187c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x721898` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7218a0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7218b0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7218b8` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x7218e0` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7218f4` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x72190c` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x721918` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x721920` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x721930` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x72193c` | No | Yes | GettPoolVehicleRef |
| `GettPoolObjRef` | `—` | `0x331a00` | `0x721944` | No | Yes | GettPoolObjRef |
| `AddDataFence` | `—` | `0x320430` | `0x721954` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x72195c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x72196c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x721980` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881d98` | — | — | INDIRECTION | No | Yes |
| `0x8f7200` | — | — | DATA | No | Yes |
| `0x937da8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundObject`

```mermaid
classDiagram
    class CTaskComplexWalkRoundObject {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTargetPos
        CEntity * m_pObject
        CPointRoute * m_pPointRoute
        CTaskComplexWalkRoundObject()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundObject()
        virtual ~CTaskComplexWalkRoundObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937d58`
