# Function: `Serialize`

> **Qualified Name:** `CTaskComplexScreamInCarThenLeave::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70b8c0` |
| **Signature** | `void Serialize(CTaskComplexScreamInCarThenLeave * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexScreamInCarThenLeave` |
| **Class** | `CTaskComplexScreamInCarThenLeave` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x70b8c0` .. `0x70b9ff` |

## Function Metadata

**Comment:**

TaskCar.h:1237
DWARF DIE: f0c556
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexScreamInCarThenLeave * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70b8c0
 * Qualified namespace: CTaskComplexScreamInCarThenLeave
 * Class / struct (namespace): CTaskComplexScreamInCarThenLeave
 * Signature: void Serialize(CTaskComplexScreamInCarThenLeave * this)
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
 * TYPE: CTaskComplexScreamInCarThenLeave * | CTaskComplexScreamInCarThenLeave
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1237
   DWARF DIE: f0c556
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexScreamInCarThenLeave * this) */

void __thiscall CTaskComplexScreamInCarThenLeave::Serialize(CTaskComplexScreamInCarThenLeave *this)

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
  if (iVar1 == 0x2c4) {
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
    *piVar2 = this->m_iTargetDoor;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    return;
  }
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x2c4,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70b8d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 1 | `0x70b8d4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70b8d4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70b8d4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70b8d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x70b8d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x70b8dc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x70b8dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x70b8f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x70b8f0` | **CBRANCH** | `` | `(ram, 0x70b8f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70b8f4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x70b8f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x70b8f8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x70b8fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x70b8fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x70b908` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x70b908` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x70b90c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x70b90c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x70b914` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x70b914` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x70b918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 22 | `0x70b918` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70b918` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70b918` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70b920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x70b920` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x70b924` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x70b924` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x70b928` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c4, 4)` | Integer equality comparison (==) |
| 30 | `0x70b92c` | **CBRANCH** | `` | `(ram, 0x70b96c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x70b930` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x70b930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70b934` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x70b934` | **CBRANCH** | `` | `(ram, 0x70b994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x70b938` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x70b938` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x70b944` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x70b944` | **CBRANCH** | `` | `(ram, 0x70b94c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x70b948` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 40 | `0x70b948` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x70b94c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x70b950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 43 | `0x70b950` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x70b95c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 45 | `0x70b95c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x70b960` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 47 | `0x70b960` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x70b968` | **BRANCH** | `` | `(ram, 0x70b9c0, 1)` | Unconditional jump to target address |
| 49 | `0x70b96c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 50 | `0x70b96c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70b96c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70b96c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70b974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x70b974` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x70b978` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x70b978` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x70b990` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x2c4, 4), (register, 0x4000, 4)` | Direct function call |
| 58 | `0x70b990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x70b990` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x70b990` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 61 | `0x70b998` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x70b998` | **CBRANCH** | `` | `(ram, 0x70b9a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x70b99c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 64 | `0x70b99c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x70b9a0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x70b9a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 67 | `0x70b9a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x70b9b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 69 | `0x70b9b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x70b9b8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 71 | `0x70b9b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x70b9c0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x70b9c0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x70b9c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x70b9c0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x70b9c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x70b9c8` | **CBRANCH** | `` | `(ram, 0x70b9d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x70b9cc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 79 | `0x70b9cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x70b9d0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x70b9d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 82 | `0x70b9d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x70b9d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x70b9d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x70b9e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x70b9e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x70b9e8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 88 | `0x70b9e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x70b9fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x70b9fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x70b9fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x70b9fc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| piVar2 | (register, 0x4000, 8) | ? | — | 102 | 520 | 418 |
| piVar2 | (register, 0x4000, 8) | ? | — | 92 | 520 | 428 |
| piVar2 | (register, 0x4000, 8) | ? | — | 153 | 520 | 367 |
| piVar2 | (register, 0x4000, 8) | ? | — | 112 | 142 | 30 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 169 | 191 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 96 | 15 |
| this | (register, 0x4000, 8) | ? | — | 63 | 792 | 729 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexScreamInCarThenLeave * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | 0x70b9c0 | CALL@0x70b9c0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 33

## Decompiler AST

Nodes: 201 | Edges: 200

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70b8c0 | — |
| block_1 | BlockNode | B1 | 0x70b8f4 | — |
| block_2 | BlockNode | B2 | 0x70b8f8 | — |
| block_3 | BlockNode | B3 | 0x70b96c | — |
| block_4 | BlockNode | B4 | 0x70b930 | — |
| block_5 | BlockNode | B5 | 0x70b994 | — |
| block_6 | BlockNode | B6 | 0x70b99c | — |
| block_7 | BlockNode | B7 | 0x70b9a0 | — |
| block_8 | BlockNode | B8 | 0x70b938 | — |
| block_9 | BlockNode | B9 | 0x70b948 | — |
| block_10 | BlockNode | B10 | 0x70b94c | — |
| block_11 | BlockNode | B11 | 0x70b9c0 | — |
| block_12 | BlockNode | B12 | 0x70b9cc | — |
| block_13 | BlockNode | B13 | 0x70b9d0 | — |
| stmt_0 | StmtNode | load | 0x70b8d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70b8d4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70b8d4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70b8d4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x70b8d8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70b8d8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x70b8dc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70b8dc | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x70b8f0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x70b8f0 | 9 |
| expr_19 | ExprNode | None (ram, 0x70b8f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x70b8f4 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70b8f4 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x70b8f8 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x70b8fc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70b8fc | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x70b908 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x70b908 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x70b90c | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70b90c | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x70b914 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70b914 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x70b918 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70b918 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70b918 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70b918 | 24 |
| expr_49 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x70b920 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70b920 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x70b924 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70b924 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x70b928 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c4, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x70b92c | 30 |
| expr_61 | ExprNode | None (ram, 0x70b96c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x70b930 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70b930 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70b934 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x70b934 | 34 |
| expr_69 | ExprNode | None (ram, 0x70b994, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x70b938 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70b938 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x70b944 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x70b944 | 38 |
| expr_77 | ExprNode | None (ram, 0x70b94c, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | call | 0x70b948 | 39 |
| expr_79 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70b948 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x70b94c | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_84 | StmtNode | call | 0x70b950 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70b950 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | store | 0x70b95c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x70b95c | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | call | 0x70b960 | 46 |
| expr_93 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x70b960 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x70b968 | 48 |
| expr_97 | ExprNode | None (ram, 0x70b9c0, 1) | — | — |
| stmt_98 | StmtNode | load | 0x70b96c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70b96c | 50 |
| expr_101 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70b96c | 51 |
| expr_103 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70b96c | 52 |
| expr_105 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x70b974 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70b974 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x70b978 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70b978 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa9, 4) | — | — |
| stmt_114 | StmtNode | call | 0x70b990 | 57 |
| expr_115 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x2c4, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | return | 0x70b990 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70b990 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbf, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x70b990 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x70b998 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x70b998 | 62 |
| expr_125 | ExprNode | None (ram, 0x70b9a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x70b99c | 63 |
| expr_127 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70b99c | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x96, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x70b9a0 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_132 | StmtNode | call | 0x70b9a4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70b9a4 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x99, 4) | — | — |
| stmt_136 | StmtNode | store | 0x70b9b4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x70b9b4 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_140 | StmtNode | call | 0x70b9b8 | 70 |
| expr_141 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x70b9b8 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x70b9c0 | 72 |
| expr_145 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70b9c0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70b9c0 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x70b9c0 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x70b9c8 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x70b9c8 | 77 |
| expr_155 | ExprNode | None (ram, 0x70b9d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | call | 0x70b9cc | 78 |
| expr_157 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70b9cc | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x70b9d0 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_162 | StmtNode | call | 0x70b9d4 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70b9d4 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_166 | StmtNode | load | 0x70b9d8 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x70b9d8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | store | 0x70b9e4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x70b9e4 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_174 | StmtNode | call | 0x70b9e8 | 87 |
| expr_175 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x70b9e8 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_178 | StmtNode | call | 0x70b9fc | 89 |
| expr_179 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | return | 0x70b9fc | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70b9fc | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x70b9fc | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70b8d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 1 | 0x70b8d4 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x70b8d4 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70b8d4 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70b8d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x70b8d8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x70b8dc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x70b8dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x70b8f0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x70b8f0 | if ((unique, 0x31500, 1)) goto (ram, 0x70b8f8, 1) |  | (ram, 0x70b8f8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x70b8f4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x70b8f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x70b8f8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x70b8fc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x70b8fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x70b908 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x70b908 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x70b90c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x70b90c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x70b914 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x70b914 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x70b918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 22 | 0x70b918 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70b918 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70b918 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70b920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x70b920 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x70b924 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x70b924 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x70b928 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c4, 4) | inferred |
| 30 | 0x70b92c | if ((register, 0x108, 1)) goto (ram, 0x70b96c, 1) |  | (ram, 0x70b96c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x70b930 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x70b930 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x70b934 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70b934 | if ((unique, 0x31600, 1)) goto (ram, 0x70b994, 1) |  | (ram, 0x70b994, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x70b938 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x70b938 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x51, 4) | inferred |
| 37 | 0x70b944 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 38 | 0x70b944 | if ((unique, 0x31500, 1)) goto (ram, 0x70b94c, 1) |  | (ram, 0x70b94c, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x70b948 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 40 | 0x70b948 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 41 | 0x70b94c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 42 | 0x70b950 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 43 | 0x70b950 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 44 | 0x70b95c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 45 | 0x70b95c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 46 | 0x70b960 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 47 | 0x70b960 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 48 | 0x70b968 | branch((ram, 0x70b9c0, 1)) |  | (ram, 0x70b9c0, 1) | inferred |
| 49 | 0x70b96c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 50 | 0x70b96c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x70b96c | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 52 | 0x70b96c | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 53 | 0x70b974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x70b974 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 55 | 0x70b978 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x70b978 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa9, 4) | inferred |
| 57 | 0x70b990 | (ram, 0x3239c0, 8)((const, 0x2c4, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x2c4, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x70b990 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x70b990 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbf, 4) | inferred |
| 60 | 0x70b990 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 61 | 0x70b998 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 62 | 0x70b998 | if ((unique, 0x31500, 1)) goto (ram, 0x70b9a0, 1) |  | (ram, 0x70b9a0, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x70b99c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 64 | 0x70b99c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x96, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x96, 4) | inferred |
| 65 | 0x70b9a0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 66 | 0x70b9a4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 67 | 0x70b9a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x99, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x99, 4) | inferred |
| 68 | 0x70b9b4 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 69 | 0x70b9b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 70 | 0x70b9b8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 71 | 0x70b9b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa0, 4) | inferred |
| 72 | 0x70b9c0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x70b9c0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x70b9c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 75 | 0x70b9c0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 76 | 0x70b9c8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 77 | 0x70b9c8 | if ((unique, 0x31500, 1)) goto (ram, 0x70b9d0, 1) |  | (ram, 0x70b9d0, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x70b9cc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 79 | 0x70b9cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 80 | 0x70b9d0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 81 | 0x70b9d4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 82 | 0x70b9d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 83 | 0x70b9d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x70b9d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 85 | 0x70b9e4 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x70b9e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 87 | 0x70b9e8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 88 | 0x70b9e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 89 | 0x70b9fc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x70b9fc | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x70b9fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8e, 4) | inferred |
| 92 | 0x70b9fc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x70b8c0\n0x70b8f0"]
    BB1["Block 1\n0x70b8f4\n0x70b8f4"]
    BB2["Block 2\n0x70b8f8\n0x70b92c"]
    BB3["Block 3\n0x70b96c\n0x70b990"]
    BB4["Block 4\n0x70b930\n0x70b934"]
    BB5["Block 5\n0x70b994\n0x70b998"]
    BB6["Block 6\n0x70b99c\n0x70b99c"]
    BB7["Block 7\n0x70b9a0\n0x70b9bc"]
    BB8["Block 8\n0x70b938\n0x70b944"]
    BB9["Block 9\n0x70b948\n0x70b948"]
    BB10["Block 10\n0x70b94c\n0x70b968"]
    BB11["Block 11\n0x70b9c0\n0x70b9c8"]
    BB12["Block 12\n0x70b9cc\n0x70b9cc"]
    BB13["Block 13\n0x70b9d0\n0x70b9fc"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70b8c0 | 0x70b8f0 | 0 | 2 |
| 1 | 0x70b8f4 | 0x70b8f4 | 1 | 1 |
| 2 | 0x70b8f8 | 0x70b92c | 2 | 2 |
| 3 | 0x70b96c | 0x70b990 | 1 | 0 |
| 4 | 0x70b930 | 0x70b934 | 1 | 2 |
| 5 | 0x70b994 | 0x70b998 | 1 | 2 |
| 6 | 0x70b99c | 0x70b99c | 1 | 1 |
| 7 | 0x70b9a0 | 0x70b9bc | 2 | 1 |
| 8 | 0x70b938 | 0x70b944 | 1 | 2 |
| 9 | 0x70b948 | 0x70b948 | 1 | 1 |
| 10 | 0x70b94c | 0x70b968 | 2 | 1 |
| 11 | 0x70b9c0 | 0x70b9c8 | 2 | 2 |
| 12 | 0x70b9cc | 0x70b9cc | 1 | 1 |
| 13 | 0x70b9d0 | 0x70b9fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x70b8c0\n0x70b8f3"]
    BB1["Block 1\n0x70b8f4\n0x70b8f7"]
    BB2["Block 2\n0x70b8f8\n0x70b92f"]
    BB3["Block 3\n0x70b930\n0x70b937"]
    BB4["Block 4\n0x70b938\n0x70b947"]
    BB5["Block 5\n0x70b948\n0x70b94b"]
    BB6["Block 6\n0x70b94c\n0x70b96b"]
    BB7["Block 7\n0x70b96c\n0x70b993"]
    BB8["Block 8\n0x70b994\n0x70b99b"]
    BB9["Block 9\n0x70b99c\n0x70b99f"]
    BB10["Block 10\n0x70b9a0\n0x70b9bf"]
    BB11["Block 11\n0x70b9c0\n0x70b9cb"]
    BB12["Block 12\n0x70b9cc\n0x70b9cf"]
    BB13["Block 13\n0x70b9d0\n0x70b9ff"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70b8c0 | 0x70b8f3 | 13 |
| 1 | 0x70b8f4 | 0x70b8f7 | 1 |
| 2 | 0x70b8f8 | 0x70b92f | 14 |
| 3 | 0x70b930 | 0x70b937 | 2 |
| 4 | 0x70b938 | 0x70b947 | 4 |
| 5 | 0x70b948 | 0x70b94b | 1 |
| 6 | 0x70b94c | 0x70b96b | 8 |
| 7 | 0x70b96c | 0x70b993 | 10 |
| 8 | 0x70b994 | 0x70b99b | 2 |
| 9 | 0x70b99c | 0x70b99f | 1 |
| 10 | 0x70b9a0 | 0x70b9bf | 8 |
| 11 | 0x70b9c0 | 0x70b9cb | 3 |
| 12 | 0x70b9cc | 0x70b9cf | 1 |
| 13 | 0x70b9d0 | 0x70b9ff | 12 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexScreamInCarThenLeave * |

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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70b8dc` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x70b8f4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70b8fc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70b90c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70b914` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70b924` | Yes | No |  |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x70b938` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x70b948` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70b950` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70b960` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70b978` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x70b990` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x70b99c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70b9a4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70b9b8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70b9c0` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70b9cc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70b9d4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70b9e8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70b9fc` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880d68` | — | — | INDIRECTION | No | Yes |
| `0x8f2fb8` | — | — | DATA | No | Yes |
| `0x9365e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexScreamInCarThenLeave::Serialize | CTaskComplexScreamInCarThenLeave | WRITE | Yes | Yes |

## Class Context: `CTaskComplexScreamInCarThenLeave`

```mermaid
classDiagram
    class CTaskComplexScreamInCarThenLeave {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskTimer m_timer
        CTaskComplexScreamInCarThenLeave()
        CreateTask()
        CreateTask()
        CTaskComplexScreamInCarThenLeave()
        virtual ~CTaskComplexScreamInCarThenLeave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936598`
