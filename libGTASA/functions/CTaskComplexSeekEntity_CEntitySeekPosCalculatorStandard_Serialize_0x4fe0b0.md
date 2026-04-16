# Function: `Serialize`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fe0b0` |
| **Signature** | `void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x4fe0b0` .. `0x4fe267` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:240
DWARF DIE: 627c9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4fe0b0
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * Signature: void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GettPoolPedRef @ 0x328ee0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * CALLEE: GettPoolVehicleRef @ 0x3259a0 | (global)
 * CALLEE: GettPoolObjRef @ 0x331a00 | (global)
 * TYPE: int | int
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
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * TYPE: CPed * | CPed
 * TYPE: uint * | uint
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:240
   DWARF DIE: 627c9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
   * this) */

void __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *this)

{
  byte bVar1;
  CEntityInfo CVar2;
  int iVar3;
  undefined4 *pData;
  int *piVar4;
  uint *pData_00;
  CPed *ped;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int seektype@[???] */
  if (UseDataFence) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = 1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
                    /* Begin: lexical_block_1
                       Unresolved local var: int taskType@[???] */
  iVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar4 = malloc(4);
  *piVar4 = iVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar4,4);
  free(piVar4);
  iVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  if (iVar3 == 0x38b) {
    if (this->m_pEntity == (CEntity *)0x0) {
                    /* Begin: lexical_block_7 - Disjoint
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
      CVar2 = this->m_pEntity->m_info;
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      pData_00 = malloc(4);
      *pData_00 = (byte)CVar2 & 7;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
      free(pData_00);
      ped = (CPed *)this->m_pEntity;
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
        if (bVar1 != 3) {
          return;
        }
                    /* Begin: lexical_block_4 - Disjoint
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
  ClassSerializeError(0x38b,iVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fe0d0` | **CBRANCH** | `` | `(ram, 0x4fe0d8, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4fe0d4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 2 | `0x4fe0d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4fe0d8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4fe0dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 5 | `0x4fe0dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4fe0ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 4)` | Store value to memory address |
| 7 | `0x4fe0ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4fe0f0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 9 | `0x4fe0f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4fe0f8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x4fe0f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4fe0fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 13 | `0x4fe0fc` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4fe0fc` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4fe0fc` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4fe104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4fe104` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4fe108` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x4fe108` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4fe114` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x4fe114` | **CBRANCH** | `` | `(ram, 0x4fe11c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4fe118` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 23 | `0x4fe118` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4fe11c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4fe120` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 26 | `0x4fe120` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4fe12c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 28 | `0x4fe12c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4fe130` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 30 | `0x4fe130` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4fe138` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x4fe138` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4fe13c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 34 | `0x4fe13c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4fe13c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4fe13c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4fe144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x4fe144` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4fe148` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x4fe148` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4fe14c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 42 | `0x4fe150` | **CBRANCH** | `` | `(ram, 0x4fe1bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4fe154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x4fe154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4fe158` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x4fe158` | **CBRANCH** | `` | `(ram, 0x4fe1e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4fe15c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x4fe15c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4fe164` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 50 | `0x4fe164` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001a0, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x4fe164` | **CAST** | `(unique, 0x100001a0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 52 | `0x4fe168` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x4fe168` | **CBRANCH** | `` | `(ram, 0x4fe170, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4fe16c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 55 | `0x4fe16c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4fe170` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4fe174` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 58 | `0x4fe174` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4fe180` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 60 | `0x4fe180` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4fe184` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 62 | `0x4fe184` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4fe18c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x4fe18c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4fe190` | **LOAD** | `(unique, 0x100001a1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x4fe190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4fe190` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 68 | `0x4fe194` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x4fe194` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4fe194` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4fe194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000150, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4fe198` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001a9, 1), (const, 0x7, 1)` | Bitwise AND |
| 73 | `0x4fe198` | **CAST** | `(unique, 0x100001a9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 74 | `0x4fe19c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 75 | `0x4fe1a0` | **CBRANCH** | `` | `(ram, 0x4fe210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4fe1a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 77 | `0x4fe1a8` | **CBRANCH** | `` | `(ram, 0x4fe218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4fe1ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 79 | `0x4fe1b0` | **CBRANCH** | `` | `(ram, 0x4fe258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4fe1b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x4fe1b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4fe1b8` | **BRANCH** | `` | `(ram, 0x4fe21c, 1)` | Unconditional jump to target address |
| 83 | `0x4fe1bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 84 | `0x4fe1bc` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4fe1bc` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4fe1bc` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4fe1c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x4fe1c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4fe1c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 90 | `0x4fe1c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4fe1e0` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x38b, 4), (register, 0x4000, 4)` | Direct function call |
| 92 | `0x4fe1e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 93 | `0x4fe1e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4fe1e0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 95 | `0x4fe1e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x4fe1e8` | **CBRANCH** | `` | `(ram, 0x4fe1f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4fe1ec` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 98 | `0x4fe1ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4fe1f0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4fe1f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 101 | `0x4fe1f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4fe200` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x4fe200` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4fe204` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 105 | `0x4fe204` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4fe20c` | **BRANCH** | `` | `(ram, 0x4fe248, 1)` | Unconditional jump to target address |
| 107 | `0x4fe210` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x100001aa, 8)` | Direct function call |
| 108 | `0x4fe210` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4fe210` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 110 | `0x4fe214` | **BRANCH** | `` | `(ram, 0x4fe21c, 1)` | Unconditional jump to target address |
| 111 | `0x4fe218` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331a00, 8), (unique, 0x100001b2, 8)` | Direct function call |
| 112 | `0x4fe218` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4fe218` | **CAST** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 114 | `0x4fe21c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4fe21c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4fe224` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x4fe224` | **CBRANCH** | `` | `(ram, 0x4fe22c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4fe228` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 119 | `0x4fe228` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4fe22c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4fe230` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 122 | `0x4fe230` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4fe23c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 124 | `0x4fe23c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4fe240` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 126 | `0x4fe240` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4fe248` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4fe248` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4fe254` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 130 | `0x4fe254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 131 | `0x4fe254` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4fe254` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 133 | `0x4fe264` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 134 | `0x4fe264` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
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
| iVar3 | (register, 0x4000, 4) | ? | — | 56 | 71 | 15 |
| iVar3 | (register, 0x4000, 4) | ? | — | 84 | 90 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 260 | 282 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 183 | 873 | 690 |
| iVar3 | (register, 0x4000, 4) | ? | — | 167 | 873 | 706 |
| iVar3 | (register, 0x4000, 4) | ? | — | 230 | 873 | 643 |
| iVar3 | (register, 0x4000, 4) | ? | — | 232 | 873 | 641 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 102 | 1145 | 1043 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 137 | 1081 | 944 |
| this | (register, 0x4000, 8) | ? | — | 56 | 1132 | 1076 |
| ped | (register, 0x4000, 8) | ? | — | 167 | 1149 | 982 |
| pData_00 | (register, 0x4000, 8) | ? | — | 115 | 124 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 67 | 76 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 206 | 721 | 515 |
| piVar4 | (register, 0x4000, 8) | ? | — | 179 | 721 | 542 |
| piVar4 | (register, 0x4000, 8) | ? | — | 243 | 721 | 478 |
| pData | (register, 0x4000, 8) | ? | — | 38 | 48 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | 0x4fe21c | STORE@0x4fe23c |
| piVar4 | (register, 0x4000, 8) | 0x4fe248 | CALL@0x4fe254 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 55

## Decompiler AST

Nodes: 294 | Edges: 293

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4fe0b0 | — |
| block_1 | BlockNode | B1 | 0x4fe0d4 | — |
| block_2 | BlockNode | B2 | 0x4fe0d8 | — |
| block_3 | BlockNode | B3 | 0x4fe118 | — |
| block_4 | BlockNode | B4 | 0x4fe11c | — |
| block_5 | BlockNode | B5 | 0x4fe1bc | — |
| block_6 | BlockNode | B6 | 0x4fe154 | — |
| block_7 | BlockNode | B7 | 0x4fe1e4 | — |
| block_8 | BlockNode | B8 | 0x4fe1ec | — |
| block_9 | BlockNode | B9 | 0x4fe1f0 | — |
| block_10 | BlockNode | B10 | 0x4fe15c | — |
| block_11 | BlockNode | B11 | 0x4fe16c | — |
| block_12 | BlockNode | B12 | 0x4fe170 | — |
| block_13 | BlockNode | B13 | 0x4fe210 | — |
| block_14 | BlockNode | B14 | 0x4fe1a4 | — |
| block_15 | BlockNode | B15 | 0x4fe218 | — |
| block_16 | BlockNode | B16 | 0x4fe1ac | — |
| block_17 | BlockNode | B17 | 0x4fe258 | — |
| block_18 | BlockNode | B18 | 0x4fe1b4 | — |
| block_19 | BlockNode | B19 | 0x4fe21c | — |
| block_20 | BlockNode | B20 | 0x4fe228 | — |
| block_21 | BlockNode | B21 | 0x4fe22c | — |
| block_22 | BlockNode | B22 | 0x4fe248 | — |
| stmt_0 | StmtNode | branch | 0x4fe0d0 | 0 |
| expr_1 | ExprNode | None (ram, 0x4fe0d8, 1), (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | call | 0x4fe0d4 | 1 |
| expr_3 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4fe0d4 | 2 |
| expr_5 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4fe0d8 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4fe0dc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4fe0dc | 5 |
| expr_11 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | store | 0x4fe0ec | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4fe0ec | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4fe0f0 | 8 |
| expr_17 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4fe0f0 | 9 |
| expr_19 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4fe0f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4fe0f8 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | load | 0x4fe0fc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4fe0fc | 13 |
| expr_27 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4fe0fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4fe0fc | 15 |
| expr_31 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4fe104 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4fe104 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4fe108 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4fe108 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4fe114 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4fe114 | 21 |
| expr_43 | ExprNode | None (ram, 0x4fe11c, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x4fe118 | 22 |
| expr_45 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4fe118 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4fe11c | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4fe120 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4fe120 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | store | 0x4fe12c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4fe12c | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4fe130 | 29 |
| expr_59 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4fe130 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | call | 0x4fe138 | 31 |
| expr_63 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4fe138 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4c, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4fe13c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4fe13c | 34 |
| expr_69 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4fe13c | 35 |
| expr_71 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4fe13c | 36 |
| expr_73 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4fe144 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4fe144 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4fe148 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4fe148 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x54, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4fe14c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4fe150 | 42 |
| expr_85 | ExprNode | None (ram, 0x4fe1bc, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4fe154 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4fe154 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4fe158 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x4fe158 | 46 |
| expr_93 | ExprNode | None (ram, 0x4fe1e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x4fe15c | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4fe15c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4fe164 | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4fe164 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (unique, 0x100001a0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4fe164 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4fe168 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x4fe168 | 53 |
| expr_107 | ExprNode | None (ram, 0x4fe170, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | call | 0x4fe16c | 54 |
| expr_109 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4fe16c | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4fe170 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_114 | StmtNode | call | 0x4fe174 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4fe174 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_118 | StmtNode | store | 0x4fe180 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4fe180 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_122 | StmtNode | call | 0x4fe184 | 61 |
| expr_123 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4fe184 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_126 | StmtNode | call | 0x4fe18c | 63 |
| expr_127 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4fe18c | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_130 | StmtNode | load | 0x4fe190 | 65 |
| expr_131 | ExprNode | (unique, 0x100001a1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4fe190 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4fe190 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4fe194 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4fe194 | 69 |
| expr_139 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4fe194 | 70 |
| expr_141 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4fe194 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000150, 8), (const, 0x5a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4fe198 | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001a9, 1), (const, 0x7, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4fe198 | 73 |
| expr_147 | ExprNode | (unique, 0x100001a9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4fe19c | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x4fe1a0 | 75 |
| expr_151 | ExprNode | None (ram, 0x4fe210, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4fe1a4 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x4fe1a8 | 77 |
| expr_155 | ExprNode | None (ram, 0x4fe218, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4fe1ac | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x4fe1b0 | 79 |
| expr_159 | ExprNode | None (ram, 0x4fe258, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | call | 0x4fe1b4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4fe1b4 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa7, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x4fe1b8 | 82 |
| expr_165 | ExprNode | None (ram, 0x4fe21c, 1) | — | — |
| stmt_166 | StmtNode | load | 0x4fe1bc | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4fe1bc | 84 |
| expr_169 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4fe1bc | 85 |
| expr_171 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4fe1bc | 86 |
| expr_173 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4fe1c4 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4fe1c4 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x4fe1c8 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4fe1c8 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x104, 4) | — | — |
| stmt_182 | StmtNode | call | 0x4fe1e0 | 91 |
| expr_183 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x38b, 4), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | return | 0x4fe1e0 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4fe1e0 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4fe1e0 | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4fe1e8 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x4fe1e8 | 96 |
| expr_193 | ExprNode | None (ram, 0x4fe1f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | call | 0x4fe1ec | 97 |
| expr_195 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4fe1ec | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4fe1f0 | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_200 | StmtNode | call | 0x4fe1f4 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4fe1f4 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf3, 4) | — | — |
| stmt_204 | StmtNode | store | 0x4fe200 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4fe200 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf8, 4) | — | — |
| stmt_208 | StmtNode | call | 0x4fe204 | 104 |
| expr_209 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4fe204 | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfa, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x4fe20c | 106 |
| expr_213 | ExprNode | None (ram, 0x4fe248, 1) | — | — |
| stmt_214 | StmtNode | call | 0x4fe210 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4fe210 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4fe210 | 109 |
| expr_219 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x4fe214 | 110 |
| expr_221 | ExprNode | None (ram, 0x4fe21c, 1) | — | — |
| stmt_222 | StmtNode | call | 0x4fe218 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x331a00, 8), (unique, 0x100001b2, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4fe218 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4fe218 | 113 |
| expr_227 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4fe21c | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_230 | StmtNode | assignment | 0x4fe21c | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4fe224 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x4fe224 | 117 |
| expr_235 | ExprNode | None (ram, 0x4fe22c, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | call | 0x4fe228 | 118 |
| expr_237 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4fe228 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4fe22c | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_242 | StmtNode | call | 0x4fe230 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4fe230 | 122 |
| expr_245 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb3, 4) | — | — |
| stmt_246 | StmtNode | store | 0x4fe23c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4fe23c | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb7, 4) | — | — |
| stmt_250 | StmtNode | call | 0x4fe240 | 125 |
| expr_251 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4fe240 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4fe248 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4fe248 | 128 |
| expr_257 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_258 | StmtNode | call | 0x4fe254 | 129 |
| expr_259 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | return | 0x4fe254 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4fe254 | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xce, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4fe254 | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_266 | StmtNode | return | 0x4fe264 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4fe264 | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4fe0d0 | if ((ram, 0xd88608, 1)) goto (ram, 0x4fe0d8, 1) |  | (ram, 0x4fe0d8, 1), (ram, 0xd88608, 1) | inferred |
| 1 | 0x4fe0d4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 2 | 0x4fe0d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x23, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x23, 4) | inferred |
| 3 | 0x4fe0d8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 4 | 0x4fe0dc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 5 | 0x4fe0dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x26, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x26, 4) | inferred |
| 6 | 0x4fe0ec | *((register, 0x4000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 4) | exact |
| 7 | 0x4fe0ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x4fe0f0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 9 | 0x4fe0f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2d, 4) | inferred |
| 10 | 0x4fe0f8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x4fe0f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x30, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x30, 4) | inferred |
| 12 | 0x4fe0fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 13 | 0x4fe0fc | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4fe0fc | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4fe0fc | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4fe104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4fe104 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4fe108 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x4fe108 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x38, 4) | inferred |
| 20 | 0x4fe114 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 21 | 0x4fe114 | if ((unique, 0x31500, 1)) goto (ram, 0x4fe11c, 1) |  | (ram, 0x4fe11c, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x4fe118 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 23 | 0x4fe118 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x40, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x40, 4) | inferred |
| 24 | 0x4fe11c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 25 | 0x4fe120 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 26 | 0x4fe120 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x43, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x43, 4) | inferred |
| 27 | 0x4fe12c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 28 | 0x4fe12c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x47, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x47, 4) | inferred |
| 29 | 0x4fe130 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 30 | 0x4fe130 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 31 | 0x4fe138 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x4fe138 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4c, 4) | inferred |
| 33 | 0x4fe13c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 34 | 0x4fe13c | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4fe13c | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4fe13c | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4fe144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x4fe144 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4fe148 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x4fe148 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x54, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x54, 4) | inferred |
| 41 | 0x4fe14c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 42 | 0x4fe150 | if ((register, 0x108, 1)) goto (ram, 0x4fe1bc, 1) |  | (ram, 0x4fe1bc, 1), (register, 0x108, 1) | inferred |
| 43 | 0x4fe154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x4fe154 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x4fe158 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4fe158 | if ((unique, 0x31600, 1)) goto (ram, 0x4fe1e4, 1) |  | (ram, 0x4fe1e4, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x4fe15c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x4fe15c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 49 | 0x4fe164 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 50 | 0x4fe164 | (register, 0x4040, 4) = int_zext((unique, 0x100001a0, 1)) | (register, 0x4040, 4) | (unique, 0x100001a0, 1) | inferred |
| 51 | 0x4fe164 | (unique, 0x100001a0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001a0, 1) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x4fe168 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 53 | 0x4fe168 | if ((unique, 0x31500, 1)) goto (ram, 0x4fe170, 1) |  | (ram, 0x4fe170, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x4fe16c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 55 | 0x4fe16c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 56 | 0x4fe170 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 57 | 0x4fe174 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 58 | 0x4fe174 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 59 | 0x4fe180 | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 60 | 0x4fe180 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 61 | 0x4fe184 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 62 | 0x4fe184 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 63 | 0x4fe18c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x4fe18c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 65 | 0x4fe190 | (unique, 0x100001a1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001a1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x4fe190 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 67 | 0x4fe190 | (register, 0x4000, 8) = cast((unique, 0x100001a1, 8)) | (register, 0x4000, 8) | (unique, 0x100001a1, 8) | inferred |
| 68 | 0x4fe194 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x4fe194 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4fe194 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4fe194 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000150, 8), (const, 0x5a, 8) | inferred |
| 72 | 0x4fe198 | (unique, 0x24300, 1) = int_and((unique, 0x100001a9, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001a9, 1), (const, 0x7, 1) | inferred |
| 73 | 0x4fe198 | (unique, 0x100001a9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001a9, 1) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x4fe19c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 75 | 0x4fe1a0 | if ((register, 0x108, 1)) goto (ram, 0x4fe210, 1) |  | (ram, 0x4fe210, 1), (register, 0x108, 1) | inferred |
| 76 | 0x4fe1a4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 77 | 0x4fe1a8 | if ((register, 0x108, 1)) goto (ram, 0x4fe218, 1) |  | (ram, 0x4fe218, 1), (register, 0x108, 1) | inferred |
| 78 | 0x4fe1ac | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 79 | 0x4fe1b0 | if ((register, 0x108, 1)) goto (ram, 0x4fe258, 1) |  | (ram, 0x4fe258, 1), (register, 0x108, 1) | inferred |
| 80 | 0x4fe1b4 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x4fe1b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa7, 4) | inferred |
| 82 | 0x4fe1b8 | branch((ram, 0x4fe21c, 1)) |  | (ram, 0x4fe21c, 1) | inferred |
| 83 | 0x4fe1bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 84 | 0x4fe1bc | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4fe1bc | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4fe1bc | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4fe1c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x4fe1c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 89 | 0x4fe1c8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x4fe1c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x104, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x104, 4) | inferred |
| 91 | 0x4fe1e0 | (ram, 0x3239c0, 8)((const, 0x38b, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x38b, 4), (register, 0x4000, 4) | inferred |
| 92 | 0x4fe1e0 | return  |  | (const, 0x0, 8) | inferred |
| 93 | 0x4fe1e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11a, 4) | inferred |
| 94 | 0x4fe1e0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 95 | 0x4fe1e8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 96 | 0x4fe1e8 | if ((unique, 0x31500, 1)) goto (ram, 0x4fe1f0, 1) |  | (ram, 0x4fe1f0, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x4fe1ec | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 98 | 0x4fe1ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf0, 4) | inferred |
| 99 | 0x4fe1f0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 100 | 0x4fe1f4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 101 | 0x4fe1f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf3, 4) | inferred |
| 102 | 0x4fe200 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 103 | 0x4fe200 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf8, 4) | inferred |
| 104 | 0x4fe204 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 105 | 0x4fe204 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfa, 4) | inferred |
| 106 | 0x4fe20c | branch((ram, 0x4fe248, 1)) |  | (ram, 0x4fe248, 1) | inferred |
| 107 | 0x4fe210 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x100001aa, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x100001aa, 8) | inferred |
| 108 | 0x4fe210 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe8, 4) | inferred |
| 109 | 0x4fe210 | (unique, 0x100001aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x4fe214 | branch((ram, 0x4fe21c, 1)) |  | (ram, 0x4fe21c, 1) | inferred |
| 111 | 0x4fe218 | (register, 0x4000, 4) = (ram, 0x331a00, 8)((unique, 0x100001b2, 8)) | (register, 0x4000, 4) | (ram, 0x331a00, 8), (unique, 0x100001b2, 8) | inferred |
| 112 | 0x4fe218 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe6, 4) | inferred |
| 113 | 0x4fe218 | (unique, 0x100001b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x4fe21c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 115 | 0x4fe21c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 116 | 0x4fe224 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 117 | 0x4fe224 | if ((unique, 0x31500, 1)) goto (ram, 0x4fe22c, 1) |  | (ram, 0x4fe22c, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x4fe228 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 119 | 0x4fe228 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb0, 4) | inferred |
| 120 | 0x4fe22c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 121 | 0x4fe230 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 122 | 0x4fe230 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb3, 4) | inferred |
| 123 | 0x4fe23c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 124 | 0x4fe23c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb7, 4) | inferred |
| 125 | 0x4fe240 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 126 | 0x4fe240 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb9, 4) | inferred |
| 127 | 0x4fe248 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x4fe248 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 129 | 0x4fe254 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x4fe254 | return  |  | (const, 0x0, 8) | inferred |
| 131 | 0x4fe254 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xce, 4) | inferred |
| 132 | 0x4fe254 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 133 | 0x4fe264 | return  |  | (const, 0x0, 8) | inferred |
| 134 | 0x4fe264 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4fe0b0\n0x4fe0d0"]
    BB1["Block 1\n0x4fe0d4\n0x4fe0d4"]
    BB2["Block 2\n0x4fe0d8\n0x4fe114"]
    BB3["Block 3\n0x4fe118\n0x4fe118"]
    BB4["Block 4\n0x4fe11c\n0x4fe150"]
    BB5["Block 5\n0x4fe1bc\n0x4fe1e0"]
    BB6["Block 6\n0x4fe154\n0x4fe158"]
    BB7["Block 7\n0x4fe1e4\n0x4fe1e8"]
    BB8["Block 8\n0x4fe1ec\n0x4fe1ec"]
    BB9["Block 9\n0x4fe1f0\n0x4fe20c"]
    BB10["Block 10\n0x4fe15c\n0x4fe168"]
    BB11["Block 11\n0x4fe16c\n0x4fe16c"]
    BB12["Block 12\n0x4fe170\n0x4fe1a0"]
    BB13["Block 13\n0x4fe210\n0x4fe214"]
    BB14["Block 14\n0x4fe1a4\n0x4fe1a8"]
    BB15["Block 15\n0x4fe218\n0x4fe218"]
    BB16["Block 16\n0x4fe1ac\n0x4fe1b0"]
    BB17["Block 17\n0x4fe258\n0x4fe264"]
    BB18["Block 18\n0x4fe1b4\n0x4fe1b8"]
    BB19["Block 19\n0x4fe21c\n0x4fe224"]
    BB20["Block 20\n0x4fe228\n0x4fe228"]
    BB21["Block 21\n0x4fe22c\n0x4fe244"]
    BB22["Block 22\n0x4fe248\n0x4fe254"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB22
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fe0b0 | 0x4fe0d0 | 0 | 2 |
| 1 | 0x4fe0d4 | 0x4fe0d4 | 1 | 1 |
| 2 | 0x4fe0d8 | 0x4fe114 | 2 | 2 |
| 3 | 0x4fe118 | 0x4fe118 | 1 | 1 |
| 4 | 0x4fe11c | 0x4fe150 | 2 | 2 |
| 5 | 0x4fe1bc | 0x4fe1e0 | 1 | 0 |
| 6 | 0x4fe154 | 0x4fe158 | 1 | 2 |
| 7 | 0x4fe1e4 | 0x4fe1e8 | 1 | 2 |
| 8 | 0x4fe1ec | 0x4fe1ec | 1 | 1 |
| 9 | 0x4fe1f0 | 0x4fe20c | 2 | 1 |
| 10 | 0x4fe15c | 0x4fe168 | 1 | 2 |
| 11 | 0x4fe16c | 0x4fe16c | 1 | 1 |
| 12 | 0x4fe170 | 0x4fe1a0 | 2 | 2 |
| 13 | 0x4fe210 | 0x4fe214 | 1 | 1 |
| 14 | 0x4fe1a4 | 0x4fe1a8 | 1 | 2 |
| 15 | 0x4fe218 | 0x4fe218 | 1 | 1 |
| 16 | 0x4fe1ac | 0x4fe1b0 | 1 | 2 |
| 17 | 0x4fe258 | 0x4fe264 | 1 | 0 |
| 18 | 0x4fe1b4 | 0x4fe1b8 | 1 | 1 |
| 19 | 0x4fe21c | 0x4fe224 | 3 | 2 |
| 20 | 0x4fe228 | 0x4fe228 | 1 | 1 |
| 21 | 0x4fe22c | 0x4fe244 | 2 | 1 |
| 22 | 0x4fe248 | 0x4fe254 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4fe0b0\n0x4fe0d3"]
    BB1["Block 1\n0x4fe0d4\n0x4fe0d7"]
    BB2["Block 2\n0x4fe0d8\n0x4fe117"]
    BB3["Block 3\n0x4fe118\n0x4fe11b"]
    BB4["Block 4\n0x4fe11c\n0x4fe153"]
    BB5["Block 5\n0x4fe154\n0x4fe15b"]
    BB6["Block 6\n0x4fe15c\n0x4fe16b"]
    BB7["Block 7\n0x4fe16c\n0x4fe16f"]
    BB8["Block 8\n0x4fe170\n0x4fe1a3"]
    BB9["Block 9\n0x4fe1a4\n0x4fe1ab"]
    BB10["Block 10\n0x4fe1ac\n0x4fe1b3"]
    BB11["Block 11\n0x4fe1b4\n0x4fe1bb"]
    BB12["Block 12\n0x4fe1bc\n0x4fe1e3"]
    BB13["Block 13\n0x4fe1e4\n0x4fe1eb"]
    BB14["Block 14\n0x4fe1ec\n0x4fe1ef"]
    BB15["Block 15\n0x4fe1f0\n0x4fe20f"]
    BB16["Block 16\n0x4fe210\n0x4fe217"]
    BB17["Block 17\n0x4fe218\n0x4fe21b"]
    BB18["Block 18\n0x4fe21c\n0x4fe227"]
    BB19["Block 19\n0x4fe228\n0x4fe22b"]
    BB20["Block 20\n0x4fe22c\n0x4fe247"]
    BB21["Block 21\n0x4fe248\n0x4fe257"]
    BB22["Block 22\n0x4fe258\n0x4fe267"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4fe0b0 | 0x4fe0d3 | 9 |
| 1 | 0x4fe0d4 | 0x4fe0d7 | 1 |
| 2 | 0x4fe0d8 | 0x4fe117 | 16 |
| 3 | 0x4fe118 | 0x4fe11b | 1 |
| 4 | 0x4fe11c | 0x4fe153 | 14 |
| 5 | 0x4fe154 | 0x4fe15b | 2 |
| 6 | 0x4fe15c | 0x4fe16b | 4 |
| 7 | 0x4fe16c | 0x4fe16f | 1 |
| 8 | 0x4fe170 | 0x4fe1a3 | 13 |
| 9 | 0x4fe1a4 | 0x4fe1ab | 2 |
| 10 | 0x4fe1ac | 0x4fe1b3 | 2 |
| 11 | 0x4fe1b4 | 0x4fe1bb | 2 |
| 12 | 0x4fe1bc | 0x4fe1e3 | 10 |
| 13 | 0x4fe1e4 | 0x4fe1eb | 2 |
| 14 | 0x4fe1ec | 0x4fe1ef | 1 |
| 15 | 0x4fe1f0 | 0x4fe20f | 8 |
| 16 | 0x4fe210 | 0x4fe217 | 2 |
| 17 | 0x4fe218 | 0x4fe21b | 1 |
| 18 | 0x4fe21c | 0x4fe227 | 3 |
| 19 | 0x4fe228 | 0x4fe22b | 1 |
| 20 | 0x4fe22c | 0x4fe247 | 7 |
| 21 | 0x4fe248 | 0x4fe257 | 4 |
| 22 | 0x4fe258 | 0x4fe267 | 4 |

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
| 16 | 18 |
| 12 | 19 |
| 19 | 20 |
| 19 | 21 |
| 6 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |

### Data Sinks

| Kind | Detail |
| --- | --- |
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

## Call Graph

```mermaid
flowchart LR
    Serialize["Serialize"]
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddDataFence` | `—` | `0x320430` | `0x4fe0d4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4fe0dc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x4fe0f0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4fe0f8` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4fe108` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x4fe118` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4fe120` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x4fe130` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4fe138` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4fe148` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x4fe16c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4fe174` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x4fe184` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4fe18c` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x4fe1b4` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4fe1c8` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x4fe1e0` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x4fe1ec` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4fe1f4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x4fe204` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x4fe210` | No | Yes | GettPoolVehicleRef |
| `GettPoolObjRef` | `—` | `0x331a00` | `0x4fe218` | No | Yes | GettPoolObjRef |
| `AddDataFence` | `—` | `0x320430` | `0x4fe228` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4fe230` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x4fe240` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4fe254` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872bf0` | — | — | INDIRECTION | No | Yes |
| `0x8b9248` | — | — | DATA | No | Yes |
| `0x92be08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
        Clone()
    }
    note "No inheritance relations found"
```

