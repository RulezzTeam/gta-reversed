# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleCarSetTempAction::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70cb24` |
| **Signature** | `void Serialize(CTaskSimpleCarSetTempAction * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSetTempAction` |
| **Class** | `CTaskSimpleCarSetTempAction` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x70cb24` .. `0x70cc5f` |

## Function Metadata

**Comment:**

TaskCar.h:1923
DWARF DIE: f0d586
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleCarSetTempAction * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70cb24
 * Qualified namespace: CTaskSimpleCarSetTempAction
 * Class / struct (namespace): CTaskSimpleCarSetTempAction
 * Signature: void Serialize(CTaskSimpleCarSetTempAction * this)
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
 * TYPE: undefined4 * | undefined4
 * TYPE: CTaskSimpleCarSetTempAction * | CTaskSimpleCarSetTempAction
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleCarSetTempAction": ignoring overlapping field "m_iAction" */
/* TaskCar.h:1923
   DWARF DIE: f0d586
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleCarSetTempAction * this) */

void __thiscall CTaskSimpleCarSetTempAction::Serialize(CTaskSimpleCarSetTempAction *this)

{
  int iVar1;
  int *piVar2;
  undefined4 *pData;
  
                    /* Unresolved local var: int slot@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskSimpleCarDrive).super_CTaskSimple.super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar2 = malloc(4);
  *piVar2 = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
  free(piVar2);
  iVar1 = (*(this->super_CTaskSimpleCarDrive).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x2d3) {
    iVar1 = GettPoolVehicleRef((this->super_CTaskSimpleCarDrive).m_pTargetVehicle);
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
    pData = malloc(4);
    *pData = *(undefined4 *)&(this->super_CTaskSimpleCarDrive).field_0x74;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iTime;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    return;
  }
  iVar1 = (*(this->super_CTaskSimpleCarDrive).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x2d3,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70cb38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 1 | `0x70cb38` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70cb38` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70cb38` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70cb38` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70cb3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x70cb3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x70cb40` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x70cb40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x70cb54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x70cb54` | **CBRANCH** | `` | `(ram, 0x70cb5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x70cb58` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x70cb58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x70cb5c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x70cb60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x70cb60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x70cb6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x70cb6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x70cb70` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x70cb70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x70cb78` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x70cb78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x70cb7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8)` | Load value from memory address |
| 23 | `0x70cb7c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70cb7c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70cb7c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70cb7c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70cb84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x70cb84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x70cb88` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x70cb88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x70cb8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d3, 4)` | Integer equality comparison (==) |
| 32 | `0x70cb90` | **CBRANCH** | `` | `(ram, 0x70cc38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x70cb94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x70cb94` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70cb94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70cb98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x70cb98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x70cba4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x70cba4` | **CBRANCH** | `` | `(ram, 0x70cbac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x70cba8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 41 | `0x70cba8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x70cbac` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x70cbb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 44 | `0x70cbb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x70cbbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 46 | `0x70cbbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x70cbc0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 48 | `0x70cbc0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x70cbc8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x70cbc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x70cbd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x70cbd0` | **CBRANCH** | `` | `(ram, 0x70cbd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x70cbd4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 54 | `0x70cbd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x70cbd8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x70cbdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 57 | `0x70cbdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x70cbe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 59 | `0x70cbe0` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x70cbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x70cbe0` | **CAST** | `(unique, 0x10000176, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 62 | `0x70cbec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x70cbec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x70cbf0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 65 | `0x70cbf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x70cbf8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x70cbf8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x70cc00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x70cc00` | **CBRANCH** | `` | `(ram, 0x70cc08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x70cc04` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 71 | `0x70cc04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x70cc08` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x70cc0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 74 | `0x70cc0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x70cc10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x70cc10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x70cc1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 78 | `0x70cc1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x70cc20` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 80 | `0x70cc20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x70cc34` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x70cc34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x70cc34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x70cc34` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 85 | `0x70cc38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000156, 8)` | Load value from memory address |
| 86 | `0x70cc38` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x70cc38` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x70cc38` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x70cc38` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x70cc40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x70cc40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x70cc44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x70cc44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x70cc5c` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x2d3, 4), (register, 0x4000, 4)` | Direct function call |
| 95 | `0x70cc5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x70cc5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x70cc5c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 90 | 99 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 131 | 161 | 30 |
| pData | (register, 0x4000, 8) | ? | — | 109 | 121 | 12 |
| this | (register, 0x4000, 8) | ? | — | 63 | 792 | 729 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 170 | 192 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 94 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSetTempAction * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 32

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70cb24 | — |
| block_1 | BlockNode | B1 | 0x70cb58 | — |
| block_2 | BlockNode | B2 | 0x70cb5c | — |
| block_3 | BlockNode | B3 | 0x70cc38 | — |
| block_4 | BlockNode | B4 | 0x70cb94 | — |
| block_5 | BlockNode | B5 | 0x70cba8 | — |
| block_6 | BlockNode | B6 | 0x70cbac | — |
| block_7 | BlockNode | B7 | 0x70cbd4 | — |
| block_8 | BlockNode | B8 | 0x70cbd8 | — |
| block_9 | BlockNode | B9 | 0x70cc04 | — |
| block_10 | BlockNode | B10 | 0x70cc08 | — |
| stmt_0 | StmtNode | load | 0x70cb38 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70cb38 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70cb38 | 2 |
| expr_5 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70cb38 | 3 |
| expr_7 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70cb38 | 4 |
| expr_9 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x70cb3c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70cb3c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x70cb40 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70cb40 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x70cb54 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x70cb54 | 10 |
| expr_21 | ExprNode | None (ram, 0x70cb5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x70cb58 | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70cb58 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x70cb5c | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x70cb60 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70cb60 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | store | 0x70cb6c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x70cb6c | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | call | 0x70cb70 | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x70cb70 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | call | 0x70cb78 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70cb78 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | load | 0x70cb7c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70cb7c | 23 |
| expr_47 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70cb7c | 24 |
| expr_49 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70cb7c | 25 |
| expr_51 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70cb7c | 26 |
| expr_53 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x70cb84 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70cb84 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x70cb88 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70cb88 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x70cb8c | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2d3, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x70cb90 | 32 |
| expr_65 | ExprNode | None (ram, 0x70cc38, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x70cb94 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70cb94 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70cb94 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d6, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | call | 0x70cb98 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70cb98 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x70cba4 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x70cba4 | 39 |
| expr_79 | ExprNode | None (ram, 0x70cbac, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | call | 0x70cba8 | 40 |
| expr_81 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70cba8 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x57, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x70cbac | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_86 | StmtNode | call | 0x70cbb0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70cbb0 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5a, 4) | — | — |
| stmt_90 | StmtNode | store | 0x70cbbc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x70cbbc | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | call | 0x70cbc0 | 47 |
| expr_95 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x70cbc0 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_98 | StmtNode | call | 0x70cbc8 | 49 |
| expr_99 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70cbc8 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x70cbd0 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x70cbd0 | 52 |
| expr_105 | ExprNode | None (ram, 0x70cbd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | call | 0x70cbd4 | 53 |
| expr_107 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70cbd4 | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x70cbd8 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_112 | StmtNode | call | 0x70cbdc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70cbdc | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_116 | StmtNode | load | 0x70cbe0 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70cbe0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70cbe0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x74, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70cbe0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000176, 8) (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | store | 0x70cbec | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x70cbec | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_128 | StmtNode | call | 0x70cbf0 | 64 |
| expr_129 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x70cbf0 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x76, 4) | — | — |
| stmt_132 | StmtNode | call | 0x70cbf8 | 66 |
| expr_133 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70cbf8 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x70cc00 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x70cc00 | 69 |
| expr_139 | ExprNode | None (ram, 0x70cc08, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | call | 0x70cc04 | 70 |
| expr_141 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70cc04 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x80, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x70cc08 | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_146 | StmtNode | call | 0x70cc0c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70cc0c | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x83, 4) | — | — |
| stmt_150 | StmtNode | load | 0x70cc10 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70cc10 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_154 | StmtNode | store | 0x70cc1c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x70cc1c | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8a, 4) | — | — |
| stmt_158 | StmtNode | call | 0x70cc20 | 79 |
| expr_159 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x70cc20 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8c, 4) | — | — |
| stmt_162 | StmtNode | call | 0x70cc34 | 81 |
| expr_163 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | return | 0x70cc34 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70cc34 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x70cc34 | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_170 | StmtNode | load | 0x70cc38 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000156, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x70cc38 | 86 |
| expr_173 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70cc38 | 87 |
| expr_175 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70cc38 | 88 |
| expr_177 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x70cc38 | 89 |
| expr_179 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x70cc40 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70cc40 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x70cc44 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70cc44 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaa, 4) | — | — |
| stmt_188 | StmtNode | call | 0x70cc5c | 94 |
| expr_189 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x2d3, 4), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | return | 0x70cc5c | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x70cc5c | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x70cc5c | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70cb38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 1 | 0x70cb38 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x70cb38 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70cb38 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70cb38 | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70cb3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x70cb3c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x70cb40 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x70cb40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 9 | 0x70cb54 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x70cb54 | if ((unique, 0x31500, 1)) goto (ram, 0x70cb5c, 1) |  | (ram, 0x70cb5c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x70cb58 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x70cb58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x70cb5c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x70cb60 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x70cb60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x70cb6c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x70cb6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 18 | 0x70cb70 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x70cb70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 20 | 0x70cb78 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x70cb78 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 22 | 0x70cb7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014e, 8) | exact |
| 23 | 0x70cb7c | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70cb7c | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70cb7c | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70cb7c | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70cb84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x70cb84 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x70cb88 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x70cb88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x70cb8c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2d3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d3, 4) | inferred |
| 32 | 0x70cb90 | if ((register, 0x108, 1)) goto (ram, 0x70cc38, 1) |  | (ram, 0x70cc38, 1), (register, 0x108, 1) | inferred |
| 33 | 0x70cb94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x70cb94 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x70cb94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8), (const, 0x10, 8) | inferred |
| 36 | 0x70cb98 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x70cb98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4f, 4) | inferred |
| 38 | 0x70cba4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 39 | 0x70cba4 | if ((unique, 0x31500, 1)) goto (ram, 0x70cbac, 1) |  | (ram, 0x70cbac, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x70cba8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 41 | 0x70cba8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x57, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x57, 4) | inferred |
| 42 | 0x70cbac | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 43 | 0x70cbb0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 44 | 0x70cbb0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5a, 4) | inferred |
| 45 | 0x70cbbc | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 46 | 0x70cbbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x70cbc0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 48 | 0x70cbc0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 49 | 0x70cbc8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x70cbc8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x63, 4) | inferred |
| 51 | 0x70cbd0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 52 | 0x70cbd0 | if ((unique, 0x31500, 1)) goto (ram, 0x70cbd8, 1) |  | (ram, 0x70cbd8, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x70cbd4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 54 | 0x70cbd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6a, 4) | inferred |
| 55 | 0x70cbd8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 56 | 0x70cbdc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 57 | 0x70cbdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 58 | 0x70cbe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 59 | 0x70cbe0 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x70cbe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x74, 8) | inferred |
| 61 | 0x70cbe0 | (unique, 0x10000176, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000176, 8) | (unique, 0xc000, 8) | inferred |
| 62 | 0x70cbec | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x70cbec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 64 | 0x70cbf0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 65 | 0x70cbf0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x76, 4) | inferred |
| 66 | 0x70cbf8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x70cbf8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 68 | 0x70cc00 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 69 | 0x70cc00 | if ((unique, 0x31500, 1)) goto (ram, 0x70cc08, 1) |  | (ram, 0x70cc08, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x70cc04 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 71 | 0x70cc04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x80, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x80, 4) | inferred |
| 72 | 0x70cc08 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 73 | 0x70cc0c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 74 | 0x70cc0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x83, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x83, 4) | inferred |
| 75 | 0x70cc10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x70cc10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 77 | 0x70cc1c | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 78 | 0x70cc1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8a, 4) | inferred |
| 79 | 0x70cc20 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 80 | 0x70cc20 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8c, 4) | inferred |
| 81 | 0x70cc34 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x70cc34 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x70cc34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa1, 4) | inferred |
| 84 | 0x70cc34 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 85 | 0x70cc38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000156, 8) | exact |
| 86 | 0x70cc38 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x70cc38 | (unique, 0x10000126, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 88 | 0x70cc38 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 89 | 0x70cc38 | (unique, 0x10000156, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 90 | 0x70cc40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x70cc40 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 92 | 0x70cc44 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x70cc44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaa, 4) | inferred |
| 94 | 0x70cc5c | (ram, 0x3239c0, 8)((const, 0x2d3, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x2d3, 4), (register, 0x4000, 4) | inferred |
| 95 | 0x70cc5c | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x70cc5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc0, 4) | inferred |
| 97 | 0x70cc5c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x70cb24\n0x70cb54"]
    BB1["Block 1\n0x70cb58\n0x70cb58"]
    BB2["Block 2\n0x70cb5c\n0x70cb90"]
    BB3["Block 3\n0x70cc38\n0x70cc5c"]
    BB4["Block 4\n0x70cb94\n0x70cba4"]
    BB5["Block 5\n0x70cba8\n0x70cba8"]
    BB6["Block 6\n0x70cbac\n0x70cbd0"]
    BB7["Block 7\n0x70cbd4\n0x70cbd4"]
    BB8["Block 8\n0x70cbd8\n0x70cc00"]
    BB9["Block 9\n0x70cc04\n0x70cc04"]
    BB10["Block 10\n0x70cc08\n0x70cc34"]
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
| 0 | 0x70cb24 | 0x70cb54 | 0 | 2 |
| 1 | 0x70cb58 | 0x70cb58 | 1 | 1 |
| 2 | 0x70cb5c | 0x70cb90 | 2 | 2 |
| 3 | 0x70cc38 | 0x70cc5c | 1 | 0 |
| 4 | 0x70cb94 | 0x70cba4 | 1 | 2 |
| 5 | 0x70cba8 | 0x70cba8 | 1 | 1 |
| 6 | 0x70cbac | 0x70cbd0 | 2 | 2 |
| 7 | 0x70cbd4 | 0x70cbd4 | 1 | 1 |
| 8 | 0x70cbd8 | 0x70cc00 | 2 | 2 |
| 9 | 0x70cc04 | 0x70cc04 | 1 | 1 |
| 10 | 0x70cc08 | 0x70cc34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x70cb24\n0x70cb57"]
    BB1["Block 1\n0x70cb58\n0x70cb5b"]
    BB2["Block 2\n0x70cb5c\n0x70cb93"]
    BB3["Block 3\n0x70cb94\n0x70cba7"]
    BB4["Block 4\n0x70cba8\n0x70cbab"]
    BB5["Block 5\n0x70cbac\n0x70cbd3"]
    BB6["Block 6\n0x70cbd4\n0x70cbd7"]
    BB7["Block 7\n0x70cbd8\n0x70cc03"]
    BB8["Block 8\n0x70cc04\n0x70cc07"]
    BB9["Block 9\n0x70cc08\n0x70cc37"]
    BB10["Block 10\n0x70cc38\n0x70cc5f"]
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
| 0 | 0x70cb24 | 0x70cb57 | 13 |
| 1 | 0x70cb58 | 0x70cb5b | 1 |
| 2 | 0x70cb5c | 0x70cb93 | 14 |
| 3 | 0x70cb94 | 0x70cba7 | 5 |
| 4 | 0x70cba8 | 0x70cbab | 1 |
| 5 | 0x70cbac | 0x70cbd3 | 10 |
| 6 | 0x70cbd4 | 0x70cbd7 | 1 |
| 7 | 0x70cbd8 | 0x70cc03 | 11 |
| 8 | 0x70cc04 | 0x70cc07 | 1 |
| 9 | 0x70cc08 | 0x70cc37 | 12 |
| 10 | 0x70cc38 | 0x70cc5f | 10 |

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
| parameter | this | CTaskSimpleCarSetTempAction * |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70cb40` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x70cb58` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70cb60` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70cb70` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70cb78` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70cb88` | Yes | No |  |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x70cb98` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x70cba8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70cbb0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70cbc0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70cbc8` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70cbd4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70cbdc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70cbf0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70cbf8` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70cc04` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70cc0c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70cc20` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70cc34` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70cc44` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x70cc5c` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880e40` | — | — | INDIRECTION | No | Yes |
| `0x8f3348` | — | — | DATA | No | Yes |
| `0x936a70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarSetTempAction::Serialize | CTaskSimpleCarSetTempAction | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSetTempAction`

```mermaid
classDiagram
    class CTaskSimpleCarSetTempAction {
        CTaskSimpleCarDrive super_CTaskSimpleCarDrive
        int m_iAction
        int m_iTime
        undefined ?
        undefined ?
        CTaskSimpleCarSetTempAction()
        CreateTask()
        CreateTask()
        CTaskSimpleCarSetTempAction()
        virtual ~CTaskSimpleCarSetTempAction()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936a20`
