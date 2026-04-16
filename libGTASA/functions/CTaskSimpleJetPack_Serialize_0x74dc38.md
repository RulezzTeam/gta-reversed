# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleJetPack::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74dc38` |
| **Signature** | `void Serialize(CTaskSimpleJetPack * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x74dc38` .. `0x74de53` |

## Function Metadata

**Comment:**

TaskJumpFall.h:813
DWARF DIE: 1005ead
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleJetPack * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74dc38
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: void Serialize(CTaskSimpleJetPack * this)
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
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: undefined8 * | undefined8
 * TYPE: float * | float
 * TYPE: int32 * | int32
 * TYPE: uint * | uint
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
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.h:813
   DWARF DIE: 1005ead
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleJetPack * this) */

void __thiscall CTaskSimpleJetPack::Serialize(CTaskSimpleJetPack *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  int iVar3;
  int *piVar4;
  undefined8 *pData;
  float *pData_00;
  int32 *pData_01;
  uint *pData_02;
  CPed *ped;
  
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
  if (iVar3 == 0x517) {
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
    pData = malloc(0xc);
    *(RwReal *)(pData + 1) = (this->m_vecTargetPos).super_RwV3d.z;
    *pData = *(undefined8 *)&(this->m_vecTargetPos).super_RwV3d;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,0xc);
    free(pData);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pData_00 = malloc(4);
    *pData_00 = this->m_fCruiseHeight;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
    free(pData_00);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    pData_01 = malloc(4);
    *pData_01 = this->m_nHoverTime;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
    free(pData_01);
    if (this->m_pTargetEnt == (CEntity *)0x0) {
                    /* Begin: lexical_block_9 - Disjoint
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
                    /* Begin: lexical_block_4
                       Unresolved local var: int entType@[???]
                       Begin: inline int32 GetType(CEntity * this) */
      CVar2 = this->m_pTargetEnt->m_info;
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      pData_02 = malloc(4);
      *pData_02 = (byte)CVar2 & 7;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_02,4);
      free(pData_02);
      ped = (CPed *)this->m_pTargetEnt;
      bVar1 = (byte)(ped->super_CPhysical).super_CEntity.m_info & 7;
      if (bVar1 == 2) {
                    /* Begin: lexical_block_7
                       Unresolved local var: int slot@[???] */
        iVar3 = GettPoolVehicleRef((CVehicle *)ped);
      }
      else if (bVar1 == 4) {
                    /* Begin: lexical_block_8
                       Unresolved local var: int slot@[???] */
        iVar3 = GettPoolObjRef((CObject *)ped);
      }
      else {
        if (bVar1 != 3) {
          return;
        }
                    /* Begin: lexical_block_6 - Disjoint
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
  iVar3 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x517,iVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74dc4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 1 | `0x74dc4c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74dc4c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74dc4c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74dc50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x74dc50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x74dc54` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x74dc54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x74dc68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x74dc68` | **CBRANCH** | `` | `(ram, 0x74dc70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74dc6c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x74dc6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x74dc70` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x74dc74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x74dc74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x74dc80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x74dc80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x74dc84` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x74dc84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x74dc8c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x74dc8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x74dc90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000202, 8)` | Load value from memory address |
| 22 | `0x74dc90` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74dc90` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74dc90` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74dc98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x74dc98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x74dc9c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x74dc9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x74dca0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x517, 4)` | Integer equality comparison (==) |
| 30 | `0x74dca4` | **CBRANCH** | `` | `(ram, 0x74dda8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x74dcac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x74dcac` | **CBRANCH** | `` | `(ram, 0x74dcb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x74dcb0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 34 | `0x74dcb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x74dcb4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x74dcb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 37 | `0x74dcb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x74dcbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x74dcbc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x74dcbc` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x74dcbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x74dcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x74dcc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x74dcc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x74dcc8` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 46 | `0x74dccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 47 | `0x74dccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x74dccc` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x74dccc` | **CAST** | `(unique, 0x10000242, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 50 | `0x74dcd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 51 | `0x74dcd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x74dcd4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 53 | `0x74dcd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x74dcdc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x74dcdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x74dce4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x74dce4` | **CBRANCH** | `` | `(ram, 0x74dcec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x74dce8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 59 | `0x74dce8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x74dcec` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x74dcf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 62 | `0x74dcf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x74dcf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x74dcf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x74dd00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 66 | `0x74dd00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x74dd04` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 68 | `0x74dd04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x74dd0c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x74dd0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x74dd14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x74dd14` | **CBRANCH** | `` | `(ram, 0x74dd1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x74dd18` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 74 | `0x74dd18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x74dd1c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x74dd20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 77 | `0x74dd20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x74dd24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x74dd24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x74dd30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 81 | `0x74dd30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x74dd34` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 83 | `0x74dd34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x74dd3c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x74dd3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x74dd40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x74dd40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x74dd44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x74dd44` | **CBRANCH** | `` | `(ram, 0x74ddd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x74dd48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x74dd48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x74dd50` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 93 | `0x74dd50` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000024a, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x74dd50` | **CAST** | `(unique, 0x1000024a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 95 | `0x74dd54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x74dd54` | **CBRANCH** | `` | `(ram, 0x74dd5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x74dd58` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 98 | `0x74dd58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x74dd5c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x74dd60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 101 | `0x74dd60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x74dd6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 103 | `0x74dd6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x74dd70` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 105 | `0x74dd70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x74dd78` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x74dd78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x74dd7c` | **LOAD** | `(unique, 0x1000024b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x74dd7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x74dd7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 111 | `0x74dd80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x74dd80` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x74dd80` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x74dd80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e2, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x74dd84` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000253, 1), (const, 0x7, 1)` | Bitwise AND |
| 116 | `0x74dd84` | **CAST** | `(unique, 0x10000253, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 117 | `0x74dd88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 118 | `0x74dd8c` | **CBRANCH** | `` | `(ram, 0x74ddfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x74dd90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 120 | `0x74dd94` | **CBRANCH** | `` | `(ram, 0x74de04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x74dd98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 122 | `0x74dd9c` | **CBRANCH** | `` | `(ram, 0x74de44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x74dda0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 124 | `0x74dda0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x74dda4` | **BRANCH** | `` | `(ram, 0x74de08, 1)` | Unconditional jump to target address |
| 126 | `0x74dda8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 127 | `0x74dda8` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x74dda8` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x74dda8` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x74ddb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x74ddb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x74ddb4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 133 | `0x74ddb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x74ddcc` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x517, 4), (register, 0x4000, 4)` | Direct function call |
| 135 | `0x74ddcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x74ddcc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x74ddcc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 138 | `0x74ddd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x74ddd4` | **CBRANCH** | `` | `(ram, 0x74dddc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x74ddd8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 141 | `0x74ddd8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x74dddc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x74dde0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 144 | `0x74dde0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x74ddec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x74ddec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x74ddf0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 148 | `0x74ddf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x74ddf8` | **BRANCH** | `` | `(ram, 0x74de34, 1)` | Unconditional jump to target address |
| 150 | `0x74ddfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x10000254, 8)` | Direct function call |
| 151 | `0x74ddfc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x74ddfc` | **CAST** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 153 | `0x74de00` | **BRANCH** | `` | `(ram, 0x74de08, 1)` | Unconditional jump to target address |
| 154 | `0x74de04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331a00, 8), (unique, 0x1000025c, 8)` | Direct function call |
| 155 | `0x74de04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x74de04` | **CAST** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 157 | `0x74de08` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x74de08` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x74de10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 160 | `0x74de10` | **CBRANCH** | `` | `(ram, 0x74de18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 161 | `0x74de14` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 162 | `0x74de14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x74de18` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x74de1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 165 | `0x74de1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x74de28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 167 | `0x74de28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x74de2c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 169 | `0x74de2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x74de34` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x74de34` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x74de40` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 173 | `0x74de40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 174 | `0x74de40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x74de40` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 176 | `0x74de50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 177 | `0x74de50` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| ped | (register, 0x4000, 8) | ? | — | 220 | 1453 | 1233 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1431 | 1368 |
| pData | (register, 0x4000, 8) | ? | — | 87 | 1421 | 1334 |
| pData_00 | (register, 0x4000, 8) | ? | — | 115 | 127 | 12 |
| pData_01 | (register, 0x4000, 8) | ? | — | 137 | 149 | 12 |
| pData_02 | (register, 0x4000, 8) | ? | — | 168 | 177 | 9 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 190 | 1360 | 1170 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 155 | 1449 | 1294 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 313 | 335 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 236 | 1090 | 854 |
| iVar3 | (register, 0x4000, 4) | ? | — | 220 | 1090 | 870 |
| iVar3 | (register, 0x4000, 4) | ? | — | 283 | 1090 | 807 |
| iVar3 | (register, 0x4000, 4) | ? | — | 285 | 1090 | 805 |
| piVar4 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 259 | 894 | 635 |
| piVar4 | (register, 0x4000, 8) | ? | — | 232 | 894 | 662 |
| piVar4 | (register, 0x4000, 8) | ? | — | 296 | 894 | 598 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleJetPack * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | 0x74de08 | STORE@0x74de28 |
| piVar4 | (register, 0x4000, 8) | 0x74de34 | CALL@0x74de40 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 67

## Decompiler AST

Nodes: 384 | Edges: 383

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74dc38 | — |
| block_1 | BlockNode | B1 | 0x74dc6c | — |
| block_2 | BlockNode | B2 | 0x74dc70 | — |
| block_3 | BlockNode | B3 | 0x74dda8 | — |
| block_4 | BlockNode | B4 | 0x74dca8 | — |
| block_5 | BlockNode | B5 | 0x74dcb0 | — |
| block_6 | BlockNode | B6 | 0x74dcb4 | — |
| block_7 | BlockNode | B7 | 0x74dce8 | — |
| block_8 | BlockNode | B8 | 0x74dcec | — |
| block_9 | BlockNode | B9 | 0x74dd18 | — |
| block_10 | BlockNode | B10 | 0x74dd1c | — |
| block_11 | BlockNode | B11 | 0x74ddd0 | — |
| block_12 | BlockNode | B12 | 0x74ddd8 | — |
| block_13 | BlockNode | B13 | 0x74dddc | — |
| block_14 | BlockNode | B14 | 0x74dd48 | — |
| block_15 | BlockNode | B15 | 0x74dd58 | — |
| block_16 | BlockNode | B16 | 0x74dd5c | — |
| block_17 | BlockNode | B17 | 0x74ddfc | — |
| block_18 | BlockNode | B18 | 0x74dd90 | — |
| block_19 | BlockNode | B19 | 0x74de04 | — |
| block_20 | BlockNode | B20 | 0x74dd98 | — |
| block_21 | BlockNode | B21 | 0x74de44 | — |
| block_22 | BlockNode | B22 | 0x74dda0 | — |
| block_23 | BlockNode | B23 | 0x74de08 | — |
| block_24 | BlockNode | B24 | 0x74de14 | — |
| block_25 | BlockNode | B25 | 0x74de18 | — |
| block_26 | BlockNode | B26 | 0x74de34 | — |
| stmt_0 | StmtNode | load | 0x74dc4c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74dc4c | 1 |
| expr_3 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74dc4c | 2 |
| expr_5 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74dc4c | 3 |
| expr_7 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x74dc50 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74dc50 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x74dc54 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74dc54 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x74dc68 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x74dc68 | 9 |
| expr_19 | ExprNode | None (ram, 0x74dc70, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x74dc6c | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74dc6c | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x74dc70 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x74dc74 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74dc74 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x74dc80 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x74dc80 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x74dc84 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x74dc84 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x74dc8c | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74dc8c | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x74dc90 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000202, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74dc90 | 22 |
| expr_45 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74dc90 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74dc90 | 24 |
| expr_49 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x74dc98 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74dc98 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x74dc9c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74dc9c | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x74dca0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x517, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x74dca4 | 30 |
| expr_61 | ExprNode | None (ram, 0x74dda8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x74dcac | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x74dcac | 32 |
| expr_65 | ExprNode | None (ram, 0x74dcb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x74dcb0 | 33 |
| expr_67 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74dcb0 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x74dcb4 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | call | 0x74dcb8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74dcb8 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x57, 4) | — | — |
| stmt_76 | StmtNode | load | 0x74dcbc | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74dcbc | 39 |
| expr_79 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74dcbc | 40 |
| expr_81 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74dcbc | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x74dcc8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x74dcc8 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x74dcc8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74dcc8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | load | 0x74dccc | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74dccc | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74dccc | 48 |
| expr_97 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74dccc | 49 |
| expr_99 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_100 | StmtNode | store | 0x74dcd0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74dcd0 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_104 | StmtNode | call | 0x74dcd4 | 52 |
| expr_105 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x74dcd4 | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_108 | StmtNode | call | 0x74dcdc | 54 |
| expr_109 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x74dcdc | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x69, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x74dce4 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x74dce4 | 57 |
| expr_115 | ExprNode | None (ram, 0x74dcec, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | call | 0x74dce8 | 58 |
| expr_117 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74dce8 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x74dcec | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_122 | StmtNode | call | 0x74dcf0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x74dcf0 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_126 | StmtNode | load | 0x74dcf4 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74dcf4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_130 | StmtNode | store | 0x74dd00 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x74dd00 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | call | 0x74dd04 | 67 |
| expr_135 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x74dd04 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_138 | StmtNode | call | 0x74dd0c | 69 |
| expr_139 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74dd0c | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x74dd14 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x74dd14 | 72 |
| expr_145 | ExprNode | None (ram, 0x74dd1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | call | 0x74dd18 | 73 |
| expr_147 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74dd18 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x86, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x74dd1c | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_152 | StmtNode | call | 0x74dd20 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74dd20 | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x89, 4) | — | — |
| stmt_156 | StmtNode | load | 0x74dd24 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x74dd24 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_160 | StmtNode | store | 0x74dd30 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x74dd30 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x90, 4) | — | — |
| stmt_164 | StmtNode | call | 0x74dd34 | 82 |
| expr_165 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x74dd34 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_168 | StmtNode | call | 0x74dd3c | 84 |
| expr_169 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x74dd3c | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x95, 4) | — | — |
| stmt_172 | StmtNode | load | 0x74dd40 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x74dd40 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x74dd44 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x74dd44 | 89 |
| expr_179 | ExprNode | None (ram, 0x74ddd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | load | 0x74dd48 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x74dd48 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x74dd50 | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x74dd50 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (unique, 0x1000024a, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x74dd50 | 94 |
| expr_189 | ExprNode | (unique, 0x1000024a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x74dd54 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x74dd54 | 96 |
| expr_193 | ExprNode | None (ram, 0x74dd5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | call | 0x74dd58 | 97 |
| expr_195 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74dd58 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x74dd5c | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_200 | StmtNode | call | 0x74dd60 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x74dd60 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa8, 4) | — | — |
| stmt_204 | StmtNode | store | 0x74dd6c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x74dd6c | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xac, 4) | — | — |
| stmt_208 | StmtNode | call | 0x74dd70 | 104 |
| expr_209 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x74dd70 | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xae, 4) | — | — |
| stmt_212 | StmtNode | call | 0x74dd78 | 106 |
| expr_213 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x74dd78 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb1, 4) | — | — |
| stmt_216 | StmtNode | load | 0x74dd7c | 108 |
| expr_217 | ExprNode | (unique, 0x1000024b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x74dd7c | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x74dd7c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_222 | StmtNode | load | 0x74dd80 | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x74dd80 | 112 |
| expr_225 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x74dd80 | 113 |
| expr_227 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x74dd80 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e2, 8), (const, 0x5a, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x74dd84 | 115 |
| expr_231 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000253, 1), (const, 0x7, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x74dd84 | 116 |
| expr_233 | ExprNode | (unique, 0x10000253, 1) (unique, 0x4a100, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x74dd88 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x74dd8c | 118 |
| expr_237 | ExprNode | None (ram, 0x74ddfc, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x74dd90 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x74dd94 | 120 |
| expr_241 | ExprNode | None (ram, 0x74de04, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x74dd98 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x74dd9c | 122 |
| expr_245 | ExprNode | None (ram, 0x74de44, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | call | 0x74dda0 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x74dda0 | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdc, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x74dda4 | 125 |
| expr_251 | ExprNode | None (ram, 0x74de08, 1) | — | — |
| stmt_252 | StmtNode | load | 0x74dda8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x74dda8 | 127 |
| expr_255 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x74dda8 | 128 |
| expr_257 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x74dda8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | load | 0x74ddb0 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x74ddb0 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | call | 0x74ddb4 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x74ddb4 | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x139, 4) | — | — |
| stmt_268 | StmtNode | call | 0x74ddcc | 134 |
| expr_269 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x517, 4), (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | return | 0x74ddcc | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x74ddcc | 136 |
| expr_273 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x14f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x74ddcc | 137 |
| expr_275 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x74ddd4 | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x74ddd4 | 139 |
| expr_279 | ExprNode | None (ram, 0x74dddc, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | call | 0x74ddd8 | 140 |
| expr_281 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x74ddd8 | 141 |
| expr_283 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x125, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x74dddc | 142 |
| expr_285 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_286 | StmtNode | call | 0x74dde0 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x74dde0 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x128, 4) | — | — |
| stmt_290 | StmtNode | store | 0x74ddec | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x74ddec | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x12d, 4) | — | — |
| stmt_294 | StmtNode | call | 0x74ddf0 | 147 |
| expr_295 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x74ddf0 | 148 |
| expr_297 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x12f, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x74ddf8 | 149 |
| expr_299 | ExprNode | None (ram, 0x74de34, 1) | — | — |
| stmt_300 | StmtNode | call | 0x74ddfc | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x10000254, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x74ddfc | 151 |
| expr_303 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x74ddfc | 152 |
| expr_305 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x74de00 | 153 |
| expr_307 | ExprNode | None (ram, 0x74de08, 1) | — | — |
| stmt_308 | StmtNode | call | 0x74de04 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (ram, 0x331a00, 8), (unique, 0x1000025c, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x74de04 | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x74de04 | 156 |
| expr_313 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x74de08 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_316 | StmtNode | assignment | 0x74de08 | 158 |
| expr_317 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x74de10 | 159 |
| expr_319 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x74de10 | 160 |
| expr_321 | ExprNode | None (ram, 0x74de18, 1), (unique, 0x31500, 1) | — | — |
| stmt_322 | StmtNode | call | 0x74de14 | 161 |
| expr_323 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x74de14 | 162 |
| expr_325 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x74de18 | 163 |
| expr_327 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_328 | StmtNode | call | 0x74de1c | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x74de1c | 165 |
| expr_331 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe8, 4) | — | — |
| stmt_332 | StmtNode | store | 0x74de28 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x74de28 | 167 |
| expr_335 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xec, 4) | — | — |
| stmt_336 | StmtNode | call | 0x74de2c | 168 |
| expr_337 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x74de2c | 169 |
| expr_339 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xee, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x74de34 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x74de34 | 171 |
| expr_343 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_344 | StmtNode | call | 0x74de40 | 172 |
| expr_345 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | return | 0x74de40 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x74de40 | 174 |
| expr_349 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x103, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x74de40 | 175 |
| expr_351 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_352 | StmtNode | return | 0x74de50 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x74de50 | 177 |
| expr_355 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74dc4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 1 | 0x74dc4c | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74dc4c | (unique, 0x100001c2, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74dc4c | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 4 | 0x74dc50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x74dc50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x74dc54 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x74dc54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x74dc68 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x74dc68 | if ((unique, 0x31500, 1)) goto (ram, 0x74dc70, 1) |  | (ram, 0x74dc70, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x74dc6c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x74dc6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x74dc70 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x74dc74 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x74dc74 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x74dc80 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x74dc80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x74dc84 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x74dc84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x74dc8c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x74dc8c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x74dc90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000202, 8) | exact |
| 22 | 0x74dc90 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74dc90 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 24 | 0x74dc90 | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74dc98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x74dc98 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x74dc9c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x74dc9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x74dca0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x517, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x517, 4) | inferred |
| 30 | 0x74dca4 | if ((register, 0x108, 1)) goto (ram, 0x74dda8, 1) |  | (ram, 0x74dda8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x74dcac | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 32 | 0x74dcac | if ((unique, 0x31500, 1)) goto (ram, 0x74dcb4, 1) |  | (ram, 0x74dcb4, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x74dcb0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 34 | 0x74dcb0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x52, 4) | inferred |
| 35 | 0x74dcb4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 36 | 0x74dcb8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 37 | 0x74dcb8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x57, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x57, 4) | inferred |
| 38 | 0x74dcbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x74dcbc | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 40 | 0x74dcbc | (unique, 0x100001d2, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 41 | 0x74dcbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x74dcc8 | *((unique, 0x1000023a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x74dcc8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 44 | 0x74dcc8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 45 | 0x74dcc8 | (unique, 0x1000023a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000023a, 8) | (unique, 0xc000, 8) | inferred |
| 46 | 0x74dccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 47 | 0x74dccc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 48 | 0x74dccc | (unique, 0x1000017a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 49 | 0x74dccc | (unique, 0x10000242, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000017a, 8) | inferred |
| 50 | 0x74dcd0 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 51 | 0x74dcd0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 52 | 0x74dcd4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 53 | 0x74dcd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 54 | 0x74dcdc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x74dcdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x69, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x69, 4) | inferred |
| 56 | 0x74dce4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 57 | 0x74dce4 | if ((unique, 0x31500, 1)) goto (ram, 0x74dcec, 1) |  | (ram, 0x74dcec, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x74dce8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 59 | 0x74dce8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 60 | 0x74dcec | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 61 | 0x74dcf0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 62 | 0x74dcf0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 63 | 0x74dcf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x74dcf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 65 | 0x74dd00 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 66 | 0x74dd00 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7a, 4) | inferred |
| 67 | 0x74dd04 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 68 | 0x74dd04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 69 | 0x74dd0c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x74dd0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7f, 4) | inferred |
| 71 | 0x74dd14 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 72 | 0x74dd14 | if ((unique, 0x31500, 1)) goto (ram, 0x74dd1c, 1) |  | (ram, 0x74dd1c, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x74dd18 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 74 | 0x74dd18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x86, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x86, 4) | inferred |
| 75 | 0x74dd1c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 76 | 0x74dd20 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 77 | 0x74dd20 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x89, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x89, 4) | inferred |
| 78 | 0x74dd24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x74dd24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 80 | 0x74dd30 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 81 | 0x74dd30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x90, 4) | inferred |
| 82 | 0x74dd34 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 83 | 0x74dd34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 84 | 0x74dd3c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x74dd3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x95, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x95, 4) | inferred |
| 86 | 0x74dd40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x74dd40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 88 | 0x74dd44 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x74dd44 | if ((unique, 0x31600, 1)) goto (ram, 0x74ddd0, 1) |  | (ram, 0x74ddd0, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x74dd48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x74dd48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 92 | 0x74dd50 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 93 | 0x74dd50 | (register, 0x4040, 4) = int_zext((unique, 0x1000024a, 1)) | (register, 0x4040, 4) | (unique, 0x1000024a, 1) | inferred |
| 94 | 0x74dd50 | (unique, 0x1000024a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000024a, 1) | (unique, 0x4a100, 1) | inferred |
| 95 | 0x74dd54 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 96 | 0x74dd54 | if ((unique, 0x31500, 1)) goto (ram, 0x74dd5c, 1) |  | (ram, 0x74dd5c, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x74dd58 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 98 | 0x74dd58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa5, 4) | inferred |
| 99 | 0x74dd5c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 100 | 0x74dd60 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 101 | 0x74dd60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa8, 4) | inferred |
| 102 | 0x74dd6c | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 103 | 0x74dd6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xac, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xac, 4) | inferred |
| 104 | 0x74dd70 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 105 | 0x74dd70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xae, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xae, 4) | inferred |
| 106 | 0x74dd78 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x74dd78 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb1, 4) | inferred |
| 108 | 0x74dd7c | (unique, 0x1000024b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000024b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x74dd7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 110 | 0x74dd7c | (register, 0x4000, 8) = cast((unique, 0x1000024b, 8)) | (register, 0x4000, 8) | (unique, 0x1000024b, 8) | inferred |
| 111 | 0x74dd80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x74dd80 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x74dd80 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 114 | 0x74dd80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e2, 8), (const, 0x5a, 8) | inferred |
| 115 | 0x74dd84 | (unique, 0x24300, 1) = int_and((unique, 0x10000253, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000253, 1), (const, 0x7, 1) | inferred |
| 116 | 0x74dd84 | (unique, 0x10000253, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000253, 1) | (unique, 0x4a100, 1) | inferred |
| 117 | 0x74dd88 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 118 | 0x74dd8c | if ((register, 0x108, 1)) goto (ram, 0x74ddfc, 1) |  | (ram, 0x74ddfc, 1), (register, 0x108, 1) | inferred |
| 119 | 0x74dd90 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 120 | 0x74dd94 | if ((register, 0x108, 1)) goto (ram, 0x74de04, 1) |  | (ram, 0x74de04, 1), (register, 0x108, 1) | inferred |
| 121 | 0x74dd98 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 122 | 0x74dd9c | if ((register, 0x108, 1)) goto (ram, 0x74de44, 1) |  | (ram, 0x74de44, 1), (register, 0x108, 1) | inferred |
| 123 | 0x74dda0 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x74dda0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdc, 4) | inferred |
| 125 | 0x74dda4 | branch((ram, 0x74de08, 1)) |  | (ram, 0x74de08, 1) | inferred |
| 126 | 0x74dda8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 127 | 0x74dda8 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x74dda8 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 129 | 0x74dda8 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 130 | 0x74ddb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x74ddb0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 132 | 0x74ddb4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x74ddb4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x139, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x139, 4) | inferred |
| 134 | 0x74ddcc | (ram, 0x3239c0, 8)((const, 0x517, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x517, 4), (register, 0x4000, 4) | inferred |
| 135 | 0x74ddcc | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x74ddcc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x14f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x14f, 4) | inferred |
| 137 | 0x74ddcc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 138 | 0x74ddd4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 139 | 0x74ddd4 | if ((unique, 0x31500, 1)) goto (ram, 0x74dddc, 1) |  | (ram, 0x74dddc, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x74ddd8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 141 | 0x74ddd8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x125, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x125, 4) | inferred |
| 142 | 0x74dddc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 143 | 0x74dde0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 144 | 0x74dde0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x128, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x128, 4) | inferred |
| 145 | 0x74ddec | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 146 | 0x74ddec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12d, 4) | inferred |
| 147 | 0x74ddf0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 148 | 0x74ddf0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12f, 4) | inferred |
| 149 | 0x74ddf8 | branch((ram, 0x74de34, 1)) |  | (ram, 0x74de34, 1) | inferred |
| 150 | 0x74ddfc | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x10000254, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x10000254, 8) | inferred |
| 151 | 0x74ddfc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11d, 4) | inferred |
| 152 | 0x74ddfc | (unique, 0x10000254, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x74de00 | branch((ram, 0x74de08, 1)) |  | (ram, 0x74de08, 1) | inferred |
| 154 | 0x74de04 | (register, 0x4000, 4) = (ram, 0x331a00, 8)((unique, 0x1000025c, 8)) | (register, 0x4000, 4) | (ram, 0x331a00, 8), (unique, 0x1000025c, 8) | inferred |
| 155 | 0x74de04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11b, 4) | inferred |
| 156 | 0x74de04 | (unique, 0x1000025c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x74de08 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 158 | 0x74de08 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 159 | 0x74de10 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 160 | 0x74de10 | if ((unique, 0x31500, 1)) goto (ram, 0x74de18, 1) |  | (ram, 0x74de18, 1), (unique, 0x31500, 1) | inferred |
| 161 | 0x74de14 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 162 | 0x74de14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe5, 4) | inferred |
| 163 | 0x74de18 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 164 | 0x74de1c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 165 | 0x74de1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe8, 4) | inferred |
| 166 | 0x74de28 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 167 | 0x74de28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xec, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xec, 4) | inferred |
| 168 | 0x74de2c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 169 | 0x74de2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xee, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xee, 4) | inferred |
| 170 | 0x74de34 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x74de34 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 172 | 0x74de40 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x74de40 | return  |  | (const, 0x0, 8) | inferred |
| 174 | 0x74de40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x103, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x103, 4) | inferred |
| 175 | 0x74de40 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 176 | 0x74de50 | return  |  | (const, 0x0, 8) | inferred |
| 177 | 0x74de50 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x74dc38\n0x74dc68"]
    BB1["Block 1\n0x74dc6c\n0x74dc6c"]
    BB2["Block 2\n0x74dc70\n0x74dca4"]
    BB3["Block 3\n0x74dda8\n0x74ddcc"]
    BB4["Block 4\n0x74dca8\n0x74dcac"]
    BB5["Block 5\n0x74dcb0\n0x74dcb0"]
    BB6["Block 6\n0x74dcb4\n0x74dce4"]
    BB7["Block 7\n0x74dce8\n0x74dce8"]
    BB8["Block 8\n0x74dcec\n0x74dd14"]
    BB9["Block 9\n0x74dd18\n0x74dd18"]
    BB10["Block 10\n0x74dd1c\n0x74dd44"]
    BB11["Block 11\n0x74ddd0\n0x74ddd4"]
    BB12["Block 12\n0x74ddd8\n0x74ddd8"]
    BB13["Block 13\n0x74dddc\n0x74ddf8"]
    BB14["Block 14\n0x74dd48\n0x74dd54"]
    BB15["Block 15\n0x74dd58\n0x74dd58"]
    BB16["Block 16\n0x74dd5c\n0x74dd8c"]
    BB17["Block 17\n0x74ddfc\n0x74de00"]
    BB18["Block 18\n0x74dd90\n0x74dd94"]
    BB19["Block 19\n0x74de04\n0x74de04"]
    BB20["Block 20\n0x74dd98\n0x74dd9c"]
    BB21["Block 21\n0x74de44\n0x74de50"]
    BB22["Block 22\n0x74dda0\n0x74dda4"]
    BB23["Block 23\n0x74de08\n0x74de10"]
    BB24["Block 24\n0x74de14\n0x74de14"]
    BB25["Block 25\n0x74de18\n0x74de30"]
    BB26["Block 26\n0x74de34\n0x74de40"]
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
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB26
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74dc38 | 0x74dc68 | 0 | 2 |
| 1 | 0x74dc6c | 0x74dc6c | 1 | 1 |
| 2 | 0x74dc70 | 0x74dca4 | 2 | 2 |
| 3 | 0x74dda8 | 0x74ddcc | 1 | 0 |
| 4 | 0x74dca8 | 0x74dcac | 1 | 2 |
| 5 | 0x74dcb0 | 0x74dcb0 | 1 | 1 |
| 6 | 0x74dcb4 | 0x74dce4 | 2 | 2 |
| 7 | 0x74dce8 | 0x74dce8 | 1 | 1 |
| 8 | 0x74dcec | 0x74dd14 | 2 | 2 |
| 9 | 0x74dd18 | 0x74dd18 | 1 | 1 |
| 10 | 0x74dd1c | 0x74dd44 | 2 | 2 |
| 11 | 0x74ddd0 | 0x74ddd4 | 1 | 2 |
| 12 | 0x74ddd8 | 0x74ddd8 | 1 | 1 |
| 13 | 0x74dddc | 0x74ddf8 | 2 | 1 |
| 14 | 0x74dd48 | 0x74dd54 | 1 | 2 |
| 15 | 0x74dd58 | 0x74dd58 | 1 | 1 |
| 16 | 0x74dd5c | 0x74dd8c | 2 | 2 |
| 17 | 0x74ddfc | 0x74de00 | 1 | 1 |
| 18 | 0x74dd90 | 0x74dd94 | 1 | 2 |
| 19 | 0x74de04 | 0x74de04 | 1 | 1 |
| 20 | 0x74dd98 | 0x74dd9c | 1 | 2 |
| 21 | 0x74de44 | 0x74de50 | 1 | 0 |
| 22 | 0x74dda0 | 0x74dda4 | 1 | 1 |
| 23 | 0x74de08 | 0x74de10 | 3 | 2 |
| 24 | 0x74de14 | 0x74de14 | 1 | 1 |
| 25 | 0x74de18 | 0x74de30 | 2 | 1 |
| 26 | 0x74de34 | 0x74de40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x74dc38\n0x74dc6b"]
    BB1["Block 1\n0x74dc6c\n0x74dc6f"]
    BB2["Block 2\n0x74dc70\n0x74dca7"]
    BB3["Block 3\n0x74dca8\n0x74dcaf"]
    BB4["Block 4\n0x74dcb0\n0x74dcb3"]
    BB5["Block 5\n0x74dcb4\n0x74dce7"]
    BB6["Block 6\n0x74dce8\n0x74dceb"]
    BB7["Block 7\n0x74dcec\n0x74dd17"]
    BB8["Block 8\n0x74dd18\n0x74dd1b"]
    BB9["Block 9\n0x74dd1c\n0x74dd47"]
    BB10["Block 10\n0x74dd48\n0x74dd57"]
    BB11["Block 11\n0x74dd58\n0x74dd5b"]
    BB12["Block 12\n0x74dd5c\n0x74dd8f"]
    BB13["Block 13\n0x74dd90\n0x74dd97"]
    BB14["Block 14\n0x74dd98\n0x74dd9f"]
    BB15["Block 15\n0x74dda0\n0x74dda7"]
    BB16["Block 16\n0x74dda8\n0x74ddcf"]
    BB17["Block 17\n0x74ddd0\n0x74ddd7"]
    BB18["Block 18\n0x74ddd8\n0x74dddb"]
    BB19["Block 19\n0x74dddc\n0x74ddfb"]
    BB20["Block 20\n0x74ddfc\n0x74de03"]
    BB21["Block 21\n0x74de04\n0x74de07"]
    BB22["Block 22\n0x74de08\n0x74de13"]
    BB23["Block 23\n0x74de14\n0x74de17"]
    BB24["Block 24\n0x74de18\n0x74de33"]
    BB25["Block 25\n0x74de34\n0x74de43"]
    BB26["Block 26\n0x74de44\n0x74de53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB25
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74dc38 | 0x74dc6b | 13 |
| 1 | 0x74dc6c | 0x74dc6f | 1 |
| 2 | 0x74dc70 | 0x74dca7 | 14 |
| 3 | 0x74dca8 | 0x74dcaf | 2 |
| 4 | 0x74dcb0 | 0x74dcb3 | 1 |
| 5 | 0x74dcb4 | 0x74dce7 | 13 |
| 6 | 0x74dce8 | 0x74dceb | 1 |
| 7 | 0x74dcec | 0x74dd17 | 11 |
| 8 | 0x74dd18 | 0x74dd1b | 1 |
| 9 | 0x74dd1c | 0x74dd47 | 11 |
| 10 | 0x74dd48 | 0x74dd57 | 4 |
| 11 | 0x74dd58 | 0x74dd5b | 1 |
| 12 | 0x74dd5c | 0x74dd8f | 13 |
| 13 | 0x74dd90 | 0x74dd97 | 2 |
| 14 | 0x74dd98 | 0x74dd9f | 2 |
| 15 | 0x74dda0 | 0x74dda7 | 2 |
| 16 | 0x74dda8 | 0x74ddcf | 10 |
| 17 | 0x74ddd0 | 0x74ddd7 | 2 |
| 18 | 0x74ddd8 | 0x74dddb | 1 |
| 19 | 0x74dddc | 0x74ddfb | 8 |
| 20 | 0x74ddfc | 0x74de03 | 2 |
| 21 | 0x74de04 | 0x74de07 | 1 |
| 22 | 0x74de08 | 0x74de13 | 3 |
| 23 | 0x74de14 | 0x74de17 | 1 |
| 24 | 0x74de18 | 0x74de33 | 7 |
| 25 | 0x74de34 | 0x74de43 | 4 |
| 26 | 0x74de44 | 0x74de53 | 4 |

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
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 16 | 23 |
| 23 | 24 |
| 23 | 25 |
| 10 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleJetPack * |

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
| global_write | addr: (unique, 0x1000023a, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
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
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x328ee0, 8) |
| call_arg | callee: (register, 0x4040, 8) |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74dc54` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x74dc6c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74dc74` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74dc84` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74dc8c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74dc9c` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x74dcb0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74dcb8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74dcd4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74dcdc` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x74dce8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74dcf0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74dd04` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74dd0c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x74dd18` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74dd20` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74dd34` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74dd3c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x74dd58` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74dd60` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74dd70` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74dd78` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x74dda0` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ddb4` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x74ddcc` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x74ddd8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74dde0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74ddf0` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x74ddfc` | No | Yes | GettPoolVehicleRef |
| `GettPoolObjRef` | `—` | `0x331a00` | `0x74de04` | No | Yes | GettPoolObjRef |
| `AddDataFence` | `—` | `0x320430` | `0x74de14` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74de1c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74de2c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74de40` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883890` | — | — | INDIRECTION | No | Yes |
| `0x8fe240` | — | — | DATA | No | Yes |
| `0x93a700` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleJetPack::Serialize | CTaskSimpleJetPack | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
