# Function: `Serialize`

> **Qualified Name:** `CTaskComplexDragPedFromCar::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a554` |
| **Signature** | `void Serialize(CTaskComplexDragPedFromCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDragPedFromCar` |
| **Class** | `CTaskComplexDragPedFromCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x70a554` .. `0x70a693` |

## Function Metadata

**Comment:**

TaskCar.h:465
DWARF DIE: f0b3fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexDragPedFromCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70a554
 * Qualified namespace: CTaskComplexDragPedFromCar
 * Class / struct (namespace): CTaskComplexDragPedFromCar
 * Signature: void Serialize(CTaskComplexDragPedFromCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolPedRef @ 0x328ee0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int * | int
 * TYPE: CTaskComplexDragPedFromCar * | CTaskComplexDragPedFromCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:465
   DWARF DIE: f0b3fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexDragPedFromCar * this) */

void __thiscall CTaskComplexDragPedFromCar::Serialize(CTaskComplexDragPedFromCar *this)

{
  int iVar1;
  int *piVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskComplexEnterCar).super_CTaskComplex.super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar2 = malloc(4);
  *piVar2 = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
  free(piVar2);
  iVar1 = (*(this->super_CTaskComplexEnterCar).super_CTaskComplex.super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x2bf) {
    if (this->m_pTargetPed == (CPed *)0x0) {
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
      iVar1 = GettPoolPedRef(this->m_pTargetPed);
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
    *piVar2 = (this->super_CTaskComplexEnterCar).m_iDraggedPedDownTime;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    return;
  }
  iVar1 = (*(this->super_CTaskComplexEnterCar).super_CTaskComplex.super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x2bf,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 1 | `0x70a568` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70a568` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70a568` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70a568` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70a56c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x70a56c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x70a570` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x70a570` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x70a584` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x70a584` | **CBRANCH** | `` | `(ram, 0x70a58c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x70a588` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x70a588` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x70a58c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x70a590` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x70a590` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x70a59c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x70a59c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x70a5a0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x70a5a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x70a5a8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x70a5a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x70a5ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 23 | `0x70a5ac` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70a5ac` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70a5ac` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70a5ac` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70a5b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x70a5b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x70a5b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x70a5b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x70a5bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bf, 4)` | Integer equality comparison (==) |
| 32 | `0x70a5c0` | **CBRANCH** | `` | `(ram, 0x70a600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x70a5c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x70a5c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70a5c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x70a5c8` | **CBRANCH** | `` | `(ram, 0x70a628, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x70a5cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x70a5cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x70a5d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x70a5d8` | **CBRANCH** | `` | `(ram, 0x70a5e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x70a5dc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 42 | `0x70a5dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x70a5e0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x70a5e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 45 | `0x70a5e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x70a5f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 47 | `0x70a5f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x70a5f4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 49 | `0x70a5f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x70a5fc` | **BRANCH** | `` | `(ram, 0x70a654, 1)` | Unconditional jump to target address |
| 51 | `0x70a600` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 52 | `0x70a600` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70a600` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x70a600` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70a600` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70a608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x70a608` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x70a60c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x70a60c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x70a624` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x2bf, 4), (register, 0x4000, 4)` | Direct function call |
| 61 | `0x70a624` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x70a624` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x70a624` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 64 | `0x70a62c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x70a62c` | **CBRANCH** | `` | `(ram, 0x70a634, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x70a630` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 67 | `0x70a630` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x70a634` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x70a638` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 70 | `0x70a638` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x70a648` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 72 | `0x70a648` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x70a64c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 74 | `0x70a64c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x70a654` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x70a654` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x70a654` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x70a654` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x70a65c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x70a65c` | **CBRANCH** | `` | `(ram, 0x70a664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x70a660` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 82 | `0x70a660` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x70a664` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x70a668` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 85 | `0x70a668` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x70a66c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x70a66c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x70a66c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dd, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x70a678` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 90 | `0x70a678` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x70a67c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 92 | `0x70a67c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x70a690` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x70a690` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x70a690` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x70a690` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 63 | 792 | 729 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 169 | 191 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 96 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDragPedFromCar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | 0x70a654 | CALL@0x70a654 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 33

## Decompiler AST

Nodes: 209 | Edges: 208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70a554 | — |
| block_1 | BlockNode | B1 | 0x70a588 | — |
| block_2 | BlockNode | B2 | 0x70a58c | — |
| block_3 | BlockNode | B3 | 0x70a600 | — |
| block_4 | BlockNode | B4 | 0x70a5c4 | — |
| block_5 | BlockNode | B5 | 0x70a628 | — |
| block_6 | BlockNode | B6 | 0x70a630 | — |
| block_7 | BlockNode | B7 | 0x70a634 | — |
| block_8 | BlockNode | B8 | 0x70a5cc | — |
| block_9 | BlockNode | B9 | 0x70a5dc | — |
| block_10 | BlockNode | B10 | 0x70a5e0 | — |
| block_11 | BlockNode | B11 | 0x70a654 | — |
| block_12 | BlockNode | B12 | 0x70a660 | — |
| block_13 | BlockNode | B13 | 0x70a664 | — |
| stmt_0 | StmtNode | load | 0x70a568 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70a568 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70a568 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70a568 | 3 |
| expr_7 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70a568 | 4 |
| expr_9 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x70a56c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70a56c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x70a570 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70a570 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x70a584 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x70a584 | 10 |
| expr_21 | ExprNode | None (ram, 0x70a58c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x70a588 | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70a588 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x70a58c | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x70a590 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70a590 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | store | 0x70a59c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x70a59c | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | call | 0x70a5a0 | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x70a5a0 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | call | 0x70a5a8 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70a5a8 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | load | 0x70a5ac | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70a5ac | 23 |
| expr_47 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70a5ac | 24 |
| expr_49 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70a5ac | 25 |
| expr_51 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70a5ac | 26 |
| expr_53 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x70a5b4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70a5b4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x70a5b8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70a5b8 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x70a5bc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bf, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x70a5c0 | 32 |
| expr_65 | ExprNode | None (ram, 0x70a600, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x70a5c4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70a5c4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70a5c8 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x70a5c8 | 36 |
| expr_73 | ExprNode | None (ram, 0x70a628, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x70a5cc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70a5cc | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x51, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x70a5d8 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x70a5d8 | 40 |
| expr_81 | ExprNode | None (ram, 0x70a5e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x70a5dc | 41 |
| expr_83 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70a5dc | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x70a5e0 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_88 | StmtNode | call | 0x70a5e4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70a5e4 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_92 | StmtNode | store | 0x70a5f0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x70a5f0 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_96 | StmtNode | call | 0x70a5f4 | 48 |
| expr_97 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x70a5f4 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x70a5fc | 50 |
| expr_101 | ExprNode | None (ram, 0x70a654, 1) | — | — |
| stmt_102 | StmtNode | load | 0x70a600 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70a600 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70a600 | 53 |
| expr_107 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70a600 | 54 |
| expr_109 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70a600 | 55 |
| expr_111 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x70a608 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70a608 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x70a60c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70a60c | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa9, 4) | — | — |
| stmt_120 | StmtNode | call | 0x70a624 | 60 |
| expr_121 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x2bf, 4), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | return | 0x70a624 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70a624 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x70a624 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x70a62c | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x70a62c | 65 |
| expr_131 | ExprNode | None (ram, 0x70a634, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | call | 0x70a630 | 66 |
| expr_133 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70a630 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x96, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x70a634 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_138 | StmtNode | call | 0x70a638 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70a638 | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x99, 4) | — | — |
| stmt_142 | StmtNode | store | 0x70a648 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x70a648 | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_146 | StmtNode | call | 0x70a64c | 73 |
| expr_147 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x70a64c | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa0, 4) | — | — |
| stmt_150 | StmtNode | call | 0x70a654 | 75 |
| expr_151 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70a654 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70a654 | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x70a654 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x70a65c | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x70a65c | 80 |
| expr_161 | ExprNode | None (ram, 0x70a664, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | call | 0x70a660 | 81 |
| expr_163 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70a660 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x70a664 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_168 | StmtNode | call | 0x70a668 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x70a668 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_172 | StmtNode | load | 0x70a66c | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70a66c | 87 |
| expr_175 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70a66c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dd, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | store | 0x70a678 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x70a678 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_182 | StmtNode | call | 0x70a67c | 91 |
| expr_183 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x70a67c | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_186 | StmtNode | call | 0x70a690 | 93 |
| expr_187 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | return | 0x70a690 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x70a690 | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x70a690 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70a568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 1 | 0x70a568 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x70a568 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70a568 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70a568 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70a56c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x70a56c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x70a570 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x70a570 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 9 | 0x70a584 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x70a584 | if ((unique, 0x31500, 1)) goto (ram, 0x70a58c, 1) |  | (ram, 0x70a58c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x70a588 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x70a588 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x70a58c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x70a590 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x70a590 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x70a59c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x70a59c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 18 | 0x70a5a0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x70a5a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 20 | 0x70a5a8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x70a5a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 22 | 0x70a5ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 23 | 0x70a5ac | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70a5ac | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70a5ac | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70a5ac | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70a5b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x70a5b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x70a5b8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x70a5b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x70a5bc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bf, 4) | inferred |
| 32 | 0x70a5c0 | if ((register, 0x108, 1)) goto (ram, 0x70a600, 1) |  | (ram, 0x70a600, 1), (register, 0x108, 1) | inferred |
| 33 | 0x70a5c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x70a5c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 35 | 0x70a5c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x70a5c8 | if ((unique, 0x31600, 1)) goto (ram, 0x70a628, 1) |  | (ram, 0x70a628, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x70a5cc | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x70a5cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x51, 4) | inferred |
| 39 | 0x70a5d8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 40 | 0x70a5d8 | if ((unique, 0x31500, 1)) goto (ram, 0x70a5e0, 1) |  | (ram, 0x70a5e0, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x70a5dc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 42 | 0x70a5dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 43 | 0x70a5e0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 44 | 0x70a5e4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 45 | 0x70a5e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 46 | 0x70a5f0 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 47 | 0x70a5f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 48 | 0x70a5f4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 49 | 0x70a5f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 50 | 0x70a5fc | branch((ram, 0x70a654, 1)) |  | (ram, 0x70a654, 1) | inferred |
| 51 | 0x70a600 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 52 | 0x70a600 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x70a600 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 54 | 0x70a600 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 55 | 0x70a600 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 56 | 0x70a608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x70a608 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 58 | 0x70a60c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x70a60c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa9, 4) | inferred |
| 60 | 0x70a624 | (ram, 0x3239c0, 8)((const, 0x2bf, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x2bf, 4), (register, 0x4000, 4) | inferred |
| 61 | 0x70a624 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x70a624 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbf, 4) | inferred |
| 63 | 0x70a624 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 64 | 0x70a62c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 65 | 0x70a62c | if ((unique, 0x31500, 1)) goto (ram, 0x70a634, 1) |  | (ram, 0x70a634, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x70a630 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 67 | 0x70a630 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x96, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x96, 4) | inferred |
| 68 | 0x70a634 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 69 | 0x70a638 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 70 | 0x70a638 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x99, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x99, 4) | inferred |
| 71 | 0x70a648 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 72 | 0x70a648 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 73 | 0x70a64c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 74 | 0x70a64c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa0, 4) | inferred |
| 75 | 0x70a654 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x70a654 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x70a654 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 78 | 0x70a654 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 79 | 0x70a65c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 80 | 0x70a65c | if ((unique, 0x31500, 1)) goto (ram, 0x70a664, 1) |  | (ram, 0x70a664, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x70a660 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 82 | 0x70a660 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 83 | 0x70a664 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 84 | 0x70a668 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 85 | 0x70a668 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 86 | 0x70a66c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x70a66c | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x70a66c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dd, 8), (const, 0x30, 8) | inferred |
| 89 | 0x70a678 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 90 | 0x70a678 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 91 | 0x70a67c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 92 | 0x70a67c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 93 | 0x70a690 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x70a690 | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x70a690 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8e, 4) | inferred |
| 96 | 0x70a690 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x70a554\n0x70a584"]
    BB1["Block 1\n0x70a588\n0x70a588"]
    BB2["Block 2\n0x70a58c\n0x70a5c0"]
    BB3["Block 3\n0x70a600\n0x70a624"]
    BB4["Block 4\n0x70a5c4\n0x70a5c8"]
    BB5["Block 5\n0x70a628\n0x70a62c"]
    BB6["Block 6\n0x70a630\n0x70a630"]
    BB7["Block 7\n0x70a634\n0x70a650"]
    BB8["Block 8\n0x70a5cc\n0x70a5d8"]
    BB9["Block 9\n0x70a5dc\n0x70a5dc"]
    BB10["Block 10\n0x70a5e0\n0x70a5fc"]
    BB11["Block 11\n0x70a654\n0x70a65c"]
    BB12["Block 12\n0x70a660\n0x70a660"]
    BB13["Block 13\n0x70a664\n0x70a690"]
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
| 0 | 0x70a554 | 0x70a584 | 0 | 2 |
| 1 | 0x70a588 | 0x70a588 | 1 | 1 |
| 2 | 0x70a58c | 0x70a5c0 | 2 | 2 |
| 3 | 0x70a600 | 0x70a624 | 1 | 0 |
| 4 | 0x70a5c4 | 0x70a5c8 | 1 | 2 |
| 5 | 0x70a628 | 0x70a62c | 1 | 2 |
| 6 | 0x70a630 | 0x70a630 | 1 | 1 |
| 7 | 0x70a634 | 0x70a650 | 2 | 1 |
| 8 | 0x70a5cc | 0x70a5d8 | 1 | 2 |
| 9 | 0x70a5dc | 0x70a5dc | 1 | 1 |
| 10 | 0x70a5e0 | 0x70a5fc | 2 | 1 |
| 11 | 0x70a654 | 0x70a65c | 2 | 2 |
| 12 | 0x70a660 | 0x70a660 | 1 | 1 |
| 13 | 0x70a664 | 0x70a690 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x70a554\n0x70a587"]
    BB1["Block 1\n0x70a588\n0x70a58b"]
    BB2["Block 2\n0x70a58c\n0x70a5c3"]
    BB3["Block 3\n0x70a5c4\n0x70a5cb"]
    BB4["Block 4\n0x70a5cc\n0x70a5db"]
    BB5["Block 5\n0x70a5dc\n0x70a5df"]
    BB6["Block 6\n0x70a5e0\n0x70a5ff"]
    BB7["Block 7\n0x70a600\n0x70a627"]
    BB8["Block 8\n0x70a628\n0x70a62f"]
    BB9["Block 9\n0x70a630\n0x70a633"]
    BB10["Block 10\n0x70a634\n0x70a653"]
    BB11["Block 11\n0x70a654\n0x70a65f"]
    BB12["Block 12\n0x70a660\n0x70a663"]
    BB13["Block 13\n0x70a664\n0x70a693"]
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
| 0 | 0x70a554 | 0x70a587 | 13 |
| 1 | 0x70a588 | 0x70a58b | 1 |
| 2 | 0x70a58c | 0x70a5c3 | 14 |
| 3 | 0x70a5c4 | 0x70a5cb | 2 |
| 4 | 0x70a5cc | 0x70a5db | 4 |
| 5 | 0x70a5dc | 0x70a5df | 1 |
| 6 | 0x70a5e0 | 0x70a5ff | 8 |
| 7 | 0x70a600 | 0x70a627 | 10 |
| 8 | 0x70a628 | 0x70a62f | 2 |
| 9 | 0x70a630 | 0x70a633 | 1 |
| 10 | 0x70a634 | 0x70a653 | 8 |
| 11 | 0x70a654 | 0x70a65f | 3 |
| 12 | 0x70a660 | 0x70a663 | 1 |
| 13 | 0x70a664 | 0x70a693 | 12 |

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
| parameter | this | CTaskComplexDragPedFromCar * |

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
| call_arg | callee: (ram, 0x328ee0, 8) |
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
    GettPoolPedRef_callee["GettPoolPedRef"]
    Serialize -->|"call"| GettPoolPedRef_callee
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70a570` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x70a588` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70a590` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70a5a0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70a5a8` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70a5b8` | Yes | No |  |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x70a5cc` | No | Yes | GettPoolPedRef |
| `AddDataFence` | `—` | `0x320430` | `0x70a5dc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70a5e4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70a5f4` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70a60c` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x70a624` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x70a630` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70a638` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70a64c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70a654` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x70a660` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70a668` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70a67c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70a690` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880c60` | — | — | INDIRECTION | No | Yes |
| `0x8f2b68` | — | — | DATA | No | Yes |
| `0x9360b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDragPedFromCar::Serialize | CTaskComplexDragPedFromCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDragPedFromCar`

```mermaid
classDiagram
    class CTaskComplexDragPedFromCar {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CPed * m_pTargetPed
        CreateTask()
        CTaskComplexDragPedFromCar()
        CreateTask()
        CTaskComplexDragPedFromCar()
        virtual ~CTaskComplexDragPedFromCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936068`
