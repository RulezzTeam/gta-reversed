# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleRunTimedAnim::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d9384` |
| **Signature** | `void Serialize(CTaskSimpleRunTimedAnim * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunTimedAnim` |
| **Class** | `CTaskSimpleRunTimedAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x6d9384` .. `0x6d94ef` |

## Function Metadata

**Comment:**

TaskAnims.h:274
DWARF DIE: e8c8b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleRunTimedAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d9384
 * Qualified namespace: CTaskSimpleRunTimedAnim
 * Class / struct (namespace): CTaskSimpleRunTimedAnim
 * Signature: void Serialize(CTaskSimpleRunTimedAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: AnimationId * | AnimationId
 * TYPE: uint | uint
 */

/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.h:274
   DWARF DIE: e8c8b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleRunTimedAnim * this) */

void __thiscall CTaskSimpleRunTimedAnim::Serialize(CTaskSimpleRunTimedAnim *this)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *pData;
  undefined4 *pData_00;
  AnimationId *pData_01;
  float *pfVar5;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar3 = (*(this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = iVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  uVar2 = this->m_iTaskType;
  uVar4 = (*(this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  if (uVar4 == uVar2) {
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<AssocGroupId>(AssocGroupId * pData,
                       int32 size) */
    pData_00 = malloc(4);
    *pData_00 = *(undefined4 *)&(this->super_CTaskSimpleAnim).field_0x1c;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
    free(pData_00);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<AnimationId>(AnimationId * pData,
                       int32 size) */
    pData_01 = malloc(4);
    *pData_01 = this->m_animID;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
    free(pData_01);
                    /* Begin: lexical_block_3
                       Unresolved local var: float tmp@[???] */
    fVar1 = this->m_fBlendDelta;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pfVar5 = malloc(4);
    *pfVar5 = fVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(pfVar5,4);
    free(pfVar5);
                    /* Begin: lexical_block_4
                       Unresolved local var: float tmp@[???] */
    fVar1 = this->m_fBlendOutDelta;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pfVar5 = malloc(4);
    *pfVar5 = fVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(pfVar5,4);
    free(pfVar5);
    return;
  }
  uVar2 = this->m_iTaskType;
  iVar3 = (*(this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  ClassSerializeError((uint)uVar2,iVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d9398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 1 | `0x6d9398` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d9398` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d9398` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d9398` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d939c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6d939c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6d93a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6d93a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6d93b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x6d93b4` | **CBRANCH** | `` | `(ram, 0x6d93bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d93b8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x6d93b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d93bc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6d93c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x6d93c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6d93cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x6d93cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6d93d0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x6d93d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6d93d8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x6d93d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6d93dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 23 | `0x6d93dc` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d93dc` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d93dc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d93dc` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d93e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x6d93e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d93e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6d93e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6d93ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x6d93ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6d93f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | Integer equality comparison (==) |
| 34 | `0x6d93f0` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 35 | `0x6d93f4` | **CBRANCH** | `` | `(ram, 0x6d94c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6d93fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x6d93fc` | **CBRANCH** | `` | `(ram, 0x6d9404, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6d9400` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 39 | `0x6d9400` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6d9404` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6d9408` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 42 | `0x6d9408` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6d940c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 44 | `0x6d940c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d940c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d940c` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 47 | `0x6d9418` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 48 | `0x6d9418` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6d941c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 50 | `0x6d941c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6d9424` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x6d9424` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6d942c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x6d942c` | **CBRANCH** | `` | `(ram, 0x6d9434, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6d9430` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 56 | `0x6d9430` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6d9434` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6d9438` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 59 | `0x6d9438` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6d943c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x6d943c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d9448` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x6d9448` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6d944c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 65 | `0x6d944c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6d9454` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x6d9454` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6d945c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x6d945c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6d9460` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x6d9460` | **CBRANCH** | `` | `(ram, 0x6d9468, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6d9464` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 73 | `0x6d9464` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6d9468` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6d946c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 76 | `0x6d946c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6d9478` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 78 | `0x6d9478` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6d947c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 80 | `0x6d947c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6d9484` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x6d9484` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6d948c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x6d948c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6d9490` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x6d9490` | **CBRANCH** | `` | `(ram, 0x6d9498, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6d9494` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 88 | `0x6d9494` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6d9498` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6d949c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 91 | `0x6d949c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6d94a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 93 | `0x6d94a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6d94ac` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 95 | `0x6d94ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d94c0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x6d94c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x6d94c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6d94c0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 100 | `0x6d94c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 101 | `0x6d94c4` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6d94c4` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d94c4` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6d94c4` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d94c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 106 | `0x6d94c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6d94d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x6d94d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6d94d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x6d94d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6d94ec` | **CALL** | `` | `(ram, 0x3239c0, 8), (register, 0x4000, 4), (register, 0x4000, 4)` | Direct function call |
| 112 | `0x6d94ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x6d94ec` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 114 | `0x6d94ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6d94ec` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 66 | 909 | 843 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 59 | 664 | 605 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 188 | 549 | 361 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 195 | 217 | 22 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 126 | 138 | 12 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 148 | 160 | 12 |
| pData_00 | (register, 0x4000, 8) | ? | — | 87 | 99 | 12 |
| pData_01 | (register, 0x4000, 8) | ? | — | 109 | 121 | 12 |
| uVar4 | (register, 0x4000, 4) | ? | — | 66 | 71 | 5 |
| pData | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| pfVar5 | (register, 0x4000, 8) | ? | — | 134 | 143 | 9 |
| pfVar5 | (register, 0x4000, 8) | ? | — | 156 | 183 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleRunTimedAnim * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 45

## Decompiler AST

Nodes: 246 | Edges: 245

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d9384 | — |
| block_1 | BlockNode | B1 | 0x6d93b8 | — |
| block_2 | BlockNode | B2 | 0x6d93bc | — |
| block_3 | BlockNode | B3 | 0x6d94c4 | — |
| block_4 | BlockNode | B4 | 0x6d93f8 | — |
| block_5 | BlockNode | B5 | 0x6d9400 | — |
| block_6 | BlockNode | B6 | 0x6d9404 | — |
| block_7 | BlockNode | B7 | 0x6d9430 | — |
| block_8 | BlockNode | B8 | 0x6d9434 | — |
| block_9 | BlockNode | B9 | 0x6d9464 | — |
| block_10 | BlockNode | B10 | 0x6d9468 | — |
| block_11 | BlockNode | B11 | 0x6d9494 | — |
| block_12 | BlockNode | B12 | 0x6d9498 | — |
| stmt_0 | StmtNode | load | 0x6d9398 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d9398 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d9398 | 2 |
| expr_5 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d9398 | 3 |
| expr_7 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d9398 | 4 |
| expr_9 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6d939c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d939c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6d93a0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d93a0 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d93b4 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6d93b4 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d93bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6d93b8 | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d93b8 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d93bc | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6d93c0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d93c0 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6d93cc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d93cc | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | call | 0x6d93d0 | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d93d0 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | call | 0x6d93d8 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d93d8 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | load | 0x6d93dc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d93dc | 23 |
| expr_47 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d93dc | 24 |
| expr_49 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d93dc | 25 |
| expr_51 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d93dc | 26 |
| expr_53 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6d93e0 | 27 |
| expr_55 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d93e0 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6d93e8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d93e8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6d93ec | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d93ec | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x42, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d93f0 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x40a0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d93f0 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 4) (unique, 0x4a500, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x6d93f4 | 35 |
| expr_71 | ExprNode | None (ram, 0x6d94c4, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d93fc | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6d93fc | 37 |
| expr_75 | ExprNode | None (ram, 0x6d9404, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | call | 0x6d9400 | 38 |
| expr_77 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d9400 | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x54, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d9404 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_82 | StmtNode | call | 0x6d9408 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d9408 | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x57, 4) | — | — |
| stmt_86 | StmtNode | load | 0x6d940c | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d940c | 44 |
| expr_89 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d940c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8), (const, 0x1c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d940c | 46 |
| expr_93 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | store | 0x6d9418 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d9418 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | call | 0x6d941c | 49 |
| expr_99 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d941c | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_102 | StmtNode | call | 0x6d9424 | 51 |
| expr_103 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d9424 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x63, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d942c | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x6d942c | 54 |
| expr_109 | ExprNode | None (ram, 0x6d9434, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | call | 0x6d9430 | 55 |
| expr_111 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d9430 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d9434 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_116 | StmtNode | call | 0x6d9438 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d9438 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_120 | StmtNode | load | 0x6d943c | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d943c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6d9448 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d9448 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_128 | StmtNode | call | 0x6d944c | 64 |
| expr_129 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d944c | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x76, 4) | — | — |
| stmt_132 | StmtNode | call | 0x6d9454 | 66 |
| expr_133 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d9454 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_136 | StmtNode | load | 0x6d945c | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d945c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d9460 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x6d9460 | 71 |
| expr_143 | ExprNode | None (ram, 0x6d9468, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | call | 0x6d9464 | 72 |
| expr_145 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d9464 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x83, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d9468 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_150 | StmtNode | call | 0x6d946c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d946c | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x86, 4) | — | — |
| stmt_154 | StmtNode | store | 0x6d9478 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d9478 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8a, 4) | — | — |
| stmt_158 | StmtNode | call | 0x6d947c | 79 |
| expr_159 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d947c | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8c, 4) | — | — |
| stmt_162 | StmtNode | call | 0x6d9484 | 81 |
| expr_163 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d9484 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8f, 4) | — | — |
| stmt_166 | StmtNode | load | 0x6d948c | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d948c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d9490 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x6d9490 | 86 |
| expr_173 | ExprNode | None (ram, 0x6d9498, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | call | 0x6d9494 | 87 |
| expr_175 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d9494 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x99, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d9498 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_180 | StmtNode | call | 0x6d949c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d949c | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9c, 4) | — | — |
| stmt_184 | StmtNode | store | 0x6d94a8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d94a8 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x6d94ac | 94 |
| expr_189 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d94ac | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_192 | StmtNode | call | 0x6d94c0 | 96 |
| expr_193 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | return | 0x6d94c0 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d94c0 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d94c0 | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_200 | StmtNode | load | 0x6d94c4 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d94c4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d94c4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d94c4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d94c4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6d94c8 | 105 |
| expr_211 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d94c8 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6d94d0 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d94d0 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x6d94d4 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d94d4 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc3, 4) | — | — |
| stmt_222 | StmtNode | call | 0x6d94ec | 111 |
| expr_223 | ExprNode | None (ram, 0x3239c0, 8), (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | return | 0x6d94ec | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d94ec | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d94ec | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d94ec | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d9398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 1 | 0x6d9398 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d9398 | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d9398 | (unique, 0x10000152, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d9398 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d939c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6d939c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6d93a0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6d93a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 9 | 0x6d93b4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6d93b4 | if ((unique, 0x31500, 1)) goto (ram, 0x6d93bc, 1) |  | (ram, 0x6d93bc, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6d93b8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x6d93b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x6d93bc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x6d93c0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6d93c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x6d93cc | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x6d93cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 18 | 0x6d93d0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x6d93d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 20 | 0x6d93d8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x6d93d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 22 | 0x6d93dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 23 | 0x6d93dc | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d93dc | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d93dc | (unique, 0x1000015a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6d93dc | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d93e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x6d93e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 29 | 0x6d93e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6d93e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6d93ec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x6d93ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x42, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x42, 4) | inferred |
| 33 | 0x6d93f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x40a0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x40a0, 4) | inferred |
| 34 | 0x6d93f0 | (register, 0x40a0, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40a0, 4) | (unique, 0x4a500, 2) | inferred |
| 35 | 0x6d93f4 | if ((register, 0x108, 1)) goto (ram, 0x6d94c4, 1) |  | (ram, 0x6d94c4, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6d93fc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 37 | 0x6d93fc | if ((unique, 0x31500, 1)) goto (ram, 0x6d9404, 1) |  | (ram, 0x6d9404, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x6d9400 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 39 | 0x6d9400 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x54, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x54, 4) | inferred |
| 40 | 0x6d9404 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 41 | 0x6d9408 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6d9408 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x57, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x57, 4) | inferred |
| 43 | 0x6d940c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 44 | 0x6d940c | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6d940c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8), (const, 0x1c, 8) | inferred |
| 46 | 0x6d940c | (unique, 0x1000019a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000019a, 8) | (unique, 0xc000, 8) | inferred |
| 47 | 0x6d9418 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 48 | 0x6d9418 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 49 | 0x6d941c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 50 | 0x6d941c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 51 | 0x6d9424 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x6d9424 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x63, 4) | inferred |
| 53 | 0x6d942c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 54 | 0x6d942c | if ((unique, 0x31500, 1)) goto (ram, 0x6d9434, 1) |  | (ram, 0x6d9434, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x6d9430 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 56 | 0x6d9430 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6a, 4) | inferred |
| 57 | 0x6d9434 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 58 | 0x6d9438 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 59 | 0x6d9438 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 60 | 0x6d943c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x6d943c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x6d9448 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x6d9448 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 64 | 0x6d944c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 65 | 0x6d944c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x76, 4) | inferred |
| 66 | 0x6d9454 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x6d9454 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 68 | 0x6d945c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x6d945c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 70 | 0x6d9460 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 71 | 0x6d9460 | if ((unique, 0x31500, 1)) goto (ram, 0x6d9468, 1) |  | (ram, 0x6d9468, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x6d9464 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 73 | 0x6d9464 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x83, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x83, 4) | inferred |
| 74 | 0x6d9468 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 75 | 0x6d946c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 76 | 0x6d946c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x86, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x86, 4) | inferred |
| 77 | 0x6d9478 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 78 | 0x6d9478 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8a, 4) | inferred |
| 79 | 0x6d947c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 80 | 0x6d947c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8c, 4) | inferred |
| 81 | 0x6d9484 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x6d9484 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8f, 4) | inferred |
| 83 | 0x6d948c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x6d948c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 85 | 0x6d9490 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 86 | 0x6d9490 | if ((unique, 0x31500, 1)) goto (ram, 0x6d9498, 1) |  | (ram, 0x6d9498, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x6d9494 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 88 | 0x6d9494 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x99, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x99, 4) | inferred |
| 89 | 0x6d9498 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 90 | 0x6d949c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 91 | 0x6d949c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9c, 4) | inferred |
| 92 | 0x6d94a8 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 93 | 0x6d94a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa0, 4) | inferred |
| 94 | 0x6d94ac | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 95 | 0x6d94ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 96 | 0x6d94c0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x6d94c0 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x6d94c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb7, 4) | inferred |
| 99 | 0x6d94c0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 100 | 0x6d94c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 101 | 0x6d94c4 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6d94c4 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6d94c4 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6d94c4 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6d94c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 106 | 0x6d94c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 107 | 0x6d94d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x6d94d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 109 | 0x6d94d4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x6d94d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc3, 4) | inferred |
| 111 | 0x6d94ec | (ram, 0x3239c0, 8)((register, 0x4000, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 112 | 0x6d94ec | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x6d94ec | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |
| 114 | 0x6d94ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd9, 4) | inferred |
| 115 | 0x6d94ec | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9384\n0x6d93b4"]
    BB1["Block 1\n0x6d93b8\n0x6d93b8"]
    BB2["Block 2\n0x6d93bc\n0x6d93f4"]
    BB3["Block 3\n0x6d94c4\n0x6d94ec"]
    BB4["Block 4\n0x6d93f8\n0x6d93fc"]
    BB5["Block 5\n0x6d9400\n0x6d9400"]
    BB6["Block 6\n0x6d9404\n0x6d942c"]
    BB7["Block 7\n0x6d9430\n0x6d9430"]
    BB8["Block 8\n0x6d9434\n0x6d9460"]
    BB9["Block 9\n0x6d9464\n0x6d9464"]
    BB10["Block 10\n0x6d9468\n0x6d9490"]
    BB11["Block 11\n0x6d9494\n0x6d9494"]
    BB12["Block 12\n0x6d9498\n0x6d94c0"]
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
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d9384 | 0x6d93b4 | 0 | 2 |
| 1 | 0x6d93b8 | 0x6d93b8 | 1 | 1 |
| 2 | 0x6d93bc | 0x6d93f4 | 2 | 2 |
| 3 | 0x6d94c4 | 0x6d94ec | 1 | 0 |
| 4 | 0x6d93f8 | 0x6d93fc | 1 | 2 |
| 5 | 0x6d9400 | 0x6d9400 | 1 | 1 |
| 6 | 0x6d9404 | 0x6d942c | 2 | 2 |
| 7 | 0x6d9430 | 0x6d9430 | 1 | 1 |
| 8 | 0x6d9434 | 0x6d9460 | 2 | 2 |
| 9 | 0x6d9464 | 0x6d9464 | 1 | 1 |
| 10 | 0x6d9468 | 0x6d9490 | 2 | 2 |
| 11 | 0x6d9494 | 0x6d9494 | 1 | 1 |
| 12 | 0x6d9498 | 0x6d94c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9384\n0x6d93b7"]
    BB1["Block 1\n0x6d93b8\n0x6d93bb"]
    BB2["Block 2\n0x6d93bc\n0x6d93f7"]
    BB3["Block 3\n0x6d93f8\n0x6d93ff"]
    BB4["Block 4\n0x6d9400\n0x6d9403"]
    BB5["Block 5\n0x6d9404\n0x6d942f"]
    BB6["Block 6\n0x6d9430\n0x6d9433"]
    BB7["Block 7\n0x6d9434\n0x6d9463"]
    BB8["Block 8\n0x6d9464\n0x6d9467"]
    BB9["Block 9\n0x6d9468\n0x6d9493"]
    BB10["Block 10\n0x6d9494\n0x6d9497"]
    BB11["Block 11\n0x6d9498\n0x6d94c3"]
    BB12["Block 12\n0x6d94c4\n0x6d94ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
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
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d9384 | 0x6d93b7 | 13 |
| 1 | 0x6d93b8 | 0x6d93bb | 1 |
| 2 | 0x6d93bc | 0x6d93f7 | 15 |
| 3 | 0x6d93f8 | 0x6d93ff | 2 |
| 4 | 0x6d9400 | 0x6d9403 | 1 |
| 5 | 0x6d9404 | 0x6d942f | 11 |
| 6 | 0x6d9430 | 0x6d9433 | 1 |
| 7 | 0x6d9434 | 0x6d9463 | 12 |
| 8 | 0x6d9464 | 0x6d9467 | 1 |
| 9 | 0x6d9468 | 0x6d9493 | 11 |
| 10 | 0x6d9494 | 0x6d9497 | 1 |
| 11 | 0x6d9498 | 0x6d94c3 | 11 |
| 12 | 0x6d94c4 | 0x6d94ef | 11 |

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
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleRunTimedAnim * |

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
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3239c0, 8) |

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
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    ClassSerializeError_callee["ClassSerializeError"]
    Serialize -->|"call"| ClassSerializeError_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d93a0` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6d93b8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6d93c0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d93d0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6d93d8` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d93ec` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6d9400` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6d9408` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d941c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6d9424` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6d9430` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6d9438` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d944c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6d9454` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6d9464` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6d946c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d947c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6d9484` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6d9494` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6d949c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d94ac` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6d94c0` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d94d4` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6d94ec` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ebd8` | — | — | INDIRECTION | No | Yes |
| `0x8ea810` | — | — | DATA | No | Yes |
| `0x933698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunTimedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunTimedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        float m_fBlendOutDelta
        CTaskSimpleRunTimedAnim()
        CTaskSimpleRunTimedAnim()
        CTaskSimpleRunTimedAnim()
        virtual GetTaskType()
        CTaskSimpleRunTimedAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933648`
