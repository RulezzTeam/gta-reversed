# Function: `Serialize`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerWait::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70aa0c` |
| **Signature** | `void Serialize(CTaskComplexEnterCarAsPassengerWait * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerWait` |
| **Class** | `CTaskComplexEnterCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x70aa0c` .. `0x70abcf` |

## Function Metadata

**Comment:**

TaskCar.h:632
DWARF DIE: f0b844
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexEnterCarAsPassengerWait * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70aa0c
 * Qualified namespace: CTaskComplexEnterCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerWait
 * Signature: void Serialize(CTaskComplexEnterCarAsPassengerWait * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolVehicleRef @ 0x3259a0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * CALLEE: GettPoolPedRef @ 0x328ee0 | (global)
 * TYPE: int * | int
 * TYPE: CTaskComplexEnterCarAsPassengerWait * | CTaskComplexEnterCarAsPassengerWait
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:632
   DWARF DIE: f0b844
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexEnterCarAsPassengerWait * this) */

void __thiscall
CTaskComplexEnterCarAsPassengerWait::Serialize(CTaskComplexEnterCarAsPassengerWait *this)

{
  int iVar1;
  int *piVar2;
  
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
  if (iVar1 == 0x2ce) {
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
    if (this->m_pWaitForPed == (CPed *)0x0) {
                    /* Begin: lexical_block_4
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
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int slot@[???] */
      iVar1 = GettPoolPedRef(this->m_pWaitForPed);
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
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_bForceFrontSeat,1);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iMoveState;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    return;
  }
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x2ce,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70aa20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 1 | `0x70aa20` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70aa20` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70aa20` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70aa24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x70aa24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x70aa28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x70aa28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x70aa3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x70aa3c` | **CBRANCH** | `` | `(ram, 0x70aa44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70aa40` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x70aa40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x70aa44` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x70aa48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x70aa48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x70aa54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x70aa54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x70aa58` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x70aa58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x70aa60` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x70aa60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x70aa64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 22 | `0x70aa64` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70aa64` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70aa64` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70aa6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x70aa6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x70aa70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x70aa70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x70aa74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2ce, 4)` | Integer equality comparison (==) |
| 30 | `0x70aa78` | **CBRANCH** | `` | `(ram, 0x70aab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x70aa7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x70aa7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70aa80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x70aa80` | **CBRANCH** | `` | `(ram, 0x70aae0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x70aa84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x70aa84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x70aa90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x70aa90` | **CBRANCH** | `` | `(ram, 0x70aa98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x70aa94` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 40 | `0x70aa94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x70aa98` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x70aa9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 43 | `0x70aa9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x70aaa8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 45 | `0x70aaa8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x70aaac` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 47 | `0x70aaac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x70aab4` | **BRANCH** | `` | `(ram, 0x70ab0c, 1)` | Unconditional jump to target address |
| 49 | `0x70aab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 50 | `0x70aab8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70aab8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70aab8` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70aac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x70aac0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x70aac4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x70aac4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x70aadc` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x2ce, 4), (register, 0x4000, 4)` | Direct function call |
| 58 | `0x70aadc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x70aadc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x70aadc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 61 | `0x70aae4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x70aae4` | **CBRANCH** | `` | `(ram, 0x70aaec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x70aae8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 64 | `0x70aae8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x70aaec` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x70aaf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 67 | `0x70aaf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x70ab00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 69 | `0x70ab00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x70ab04` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 71 | `0x70ab04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x70ab0c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x70ab0c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x70ab0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x70ab0c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x70ab10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x70ab10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x70ab14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x70ab14` | **CBRANCH** | `` | `(ram, 0x70ab4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x70ab18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x70ab18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x70ab24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x70ab24` | **CBRANCH** | `` | `(ram, 0x70ab2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x70ab28` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 85 | `0x70ab28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x70ab2c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x70ab30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 88 | `0x70ab30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x70ab3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 90 | `0x70ab3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x70ab40` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 92 | `0x70ab40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x70ab48` | **BRANCH** | `` | `(ram, 0x70ab78, 1)` | Unconditional jump to target address |
| 94 | `0x70ab50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x70ab50` | **CBRANCH** | `` | `(ram, 0x70ab58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x70ab54` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 97 | `0x70ab54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x70ab58` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x70ab5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 100 | `0x70ab5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x70ab6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 102 | `0x70ab6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x70ab70` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 104 | `0x70ab70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x70ab78` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x70ab78` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x70ab78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x70ab78` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x70ab80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x70ab80` | **CBRANCH** | `` | `(ram, 0x70ab88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x70ab84` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 112 | `0x70ab84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x70ab88` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x70ab88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x70ab90` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 116 | `0x70ab90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x70ab98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x70ab98` | **CBRANCH** | `` | `(ram, 0x70aba0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x70ab9c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 120 | `0x70ab9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x70aba0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x70aba4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 123 | `0x70aba4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x70aba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x70aba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x70abb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 127 | `0x70abb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x70abb8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 129 | `0x70abb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x70abcc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x70abcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x70abcc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x70abcc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 102 | 761 | 659 |
| piVar2 | (register, 0x4000, 8) | ? | — | 92 | 761 | 669 |
| piVar2 | (register, 0x4000, 8) | ? | — | 215 | 761 | 546 |
| piVar2 | (register, 0x4000, 8) | ? | — | 129 | 758 | 629 |
| piVar2 | (register, 0x4000, 8) | ? | — | 119 | 758 | 639 |
| piVar2 | (register, 0x4000, 8) | ? | — | 197 | 758 | 561 |
| piVar2 | (register, 0x4000, 8) | ? | — | 156 | 186 | 30 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1182 | 1119 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 231 | 253 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 96 | 15 |
| iVar1 | (register, 0x4000, 4) | ? | — | 108 | 123 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassengerWait * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | 0x70ab0c | CALL@0x70ab0c |
| piVar2 | (register, 0x4000, 8) | 0x70ab78 | CALL@0x70ab78 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 47

## Decompiler AST

Nodes: 292 | Edges: 291

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70aa0c | — |
| block_1 | BlockNode | B1 | 0x70aa40 | — |
| block_2 | BlockNode | B2 | 0x70aa44 | — |
| block_3 | BlockNode | B3 | 0x70aab8 | — |
| block_4 | BlockNode | B4 | 0x70aa7c | — |
| block_5 | BlockNode | B5 | 0x70aae0 | — |
| block_6 | BlockNode | B6 | 0x70aae8 | — |
| block_7 | BlockNode | B7 | 0x70aaec | — |
| block_8 | BlockNode | B8 | 0x70aa84 | — |
| block_9 | BlockNode | B9 | 0x70aa94 | — |
| block_10 | BlockNode | B10 | 0x70aa98 | — |
| block_11 | BlockNode | B11 | 0x70ab0c | — |
| block_12 | BlockNode | B12 | 0x70ab4c | — |
| block_13 | BlockNode | B13 | 0x70ab54 | — |
| block_14 | BlockNode | B14 | 0x70ab58 | — |
| block_15 | BlockNode | B15 | 0x70ab18 | — |
| block_16 | BlockNode | B16 | 0x70ab28 | — |
| block_17 | BlockNode | B17 | 0x70ab2c | — |
| block_18 | BlockNode | B18 | 0x70ab78 | — |
| block_19 | BlockNode | B19 | 0x70ab84 | — |
| block_20 | BlockNode | B20 | 0x70ab88 | — |
| block_21 | BlockNode | B21 | 0x70ab9c | — |
| block_22 | BlockNode | B22 | 0x70aba0 | — |
| stmt_0 | StmtNode | load | 0x70aa20 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70aa20 | 1 |
| expr_3 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70aa20 | 2 |
| expr_5 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70aa20 | 3 |
| expr_7 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x70aa24 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70aa24 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x70aa28 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70aa28 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x70aa3c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x70aa3c | 9 |
| expr_19 | ExprNode | None (ram, 0x70aa44, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x70aa40 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70aa40 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x70aa44 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x70aa48 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70aa48 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x70aa54 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x70aa54 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x70aa58 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70aa58 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x70aa60 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70aa60 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x70aa64 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70aa64 | 22 |
| expr_45 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70aa64 | 23 |
| expr_47 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70aa64 | 24 |
| expr_49 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x70aa6c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70aa6c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x70aa70 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70aa70 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x70aa74 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2ce, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x70aa78 | 30 |
| expr_61 | ExprNode | None (ram, 0x70aab8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x70aa7c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70aa7c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70aa80 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x70aa80 | 34 |
| expr_69 | ExprNode | None (ram, 0x70aae0, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x70aa84 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70aa84 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x70aa90 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x70aa90 | 38 |
| expr_77 | ExprNode | None (ram, 0x70aa98, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | call | 0x70aa94 | 39 |
| expr_79 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70aa94 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x70aa98 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_84 | StmtNode | call | 0x70aa9c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70aa9c | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | store | 0x70aaa8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x70aaa8 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | call | 0x70aaac | 46 |
| expr_93 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x70aaac | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x70aab4 | 48 |
| expr_97 | ExprNode | None (ram, 0x70ab0c, 1) | — | — |
| stmt_98 | StmtNode | load | 0x70aab8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70aab8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70aab8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70aab8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x70aac0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70aac0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x70aac4 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70aac4 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe7, 4) | — | — |
| stmt_114 | StmtNode | call | 0x70aadc | 57 |
| expr_115 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x2ce, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | return | 0x70aadc | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70aadc | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfd, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x70aadc | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x70aae4 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x70aae4 | 62 |
| expr_125 | ExprNode | None (ram, 0x70aaec, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x70aae8 | 63 |
| expr_127 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70aae8 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x70aaec | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_132 | StmtNode | call | 0x70aaf0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70aaf0 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd7, 4) | — | — |
| stmt_136 | StmtNode | store | 0x70ab00 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x70ab00 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdc, 4) | — | — |
| stmt_140 | StmtNode | call | 0x70ab04 | 70 |
| expr_141 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x70ab04 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xde, 4) | — | — |
| stmt_144 | StmtNode | call | 0x70ab0c | 72 |
| expr_145 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70ab0c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70ab0c | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x70ab0c | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_152 | StmtNode | load | 0x70ab10 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70ab10 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70ab14 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x70ab14 | 79 |
| expr_159 | ExprNode | None (ram, 0x70ab4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | call | 0x70ab18 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x70ab18 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x70ab24 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x70ab24 | 83 |
| expr_167 | ExprNode | None (ram, 0x70ab2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | call | 0x70ab28 | 84 |
| expr_169 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x70ab28 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x70ab2c | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_174 | StmtNode | call | 0x70ab30 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70ab30 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_178 | StmtNode | store | 0x70ab3c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x70ab3c | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7b, 4) | — | — |
| stmt_182 | StmtNode | call | 0x70ab40 | 91 |
| expr_183 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x70ab40 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7d, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x70ab48 | 93 |
| expr_187 | ExprNode | None (ram, 0x70ab78, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x70ab50 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x70ab50 | 95 |
| expr_191 | ExprNode | None (ram, 0x70ab58, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | call | 0x70ab54 | 96 |
| expr_193 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x70ab54 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x70ab58 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_198 | StmtNode | call | 0x70ab5c | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x70ab5c | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc5, 4) | — | — |
| stmt_202 | StmtNode | store | 0x70ab6c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x70ab6c | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xca, 4) | — | — |
| stmt_206 | StmtNode | call | 0x70ab70 | 103 |
| expr_207 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x70ab70 | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcc, 4) | — | — |
| stmt_210 | StmtNode | call | 0x70ab78 | 105 |
| expr_211 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x70ab78 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x70ab78 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x70ab78 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x70ab80 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x70ab80 | 110 |
| expr_221 | ExprNode | None (ram, 0x70ab88, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | call | 0x70ab84 | 111 |
| expr_223 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x70ab84 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x88, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x70ab88 | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x70ab88 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_230 | StmtNode | call | 0x70ab90 | 115 |
| expr_231 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x70ab90 | 116 |
| expr_233 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x70ab98 | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x70ab98 | 118 |
| expr_237 | ExprNode | None (ram, 0x70aba0, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | call | 0x70ab9c | 119 |
| expr_239 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x70ab9c | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x99, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x70aba0 | 121 |
| expr_243 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_244 | StmtNode | call | 0x70aba4 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x70aba4 | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9c, 4) | — | — |
| stmt_248 | StmtNode | load | 0x70aba8 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x70aba8 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_252 | StmtNode | store | 0x70abb4 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x70abb4 | 127 |
| expr_255 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa3, 4) | — | — |
| stmt_256 | StmtNode | call | 0x70abb8 | 128 |
| expr_257 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x70abb8 | 129 |
| expr_259 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa5, 4) | — | — |
| stmt_260 | StmtNode | call | 0x70abcc | 130 |
| expr_261 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | return | 0x70abcc | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x70abcc | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xba, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x70abcc | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70aa20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 1 | 0x70aa20 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x70aa20 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70aa20 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70aa24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x70aa24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x70aa28 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x70aa28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x70aa3c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x70aa3c | if ((unique, 0x31500, 1)) goto (ram, 0x70aa44, 1) |  | (ram, 0x70aa44, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x70aa40 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x70aa40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x70aa44 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x70aa48 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x70aa48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x70aa54 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x70aa54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x70aa58 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x70aa58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x70aa60 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x70aa60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x70aa64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 22 | 0x70aa64 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70aa64 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70aa64 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70aa6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x70aa6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x70aa70 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x70aa70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x70aa74 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2ce, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2ce, 4) | inferred |
| 30 | 0x70aa78 | if ((register, 0x108, 1)) goto (ram, 0x70aab8, 1) |  | (ram, 0x70aab8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x70aa7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x70aa7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x70aa80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70aa80 | if ((unique, 0x31600, 1)) goto (ram, 0x70aae0, 1) |  | (ram, 0x70aae0, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x70aa84 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x70aa84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x51, 4) | inferred |
| 37 | 0x70aa90 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 38 | 0x70aa90 | if ((unique, 0x31500, 1)) goto (ram, 0x70aa98, 1) |  | (ram, 0x70aa98, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x70aa94 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 40 | 0x70aa94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 41 | 0x70aa98 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 42 | 0x70aa9c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 43 | 0x70aa9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 44 | 0x70aaa8 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 45 | 0x70aaa8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 46 | 0x70aaac | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 47 | 0x70aaac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 48 | 0x70aab4 | branch((ram, 0x70ab0c, 1)) |  | (ram, 0x70ab0c, 1) | inferred |
| 49 | 0x70aab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 50 | 0x70aab8 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x70aab8 | (unique, 0x10000162, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 52 | 0x70aab8 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 53 | 0x70aac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x70aac0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 55 | 0x70aac4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x70aac4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe7, 4) | inferred |
| 57 | 0x70aadc | (ram, 0x3239c0, 8)((const, 0x2ce, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x2ce, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x70aadc | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x70aadc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfd, 4) | inferred |
| 60 | 0x70aadc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 61 | 0x70aae4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 62 | 0x70aae4 | if ((unique, 0x31500, 1)) goto (ram, 0x70aaec, 1) |  | (ram, 0x70aaec, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x70aae8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 64 | 0x70aae8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd4, 4) | inferred |
| 65 | 0x70aaec | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 66 | 0x70aaf0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 67 | 0x70aaf0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd7, 4) | inferred |
| 68 | 0x70ab00 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 69 | 0x70ab00 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdc, 4) | inferred |
| 70 | 0x70ab04 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 71 | 0x70ab04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xde, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xde, 4) | inferred |
| 72 | 0x70ab0c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x70ab0c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x70ab0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 75 | 0x70ab0c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 76 | 0x70ab10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x70ab10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 78 | 0x70ab14 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x70ab14 | if ((unique, 0x31600, 1)) goto (ram, 0x70ab4c, 1) |  | (ram, 0x70ab4c, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x70ab18 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x70ab18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6c, 4) | inferred |
| 82 | 0x70ab24 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 83 | 0x70ab24 | if ((unique, 0x31500, 1)) goto (ram, 0x70ab2c, 1) |  | (ram, 0x70ab2c, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x70ab28 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 85 | 0x70ab28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 86 | 0x70ab2c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 87 | 0x70ab30 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 88 | 0x70ab30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 89 | 0x70ab3c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 90 | 0x70ab3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7b, 4) | inferred |
| 91 | 0x70ab40 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 92 | 0x70ab40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7d, 4) | inferred |
| 93 | 0x70ab48 | branch((ram, 0x70ab78, 1)) |  | (ram, 0x70ab78, 1) | inferred |
| 94 | 0x70ab50 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 95 | 0x70ab50 | if ((unique, 0x31500, 1)) goto (ram, 0x70ab58, 1) |  | (ram, 0x70ab58, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x70ab54 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 97 | 0x70ab54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc2, 4) | inferred |
| 98 | 0x70ab58 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 99 | 0x70ab5c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 100 | 0x70ab5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc5, 4) | inferred |
| 101 | 0x70ab6c | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 102 | 0x70ab6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xca, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xca, 4) | inferred |
| 103 | 0x70ab70 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 104 | 0x70ab70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcc, 4) | inferred |
| 105 | 0x70ab78 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x70ab78 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x70ab78 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 108 | 0x70ab78 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 109 | 0x70ab80 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 110 | 0x70ab80 | if ((unique, 0x31500, 1)) goto (ram, 0x70ab88, 1) |  | (ram, 0x70ab88, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x70ab84 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 112 | 0x70ab84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x88, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x88, 4) | inferred |
| 113 | 0x70ab88 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 114 | 0x70ab88 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 115 | 0x70ab90 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 116 | 0x70ab90 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 117 | 0x70ab98 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 118 | 0x70ab98 | if ((unique, 0x31500, 1)) goto (ram, 0x70aba0, 1) |  | (ram, 0x70aba0, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x70ab9c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 120 | 0x70ab9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x99, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x99, 4) | inferred |
| 121 | 0x70aba0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 122 | 0x70aba4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 123 | 0x70aba4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9c, 4) | inferred |
| 124 | 0x70aba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x70aba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 126 | 0x70abb4 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 127 | 0x70abb4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa3, 4) | inferred |
| 128 | 0x70abb8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 129 | 0x70abb8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa5, 4) | inferred |
| 130 | 0x70abcc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x70abcc | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x70abcc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xba, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xba, 4) | inferred |
| 133 | 0x70abcc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x70aa0c\n0x70aa3c"]
    BB1["Block 1\n0x70aa40\n0x70aa40"]
    BB2["Block 2\n0x70aa44\n0x70aa78"]
    BB3["Block 3\n0x70aab8\n0x70aadc"]
    BB4["Block 4\n0x70aa7c\n0x70aa80"]
    BB5["Block 5\n0x70aae0\n0x70aae4"]
    BB6["Block 6\n0x70aae8\n0x70aae8"]
    BB7["Block 7\n0x70aaec\n0x70ab08"]
    BB8["Block 8\n0x70aa84\n0x70aa90"]
    BB9["Block 9\n0x70aa94\n0x70aa94"]
    BB10["Block 10\n0x70aa98\n0x70aab4"]
    BB11["Block 11\n0x70ab0c\n0x70ab14"]
    BB12["Block 12\n0x70ab4c\n0x70ab50"]
    BB13["Block 13\n0x70ab54\n0x70ab54"]
    BB14["Block 14\n0x70ab58\n0x70ab74"]
    BB15["Block 15\n0x70ab18\n0x70ab24"]
    BB16["Block 16\n0x70ab28\n0x70ab28"]
    BB17["Block 17\n0x70ab2c\n0x70ab48"]
    BB18["Block 18\n0x70ab78\n0x70ab80"]
    BB19["Block 19\n0x70ab84\n0x70ab84"]
    BB20["Block 20\n0x70ab88\n0x70ab98"]
    BB21["Block 21\n0x70ab9c\n0x70ab9c"]
    BB22["Block 22\n0x70aba0\n0x70abcc"]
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
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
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
| 0 | 0x70aa0c | 0x70aa3c | 0 | 2 |
| 1 | 0x70aa40 | 0x70aa40 | 1 | 1 |
| 2 | 0x70aa44 | 0x70aa78 | 2 | 2 |
| 3 | 0x70aab8 | 0x70aadc | 1 | 0 |
| 4 | 0x70aa7c | 0x70aa80 | 1 | 2 |
| 5 | 0x70aae0 | 0x70aae4 | 1 | 2 |
| 6 | 0x70aae8 | 0x70aae8 | 1 | 1 |
| 7 | 0x70aaec | 0x70ab08 | 2 | 1 |
| 8 | 0x70aa84 | 0x70aa90 | 1 | 2 |
| 9 | 0x70aa94 | 0x70aa94 | 1 | 1 |
| 10 | 0x70aa98 | 0x70aab4 | 2 | 1 |
| 11 | 0x70ab0c | 0x70ab14 | 2 | 2 |
| 12 | 0x70ab4c | 0x70ab50 | 1 | 2 |
| 13 | 0x70ab54 | 0x70ab54 | 1 | 1 |
| 14 | 0x70ab58 | 0x70ab74 | 2 | 1 |
| 15 | 0x70ab18 | 0x70ab24 | 1 | 2 |
| 16 | 0x70ab28 | 0x70ab28 | 1 | 1 |
| 17 | 0x70ab2c | 0x70ab48 | 2 | 1 |
| 18 | 0x70ab78 | 0x70ab80 | 2 | 2 |
| 19 | 0x70ab84 | 0x70ab84 | 1 | 1 |
| 20 | 0x70ab88 | 0x70ab98 | 2 | 2 |
| 21 | 0x70ab9c | 0x70ab9c | 1 | 1 |
| 22 | 0x70aba0 | 0x70abcc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x70aa0c\n0x70aa3f"]
    BB1["Block 1\n0x70aa40\n0x70aa43"]
    BB2["Block 2\n0x70aa44\n0x70aa7b"]
    BB3["Block 3\n0x70aa7c\n0x70aa83"]
    BB4["Block 4\n0x70aa84\n0x70aa93"]
    BB5["Block 5\n0x70aa94\n0x70aa97"]
    BB6["Block 6\n0x70aa98\n0x70aab7"]
    BB7["Block 7\n0x70aab8\n0x70aadf"]
    BB8["Block 8\n0x70aae0\n0x70aae7"]
    BB9["Block 9\n0x70aae8\n0x70aaeb"]
    BB10["Block 10\n0x70aaec\n0x70ab0b"]
    BB11["Block 11\n0x70ab0c\n0x70ab17"]
    BB12["Block 12\n0x70ab18\n0x70ab27"]
    BB13["Block 13\n0x70ab28\n0x70ab2b"]
    BB14["Block 14\n0x70ab2c\n0x70ab4b"]
    BB15["Block 15\n0x70ab4c\n0x70ab53"]
    BB16["Block 16\n0x70ab54\n0x70ab57"]
    BB17["Block 17\n0x70ab58\n0x70ab77"]
    BB18["Block 18\n0x70ab78\n0x70ab83"]
    BB19["Block 19\n0x70ab84\n0x70ab87"]
    BB20["Block 20\n0x70ab88\n0x70ab9b"]
    BB21["Block 21\n0x70ab9c\n0x70ab9f"]
    BB22["Block 22\n0x70aba0\n0x70abcf"]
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
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB17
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
| 0 | 0x70aa0c | 0x70aa3f | 13 |
| 1 | 0x70aa40 | 0x70aa43 | 1 |
| 2 | 0x70aa44 | 0x70aa7b | 14 |
| 3 | 0x70aa7c | 0x70aa83 | 2 |
| 4 | 0x70aa84 | 0x70aa93 | 4 |
| 5 | 0x70aa94 | 0x70aa97 | 1 |
| 6 | 0x70aa98 | 0x70aab7 | 8 |
| 7 | 0x70aab8 | 0x70aadf | 10 |
| 8 | 0x70aae0 | 0x70aae7 | 2 |
| 9 | 0x70aae8 | 0x70aaeb | 1 |
| 10 | 0x70aaec | 0x70ab0b | 8 |
| 11 | 0x70ab0c | 0x70ab17 | 3 |
| 12 | 0x70ab18 | 0x70ab27 | 4 |
| 13 | 0x70ab28 | 0x70ab2b | 1 |
| 14 | 0x70ab2c | 0x70ab4b | 8 |
| 15 | 0x70ab4c | 0x70ab53 | 2 |
| 16 | 0x70ab54 | 0x70ab57 | 1 |
| 17 | 0x70ab58 | 0x70ab77 | 8 |
| 18 | 0x70ab78 | 0x70ab83 | 3 |
| 19 | 0x70ab84 | 0x70ab87 | 1 |
| 20 | 0x70ab88 | 0x70ab9b | 5 |
| 21 | 0x70ab9c | 0x70ab9f | 1 |
| 22 | 0x70aba0 | 0x70abcf | 12 |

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
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 11 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsPassengerWait * |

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
| call_arg | callee: (ram, 0x328ee0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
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
    GettPoolPedRef_callee["GettPoolPedRef"]
    Serialize -->|"call"| GettPoolPedRef_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70aa28` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x70aa40` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70aa48` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70aa58` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70aa60` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70aa70` | Yes | No |  |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x70aa84` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x70aa94` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70aa9c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70aaac` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70aac4` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x70aadc` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x70aae8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70aaf0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70ab04` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70ab0c` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x70ab18` | No | Yes | GettPoolPedRef |
| `AddDataFence` | `—` | `0x320430` | `0x70ab28` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70ab30` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70ab40` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x70ab54` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70ab5c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70ab70` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70ab78` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70ab84` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70ab90` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x70ab9c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70aba4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70abb8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70abcc` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880ca8` | — | — | INDIRECTION | No | Yes |
| `0x8f2ca0` | — | — | DATA | No | Yes |
| `0x936228` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CPed * m_pWaitForPed
        int m_iEnterCarFails
        bool m_bForceFrontSeat
        CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        ~CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        CTaskComplexEnterCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9361d8`
