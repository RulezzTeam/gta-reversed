# Function: `Serialize`

> **Qualified Name:** `CTaskComplexCarDriveWander::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70be60` |
| **Signature** | `void Serialize(CTaskComplexCarDriveWander * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDriveWander` |
| **Class** | `CTaskComplexCarDriveWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x70be60` .. `0x70bf9b` |

## Function Metadata

**Comment:**

TaskCar.h:1530
DWARF DIE: f0ca1a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexCarDriveWander * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70be60
 * Qualified namespace: CTaskComplexCarDriveWander
 * Class / struct (namespace): CTaskComplexCarDriveWander
 * Signature: void Serialize(CTaskComplexCarDriveWander * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolVehicleRef @ 0x3259a0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int * | int
 * TYPE: CTaskComplexCarDriveWander * | CTaskComplexCarDriveWander
 * TYPE: float * | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1530
   DWARF DIE: f0ca1a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexCarDriveWander * this) */

void __thiscall CTaskComplexCarDriveWander::Serialize(CTaskComplexCarDriveWander *this)

{
  int iVar1;
  int *piVar2;
  float *pData;
  
                    /* Unresolved local var: int slot@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar2 = malloc(4);
  *piVar2 = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
  free(piVar2);
  iVar1 = (*(this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x2c7) {
    iVar1 = GettPoolVehicleRef((this->super_CTaskComplexCarDrive).m_pVehicle);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = iVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = (this->super_CTaskComplexCarDrive).m_iDrivingStyle;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pData = malloc(4);
    *pData = (this->super_CTaskComplexCarDrive).m_fCruiseSpeed;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
    return;
  }
  iVar1 = (*(this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x2c7,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70be74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000156, 8)` | Load value from memory address |
| 1 | `0x70be74` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70be74` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70be74` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70be74` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70be78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x70be78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x70be7c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x70be7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x70be90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x70be90` | **CBRANCH** | `` | `(ram, 0x70be98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x70be94` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x70be94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x70be98` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x70be9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x70be9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x70bea8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x70bea8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x70beac` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x70beac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x70beb4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x70beb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x70beb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8)` | Load value from memory address |
| 23 | `0x70beb8` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70beb8` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70beb8` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70beb8` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70bec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x70bec0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x70bec4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x70bec4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x70bec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c7, 4)` | Integer equality comparison (==) |
| 32 | `0x70becc` | **CBRANCH** | `` | `(ram, 0x70bf74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x70bed0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x70bed0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70bed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70bed4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x70bed4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x70bee0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x70bee0` | **CBRANCH** | `` | `(ram, 0x70bee8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x70bee4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 41 | `0x70bee4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x70bee8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x70beec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 44 | `0x70beec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x70bef8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 46 | `0x70bef8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x70befc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 48 | `0x70befc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x70bf04` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x70bf04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x70bf0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x70bf0c` | **CBRANCH** | `` | `(ram, 0x70bf14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x70bf10` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 54 | `0x70bf10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x70bf14` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x70bf18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 57 | `0x70bf18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x70bf1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x70bf1c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x70bf1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x70bf28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 62 | `0x70bf28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x70bf2c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 64 | `0x70bf2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x70bf34` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 66 | `0x70bf34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x70bf3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x70bf3c` | **CBRANCH** | `` | `(ram, 0x70bf44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x70bf40` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 70 | `0x70bf40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x70bf44` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x70bf48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 73 | `0x70bf48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x70bf4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x70bf4c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x70bf4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x70bf58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 78 | `0x70bf58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x70bf5c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 80 | `0x70bf5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x70bf70` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x70bf70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x70bf70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x70bf70` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 85 | `0x70bf74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 86 | `0x70bf74` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x70bf74` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x70bf74` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x70bf74` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x70bf7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x70bf7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x70bf80` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x70bf80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x70bf98` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x2c7, 4), (register, 0x4000, 4)` | Direct function call |
| 95 | `0x70bf98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x70bf98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x70bf98` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 90 | 99 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 109 | 121 | 12 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 170 | 192 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 94 | 15 |
| this | (register, 0x4000, 8) | ? | — | 63 | 793 | 730 |
| pData | (register, 0x4000, 8) | ? | — | 131 | 161 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDriveWander * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 32

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70be60 | — |
| block_1 | BlockNode | B1 | 0x70be94 | — |
| block_2 | BlockNode | B2 | 0x70be98 | — |
| block_3 | BlockNode | B3 | 0x70bf74 | — |
| block_4 | BlockNode | B4 | 0x70bed0 | — |
| block_5 | BlockNode | B5 | 0x70bee4 | — |
| block_6 | BlockNode | B6 | 0x70bee8 | — |
| block_7 | BlockNode | B7 | 0x70bf10 | — |
| block_8 | BlockNode | B8 | 0x70bf14 | — |
| block_9 | BlockNode | B9 | 0x70bf40 | — |
| block_10 | BlockNode | B10 | 0x70bf44 | — |
| stmt_0 | StmtNode | load | 0x70be74 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000156, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70be74 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70be74 | 2 |
| expr_5 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70be74 | 3 |
| expr_7 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70be74 | 4 |
| expr_9 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x70be78 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70be78 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x70be7c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70be7c | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x70be90 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x70be90 | 10 |
| expr_21 | ExprNode | None (ram, 0x70be98, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x70be94 | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70be94 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x70be98 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x70be9c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70be9c | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | store | 0x70bea8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x70bea8 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | call | 0x70beac | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x70beac | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | call | 0x70beb4 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70beb4 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | load | 0x70beb8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70beb8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70beb8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70beb8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000146, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70beb8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x70bec0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70bec0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x70bec4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70bec4 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x70bec8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c7, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x70becc | 32 |
| expr_65 | ExprNode | None (ram, 0x70bf74, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x70bed0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70bed0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70bed0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d6, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | call | 0x70bed4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70bed4 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x70bee0 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x70bee0 | 39 |
| expr_79 | ExprNode | None (ram, 0x70bee8, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | call | 0x70bee4 | 40 |
| expr_81 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70bee4 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x57, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x70bee8 | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_86 | StmtNode | call | 0x70beec | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70beec | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5a, 4) | — | — |
| stmt_90 | StmtNode | store | 0x70bef8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x70bef8 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | call | 0x70befc | 47 |
| expr_95 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x70befc | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_98 | StmtNode | call | 0x70bf04 | 49 |
| expr_99 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70bf04 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x70bf0c | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x70bf0c | 52 |
| expr_105 | ExprNode | None (ram, 0x70bf14, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | call | 0x70bf10 | 53 |
| expr_107 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70bf10 | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x70bf14 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_112 | StmtNode | call | 0x70bf18 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70bf18 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_116 | StmtNode | load | 0x70bf1c | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70bf1c | 59 |
| expr_119 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70bf1c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | store | 0x70bf28 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x70bf28 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_126 | StmtNode | call | 0x70bf2c | 63 |
| expr_127 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x70bf2c | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x76, 4) | — | — |
| stmt_130 | StmtNode | call | 0x70bf34 | 65 |
| expr_131 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70bf34 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x70bf3c | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x70bf3c | 68 |
| expr_137 | ExprNode | None (ram, 0x70bf44, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | call | 0x70bf40 | 69 |
| expr_139 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70bf40 | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x80, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x70bf44 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_144 | StmtNode | call | 0x70bf48 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70bf48 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x83, 4) | — | — |
| stmt_148 | StmtNode | load | 0x70bf4c | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70bf4c | 75 |
| expr_151 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70bf4c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f6, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | store | 0x70bf58 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x70bf58 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8a, 4) | — | — |
| stmt_158 | StmtNode | call | 0x70bf5c | 79 |
| expr_159 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x70bf5c | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8c, 4) | — | — |
| stmt_162 | StmtNode | call | 0x70bf70 | 81 |
| expr_163 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | return | 0x70bf70 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70bf70 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x70bf70 | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_170 | StmtNode | load | 0x70bf74 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000166, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x70bf74 | 86 |
| expr_173 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70bf74 | 87 |
| expr_175 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70bf74 | 88 |
| expr_177 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x70bf74 | 89 |
| expr_179 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x70bf7c | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70bf7c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x70bf80 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70bf80 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaa, 4) | — | — |
| stmt_188 | StmtNode | call | 0x70bf98 | 94 |
| expr_189 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x2c7, 4), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | return | 0x70bf98 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x70bf98 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x70bf98 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70be74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000156, 8) | exact |
| 1 | 0x70be74 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x70be74 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70be74 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70be74 | (unique, 0x10000156, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70be78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x70be78 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x70be7c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x70be7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 9 | 0x70be90 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x70be90 | if ((unique, 0x31500, 1)) goto (ram, 0x70be98, 1) |  | (ram, 0x70be98, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x70be94 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x70be94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x70be98 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x70be9c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x70be9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x70bea8 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x70bea8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 18 | 0x70beac | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x70beac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 20 | 0x70beb4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x70beb4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 22 | 0x70beb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015e, 8) | exact |
| 23 | 0x70beb8 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70beb8 | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70beb8 | (unique, 0x10000146, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70beb8 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70bec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x70bec0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x70bec4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x70bec4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x70bec8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c7, 4) | inferred |
| 32 | 0x70becc | if ((register, 0x108, 1)) goto (ram, 0x70bf74, 1) |  | (ram, 0x70bf74, 1), (register, 0x108, 1) | inferred |
| 33 | 0x70bed0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x70bed0 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x70bed0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8), (const, 0x18, 8) | inferred |
| 36 | 0x70bed4 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x70bed4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4f, 4) | inferred |
| 38 | 0x70bee0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 39 | 0x70bee0 | if ((unique, 0x31500, 1)) goto (ram, 0x70bee8, 1) |  | (ram, 0x70bee8, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x70bee4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 41 | 0x70bee4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x57, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x57, 4) | inferred |
| 42 | 0x70bee8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 43 | 0x70beec | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 44 | 0x70beec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5a, 4) | inferred |
| 45 | 0x70bef8 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 46 | 0x70bef8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x70befc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 48 | 0x70befc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 49 | 0x70bf04 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x70bf04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x63, 4) | inferred |
| 51 | 0x70bf0c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 52 | 0x70bf0c | if ((unique, 0x31500, 1)) goto (ram, 0x70bf14, 1) |  | (ram, 0x70bf14, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x70bf10 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 54 | 0x70bf10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6a, 4) | inferred |
| 55 | 0x70bf14 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 56 | 0x70bf18 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 57 | 0x70bf18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 58 | 0x70bf1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x70bf1c | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x70bf1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x28, 8) | inferred |
| 61 | 0x70bf28 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 62 | 0x70bf28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 63 | 0x70bf2c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 64 | 0x70bf2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x76, 4) | inferred |
| 65 | 0x70bf34 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x70bf34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 67 | 0x70bf3c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 68 | 0x70bf3c | if ((unique, 0x31500, 1)) goto (ram, 0x70bf44, 1) |  | (ram, 0x70bf44, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x70bf40 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 70 | 0x70bf40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x80, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x80, 4) | inferred |
| 71 | 0x70bf44 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 72 | 0x70bf48 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 73 | 0x70bf48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x83, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x83, 4) | inferred |
| 74 | 0x70bf4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x70bf4c | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x70bf4c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f6, 8), (const, 0x20, 8) | inferred |
| 77 | 0x70bf58 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 78 | 0x70bf58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8a, 4) | inferred |
| 79 | 0x70bf5c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 80 | 0x70bf5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8c, 4) | inferred |
| 81 | 0x70bf70 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x70bf70 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x70bf70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa1, 4) | inferred |
| 84 | 0x70bf70 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 85 | 0x70bf74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 86 | 0x70bf74 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x70bf74 | (unique, 0x10000136, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 88 | 0x70bf74 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 89 | 0x70bf74 | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 90 | 0x70bf7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x70bf7c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 92 | 0x70bf80 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x70bf80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaa, 4) | inferred |
| 94 | 0x70bf98 | (ram, 0x3239c0, 8)((const, 0x2c7, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x2c7, 4), (register, 0x4000, 4) | inferred |
| 95 | 0x70bf98 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x70bf98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc0, 4) | inferred |
| 97 | 0x70bf98 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x70be60\n0x70be90"]
    BB1["Block 1\n0x70be94\n0x70be94"]
    BB2["Block 2\n0x70be98\n0x70becc"]
    BB3["Block 3\n0x70bf74\n0x70bf98"]
    BB4["Block 4\n0x70bed0\n0x70bee0"]
    BB5["Block 5\n0x70bee4\n0x70bee4"]
    BB6["Block 6\n0x70bee8\n0x70bf0c"]
    BB7["Block 7\n0x70bf10\n0x70bf10"]
    BB8["Block 8\n0x70bf14\n0x70bf3c"]
    BB9["Block 9\n0x70bf40\n0x70bf40"]
    BB10["Block 10\n0x70bf44\n0x70bf70"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70be60 | 0x70be90 | 0 | 2 |
| 1 | 0x70be94 | 0x70be94 | 1 | 1 |
| 2 | 0x70be98 | 0x70becc | 2 | 2 |
| 3 | 0x70bf74 | 0x70bf98 | 1 | 0 |
| 4 | 0x70bed0 | 0x70bee0 | 1 | 2 |
| 5 | 0x70bee4 | 0x70bee4 | 1 | 1 |
| 6 | 0x70bee8 | 0x70bf0c | 2 | 2 |
| 7 | 0x70bf10 | 0x70bf10 | 1 | 1 |
| 8 | 0x70bf14 | 0x70bf3c | 2 | 2 |
| 9 | 0x70bf40 | 0x70bf40 | 1 | 1 |
| 10 | 0x70bf44 | 0x70bf70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x70be60\n0x70be93"]
    BB1["Block 1\n0x70be94\n0x70be97"]
    BB2["Block 2\n0x70be98\n0x70becf"]
    BB3["Block 3\n0x70bed0\n0x70bee3"]
    BB4["Block 4\n0x70bee4\n0x70bee7"]
    BB5["Block 5\n0x70bee8\n0x70bf0f"]
    BB6["Block 6\n0x70bf10\n0x70bf13"]
    BB7["Block 7\n0x70bf14\n0x70bf3f"]
    BB8["Block 8\n0x70bf40\n0x70bf43"]
    BB9["Block 9\n0x70bf44\n0x70bf73"]
    BB10["Block 10\n0x70bf74\n0x70bf9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70be60 | 0x70be93 | 13 |
| 1 | 0x70be94 | 0x70be97 | 1 |
| 2 | 0x70be98 | 0x70becf | 14 |
| 3 | 0x70bed0 | 0x70bee3 | 5 |
| 4 | 0x70bee4 | 0x70bee7 | 1 |
| 5 | 0x70bee8 | 0x70bf0f | 10 |
| 6 | 0x70bf10 | 0x70bf13 | 1 |
| 7 | 0x70bf14 | 0x70bf3f | 11 |
| 8 | 0x70bf40 | 0x70bf43 | 1 |
| 9 | 0x70bf44 | 0x70bf73 | 12 |
| 10 | 0x70bf74 | 0x70bf9b | 10 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveWander * |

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
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3239c0, 8) |
| return | ['(const, 0x0, 8)'] |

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
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    ClassSerializeError_callee["ClassSerializeError"]
    Serialize -->|"call"| ClassSerializeError_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70be7c` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x70be94` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70be9c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70beac` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70beb4` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70bec4` | Yes | No |  |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x70bed4` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x70bee4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70beec` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70befc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70bf04` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70bf10` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70bf18` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70bf2c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70bf34` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70bf40` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70bf48` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70bf5c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70bf70` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70bf80` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x70bf98` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880db0` | — | — | INDIRECTION | No | Yes |
| `0x8f30e8` | — | — | DATA | No | Yes |
| `0x936758` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCarDriveWander::Serialize | CTaskComplexCarDriveWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDriveWander`

```mermaid
classDiagram
    class CTaskComplexCarDriveWander {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CTaskComplexCarDriveWander()
        CreateTask()
        CreateTask()
        CTaskComplexCarDriveWander()
        virtual ~CTaskComplexCarDriveWander()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936708`
