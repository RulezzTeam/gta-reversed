# Function: `Serialize`

> **Qualified Name:** `CTaskComplexDrivePointRoute::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70c5c4` |
| **Signature** | `void Serialize(CTaskComplexDrivePointRoute * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDrivePointRoute` |
| **Class** | `CTaskComplexDrivePointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 143 |
| **Body Range** | `0x70c5c4` .. `0x70c7ff` |

## Function Metadata

**Comment:**

TaskCar.h:1787
DWARF DIE: f0d115
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexDrivePointRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70c5c4
 * Qualified namespace: CTaskComplexDrivePointRoute
 * Class / struct (namespace): CTaskComplexDrivePointRoute
 * Signature: void Serialize(CTaskComplexDrivePointRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolVehicleRef @ 0x3259a0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: CTaskComplexDrivePointRoute * | CTaskComplexDrivePointRoute
 * TYPE: void * | void
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: CPointRoute * | CPointRoute
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1787
   DWARF DIE: f0d115
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexDrivePointRoute * this) */

void __thiscall CTaskComplexDrivePointRoute::Serialize(CTaskComplexDrivePointRoute *this)

{
  int iVar1;
  int *piVar2;
  void *__dest;
  float *pfVar3;
  CPointRoute *__src;
  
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
  if (iVar1 == 0x2d1) {
    if (this->m_pVehicle == (CVehicle *)0x0) {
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
      iVar1 = GettPoolVehicleRef(this->m_pVehicle);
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
    __src = this->m_pRoute;
                    /* Begin: inline bool SaveDataToWorkBuffer<CPointRoute>(CPointRoute * pData,
                       int32 size) */
    __dest = malloc(100);
    memcpy(__dest,__src,100);
    CGenericGameStorage::_SaveDataToWorkBuffer(__dest,100);
    free(__dest);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pfVar3 = malloc(4);
    *pfVar3 = this->m_fCruiseSpeed;
    CGenericGameStorage::_SaveDataToWorkBuffer(pfVar3,4);
    free(pfVar3);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iMode;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iDesiredCarModel;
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
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iDrivingStyle;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    return;
  }
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x2d1,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70c5d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 1 | `0x70c5d8` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70c5d8` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70c5d8` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70c5dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x70c5dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x70c5e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x70c5e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x70c5f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x70c5f4` | **CBRANCH** | `` | `(ram, 0x70c5fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70c5f8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x70c5f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x70c5fc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x70c600` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x70c600` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x70c60c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x70c60c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x70c610` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x70c610` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x70c618` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x70c618` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x70c61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 22 | `0x70c61c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70c61c` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70c61c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70c624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x70c624` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x70c628` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x70c628` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x70c62c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d1, 4)` | Integer equality comparison (==) |
| 30 | `0x70c630` | **CBRANCH** | `` | `(ram, 0x70c670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x70c634` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x70c634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70c638` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x70c638` | **CBRANCH** | `` | `(ram, 0x70c698, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x70c63c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x70c63c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x70c648` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x70c648` | **CBRANCH** | `` | `(ram, 0x70c650, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x70c64c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 40 | `0x70c64c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x70c650` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x70c654` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 43 | `0x70c654` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x70c660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 45 | `0x70c660` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x70c664` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 47 | `0x70c664` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x70c66c` | **BRANCH** | `` | `(ram, 0x70c6c4, 1)` | Unconditional jump to target address |
| 49 | `0x70c670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8)` | Load value from memory address |
| 50 | `0x70c670` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70c670` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70c670` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70c678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x70c678` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x70c67c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x70c67c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x70c694` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x2d1, 4), (register, 0x4000, 4)` | Direct function call |
| 58 | `0x70c694` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x70c694` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x70c694` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 61 | `0x70c69c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x70c69c` | **CBRANCH** | `` | `(ram, 0x70c6a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x70c6a0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 64 | `0x70c6a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x70c6a4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x70c6a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 67 | `0x70c6a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x70c6b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 69 | `0x70c6b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x70c6bc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 71 | `0x70c6bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x70c6c4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x70c6c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x70c6c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x70c6c4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x70c6cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x70c6cc` | **CBRANCH** | `` | `(ram, 0x70c6d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x70c6d0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 79 | `0x70c6d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x70c6d4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x70c6d4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x70c6d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x70c6dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x64, 8)` | Direct function call |
| 84 | `0x70c6dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x70c6ec` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 86 | `0x70c6ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x70c6f8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x64, 4)` | Direct function call |
| 88 | `0x70c6f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x70c700` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x70c700` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x70c708` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x70c708` | **CBRANCH** | `` | `(ram, 0x70c710, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x70c70c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 94 | `0x70c70c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x70c710` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x70c714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 97 | `0x70c714` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x70c718` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x70c718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x70c724` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 101 | `0x70c724` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x70c728` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 103 | `0x70c728` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x70c730` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x70c730` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x70c738` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x70c738` | **CBRANCH** | `` | `(ram, 0x70c740, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x70c73c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 109 | `0x70c73c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x70c740` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x70c744` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 112 | `0x70c744` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x70c748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x70c748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x70c754` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 116 | `0x70c754` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x70c758` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 118 | `0x70c758` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x70c760` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 120 | `0x70c760` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x70c768` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 122 | `0x70c768` | **CBRANCH** | `` | `(ram, 0x70c770, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x70c76c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 124 | `0x70c76c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x70c770` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x70c774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 127 | `0x70c774` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x70c778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x70c778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x70c784` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 131 | `0x70c784` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x70c788` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 133 | `0x70c788` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x70c790` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 135 | `0x70c790` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x70c798` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x70c798` | **CBRANCH** | `` | `(ram, 0x70c7a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 138 | `0x70c79c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 139 | `0x70c79c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x70c7a0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x70c7a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 142 | `0x70c7a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x70c7a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x70c7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x70c7b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 146 | `0x70c7b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x70c7b8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 148 | `0x70c7b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x70c7c0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 150 | `0x70c7c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x70c7c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 152 | `0x70c7c8` | **CBRANCH** | `` | `(ram, 0x70c7d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x70c7cc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 154 | `0x70c7cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x70c7d0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x70c7d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 157 | `0x70c7d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x70c7d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x70c7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x70c7e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 161 | `0x70c7e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x70c7e8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 163 | `0x70c7e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x70c7fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 165 | `0x70c7fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x70c7fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x70c7fc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 63 | 1542 | 1479 |
| __dest | (register, 0x4000, 8) | ? | — | 114 | 126 | 12 |
| pfVar3 | (register, 0x4000, 8) | ? | — | 136 | 148 | 12 |
| pfVar3 | (register, 0x4000, 8) | ? | — | 202 | 214 | 12 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 281 | 303 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 96 | 15 |
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 102 | 948 | 846 |
| piVar2 | (register, 0x4000, 8) | ? | — | 92 | 948 | 856 |
| piVar2 | (register, 0x4000, 8) | ? | — | 265 | 948 | 683 |
| piVar2 | (register, 0x4000, 8) | ? | — | 158 | 170 | 12 |
| piVar2 | (register, 0x4000, 8) | ? | — | 180 | 192 | 12 |
| piVar2 | (register, 0x4000, 8) | ? | — | 224 | 254 | 30 |
| __src | (register, 0x40a0, 8) | ? | — | 111 | 119 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDrivePointRoute * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | 0x70c6c4 | CALL@0x70c6c4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 60

## Decompiler AST

Nodes: 361 | Edges: 360

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70c5c4 | — |
| block_1 | BlockNode | B1 | 0x70c5f8 | — |
| block_2 | BlockNode | B2 | 0x70c5fc | — |
| block_3 | BlockNode | B3 | 0x70c670 | — |
| block_4 | BlockNode | B4 | 0x70c634 | — |
| block_5 | BlockNode | B5 | 0x70c698 | — |
| block_6 | BlockNode | B6 | 0x70c6a0 | — |
| block_7 | BlockNode | B7 | 0x70c6a4 | — |
| block_8 | BlockNode | B8 | 0x70c63c | — |
| block_9 | BlockNode | B9 | 0x70c64c | — |
| block_10 | BlockNode | B10 | 0x70c650 | — |
| block_11 | BlockNode | B11 | 0x70c6c4 | — |
| block_12 | BlockNode | B12 | 0x70c6d0 | — |
| block_13 | BlockNode | B13 | 0x70c6d4 | — |
| block_14 | BlockNode | B14 | 0x70c70c | — |
| block_15 | BlockNode | B15 | 0x70c710 | — |
| block_16 | BlockNode | B16 | 0x70c73c | — |
| block_17 | BlockNode | B17 | 0x70c740 | — |
| block_18 | BlockNode | B18 | 0x70c76c | — |
| block_19 | BlockNode | B19 | 0x70c770 | — |
| block_20 | BlockNode | B20 | 0x70c79c | — |
| block_21 | BlockNode | B21 | 0x70c7a0 | — |
| block_22 | BlockNode | B22 | 0x70c7cc | — |
| block_23 | BlockNode | B23 | 0x70c7d0 | — |
| stmt_0 | StmtNode | load | 0x70c5d8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e7, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70c5d8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70c5d8 | 2 |
| expr_5 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70c5d8 | 3 |
| expr_7 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x70c5dc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70c5dc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x70c5e0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70c5e0 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x70c5f4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x70c5f4 | 9 |
| expr_19 | ExprNode | None (ram, 0x70c5fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x70c5f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70c5f8 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x70c5fc | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x70c600 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70c600 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x70c60c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x70c60c | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x70c610 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70c610 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x70c618 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70c618 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x70c61c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70c61c | 22 |
| expr_45 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70c61c | 23 |
| expr_47 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70c61c | 24 |
| expr_49 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x70c624 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70c624 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x70c628 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70c628 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x70c62c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2d1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x70c630 | 30 |
| expr_61 | ExprNode | None (ram, 0x70c670, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x70c634 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70c634 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70c638 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x70c638 | 34 |
| expr_69 | ExprNode | None (ram, 0x70c698, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x70c63c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70c63c | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x70c648 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x70c648 | 38 |
| expr_77 | ExprNode | None (ram, 0x70c650, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | call | 0x70c64c | 39 |
| expr_79 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70c64c | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x70c650 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_84 | StmtNode | call | 0x70c654 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70c654 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | store | 0x70c660 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x70c660 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | call | 0x70c664 | 46 |
| expr_93 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x70c664 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x70c66c | 48 |
| expr_97 | ExprNode | None (ram, 0x70c6c4, 1) | — | — |
| stmt_98 | StmtNode | load | 0x70c670 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f7, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70c670 | 50 |
| expr_101 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70c670 | 51 |
| expr_103 | ExprNode | (unique, 0x100001df, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70c670 | 52 |
| expr_105 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x70c678 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70c678 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x70c67c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70c67c | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x119, 4) | — | — |
| stmt_114 | StmtNode | call | 0x70c694 | 57 |
| expr_115 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x2d1, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | return | 0x70c694 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70c694 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x12f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x70c694 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x70c69c | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x70c69c | 62 |
| expr_125 | ExprNode | None (ram, 0x70c6a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x70c6a0 | 63 |
| expr_127 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70c6a0 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x106, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x70c6a4 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_132 | StmtNode | call | 0x70c6a8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70c6a8 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x109, 4) | — | — |
| stmt_136 | StmtNode | store | 0x70c6b8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x70c6b8 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10e, 4) | — | — |
| stmt_140 | StmtNode | call | 0x70c6bc | 70 |
| expr_141 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x70c6bc | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x110, 4) | — | — |
| stmt_144 | StmtNode | call | 0x70c6c4 | 72 |
| expr_145 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70c6c4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70c6c4 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x70c6c4 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x70c6cc | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x70c6cc | 77 |
| expr_155 | ExprNode | None (ram, 0x70c6d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | call | 0x70c6d0 | 78 |
| expr_157 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70c6d0 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_160 | StmtNode | load | 0x70c6d4 | 80 |
| expr_161 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x70c6d4 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x70c6d4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | call | 0x70c6dc | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x64, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x70c6dc | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x72, 4) | — | — |
| stmt_170 | StmtNode | call | 0x70c6ec | 85 |
| expr_171 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_172 | StmtNode | assignment | 0x70c6ec | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_174 | StmtNode | call | 0x70c6f8 | 87 |
| expr_175 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x64, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x70c6f8 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7b, 4) | — | — |
| stmt_178 | StmtNode | call | 0x70c700 | 89 |
| expr_179 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70c700 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x70c708 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x70c708 | 92 |
| expr_185 | ExprNode | None (ram, 0x70c710, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | call | 0x70c70c | 93 |
| expr_187 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70c70c | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x85, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x70c710 | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_192 | StmtNode | call | 0x70c714 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x70c714 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x88, 4) | — | — |
| stmt_196 | StmtNode | load | 0x70c718 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x70c718 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_200 | StmtNode | store | 0x70c724 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x70c724 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8f, 4) | — | — |
| stmt_204 | StmtNode | call | 0x70c728 | 102 |
| expr_205 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x70c728 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x91, 4) | — | — |
| stmt_208 | StmtNode | call | 0x70c730 | 104 |
| expr_209 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x70c730 | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x94, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x70c738 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x70c738 | 107 |
| expr_215 | ExprNode | None (ram, 0x70c740, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | call | 0x70c73c | 108 |
| expr_217 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x70c73c | 109 |
| expr_219 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x70c740 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_222 | StmtNode | call | 0x70c744 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x70c744 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_226 | StmtNode | load | 0x70c748 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x70c748 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_230 | StmtNode | store | 0x70c754 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x70c754 | 116 |
| expr_233 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa5, 4) | — | — |
| stmt_234 | StmtNode | call | 0x70c758 | 117 |
| expr_235 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x70c758 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa7, 4) | — | — |
| stmt_238 | StmtNode | call | 0x70c760 | 119 |
| expr_239 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x70c760 | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaa, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x70c768 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x70c768 | 122 |
| expr_245 | ExprNode | None (ram, 0x70c770, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | call | 0x70c76c | 123 |
| expr_247 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x70c76c | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x70c770 | 125 |
| expr_251 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_252 | StmtNode | call | 0x70c774 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x70c774 | 127 |
| expr_255 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb4, 4) | — | — |
| stmt_256 | StmtNode | load | 0x70c778 | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x70c778 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_260 | StmtNode | store | 0x70c784 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x70c784 | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbb, 4) | — | — |
| stmt_264 | StmtNode | call | 0x70c788 | 132 |
| expr_265 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x70c788 | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbd, 4) | — | — |
| stmt_268 | StmtNode | call | 0x70c790 | 134 |
| expr_269 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x70c790 | 135 |
| expr_271 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x70c798 | 136 |
| expr_273 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x70c798 | 137 |
| expr_275 | ExprNode | None (ram, 0x70c7a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_276 | StmtNode | call | 0x70c79c | 138 |
| expr_277 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x70c79c | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x70c7a0 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_282 | StmtNode | call | 0x70c7a4 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x70c7a4 | 142 |
| expr_285 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xca, 4) | — | — |
| stmt_286 | StmtNode | load | 0x70c7a8 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x70c7a8 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_290 | StmtNode | store | 0x70c7b4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x70c7b4 | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd1, 4) | — | — |
| stmt_294 | StmtNode | call | 0x70c7b8 | 147 |
| expr_295 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x70c7b8 | 148 |
| expr_297 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd3, 4) | — | — |
| stmt_298 | StmtNode | call | 0x70c7c0 | 149 |
| expr_299 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x70c7c0 | 150 |
| expr_301 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x70c7c8 | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x70c7c8 | 152 |
| expr_305 | ExprNode | None (ram, 0x70c7d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | call | 0x70c7cc | 153 |
| expr_307 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x70c7cc | 154 |
| expr_309 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdd, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x70c7d0 | 155 |
| expr_311 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_312 | StmtNode | call | 0x70c7d4 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x70c7d4 | 157 |
| expr_315 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe0, 4) | — | — |
| stmt_316 | StmtNode | load | 0x70c7d8 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x70c7d8 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_320 | StmtNode | store | 0x70c7e4 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x70c7e4 | 161 |
| expr_323 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe7, 4) | — | — |
| stmt_324 | StmtNode | call | 0x70c7e8 | 162 |
| expr_325 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x70c7e8 | 163 |
| expr_327 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe9, 4) | — | — |
| stmt_328 | StmtNode | call | 0x70c7fc | 164 |
| expr_329 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | return | 0x70c7fc | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x70c7fc | 166 |
| expr_333 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfe, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x70c7fc | 167 |
| expr_335 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70c5d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 1 | 0x70c5d8 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x70c5d8 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70c5d8 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70c5dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x70c5dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x70c5e0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x70c5e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x70c5f4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x70c5f4 | if ((unique, 0x31500, 1)) goto (ram, 0x70c5fc, 1) |  | (ram, 0x70c5fc, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x70c5f8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x70c5f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x70c5fc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x70c600 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x70c600 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x70c60c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x70c60c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x70c610 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x70c610 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x70c618 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x70c618 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x70c61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 22 | 0x70c61c | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70c61c | (unique, 0x100001d7, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70c61c | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70c624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x70c624 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x70c628 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x70c628 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x70c62c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2d1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d1, 4) | inferred |
| 30 | 0x70c630 | if ((register, 0x108, 1)) goto (ram, 0x70c670, 1) |  | (ram, 0x70c670, 1), (register, 0x108, 1) | inferred |
| 31 | 0x70c634 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x70c634 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x70c638 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70c638 | if ((unique, 0x31600, 1)) goto (ram, 0x70c698, 1) |  | (ram, 0x70c698, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x70c63c | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x70c63c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x51, 4) | inferred |
| 37 | 0x70c648 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 38 | 0x70c648 | if ((unique, 0x31500, 1)) goto (ram, 0x70c650, 1) |  | (ram, 0x70c650, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x70c64c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 40 | 0x70c64c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 41 | 0x70c650 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 42 | 0x70c654 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 43 | 0x70c654 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 44 | 0x70c660 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 45 | 0x70c660 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 46 | 0x70c664 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 47 | 0x70c664 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 48 | 0x70c66c | branch((ram, 0x70c6c4, 1)) |  | (ram, 0x70c6c4, 1) | inferred |
| 49 | 0x70c670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f7, 8) | exact |
| 50 | 0x70c670 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x70c670 | (unique, 0x100001df, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 52 | 0x70c670 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 53 | 0x70c678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x70c678 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 55 | 0x70c67c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x70c67c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x119, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x119, 4) | inferred |
| 57 | 0x70c694 | (ram, 0x3239c0, 8)((const, 0x2d1, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x2d1, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x70c694 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x70c694 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x12f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x12f, 4) | inferred |
| 60 | 0x70c694 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 61 | 0x70c69c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 62 | 0x70c69c | if ((unique, 0x31500, 1)) goto (ram, 0x70c6a4, 1) |  | (ram, 0x70c6a4, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x70c6a0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 64 | 0x70c6a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x106, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x106, 4) | inferred |
| 65 | 0x70c6a4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 66 | 0x70c6a8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 67 | 0x70c6a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x109, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x109, 4) | inferred |
| 68 | 0x70c6b8 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 69 | 0x70c6b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10e, 4) | inferred |
| 70 | 0x70c6bc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 71 | 0x70c6bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x110, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x110, 4) | inferred |
| 72 | 0x70c6c4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x70c6c4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x70c6c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 75 | 0x70c6c4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 76 | 0x70c6cc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 77 | 0x70c6cc | if ((unique, 0x31500, 1)) goto (ram, 0x70c6d4, 1) |  | (ram, 0x70c6d4, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x70c6d0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 79 | 0x70c6d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 80 | 0x70c6d4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x70c6d4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 82 | 0x70c6d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 83 | 0x70c6dc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x64, 8) | inferred |
| 84 | 0x70c6dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x72, 4) | inferred |
| 85 | 0x70c6ec | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x64, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 86 | 0x70c6ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 87 | 0x70c6f8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x64, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x64, 4) | inferred |
| 88 | 0x70c6f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7b, 4) | inferred |
| 89 | 0x70c700 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x70c700 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7e, 4) | inferred |
| 91 | 0x70c708 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 92 | 0x70c708 | if ((unique, 0x31500, 1)) goto (ram, 0x70c710, 1) |  | (ram, 0x70c710, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x70c70c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 94 | 0x70c70c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x85, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x85, 4) | inferred |
| 95 | 0x70c710 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 96 | 0x70c714 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 97 | 0x70c714 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x88, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x88, 4) | inferred |
| 98 | 0x70c718 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x70c718 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 100 | 0x70c724 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 101 | 0x70c724 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8f, 4) | inferred |
| 102 | 0x70c728 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 103 | 0x70c728 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x91, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x91, 4) | inferred |
| 104 | 0x70c730 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x70c730 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x94, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x94, 4) | inferred |
| 106 | 0x70c738 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 107 | 0x70c738 | if ((unique, 0x31500, 1)) goto (ram, 0x70c740, 1) |  | (ram, 0x70c740, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x70c73c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 109 | 0x70c73c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9b, 4) | inferred |
| 110 | 0x70c740 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 111 | 0x70c744 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 112 | 0x70c744 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 113 | 0x70c748 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x70c748 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 115 | 0x70c754 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 116 | 0x70c754 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa5, 4) | inferred |
| 117 | 0x70c758 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 118 | 0x70c758 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa7, 4) | inferred |
| 119 | 0x70c760 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x70c760 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaa, 4) | inferred |
| 121 | 0x70c768 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 122 | 0x70c768 | if ((unique, 0x31500, 1)) goto (ram, 0x70c770, 1) |  | (ram, 0x70c770, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x70c76c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 124 | 0x70c76c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb1, 4) | inferred |
| 125 | 0x70c770 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 126 | 0x70c774 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 127 | 0x70c774 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb4, 4) | inferred |
| 128 | 0x70c778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x70c778 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 130 | 0x70c784 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 131 | 0x70c784 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbb, 4) | inferred |
| 132 | 0x70c788 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 133 | 0x70c788 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbd, 4) | inferred |
| 134 | 0x70c790 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x70c790 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc0, 4) | inferred |
| 136 | 0x70c798 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 137 | 0x70c798 | if ((unique, 0x31500, 1)) goto (ram, 0x70c7a0, 1) |  | (ram, 0x70c7a0, 1), (unique, 0x31500, 1) | inferred |
| 138 | 0x70c79c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 139 | 0x70c79c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc7, 4) | inferred |
| 140 | 0x70c7a0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 141 | 0x70c7a4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 142 | 0x70c7a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xca, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xca, 4) | inferred |
| 143 | 0x70c7a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x70c7a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 145 | 0x70c7b4 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 146 | 0x70c7b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd1, 4) | inferred |
| 147 | 0x70c7b8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 148 | 0x70c7b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd3, 4) | inferred |
| 149 | 0x70c7c0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x70c7c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd6, 4) | inferred |
| 151 | 0x70c7c8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 152 | 0x70c7c8 | if ((unique, 0x31500, 1)) goto (ram, 0x70c7d0, 1) |  | (ram, 0x70c7d0, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x70c7cc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 154 | 0x70c7cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdd, 4) | inferred |
| 155 | 0x70c7d0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 156 | 0x70c7d4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 157 | 0x70c7d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe0, 4) | inferred |
| 158 | 0x70c7d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x70c7d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 160 | 0x70c7e4 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 161 | 0x70c7e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe7, 4) | inferred |
| 162 | 0x70c7e8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 163 | 0x70c7e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe9, 4) | inferred |
| 164 | 0x70c7fc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x70c7fc | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x70c7fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfe, 4) | inferred |
| 167 | 0x70c7fc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x70c5c4\n0x70c5f4"]
    BB1["Block 1\n0x70c5f8\n0x70c5f8"]
    BB2["Block 2\n0x70c5fc\n0x70c630"]
    BB3["Block 3\n0x70c670\n0x70c694"]
    BB4["Block 4\n0x70c634\n0x70c638"]
    BB5["Block 5\n0x70c698\n0x70c69c"]
    BB6["Block 6\n0x70c6a0\n0x70c6a0"]
    BB7["Block 7\n0x70c6a4\n0x70c6c0"]
    BB8["Block 8\n0x70c63c\n0x70c648"]
    BB9["Block 9\n0x70c64c\n0x70c64c"]
    BB10["Block 10\n0x70c650\n0x70c66c"]
    BB11["Block 11\n0x70c6c4\n0x70c6cc"]
    BB12["Block 12\n0x70c6d0\n0x70c6d0"]
    BB13["Block 13\n0x70c6d4\n0x70c708"]
    BB14["Block 14\n0x70c70c\n0x70c70c"]
    BB15["Block 15\n0x70c710\n0x70c738"]
    BB16["Block 16\n0x70c73c\n0x70c73c"]
    BB17["Block 17\n0x70c740\n0x70c768"]
    BB18["Block 18\n0x70c76c\n0x70c76c"]
    BB19["Block 19\n0x70c770\n0x70c798"]
    BB20["Block 20\n0x70c79c\n0x70c79c"]
    BB21["Block 21\n0x70c7a0\n0x70c7c8"]
    BB22["Block 22\n0x70c7cc\n0x70c7cc"]
    BB23["Block 23\n0x70c7d0\n0x70c7fc"]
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
| 0 | 0x70c5c4 | 0x70c5f4 | 0 | 2 |
| 1 | 0x70c5f8 | 0x70c5f8 | 1 | 1 |
| 2 | 0x70c5fc | 0x70c630 | 2 | 2 |
| 3 | 0x70c670 | 0x70c694 | 1 | 0 |
| 4 | 0x70c634 | 0x70c638 | 1 | 2 |
| 5 | 0x70c698 | 0x70c69c | 1 | 2 |
| 6 | 0x70c6a0 | 0x70c6a0 | 1 | 1 |
| 7 | 0x70c6a4 | 0x70c6c0 | 2 | 1 |
| 8 | 0x70c63c | 0x70c648 | 1 | 2 |
| 9 | 0x70c64c | 0x70c64c | 1 | 1 |
| 10 | 0x70c650 | 0x70c66c | 2 | 1 |
| 11 | 0x70c6c4 | 0x70c6cc | 2 | 2 |
| 12 | 0x70c6d0 | 0x70c6d0 | 1 | 1 |
| 13 | 0x70c6d4 | 0x70c708 | 2 | 2 |
| 14 | 0x70c70c | 0x70c70c | 1 | 1 |
| 15 | 0x70c710 | 0x70c738 | 2 | 2 |
| 16 | 0x70c73c | 0x70c73c | 1 | 1 |
| 17 | 0x70c740 | 0x70c768 | 2 | 2 |
| 18 | 0x70c76c | 0x70c76c | 1 | 1 |
| 19 | 0x70c770 | 0x70c798 | 2 | 2 |
| 20 | 0x70c79c | 0x70c79c | 1 | 1 |
| 21 | 0x70c7a0 | 0x70c7c8 | 2 | 2 |
| 22 | 0x70c7cc | 0x70c7cc | 1 | 1 |
| 23 | 0x70c7d0 | 0x70c7fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x70c5c4\n0x70c5f7"]
    BB1["Block 1\n0x70c5f8\n0x70c5fb"]
    BB2["Block 2\n0x70c5fc\n0x70c633"]
    BB3["Block 3\n0x70c634\n0x70c63b"]
    BB4["Block 4\n0x70c63c\n0x70c64b"]
    BB5["Block 5\n0x70c64c\n0x70c64f"]
    BB6["Block 6\n0x70c650\n0x70c66f"]
    BB7["Block 7\n0x70c670\n0x70c697"]
    BB8["Block 8\n0x70c698\n0x70c69f"]
    BB9["Block 9\n0x70c6a0\n0x70c6a3"]
    BB10["Block 10\n0x70c6a4\n0x70c6c3"]
    BB11["Block 11\n0x70c6c4\n0x70c6cf"]
    BB12["Block 12\n0x70c6d0\n0x70c6d3"]
    BB13["Block 13\n0x70c6d4\n0x70c70b"]
    BB14["Block 14\n0x70c70c\n0x70c70f"]
    BB15["Block 15\n0x70c710\n0x70c73b"]
    BB16["Block 16\n0x70c73c\n0x70c73f"]
    BB17["Block 17\n0x70c740\n0x70c76b"]
    BB18["Block 18\n0x70c76c\n0x70c76f"]
    BB19["Block 19\n0x70c770\n0x70c79b"]
    BB20["Block 20\n0x70c79c\n0x70c79f"]
    BB21["Block 21\n0x70c7a0\n0x70c7cb"]
    BB22["Block 22\n0x70c7cc\n0x70c7cf"]
    BB23["Block 23\n0x70c7d0\n0x70c7ff"]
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
| 0 | 0x70c5c4 | 0x70c5f7 | 13 |
| 1 | 0x70c5f8 | 0x70c5fb | 1 |
| 2 | 0x70c5fc | 0x70c633 | 14 |
| 3 | 0x70c634 | 0x70c63b | 2 |
| 4 | 0x70c63c | 0x70c64b | 4 |
| 5 | 0x70c64c | 0x70c64f | 1 |
| 6 | 0x70c650 | 0x70c66f | 8 |
| 7 | 0x70c670 | 0x70c697 | 10 |
| 8 | 0x70c698 | 0x70c69f | 2 |
| 9 | 0x70c6a0 | 0x70c6a3 | 1 |
| 10 | 0x70c6a4 | 0x70c6c3 | 8 |
| 11 | 0x70c6c4 | 0x70c6cf | 3 |
| 12 | 0x70c6d0 | 0x70c6d3 | 1 |
| 13 | 0x70c6d4 | 0x70c70b | 14 |
| 14 | 0x70c70c | 0x70c70f | 1 |
| 15 | 0x70c710 | 0x70c73b | 11 |
| 16 | 0x70c73c | 0x70c73f | 1 |
| 17 | 0x70c740 | 0x70c76b | 11 |
| 18 | 0x70c76c | 0x70c76f | 1 |
| 19 | 0x70c770 | 0x70c79b | 11 |
| 20 | 0x70c79c | 0x70c79f | 1 |
| 21 | 0x70c7a0 | 0x70c7cb | 11 |
| 22 | 0x70c7cc | 0x70c7cf | 1 |
| 23 | 0x70c7d0 | 0x70c7ff | 12 |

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
| parameter | this | CTaskComplexDrivePointRoute * |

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
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |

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
    memcpy_callee["memcpy"]
    Serialize -->|"call"| memcpy_callee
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70c5e0` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x70c5f8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c600` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c610` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70c618` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70c628` | Yes | No |  |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x70c63c` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x70c64c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c654` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c664` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70c67c` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x70c694` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x70c6a0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c6a8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c6bc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70c6c4` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70c6d0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c6dc` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x70c6ec` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c6f8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70c700` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70c70c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c714` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c728` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70c730` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70c73c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c744` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c758` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70c760` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70c76c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c774` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c788` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70c790` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70c79c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c7a4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c7b8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70c7c0` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70c7cc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70c7d4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70c7e8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70c7fc` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880df8` | — | — | INDIRECTION | No | Yes |
| `0x8f3228` | — | — | DATA | No | Yes |
| `0x936908` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDrivePointRoute`

```mermaid
classDiagram
    class CTaskComplexDrivePointRoute {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        CPointRoute * m_pRoute
        float m_fCruiseSpeed
        int m_iMode
        CreateTask()
        CTaskComplexDrivePointRoute()
        CreateTask()
        CTaskComplexDrivePointRoute()
        virtual ~CTaskComplexDrivePointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9368b8`
