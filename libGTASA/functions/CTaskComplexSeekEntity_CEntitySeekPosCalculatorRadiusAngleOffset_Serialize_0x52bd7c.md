# Function: `Serialize`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52bd7c` |
| **Signature** | `void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x52bd7c` .. `0x52bf33` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:240
DWARF DIE: 730db6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52bd7c
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
 * Signature: void Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this)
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
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: uint * | uint
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:240
   DWARF DIE: 730db6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   Serialize(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * this) */

void __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> *this)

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
  *pData = 2;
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
| 0 | `0x52bd9c` | **CBRANCH** | `` | `(ram, 0x52bda4, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 1 | `0x52bda0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 2 | `0x52bda0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x52bda4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x52bda8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 5 | `0x52bda8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x52bdb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x2, 4)` | Store value to memory address |
| 7 | `0x52bdb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x52bdbc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 9 | `0x52bdbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x52bdc4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x52bdc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x52bdc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 13 | `0x52bdc8` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x52bdc8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x52bdc8` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x52bdd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x52bdd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x52bdd4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x52bdd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x52bde0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x52bde0` | **CBRANCH** | `` | `(ram, 0x52bde8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x52bde4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 23 | `0x52bde4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x52bde8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x52bdec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 26 | `0x52bdec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x52bdf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 28 | `0x52bdf8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x52bdfc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 30 | `0x52bdfc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x52be04` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x52be04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x52be08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 34 | `0x52be08` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x52be08` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x52be08` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x52be10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x52be10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x52be14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x52be14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x52be18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 42 | `0x52be1c` | **CBRANCH** | `` | `(ram, 0x52be88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x52be20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x52be20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x52be24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x52be24` | **CBRANCH** | `` | `(ram, 0x52beb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x52be28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x52be28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x52be30` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 50 | `0x52be30` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001a0, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x52be30` | **CAST** | `(unique, 0x100001a0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 52 | `0x52be34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x52be34` | **CBRANCH** | `` | `(ram, 0x52be3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x52be38` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 55 | `0x52be38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x52be3c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x52be40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 58 | `0x52be40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x52be4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 60 | `0x52be4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x52be50` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 62 | `0x52be50` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x52be58` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x52be58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x52be5c` | **LOAD** | `(unique, 0x100001a1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x52be5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x52be5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 68 | `0x52be60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x52be60` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x52be60` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x52be60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000150, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x52be64` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001a9, 1), (const, 0x7, 1)` | Bitwise AND |
| 73 | `0x52be64` | **CAST** | `(unique, 0x100001a9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 74 | `0x52be68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 75 | `0x52be6c` | **CBRANCH** | `` | `(ram, 0x52bedc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x52be70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 77 | `0x52be74` | **CBRANCH** | `` | `(ram, 0x52bee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x52be78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 79 | `0x52be7c` | **CBRANCH** | `` | `(ram, 0x52bf24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x52be80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x52be80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x52be84` | **BRANCH** | `` | `(ram, 0x52bee8, 1)` | Unconditional jump to target address |
| 83 | `0x52be88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 84 | `0x52be88` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x52be88` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x52be88` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x52be90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x52be90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x52be94` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 90 | `0x52be94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x52beac` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x38b, 4), (register, 0x4000, 4)` | Direct function call |
| 92 | `0x52beac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 93 | `0x52beac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x52beac` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 95 | `0x52beb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x52beb4` | **CBRANCH** | `` | `(ram, 0x52bebc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x52beb8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 98 | `0x52beb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x52bebc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x52bec0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 101 | `0x52bec0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x52becc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x52becc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x52bed0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 105 | `0x52bed0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x52bed8` | **BRANCH** | `` | `(ram, 0x52bf14, 1)` | Unconditional jump to target address |
| 107 | `0x52bedc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (unique, 0x100001aa, 8)` | Direct function call |
| 108 | `0x52bedc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x52bedc` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 110 | `0x52bee0` | **BRANCH** | `` | `(ram, 0x52bee8, 1)` | Unconditional jump to target address |
| 111 | `0x52bee4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331a00, 8), (unique, 0x100001b2, 8)` | Direct function call |
| 112 | `0x52bee4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x52bee4` | **CAST** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 114 | `0x52bee8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x52bee8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x52bef0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x52bef0` | **CBRANCH** | `` | `(ram, 0x52bef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x52bef4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 119 | `0x52bef4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x52bef8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x52befc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 122 | `0x52befc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x52bf08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 124 | `0x52bf08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x52bf0c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 126 | `0x52bf0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x52bf14` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x52bf14` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x52bf20` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 130 | `0x52bf20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 131 | `0x52bf20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x52bf20` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 133 | `0x52bf30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 134 | `0x52bf30` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| pData | (register, 0x4000, 8) | ? | — | 38 | 48 | 10 |
| piVar4 | (register, 0x4000, 8) | ? | — | 67 | 76 | 9 |
| piVar4 | (register, 0x4000, 8) | ? | — | 206 | 721 | 515 |
| piVar4 | (register, 0x4000, 8) | ? | — | 179 | 721 | 542 |
| piVar4 | (register, 0x4000, 8) | ? | — | 243 | 721 | 478 |
| pData_00 | (register, 0x4000, 8) | ? | — | 115 | 124 | 9 |
| ped | (register, 0x4000, 8) | ? | — | 167 | 1149 | 982 |
| this | (register, 0x4000, 8) | ? | — | 56 | 1132 | 1076 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 137 | 1081 | 944 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 102 | 1145 | 1043 |
| iVar3 | (register, 0x4000, 4) | ? | — | 56 | 71 | 15 |
| iVar3 | (register, 0x4000, 4) | ? | — | 84 | 90 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 260 | 282 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 183 | 873 | 690 |
| iVar3 | (register, 0x4000, 4) | ? | — | 167 | 873 | 706 |
| iVar3 | (register, 0x4000, 4) | ? | — | 230 | 873 | 643 |
| iVar3 | (register, 0x4000, 4) | ? | — | 232 | 873 | 641 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar4 | (register, 0x4000, 8) | 0x52bf14 | CALL@0x52bf20 |
| iVar3 | (register, 0x4000, 4) | 0x52bee8 | STORE@0x52bf08 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 55

## Decompiler AST

Nodes: 294 | Edges: 293

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52bd7c | — |
| block_1 | BlockNode | B1 | 0x52bda0 | — |
| block_2 | BlockNode | B2 | 0x52bda4 | — |
| block_3 | BlockNode | B3 | 0x52bde4 | — |
| block_4 | BlockNode | B4 | 0x52bde8 | — |
| block_5 | BlockNode | B5 | 0x52be88 | — |
| block_6 | BlockNode | B6 | 0x52be20 | — |
| block_7 | BlockNode | B7 | 0x52beb0 | — |
| block_8 | BlockNode | B8 | 0x52beb8 | — |
| block_9 | BlockNode | B9 | 0x52bebc | — |
| block_10 | BlockNode | B10 | 0x52be28 | — |
| block_11 | BlockNode | B11 | 0x52be38 | — |
| block_12 | BlockNode | B12 | 0x52be3c | — |
| block_13 | BlockNode | B13 | 0x52bedc | — |
| block_14 | BlockNode | B14 | 0x52be70 | — |
| block_15 | BlockNode | B15 | 0x52bee4 | — |
| block_16 | BlockNode | B16 | 0x52be78 | — |
| block_17 | BlockNode | B17 | 0x52bf24 | — |
| block_18 | BlockNode | B18 | 0x52be80 | — |
| block_19 | BlockNode | B19 | 0x52bee8 | — |
| block_20 | BlockNode | B20 | 0x52bef4 | — |
| block_21 | BlockNode | B21 | 0x52bef8 | — |
| block_22 | BlockNode | B22 | 0x52bf14 | — |
| stmt_0 | StmtNode | branch | 0x52bd9c | 0 |
| expr_1 | ExprNode | None (ram, 0x52bda4, 1), (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | call | 0x52bda0 | 1 |
| expr_3 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x52bda0 | 2 |
| expr_5 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52bda4 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_8 | StmtNode | call | 0x52bda8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52bda8 | 5 |
| expr_11 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | store | 0x52bdb8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52bdb8 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | call | 0x52bdbc | 8 |
| expr_17 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x52bdbc | 9 |
| expr_19 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | call | 0x52bdc4 | 10 |
| expr_21 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x52bdc4 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | load | 0x52bdc8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52bdc8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x52bdc8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x52bdc8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x52bdd0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x52bdd0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x52bdd4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x52bdd4 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x52bde0 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x52bde0 | 21 |
| expr_43 | ExprNode | None (ram, 0x52bde8, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x52bde4 | 22 |
| expr_45 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52bde4 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x52bde8 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_50 | StmtNode | call | 0x52bdec | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x52bdec | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | store | 0x52bdf8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x52bdf8 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | call | 0x52bdfc | 29 |
| expr_59 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x52bdfc | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | call | 0x52be04 | 31 |
| expr_63 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x52be04 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4c, 4) | — | — |
| stmt_66 | StmtNode | load | 0x52be08 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x52be08 | 34 |
| expr_69 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x52be08 | 35 |
| expr_71 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x52be08 | 36 |
| expr_73 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x52be10 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x52be10 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x52be14 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x52be14 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x54, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x52be18 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x52be1c | 42 |
| expr_85 | ExprNode | None (ram, 0x52be88, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x52be20 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x52be20 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x52be24 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x52be24 | 46 |
| expr_93 | ExprNode | None (ram, 0x52beb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x52be28 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x52be28 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x52be30 | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x52be30 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (unique, 0x100001a0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x52be30 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x52be34 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x52be34 | 53 |
| expr_107 | ExprNode | None (ram, 0x52be3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | call | 0x52be38 | 54 |
| expr_109 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x52be38 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x52be3c | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_114 | StmtNode | call | 0x52be40 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x52be40 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_118 | StmtNode | store | 0x52be4c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x52be4c | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_122 | StmtNode | call | 0x52be50 | 61 |
| expr_123 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x52be50 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_126 | StmtNode | call | 0x52be58 | 63 |
| expr_127 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x52be58 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_130 | StmtNode | load | 0x52be5c | 65 |
| expr_131 | ExprNode | (unique, 0x100001a1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x52be5c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x52be5c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_136 | StmtNode | load | 0x52be60 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x52be60 | 69 |
| expr_139 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x52be60 | 70 |
| expr_141 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x52be60 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000150, 8), (const, 0x5a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x52be64 | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001a9, 1), (const, 0x7, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x52be64 | 73 |
| expr_147 | ExprNode | (unique, 0x100001a9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x52be68 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x52be6c | 75 |
| expr_151 | ExprNode | None (ram, 0x52bedc, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x52be70 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x52be74 | 77 |
| expr_155 | ExprNode | None (ram, 0x52bee4, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x52be78 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x52be7c | 79 |
| expr_159 | ExprNode | None (ram, 0x52bf24, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | call | 0x52be80 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x52be80 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa7, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x52be84 | 82 |
| expr_165 | ExprNode | None (ram, 0x52bee8, 1) | — | — |
| stmt_166 | StmtNode | load | 0x52be88 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x52be88 | 84 |
| expr_169 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x52be88 | 85 |
| expr_171 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x52be88 | 86 |
| expr_173 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x52be90 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x52be90 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x52be94 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x52be94 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x104, 4) | — | — |
| stmt_182 | StmtNode | call | 0x52beac | 91 |
| expr_183 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x38b, 4), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | return | 0x52beac | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x52beac | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x52beac | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x52beb4 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x52beb4 | 96 |
| expr_193 | ExprNode | None (ram, 0x52bebc, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | call | 0x52beb8 | 97 |
| expr_195 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x52beb8 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x52bebc | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_200 | StmtNode | call | 0x52bec0 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x52bec0 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf3, 4) | — | — |
| stmt_204 | StmtNode | store | 0x52becc | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x52becc | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf8, 4) | — | — |
| stmt_208 | StmtNode | call | 0x52bed0 | 104 |
| expr_209 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x52bed0 | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfa, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x52bed8 | 106 |
| expr_213 | ExprNode | None (ram, 0x52bf14, 1) | — | — |
| stmt_214 | StmtNode | call | 0x52bedc | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x52bedc | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x52bedc | 109 |
| expr_219 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x52bee0 | 110 |
| expr_221 | ExprNode | None (ram, 0x52bee8, 1) | — | — |
| stmt_222 | StmtNode | call | 0x52bee4 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x331a00, 8), (unique, 0x100001b2, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x52bee4 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x52bee4 | 113 |
| expr_227 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x52bee8 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_230 | StmtNode | assignment | 0x52bee8 | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x52bef0 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x52bef0 | 117 |
| expr_235 | ExprNode | None (ram, 0x52bef8, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | call | 0x52bef4 | 118 |
| expr_237 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x52bef4 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x52bef8 | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_242 | StmtNode | call | 0x52befc | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x52befc | 122 |
| expr_245 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb3, 4) | — | — |
| stmt_246 | StmtNode | store | 0x52bf08 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x52bf08 | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb7, 4) | — | — |
| stmt_250 | StmtNode | call | 0x52bf0c | 125 |
| expr_251 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x52bf0c | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x52bf14 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x52bf14 | 128 |
| expr_257 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_258 | StmtNode | call | 0x52bf20 | 129 |
| expr_259 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | return | 0x52bf20 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x52bf20 | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xce, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x52bf20 | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_266 | StmtNode | return | 0x52bf30 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x52bf30 | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52bd9c | if ((ram, 0xd88608, 1)) goto (ram, 0x52bda4, 1) |  | (ram, 0x52bda4, 1), (ram, 0xd88608, 1) | inferred |
| 1 | 0x52bda0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 2 | 0x52bda0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x23, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x23, 4) | inferred |
| 3 | 0x52bda4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 4 | 0x52bda8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 5 | 0x52bda8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x26, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x26, 4) | inferred |
| 6 | 0x52bdb8 | *((register, 0x4000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x2, 4) | exact |
| 7 | 0x52bdb8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x52bdbc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 9 | 0x52bdbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2d, 4) | inferred |
| 10 | 0x52bdc4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x52bdc4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x30, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x30, 4) | inferred |
| 12 | 0x52bdc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 13 | 0x52bdc8 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x52bdc8 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 15 | 0x52bdc8 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 16 | 0x52bdd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x52bdd0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 18 | 0x52bdd4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x52bdd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x38, 4) | inferred |
| 20 | 0x52bde0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 21 | 0x52bde0 | if ((unique, 0x31500, 1)) goto (ram, 0x52bde8, 1) |  | (ram, 0x52bde8, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x52bde4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 23 | 0x52bde4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x40, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x40, 4) | inferred |
| 24 | 0x52bde8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 25 | 0x52bdec | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 26 | 0x52bdec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x43, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x43, 4) | inferred |
| 27 | 0x52bdf8 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 28 | 0x52bdf8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x47, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x47, 4) | inferred |
| 29 | 0x52bdfc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 30 | 0x52bdfc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 31 | 0x52be04 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x52be04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4c, 4) | inferred |
| 33 | 0x52be08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 34 | 0x52be08 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x52be08 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 36 | 0x52be08 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 37 | 0x52be10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x52be10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 39 | 0x52be14 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x52be14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x54, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x54, 4) | inferred |
| 41 | 0x52be18 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 42 | 0x52be1c | if ((register, 0x108, 1)) goto (ram, 0x52be88, 1) |  | (ram, 0x52be88, 1), (register, 0x108, 1) | inferred |
| 43 | 0x52be20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x52be20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x52be24 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x52be24 | if ((unique, 0x31600, 1)) goto (ram, 0x52beb0, 1) |  | (ram, 0x52beb0, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x52be28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x52be28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 49 | 0x52be30 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 50 | 0x52be30 | (register, 0x4040, 4) = int_zext((unique, 0x100001a0, 1)) | (register, 0x4040, 4) | (unique, 0x100001a0, 1) | inferred |
| 51 | 0x52be30 | (unique, 0x100001a0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001a0, 1) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x52be34 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 53 | 0x52be34 | if ((unique, 0x31500, 1)) goto (ram, 0x52be3c, 1) |  | (ram, 0x52be3c, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x52be38 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 55 | 0x52be38 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 56 | 0x52be3c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 57 | 0x52be40 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 58 | 0x52be40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 59 | 0x52be4c | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 60 | 0x52be4c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 61 | 0x52be50 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 62 | 0x52be50 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 63 | 0x52be58 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x52be58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 65 | 0x52be5c | (unique, 0x100001a1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001a1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x52be5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 67 | 0x52be5c | (register, 0x4000, 8) = cast((unique, 0x100001a1, 8)) | (register, 0x4000, 8) | (unique, 0x100001a1, 8) | inferred |
| 68 | 0x52be60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x52be60 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x52be60 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 71 | 0x52be60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000150, 8), (const, 0x5a, 8) | inferred |
| 72 | 0x52be64 | (unique, 0x24300, 1) = int_and((unique, 0x100001a9, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001a9, 1), (const, 0x7, 1) | inferred |
| 73 | 0x52be64 | (unique, 0x100001a9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001a9, 1) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x52be68 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 75 | 0x52be6c | if ((register, 0x108, 1)) goto (ram, 0x52bedc, 1) |  | (ram, 0x52bedc, 1), (register, 0x108, 1) | inferred |
| 76 | 0x52be70 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 77 | 0x52be74 | if ((register, 0x108, 1)) goto (ram, 0x52bee4, 1) |  | (ram, 0x52bee4, 1), (register, 0x108, 1) | inferred |
| 78 | 0x52be78 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 79 | 0x52be7c | if ((register, 0x108, 1)) goto (ram, 0x52bf24, 1) |  | (ram, 0x52bf24, 1), (register, 0x108, 1) | inferred |
| 80 | 0x52be80 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x52be80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa7, 4) | inferred |
| 82 | 0x52be84 | branch((ram, 0x52bee8, 1)) |  | (ram, 0x52bee8, 1) | inferred |
| 83 | 0x52be88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 84 | 0x52be88 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x52be88 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 86 | 0x52be88 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 87 | 0x52be90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x52be90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 89 | 0x52be94 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x52be94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x104, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x104, 4) | inferred |
| 91 | 0x52beac | (ram, 0x3239c0, 8)((const, 0x38b, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x38b, 4), (register, 0x4000, 4) | inferred |
| 92 | 0x52beac | return  |  | (const, 0x0, 8) | inferred |
| 93 | 0x52beac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11a, 4) | inferred |
| 94 | 0x52beac | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 95 | 0x52beb4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 96 | 0x52beb4 | if ((unique, 0x31500, 1)) goto (ram, 0x52bebc, 1) |  | (ram, 0x52bebc, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x52beb8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 98 | 0x52beb8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf0, 4) | inferred |
| 99 | 0x52bebc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 100 | 0x52bec0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 101 | 0x52bec0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf3, 4) | inferred |
| 102 | 0x52becc | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 103 | 0x52becc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf8, 4) | inferred |
| 104 | 0x52bed0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 105 | 0x52bed0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfa, 4) | inferred |
| 106 | 0x52bed8 | branch((ram, 0x52bf14, 1)) |  | (ram, 0x52bf14, 1) | inferred |
| 107 | 0x52bedc | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((unique, 0x100001aa, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (unique, 0x100001aa, 8) | inferred |
| 108 | 0x52bedc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe8, 4) | inferred |
| 109 | 0x52bedc | (unique, 0x100001aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x52bee0 | branch((ram, 0x52bee8, 1)) |  | (ram, 0x52bee8, 1) | inferred |
| 111 | 0x52bee4 | (register, 0x4000, 4) = (ram, 0x331a00, 8)((unique, 0x100001b2, 8)) | (register, 0x4000, 4) | (ram, 0x331a00, 8), (unique, 0x100001b2, 8) | inferred |
| 112 | 0x52bee4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe6, 4) | inferred |
| 113 | 0x52bee4 | (unique, 0x100001b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x52bee8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 115 | 0x52bee8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 116 | 0x52bef0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 117 | 0x52bef0 | if ((unique, 0x31500, 1)) goto (ram, 0x52bef8, 1) |  | (ram, 0x52bef8, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x52bef4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 119 | 0x52bef4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb0, 4) | inferred |
| 120 | 0x52bef8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 121 | 0x52befc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 122 | 0x52befc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb3, 4) | inferred |
| 123 | 0x52bf08 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 124 | 0x52bf08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb7, 4) | inferred |
| 125 | 0x52bf0c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 126 | 0x52bf0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb9, 4) | inferred |
| 127 | 0x52bf14 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x52bf14 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 129 | 0x52bf20 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x52bf20 | return  |  | (const, 0x0, 8) | inferred |
| 131 | 0x52bf20 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xce, 4) | inferred |
| 132 | 0x52bf20 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 133 | 0x52bf30 | return  |  | (const, 0x0, 8) | inferred |
| 134 | 0x52bf30 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x52bd7c\n0x52bd9c"]
    BB1["Block 1\n0x52bda0\n0x52bda0"]
    BB2["Block 2\n0x52bda4\n0x52bde0"]
    BB3["Block 3\n0x52bde4\n0x52bde4"]
    BB4["Block 4\n0x52bde8\n0x52be1c"]
    BB5["Block 5\n0x52be88\n0x52beac"]
    BB6["Block 6\n0x52be20\n0x52be24"]
    BB7["Block 7\n0x52beb0\n0x52beb4"]
    BB8["Block 8\n0x52beb8\n0x52beb8"]
    BB9["Block 9\n0x52bebc\n0x52bed8"]
    BB10["Block 10\n0x52be28\n0x52be34"]
    BB11["Block 11\n0x52be38\n0x52be38"]
    BB12["Block 12\n0x52be3c\n0x52be6c"]
    BB13["Block 13\n0x52bedc\n0x52bee0"]
    BB14["Block 14\n0x52be70\n0x52be74"]
    BB15["Block 15\n0x52bee4\n0x52bee4"]
    BB16["Block 16\n0x52be78\n0x52be7c"]
    BB17["Block 17\n0x52bf24\n0x52bf30"]
    BB18["Block 18\n0x52be80\n0x52be84"]
    BB19["Block 19\n0x52bee8\n0x52bef0"]
    BB20["Block 20\n0x52bef4\n0x52bef4"]
    BB21["Block 21\n0x52bef8\n0x52bf10"]
    BB22["Block 22\n0x52bf14\n0x52bf20"]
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
| 0 | 0x52bd7c | 0x52bd9c | 0 | 2 |
| 1 | 0x52bda0 | 0x52bda0 | 1 | 1 |
| 2 | 0x52bda4 | 0x52bde0 | 2 | 2 |
| 3 | 0x52bde4 | 0x52bde4 | 1 | 1 |
| 4 | 0x52bde8 | 0x52be1c | 2 | 2 |
| 5 | 0x52be88 | 0x52beac | 1 | 0 |
| 6 | 0x52be20 | 0x52be24 | 1 | 2 |
| 7 | 0x52beb0 | 0x52beb4 | 1 | 2 |
| 8 | 0x52beb8 | 0x52beb8 | 1 | 1 |
| 9 | 0x52bebc | 0x52bed8 | 2 | 1 |
| 10 | 0x52be28 | 0x52be34 | 1 | 2 |
| 11 | 0x52be38 | 0x52be38 | 1 | 1 |
| 12 | 0x52be3c | 0x52be6c | 2 | 2 |
| 13 | 0x52bedc | 0x52bee0 | 1 | 1 |
| 14 | 0x52be70 | 0x52be74 | 1 | 2 |
| 15 | 0x52bee4 | 0x52bee4 | 1 | 1 |
| 16 | 0x52be78 | 0x52be7c | 1 | 2 |
| 17 | 0x52bf24 | 0x52bf30 | 1 | 0 |
| 18 | 0x52be80 | 0x52be84 | 1 | 1 |
| 19 | 0x52bee8 | 0x52bef0 | 3 | 2 |
| 20 | 0x52bef4 | 0x52bef4 | 1 | 1 |
| 21 | 0x52bef8 | 0x52bf10 | 2 | 1 |
| 22 | 0x52bf14 | 0x52bf20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x52bd7c\n0x52bd9f"]
    BB1["Block 1\n0x52bda0\n0x52bda3"]
    BB2["Block 2\n0x52bda4\n0x52bde3"]
    BB3["Block 3\n0x52bde4\n0x52bde7"]
    BB4["Block 4\n0x52bde8\n0x52be1f"]
    BB5["Block 5\n0x52be20\n0x52be27"]
    BB6["Block 6\n0x52be28\n0x52be37"]
    BB7["Block 7\n0x52be38\n0x52be3b"]
    BB8["Block 8\n0x52be3c\n0x52be6f"]
    BB9["Block 9\n0x52be70\n0x52be77"]
    BB10["Block 10\n0x52be78\n0x52be7f"]
    BB11["Block 11\n0x52be80\n0x52be87"]
    BB12["Block 12\n0x52be88\n0x52beaf"]
    BB13["Block 13\n0x52beb0\n0x52beb7"]
    BB14["Block 14\n0x52beb8\n0x52bebb"]
    BB15["Block 15\n0x52bebc\n0x52bedb"]
    BB16["Block 16\n0x52bedc\n0x52bee3"]
    BB17["Block 17\n0x52bee4\n0x52bee7"]
    BB18["Block 18\n0x52bee8\n0x52bef3"]
    BB19["Block 19\n0x52bef4\n0x52bef7"]
    BB20["Block 20\n0x52bef8\n0x52bf13"]
    BB21["Block 21\n0x52bf14\n0x52bf23"]
    BB22["Block 22\n0x52bf24\n0x52bf33"]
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
| 0 | 0x52bd7c | 0x52bd9f | 9 |
| 1 | 0x52bda0 | 0x52bda3 | 1 |
| 2 | 0x52bda4 | 0x52bde3 | 16 |
| 3 | 0x52bde4 | 0x52bde7 | 1 |
| 4 | 0x52bde8 | 0x52be1f | 14 |
| 5 | 0x52be20 | 0x52be27 | 2 |
| 6 | 0x52be28 | 0x52be37 | 4 |
| 7 | 0x52be38 | 0x52be3b | 1 |
| 8 | 0x52be3c | 0x52be6f | 13 |
| 9 | 0x52be70 | 0x52be77 | 2 |
| 10 | 0x52be78 | 0x52be7f | 2 |
| 11 | 0x52be80 | 0x52be87 | 2 |
| 12 | 0x52be88 | 0x52beaf | 10 |
| 13 | 0x52beb0 | 0x52beb7 | 2 |
| 14 | 0x52beb8 | 0x52bebb | 1 |
| 15 | 0x52bebc | 0x52bedb | 8 |
| 16 | 0x52bedc | 0x52bee3 | 2 |
| 17 | 0x52bee4 | 0x52bee7 | 1 |
| 18 | 0x52bee8 | 0x52bef3 | 3 |
| 19 | 0x52bef4 | 0x52bef7 | 1 |
| 20 | 0x52bef8 | 0x52bf13 | 7 |
| 21 | 0x52bf14 | 0x52bf23 | 4 |
| 22 | 0x52bf24 | 0x52bf33 | 4 |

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
| `AddDataFence` | `—` | `0x320430` | `0x52bda0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x52bda8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x52bdbc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x52bdc4` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x52bdd4` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x52bde4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x52bdec` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x52bdfc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x52be04` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x52be14` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x52be38` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x52be40` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x52be50` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x52be58` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x52be80` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x52be94` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x52beac` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x52beb8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x52bec0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x52bed0` | No | Yes | _SaveDataToWorkBuffer |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x52bedc` | No | Yes | GettPoolVehicleRef |
| `GettPoolObjRef` | `—` | `0x331a00` | `0x52bee4` | No | Yes | GettPoolObjRef |
| `AddDataFence` | `—` | `0x320430` | `0x52bef4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x52befc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x52bf0c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x52bf20` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873158` | — | — | INDIRECTION | No | Yes |
| `0x8bac18` | — | — | DATA | No | Yes |
| `0x92c2a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorRadiusAngleOffset_ {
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

