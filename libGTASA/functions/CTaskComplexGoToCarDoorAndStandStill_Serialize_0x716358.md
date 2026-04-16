# Function: `Serialize`

> **Qualified Name:** `CTaskComplexGoToCarDoorAndStandStill::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716358` |
| **Signature** | `void Serialize(CTaskComplexGoToCarDoorAndStandStill * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Class** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x716358` .. `0x71656f` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:72
DWARF DIE: f30c89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexGoToCarDoorAndStandStill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716358
 * Qualified namespace: CTaskComplexGoToCarDoorAndStandStill
 * Class / struct (namespace): CTaskComplexGoToCarDoorAndStandStill
 * Signature: void Serialize(CTaskComplexGoToCarDoorAndStandStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolVehicleRef @ 0x3259a0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: float * | float
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: int * | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:72
   DWARF DIE: f30c89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexGoToCarDoorAndStandStill * this) */

void __thiscall
CTaskComplexGoToCarDoorAndStandStill::Serialize(CTaskComplexGoToCarDoorAndStandStill *this)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar2 = malloc(4);
  *piVar2 = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
  free(piVar2);
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 800) {
    if (this->m_pTargetVehicle == (CVehicle *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int slot@[???] */
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar2 = malloc(4);
      *piVar2 = -1;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    }
    else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int slot@[???] */
      iVar1 = GettPoolVehicleRef(this->m_pTargetVehicle);
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar2 = malloc(4);
      *piVar2 = iVar1;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    }
    free(piVar2);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iMoveState;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_bIsDriver,1);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iTargetSeat;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pfVar3 = malloc(4);
    *pfVar3 = this->m_fTargetRadius;
    CGenericGameStorage::_SaveDataToWorkBuffer(pfVar3,4);
    free(pfVar3);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pfVar3 = malloc(4);
    *pfVar3 = this->m_fSlowDownDistance;
    CGenericGameStorage::_SaveDataToWorkBuffer(pfVar3,4);
    free(pfVar3);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iMaxSeekTime;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    return;
  }
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(800,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71636c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 1 | `0x71636c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71636c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71636c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x716370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x716370` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x716374` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x716374` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x716388` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x716388` | **CBRANCH** | `` | `(ram, 0x716390, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71638c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x71638c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x716390` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x716394` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x716394` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7163a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x7163a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7163a4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x7163a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7163ac` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x7163ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7163b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 22 | `0x7163b0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7163b0` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7163b0` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7163b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7163b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7163bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x7163bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7163c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x320, 4)` | Integer equality comparison (==) |
| 30 | `0x7163c4` | **CBRANCH** | `` | `(ram, 0x716404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7163c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7163c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7163cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x7163cc` | **CBRANCH** | `` | `(ram, 0x71642c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7163d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x7163d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7163dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x7163dc` | **CBRANCH** | `` | `(ram, 0x7163e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7163e0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 40 | `0x7163e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7163e4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7163e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 43 | `0x7163e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7163f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 45 | `0x7163f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7163f8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 47 | `0x7163f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x716400` | **BRANCH** | `` | `(ram, 0x716458, 1)` | Unconditional jump to target address |
| 49 | `0x716404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 50 | `0x716404` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x716404` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x716404` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71640c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x71640c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x716410` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x716410` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x716428` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x320, 4), (register, 0x4000, 4)` | Direct function call |
| 58 | `0x716428` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x716428` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x716428` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 61 | `0x716430` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x716430` | **CBRANCH** | `` | `(ram, 0x716438, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x716434` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 64 | `0x716434` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x716438` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x71643c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 67 | `0x71643c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x71644c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 69 | `0x71644c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x716450` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 71 | `0x716450` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x716458` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x716458` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x716458` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x716458` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x716460` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x716460` | **CBRANCH** | `` | `(ram, 0x716468, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x716464` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 79 | `0x716464` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x716468` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x71646c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 82 | `0x71646c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x716470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x716470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x71647c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x71647c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x716480` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 88 | `0x716480` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x716488` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x716488` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x716490` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x716490` | **CBRANCH** | `` | `(ram, 0x716498, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x716494` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 94 | `0x716494` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x716498` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x716498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7164a0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 98 | `0x7164a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7164a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x7164a8` | **CBRANCH** | `` | `(ram, 0x7164b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7164ac` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 102 | `0x7164ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7164b0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7164b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 105 | `0x7164b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7164b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x7164b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7164c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 109 | `0x7164c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7164c8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 111 | `0x7164c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7164d0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x7164d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7164d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 115 | `0x7164d8` | **CBRANCH** | `` | `(ram, 0x7164e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7164dc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 117 | `0x7164dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7164e0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7164e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 120 | `0x7164e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7164e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x7164e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7164f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x7164f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7164f8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 126 | `0x7164f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x716500` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x716500` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x716508` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 130 | `0x716508` | **CBRANCH** | `` | `(ram, 0x716510, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x71650c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 132 | `0x71650c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x716510` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x716514` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 135 | `0x716514` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x716518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x716518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x716524` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 139 | `0x716524` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x716528` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 141 | `0x716528` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x716530` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 143 | `0x716530` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x716538` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 145 | `0x716538` | **CBRANCH** | `` | `(ram, 0x716540, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 146 | `0x71653c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 147 | `0x71653c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x716540` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x716544` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 150 | `0x716544` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x716548` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x716548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x716554` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 154 | `0x716554` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x716558` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 156 | `0x716558` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x71656c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 158 | `0x71656c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x71656c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x71656c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar3 | (register, 0x4000, 8) | ? | — | 173 | 185 | 12 |
| pfVar3 | (register, 0x4000, 8) | ? | — | 195 | 207 | 12 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1423 | 1360 |
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 102 | 907 | 805 |
| piVar2 | (register, 0x4000, 8) | ? | — | 92 | 907 | 815 |
| piVar2 | (register, 0x4000, 8) | ? | — | 258 | 907 | 649 |
| piVar2 | (register, 0x4000, 8) | ? | — | 112 | 124 | 12 |
| piVar2 | (register, 0x4000, 8) | ? | — | 151 | 163 | 12 |
| piVar2 | (register, 0x4000, 8) | ? | — | 217 | 247 | 30 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 274 | 296 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 96 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToCarDoorAndStandStill * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | 0x716458 | CALL@0x716458 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 54

## Decompiler AST

Nodes: 347 | Edges: 346

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716358 | — |
| block_1 | BlockNode | B1 | 0x71638c | — |
| block_2 | BlockNode | B2 | 0x716390 | — |
| block_3 | BlockNode | B3 | 0x716404 | — |
| block_4 | BlockNode | B4 | 0x7163c8 | — |
| block_5 | BlockNode | B5 | 0x71642c | — |
| block_6 | BlockNode | B6 | 0x716434 | — |
| block_7 | BlockNode | B7 | 0x716438 | — |
| block_8 | BlockNode | B8 | 0x7163d0 | — |
| block_9 | BlockNode | B9 | 0x7163e0 | — |
| block_10 | BlockNode | B10 | 0x7163e4 | — |
| block_11 | BlockNode | B11 | 0x716458 | — |
| block_12 | BlockNode | B12 | 0x716464 | — |
| block_13 | BlockNode | B13 | 0x716468 | — |
| block_14 | BlockNode | B14 | 0x716494 | — |
| block_15 | BlockNode | B15 | 0x716498 | — |
| block_16 | BlockNode | B16 | 0x7164ac | — |
| block_17 | BlockNode | B17 | 0x7164b0 | — |
| block_18 | BlockNode | B18 | 0x7164dc | — |
| block_19 | BlockNode | B19 | 0x7164e0 | — |
| block_20 | BlockNode | B20 | 0x71650c | — |
| block_21 | BlockNode | B21 | 0x716510 | — |
| block_22 | BlockNode | B22 | 0x71653c | — |
| block_23 | BlockNode | B23 | 0x716540 | — |
| stmt_0 | StmtNode | load | 0x71636c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71636c | 1 |
| expr_3 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71636c | 2 |
| expr_5 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71636c | 3 |
| expr_7 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x716370 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x716370 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x716374 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x716374 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x716388 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x716388 | 9 |
| expr_19 | ExprNode | None (ram, 0x716390, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x71638c | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71638c | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x716390 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x716394 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x716394 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x7163a0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7163a0 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7163a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7163a4 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7163ac | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7163ac | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7163b0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7163b0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7163b0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7163b0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7163b8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7163b8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7163bc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7163bc | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7163c0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x320, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7163c4 | 30 |
| expr_61 | ExprNode | None (ram, 0x716404, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7163c8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7163c8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7163cc | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7163cc | 34 |
| expr_69 | ExprNode | None (ram, 0x71642c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x7163d0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7163d0 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7163dc | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x7163dc | 38 |
| expr_77 | ExprNode | None (ram, 0x7163e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | call | 0x7163e0 | 39 |
| expr_79 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7163e0 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7163e4 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_84 | StmtNode | call | 0x7163e8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7163e8 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | store | 0x7163f4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7163f4 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | call | 0x7163f8 | 46 |
| expr_93 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7163f8 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x716400 | 48 |
| expr_97 | ExprNode | None (ram, 0x716458, 1) | — | — |
| stmt_98 | StmtNode | load | 0x716404 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x716404 | 50 |
| expr_101 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x716404 | 51 |
| expr_103 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x716404 | 52 |
| expr_105 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x71640c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71640c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x716410 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x716410 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x112, 4) | — | — |
| stmt_114 | StmtNode | call | 0x716428 | 57 |
| expr_115 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x320, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | return | 0x716428 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x716428 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x128, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x716428 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x716430 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x716430 | 62 |
| expr_125 | ExprNode | None (ram, 0x716438, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x716434 | 63 |
| expr_127 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x716434 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x716438 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_132 | StmtNode | call | 0x71643c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71643c | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x102, 4) | — | — |
| stmt_136 | StmtNode | store | 0x71644c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x71644c | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x107, 4) | — | — |
| stmt_140 | StmtNode | call | 0x716450 | 70 |
| expr_141 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x716450 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x109, 4) | — | — |
| stmt_144 | StmtNode | call | 0x716458 | 72 |
| expr_145 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x716458 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x716458 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x716458 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x716460 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x716460 | 77 |
| expr_155 | ExprNode | None (ram, 0x716468, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | call | 0x716464 | 78 |
| expr_157 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x716464 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x716468 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_162 | StmtNode | call | 0x71646c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71646c | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_166 | StmtNode | load | 0x716470 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x716470 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | store | 0x71647c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x71647c | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_174 | StmtNode | call | 0x716480 | 87 |
| expr_175 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x716480 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_178 | StmtNode | call | 0x716488 | 89 |
| expr_179 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x716488 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x716490 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x716490 | 92 |
| expr_185 | ExprNode | None (ram, 0x716498, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | call | 0x716494 | 93 |
| expr_187 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x716494 | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x83, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x716498 | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x716498 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_194 | StmtNode | call | 0x7164a0 | 97 |
| expr_195 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7164a0 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7164a8 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x7164a8 | 100 |
| expr_201 | ExprNode | None (ram, 0x7164b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | call | 0x7164ac | 101 |
| expr_203 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7164ac | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x94, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7164b0 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_208 | StmtNode | call | 0x7164b4 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7164b4 | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x97, 4) | — | — |
| stmt_212 | StmtNode | load | 0x7164b8 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7164b8 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_216 | StmtNode | store | 0x7164c4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7164c4 | 109 |
| expr_219 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_220 | StmtNode | call | 0x7164c8 | 110 |
| expr_221 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7164c8 | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x7164d0 | 112 |
| expr_225 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7164d0 | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7164d8 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x7164d8 | 115 |
| expr_231 | ExprNode | None (ram, 0x7164e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | call | 0x7164dc | 116 |
| expr_233 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7164dc | 117 |
| expr_235 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaa, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7164e0 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_238 | StmtNode | call | 0x7164e4 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7164e4 | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xad, 4) | — | — |
| stmt_242 | StmtNode | load | 0x7164e8 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7164e8 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | store | 0x7164f4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7164f4 | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb4, 4) | — | — |
| stmt_250 | StmtNode | call | 0x7164f8 | 125 |
| expr_251 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7164f8 | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb6, 4) | — | — |
| stmt_254 | StmtNode | call | 0x716500 | 127 |
| expr_255 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x716500 | 128 |
| expr_257 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x716508 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x716508 | 130 |
| expr_261 | ExprNode | None (ram, 0x716510, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | call | 0x71650c | 131 |
| expr_263 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x71650c | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x716510 | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_268 | StmtNode | call | 0x716514 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x716514 | 135 |
| expr_271 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc3, 4) | — | — |
| stmt_272 | StmtNode | load | 0x716518 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x716518 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_276 | StmtNode | store | 0x716524 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x716524 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xca, 4) | — | — |
| stmt_280 | StmtNode | call | 0x716528 | 140 |
| expr_281 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x716528 | 141 |
| expr_283 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcc, 4) | — | — |
| stmt_284 | StmtNode | call | 0x716530 | 142 |
| expr_285 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x716530 | 143 |
| expr_287 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x716538 | 144 |
| expr_289 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x716538 | 145 |
| expr_291 | ExprNode | None (ram, 0x716540, 1), (unique, 0x31500, 1) | — | — |
| stmt_292 | StmtNode | call | 0x71653c | 146 |
| expr_293 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x71653c | 147 |
| expr_295 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x716540 | 148 |
| expr_297 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_298 | StmtNode | call | 0x716544 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x716544 | 150 |
| expr_301 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd9, 4) | — | — |
| stmt_302 | StmtNode | load | 0x716548 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x716548 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_306 | StmtNode | store | 0x716554 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x716554 | 154 |
| expr_309 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe0, 4) | — | — |
| stmt_310 | StmtNode | call | 0x716558 | 155 |
| expr_311 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x716558 | 156 |
| expr_313 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe2, 4) | — | — |
| stmt_314 | StmtNode | call | 0x71656c | 157 |
| expr_315 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | return | 0x71656c | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x71656c | 159 |
| expr_319 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x71656c | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71636c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 1 | 0x71636c | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71636c | (unique, 0x100001b4, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71636c | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 4 | 0x716370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x716370 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x716374 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x716374 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x716388 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x716388 | if ((unique, 0x31500, 1)) goto (ram, 0x716390, 1) |  | (ram, 0x716390, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x71638c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x71638c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x716390 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x716394 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x716394 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x7163a0 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x7163a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x7163a4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x7163a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x7163ac | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x7163ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x7163b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 22 | 0x7163b0 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7163b0 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7163b0 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7163b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7163b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7163bc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x7163bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x7163c0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x320, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x320, 4) | inferred |
| 30 | 0x7163c4 | if ((register, 0x108, 1)) goto (ram, 0x716404, 1) |  | (ram, 0x716404, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7163c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7163c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x7163cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7163cc | if ((unique, 0x31600, 1)) goto (ram, 0x71642c, 1) |  | (ram, 0x71642c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x7163d0 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x7163d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x51, 4) | inferred |
| 37 | 0x7163dc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 38 | 0x7163dc | if ((unique, 0x31500, 1)) goto (ram, 0x7163e4, 1) |  | (ram, 0x7163e4, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x7163e0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 40 | 0x7163e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 41 | 0x7163e4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 42 | 0x7163e8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 43 | 0x7163e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 44 | 0x7163f4 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 45 | 0x7163f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 46 | 0x7163f8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 47 | 0x7163f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 48 | 0x716400 | branch((ram, 0x716458, 1)) |  | (ram, 0x716458, 1) | inferred |
| 49 | 0x716404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 50 | 0x716404 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x716404 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 52 | 0x716404 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 53 | 0x71640c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x71640c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 55 | 0x716410 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x716410 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x112, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x112, 4) | inferred |
| 57 | 0x716428 | (ram, 0x3239c0, 8)((const, 0x320, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x320, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x716428 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x716428 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x128, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x128, 4) | inferred |
| 60 | 0x716428 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 61 | 0x716430 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 62 | 0x716430 | if ((unique, 0x31500, 1)) goto (ram, 0x716438, 1) |  | (ram, 0x716438, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x716434 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 64 | 0x716434 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xff, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xff, 4) | inferred |
| 65 | 0x716438 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 66 | 0x71643c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 67 | 0x71643c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x102, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x102, 4) | inferred |
| 68 | 0x71644c | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 69 | 0x71644c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x107, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x107, 4) | inferred |
| 70 | 0x716450 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 71 | 0x716450 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x109, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x109, 4) | inferred |
| 72 | 0x716458 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x716458 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x716458 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 75 | 0x716458 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 76 | 0x716460 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 77 | 0x716460 | if ((unique, 0x31500, 1)) goto (ram, 0x716468, 1) |  | (ram, 0x716468, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x716464 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 79 | 0x716464 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 80 | 0x716468 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 81 | 0x71646c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 82 | 0x71646c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 83 | 0x716470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x716470 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 85 | 0x71647c | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x71647c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 87 | 0x716480 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 88 | 0x716480 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 89 | 0x716488 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x716488 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 91 | 0x716490 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 92 | 0x716490 | if ((unique, 0x31500, 1)) goto (ram, 0x716498, 1) |  | (ram, 0x716498, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x716494 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 94 | 0x716494 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x83, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x83, 4) | inferred |
| 95 | 0x716498 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 96 | 0x716498 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 97 | 0x7164a0 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 98 | 0x7164a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8d, 4) | inferred |
| 99 | 0x7164a8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 100 | 0x7164a8 | if ((unique, 0x31500, 1)) goto (ram, 0x7164b0, 1) |  | (ram, 0x7164b0, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x7164ac | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 102 | 0x7164ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x94, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x94, 4) | inferred |
| 103 | 0x7164b0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 104 | 0x7164b4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 105 | 0x7164b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x97, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x97, 4) | inferred |
| 106 | 0x7164b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x7164b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 108 | 0x7164c4 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 109 | 0x7164c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 110 | 0x7164c8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 111 | 0x7164c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa0, 4) | inferred |
| 112 | 0x7164d0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x7164d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa3, 4) | inferred |
| 114 | 0x7164d8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 115 | 0x7164d8 | if ((unique, 0x31500, 1)) goto (ram, 0x7164e0, 1) |  | (ram, 0x7164e0, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x7164dc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 117 | 0x7164dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaa, 4) | inferred |
| 118 | 0x7164e0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 119 | 0x7164e4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 120 | 0x7164e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xad, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xad, 4) | inferred |
| 121 | 0x7164e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x7164e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 123 | 0x7164f4 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x7164f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb4, 4) | inferred |
| 125 | 0x7164f8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 126 | 0x7164f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb6, 4) | inferred |
| 127 | 0x716500 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x716500 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb9, 4) | inferred |
| 129 | 0x716508 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 130 | 0x716508 | if ((unique, 0x31500, 1)) goto (ram, 0x716510, 1) |  | (ram, 0x716510, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x71650c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 132 | 0x71650c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc0, 4) | inferred |
| 133 | 0x716510 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 134 | 0x716514 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 135 | 0x716514 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc3, 4) | inferred |
| 136 | 0x716518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x716518 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 138 | 0x716524 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 139 | 0x716524 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xca, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xca, 4) | inferred |
| 140 | 0x716528 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 141 | 0x716528 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcc, 4) | inferred |
| 142 | 0x716530 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x716530 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcf, 4) | inferred |
| 144 | 0x716538 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 145 | 0x716538 | if ((unique, 0x31500, 1)) goto (ram, 0x716540, 1) |  | (ram, 0x716540, 1), (unique, 0x31500, 1) | inferred |
| 146 | 0x71653c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 147 | 0x71653c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd6, 4) | inferred |
| 148 | 0x716540 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 149 | 0x716544 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 150 | 0x716544 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd9, 4) | inferred |
| 151 | 0x716548 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x716548 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 153 | 0x716554 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 154 | 0x716554 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe0, 4) | inferred |
| 155 | 0x716558 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 156 | 0x716558 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe2, 4) | inferred |
| 157 | 0x71656c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x71656c | return  |  | (const, 0x0, 8) | inferred |
| 159 | 0x71656c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf7, 4) | inferred |
| 160 | 0x71656c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x716358\n0x716388"]
    BB1["Block 1\n0x71638c\n0x71638c"]
    BB2["Block 2\n0x716390\n0x7163c4"]
    BB3["Block 3\n0x716404\n0x716428"]
    BB4["Block 4\n0x7163c8\n0x7163cc"]
    BB5["Block 5\n0x71642c\n0x716430"]
    BB6["Block 6\n0x716434\n0x716434"]
    BB7["Block 7\n0x716438\n0x716454"]
    BB8["Block 8\n0x7163d0\n0x7163dc"]
    BB9["Block 9\n0x7163e0\n0x7163e0"]
    BB10["Block 10\n0x7163e4\n0x716400"]
    BB11["Block 11\n0x716458\n0x716460"]
    BB12["Block 12\n0x716464\n0x716464"]
    BB13["Block 13\n0x716468\n0x716490"]
    BB14["Block 14\n0x716494\n0x716494"]
    BB15["Block 15\n0x716498\n0x7164a8"]
    BB16["Block 16\n0x7164ac\n0x7164ac"]
    BB17["Block 17\n0x7164b0\n0x7164d8"]
    BB18["Block 18\n0x7164dc\n0x7164dc"]
    BB19["Block 19\n0x7164e0\n0x716508"]
    BB20["Block 20\n0x71650c\n0x71650c"]
    BB21["Block 21\n0x716510\n0x716538"]
    BB22["Block 22\n0x71653c\n0x71653c"]
    BB23["Block 23\n0x716540\n0x71656c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716358 | 0x716388 | 0 | 2 |
| 1 | 0x71638c | 0x71638c | 1 | 1 |
| 2 | 0x716390 | 0x7163c4 | 2 | 2 |
| 3 | 0x716404 | 0x716428 | 1 | 0 |
| 4 | 0x7163c8 | 0x7163cc | 1 | 2 |
| 5 | 0x71642c | 0x716430 | 1 | 2 |
| 6 | 0x716434 | 0x716434 | 1 | 1 |
| 7 | 0x716438 | 0x716454 | 2 | 1 |
| 8 | 0x7163d0 | 0x7163dc | 1 | 2 |
| 9 | 0x7163e0 | 0x7163e0 | 1 | 1 |
| 10 | 0x7163e4 | 0x716400 | 2 | 1 |
| 11 | 0x716458 | 0x716460 | 2 | 2 |
| 12 | 0x716464 | 0x716464 | 1 | 1 |
| 13 | 0x716468 | 0x716490 | 2 | 2 |
| 14 | 0x716494 | 0x716494 | 1 | 1 |
| 15 | 0x716498 | 0x7164a8 | 2 | 2 |
| 16 | 0x7164ac | 0x7164ac | 1 | 1 |
| 17 | 0x7164b0 | 0x7164d8 | 2 | 2 |
| 18 | 0x7164dc | 0x7164dc | 1 | 1 |
| 19 | 0x7164e0 | 0x716508 | 2 | 2 |
| 20 | 0x71650c | 0x71650c | 1 | 1 |
| 21 | 0x716510 | 0x716538 | 2 | 2 |
| 22 | 0x71653c | 0x71653c | 1 | 1 |
| 23 | 0x716540 | 0x71656c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x716358\n0x71638b"]
    BB1["Block 1\n0x71638c\n0x71638f"]
    BB2["Block 2\n0x716390\n0x7163c7"]
    BB3["Block 3\n0x7163c8\n0x7163cf"]
    BB4["Block 4\n0x7163d0\n0x7163df"]
    BB5["Block 5\n0x7163e0\n0x7163e3"]
    BB6["Block 6\n0x7163e4\n0x716403"]
    BB7["Block 7\n0x716404\n0x71642b"]
    BB8["Block 8\n0x71642c\n0x716433"]
    BB9["Block 9\n0x716434\n0x716437"]
    BB10["Block 10\n0x716438\n0x716457"]
    BB11["Block 11\n0x716458\n0x716463"]
    BB12["Block 12\n0x716464\n0x716467"]
    BB13["Block 13\n0x716468\n0x716493"]
    BB14["Block 14\n0x716494\n0x716497"]
    BB15["Block 15\n0x716498\n0x7164ab"]
    BB16["Block 16\n0x7164ac\n0x7164af"]
    BB17["Block 17\n0x7164b0\n0x7164db"]
    BB18["Block 18\n0x7164dc\n0x7164df"]
    BB19["Block 19\n0x7164e0\n0x71650b"]
    BB20["Block 20\n0x71650c\n0x71650f"]
    BB21["Block 21\n0x716510\n0x71653b"]
    BB22["Block 22\n0x71653c\n0x71653f"]
    BB23["Block 23\n0x716540\n0x71656f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716358 | 0x71638b | 13 |
| 1 | 0x71638c | 0x71638f | 1 |
| 2 | 0x716390 | 0x7163c7 | 14 |
| 3 | 0x7163c8 | 0x7163cf | 2 |
| 4 | 0x7163d0 | 0x7163df | 4 |
| 5 | 0x7163e0 | 0x7163e3 | 1 |
| 6 | 0x7163e4 | 0x716403 | 8 |
| 7 | 0x716404 | 0x71642b | 10 |
| 8 | 0x71642c | 0x716433 | 2 |
| 9 | 0x716434 | 0x716437 | 1 |
| 10 | 0x716438 | 0x716457 | 8 |
| 11 | 0x716458 | 0x716463 | 3 |
| 12 | 0x716464 | 0x716467 | 1 |
| 13 | 0x716468 | 0x716493 | 11 |
| 14 | 0x716494 | 0x716497 | 1 |
| 15 | 0x716498 | 0x7164ab | 5 |
| 16 | 0x7164ac | 0x7164af | 1 |
| 17 | 0x7164b0 | 0x7164db | 11 |
| 18 | 0x7164dc | 0x7164df | 1 |
| 19 | 0x7164e0 | 0x71650b | 11 |
| 20 | 0x71650c | 0x71650f | 1 |
| 21 | 0x716510 | 0x71653b | 11 |
| 22 | 0x71653c | 0x71653f | 1 |
| 23 | 0x716540 | 0x71656f | 12 |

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
| 4 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToCarDoorAndStandStill * |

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
| call_arg | callee: (ram, 0x3259a0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3239c0, 8) |
| return | ['(const, 0x0, 8)'] |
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
| call_arg | callee: (ram, 0x32eaa0, 8) |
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
    GettPoolVehicleRef_callee["GettPoolVehicleRef"]
    Serialize -->|"call"| GettPoolVehicleRef_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x716374` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x71638c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x716394` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7163a4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7163ac` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7163bc` | Yes | No |  |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x7163d0` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x7163e0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7163e8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7163f8` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x716410` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x716428` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x716434` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x71643c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x716450` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x716458` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x716464` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x71646c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x716480` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x716488` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x716494` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7164a0` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x7164ac` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7164b4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7164c8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7164d0` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x7164dc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7164e4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7164f8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x716500` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x71650c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x716514` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x716528` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x716530` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x71653c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x716544` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x716558` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x71656c` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881550` | — | — | INDIRECTION | No | Yes |
| `0x8f50c0` | — | — | DATA | No | Yes |
| `0x936c60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToCarDoorAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToCarDoorAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToCarDoorAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToCarDoorAndStandStill()
        virtual ~CTaskComplexGoToCarDoorAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c10`
