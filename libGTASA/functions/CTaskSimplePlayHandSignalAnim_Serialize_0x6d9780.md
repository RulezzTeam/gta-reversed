# Function: `Serialize`

> **Qualified Name:** `CTaskSimplePlayHandSignalAnim::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d9780` |
| **Signature** | `void Serialize(CTaskSimplePlayHandSignalAnim * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayHandSignalAnim` |
| **Class** | `CTaskSimplePlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x6d9780` .. `0x6d98cf` |

## Function Metadata

**Comment:**

TaskAnims.h:486
DWARF DIE: e8cdbc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimplePlayHandSignalAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d9780
 * Qualified namespace: CTaskSimplePlayHandSignalAnim
 * Class / struct (namespace): CTaskSimplePlayHandSignalAnim
 * Signature: void Serialize(CTaskSimplePlayHandSignalAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: float * | float
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte[4] | byte[4
 * TYPE: CTaskSimplePlayHandSignalAnim * | CTaskSimplePlayHandSignalAnim
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimplePlayHandSignalAnim": ignoring overlapping field "m_animId" */
/* TaskAnims.h:486
   DWARF DIE: e8cdbc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimplePlayHandSignalAnim * this) */

void __thiscall CTaskSimplePlayHandSignalAnim::Serialize(CTaskSimplePlayHandSignalAnim *this)

{
  int iVar1;
  int *pData;
  undefined4 *pData_00;
  float *pData_01;
  byte local_34 [4];
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  iVar1 = (*(this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x1a9) {
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<AnimationId>(AnimationId * pData,
                       int32 size) */
    pData_00 = malloc(4);
    *pData_00 = *(undefined4 *)&(this->super_CTaskSimpleAnim).field_0x1c;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
    free(pData_00);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pData_01 = malloc(4);
    *pData_01 = this->m_fBlendDelta;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
    free(pData_01);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_useFatHands,1);
                    /* Begin: lexical_block_4
                       Unresolved local var: int8 bhold@[???] */
    local_34[0] = (byte)(this->super_CTaskSimpleAnim).field_0x18 >> 2 & 1;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(local_34,1);
    return;
  }
  iVar1 = (*(this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x1a9,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d9798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 1 | `0x6d9798` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d9798` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d9798` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d9798` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d979c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6d979c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6d97a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6d97a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6d97b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x6d97b4` | **CBRANCH** | `` | `(ram, 0x6d97bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d97b8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x6d97b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d97bc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6d97c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x6d97c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6d97cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x6d97cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6d97d0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x6d97d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6d97d8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x6d97d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6d97dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 23 | `0x6d97dc` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d97dc` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d97dc` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d97dc` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d97e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6d97e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6d97e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x6d97e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6d97ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a9, 4)` | Integer equality comparison (==) |
| 32 | `0x6d97f0` | **CBRANCH** | `` | `(ram, 0x6d98a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6d97f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x6d97f8` | **CBRANCH** | `` | `(ram, 0x6d9800, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6d97fc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 36 | `0x6d97fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6d9800` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6d9804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 39 | `0x6d9804` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6d9808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 41 | `0x6d9808` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d9808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d9808` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 44 | `0x6d9814` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 45 | `0x6d9814` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6d9818` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 47 | `0x6d9818` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6d9820` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x6d9820` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6d9828` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x6d9828` | **CBRANCH** | `` | `(ram, 0x6d9830, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6d982c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 53 | `0x6d982c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6d9830` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6d9834` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 56 | `0x6d9834` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6d9838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x6d9838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d9844` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x6d9844` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6d9848` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 62 | `0x6d9848` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6d9850` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x6d9850` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6d9858` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x6d9858` | **CBRANCH** | `` | `(ram, 0x6d9860, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6d985c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 68 | `0x6d985c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6d9860` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6d9860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6d9868` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 72 | `0x6d9868` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6d986c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x6d986c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6d986c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000102, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6d9874` | **INT_RIGHT** | `(unique, 0x100000c4, 1)` | `(unique, 0x1000019a, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x6d9874` | **INT_AND** | `(unique, 0x100000ca, 1)` | `(unique, 0x100000c4, 1), (const, 0x1, 1)` | Bitwise AND |
| 78 | `0x6d9874` | **CAST** | `(unique, 0x1000019a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 79 | `0x6d987c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x6d987c` | **CBRANCH** | `` | `(ram, 0x6d9884, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6d9880` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 82 | `0x6d9880` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x100000ca, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6d9880` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6d9884` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x100000ca, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6d9884` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6d9884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6d988c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 88 | `0x6d988c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6d988c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6d98a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x6d98a0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 92 | `0x6d98a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 93 | `0x6d98a4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6d98a4` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6d98a4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6d98a4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6d98ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x6d98ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6d98b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 100 | `0x6d98b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6d98cc` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x1a9, 4), (register, 0x4000, 4)` | Direct function call |
| 102 | `0x6d98cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x6d98cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6d98cc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData_01 | (register, 0x4000, 8) | ? | — | 108 | 120 | 12 |
| pData | (register, 0x4000, 8) | ? | — | 47 | 56 | 9 |
| pData_00 | (register, 0x4000, 8) | ? | — | 86 | 98 | 12 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 51 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 64 | 70 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 203 | 231 | 28 |
| local_34 | (unique, 0x100000ca, 1) | ? | — | 673 | 695 | 22 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 693 | 695 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 694 | 695 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 694 | 694 | 0 |
| this | (register, 0x4000, 8) | ? | — | 64 | 895 | 831 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePlayHandSignalAnim * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x6d9884 | INDIRECT@0x6d988c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 35

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d9780 | — |
| block_1 | BlockNode | B1 | 0x6d97b8 | — |
| block_2 | BlockNode | B2 | 0x6d97bc | — |
| block_3 | BlockNode | B3 | 0x6d98a4 | — |
| block_4 | BlockNode | B4 | 0x6d97f4 | — |
| block_5 | BlockNode | B5 | 0x6d97fc | — |
| block_6 | BlockNode | B6 | 0x6d9800 | — |
| block_7 | BlockNode | B7 | 0x6d982c | — |
| block_8 | BlockNode | B8 | 0x6d9830 | — |
| block_9 | BlockNode | B9 | 0x6d985c | — |
| block_10 | BlockNode | B10 | 0x6d9860 | — |
| block_11 | BlockNode | B11 | 0x6d9880 | — |
| block_12 | BlockNode | B12 | 0x6d9884 | — |
| stmt_0 | StmtNode | load | 0x6d9798 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d9798 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d9798 | 2 |
| expr_5 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d9798 | 3 |
| expr_7 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d9798 | 4 |
| expr_9 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6d979c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d979c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6d97a0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d97a0 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d97b4 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6d97b4 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d97bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6d97b8 | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d97b8 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d97bc | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6d97c0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d97c0 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6d97cc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d97cc | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | call | 0x6d97d0 | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d97d0 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | call | 0x6d97d8 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d97d8 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | load | 0x6d97dc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d97dc | 23 |
| expr_47 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d97dc | 24 |
| expr_49 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d97dc | 25 |
| expr_51 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d97dc | 26 |
| expr_53 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6d97e4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d97e4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6d97e8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d97e8 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d97ec | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1a9, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6d97f0 | 32 |
| expr_65 | ExprNode | None (ram, 0x6d98a4, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d97f8 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x6d97f8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6d9800, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | call | 0x6d97fc | 35 |
| expr_71 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d97fc | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d9800 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_76 | StmtNode | call | 0x6d9804 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d9804 | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | load | 0x6d9808 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d9808 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d9808 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (const, 0x1c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d9808 | 43 |
| expr_87 | ExprNode | (unique, 0x10000192, 8) (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6d9814 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d9814 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5d, 4) | — | — |
| stmt_92 | StmtNode | call | 0x6d9818 | 46 |
| expr_93 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d9818 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5f, 4) | — | — |
| stmt_96 | StmtNode | call | 0x6d9820 | 48 |
| expr_97 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d9820 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d9828 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x6d9828 | 51 |
| expr_103 | ExprNode | None (ram, 0x6d9830, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | call | 0x6d982c | 52 |
| expr_105 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d982c | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x69, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d9830 | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_110 | StmtNode | call | 0x6d9834 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d9834 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6c, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6d9838 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d9838 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6d9844 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d9844 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_122 | StmtNode | call | 0x6d9848 | 61 |
| expr_123 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d9848 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x75, 4) | — | — |
| stmt_126 | StmtNode | call | 0x6d9850 | 63 |
| expr_127 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d9850 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x78, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d9858 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x6d9858 | 66 |
| expr_133 | ExprNode | None (ram, 0x6d9860, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | call | 0x6d985c | 67 |
| expr_135 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d985c | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d9860 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d9860 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6d9868 | 71 |
| expr_143 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d9868 | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x89, 4) | — | — |
| stmt_146 | StmtNode | load | 0x6d986c | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d986c | 74 |
| expr_149 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d986c | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000102, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d9874 | 76 |
| expr_153 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x1000019a, 1), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d9874 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x100000c4, 1), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d9874 | 78 |
| expr_157 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d987c | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x6d987c | 80 |
| expr_161 | ExprNode | None (ram, 0x6d9884, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | call | 0x6d9880 | 81 |
| expr_163 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d9880 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x100000ca, 1), (const, 0x9e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d9880 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d9884 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x100000ca, 1), (stack, 0xfffffffffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x6d9884 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d9884 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_174 | StmtNode | call | 0x6d988c | 87 |
| expr_175 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d988c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xa8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d988c | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa8, 4) | — | — |
| stmt_180 | StmtNode | return | 0x6d98a0 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d98a0 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_184 | StmtNode | load | 0x6d98a4 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d98a4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d98a4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d98a4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d98a4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6d98ac | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d98ac | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6d98b0 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d98b0 | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcb, 4) | — | — |
| stmt_202 | StmtNode | call | 0x6d98cc | 101 |
| expr_203 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x1a9, 4), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | return | 0x6d98cc | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d98cc | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d98cc | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d9798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 1 | 0x6d9798 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d9798 | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d9798 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d9798 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d979c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6d979c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6d97a0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6d97a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x21, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x21, 4) | inferred |
| 9 | 0x6d97b4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6d97b4 | if ((unique, 0x31500, 1)) goto (ram, 0x6d97bc, 1) |  | (ram, 0x6d97bc, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6d97b8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x6d97b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2c, 4) | inferred |
| 13 | 0x6d97bc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x6d97c0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6d97c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 16 | 0x6d97cc | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x6d97cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x33, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x33, 4) | inferred |
| 18 | 0x6d97d0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x6d97d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x35, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x35, 4) | inferred |
| 20 | 0x6d97d8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x6d97d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x38, 4) | inferred |
| 22 | 0x6d97dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 23 | 0x6d97dc | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d97dc | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d97dc | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6d97dc | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d97e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6d97e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6d97e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x6d97e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x40, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x40, 4) | inferred |
| 31 | 0x6d97ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1a9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a9, 4) | inferred |
| 32 | 0x6d97f0 | if ((register, 0x108, 1)) goto (ram, 0x6d98a4, 1) |  | (ram, 0x6d98a4, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6d97f8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 34 | 0x6d97f8 | if ((unique, 0x31500, 1)) goto (ram, 0x6d9800, 1) |  | (ram, 0x6d9800, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x6d97fc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 36 | 0x6d97fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x53, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x53, 4) | inferred |
| 37 | 0x6d9800 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 38 | 0x6d9804 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 39 | 0x6d9804 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 40 | 0x6d9808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 41 | 0x6d9808 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d9808 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0x1c, 8) | inferred |
| 43 | 0x6d9808 | (unique, 0x10000192, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000192, 8) | (unique, 0xc000, 8) | inferred |
| 44 | 0x6d9814 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 45 | 0x6d9814 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5d, 4) | inferred |
| 46 | 0x6d9818 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 47 | 0x6d9818 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5f, 4) | inferred |
| 48 | 0x6d9820 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x6d9820 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 50 | 0x6d9828 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 51 | 0x6d9828 | if ((unique, 0x31500, 1)) goto (ram, 0x6d9830, 1) |  | (ram, 0x6d9830, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x6d982c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 53 | 0x6d982c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x69, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x69, 4) | inferred |
| 54 | 0x6d9830 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 55 | 0x6d9834 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6d9834 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6c, 4) | inferred |
| 57 | 0x6d9838 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x6d9838 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 59 | 0x6d9844 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x6d9844 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 61 | 0x6d9848 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 62 | 0x6d9848 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x75, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x75, 4) | inferred |
| 63 | 0x6d9850 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x6d9850 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x78, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x78, 4) | inferred |
| 65 | 0x6d9858 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 66 | 0x6d9858 | if ((unique, 0x31500, 1)) goto (ram, 0x6d9860, 1) |  | (ram, 0x6d9860, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x6d985c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 68 | 0x6d985c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7f, 4) | inferred |
| 69 | 0x6d9860 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 70 | 0x6d9860 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 71 | 0x6d9868 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 72 | 0x6d9868 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x89, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x89, 4) | inferred |
| 73 | 0x6d986c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x6d986c | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6d986c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000102, 8), (const, 0x18, 8) | inferred |
| 76 | 0x6d9874 | (unique, 0x100000c4, 1) = int_right((unique, 0x1000019a, 1), (const, 0x2, 4)) | (unique, 0x100000c4, 1) | (unique, 0x1000019a, 1), (const, 0x2, 4) | inferred |
| 77 | 0x6d9874 | (unique, 0x100000ca, 1) = int_and((unique, 0x100000c4, 1), (const, 0x1, 1)) | (unique, 0x100000ca, 1) | (unique, 0x100000c4, 1), (const, 0x1, 1) | inferred |
| 78 | 0x6d9874 | (unique, 0x1000019a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000019a, 1) | (unique, 0x4a100, 1) | inferred |
| 79 | 0x6d987c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 80 | 0x6d987c | if ((unique, 0x31500, 1)) goto (ram, 0x6d9884, 1) |  | (ram, 0x6d9884, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x6d9880 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 82 | 0x6d9880 | (stack, 0xffffffffffffffcc, 1) = indirect((unique, 0x100000ca, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x100000ca, 1), (const, 0x9e, 4) | inferred |
| 83 | 0x6d9880 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 84 | 0x6d9884 | (stack, 0xffffffffffffffcc, 1) = phi((unique, 0x100000ca, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x100000ca, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 85 | 0x6d9884 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 86 | 0x6d9884 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 87 | 0x6d988c | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 88 | 0x6d988c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xa8, 4) | inferred |
| 89 | 0x6d988c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa8, 4) | inferred |
| 90 | 0x6d98a0 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x6d98a0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 92 | 0x6d98a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 93 | 0x6d98a4 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6d98a4 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6d98a4 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6d98a4 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6d98ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x6d98ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6d98b0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x6d98b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcb, 4) | inferred |
| 101 | 0x6d98cc | (ram, 0x3239c0, 8)((const, 0x1a9, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x1a9, 4), (register, 0x4000, 4) | inferred |
| 102 | 0x6d98cc | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x6d98cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe7, 4) | inferred |
| 104 | 0x6d98cc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9780\n0x6d97b4"]
    BB1["Block 1\n0x6d97b8\n0x6d97b8"]
    BB2["Block 2\n0x6d97bc\n0x6d97f0"]
    BB3["Block 3\n0x6d98a4\n0x6d98cc"]
    BB4["Block 4\n0x6d97f4\n0x6d97f8"]
    BB5["Block 5\n0x6d97fc\n0x6d97fc"]
    BB6["Block 6\n0x6d9800\n0x6d9828"]
    BB7["Block 7\n0x6d982c\n0x6d982c"]
    BB8["Block 8\n0x6d9830\n0x6d9858"]
    BB9["Block 9\n0x6d985c\n0x6d985c"]
    BB10["Block 10\n0x6d9860\n0x6d987c"]
    BB11["Block 11\n0x6d9880\n0x6d9880"]
    BB12["Block 12\n0x6d9884\n0x6d98a0"]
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
| 0 | 0x6d9780 | 0x6d97b4 | 0 | 2 |
| 1 | 0x6d97b8 | 0x6d97b8 | 1 | 1 |
| 2 | 0x6d97bc | 0x6d97f0 | 2 | 2 |
| 3 | 0x6d98a4 | 0x6d98cc | 1 | 0 |
| 4 | 0x6d97f4 | 0x6d97f8 | 1 | 2 |
| 5 | 0x6d97fc | 0x6d97fc | 1 | 1 |
| 6 | 0x6d9800 | 0x6d9828 | 2 | 2 |
| 7 | 0x6d982c | 0x6d982c | 1 | 1 |
| 8 | 0x6d9830 | 0x6d9858 | 2 | 2 |
| 9 | 0x6d985c | 0x6d985c | 1 | 1 |
| 10 | 0x6d9860 | 0x6d987c | 2 | 2 |
| 11 | 0x6d9880 | 0x6d9880 | 1 | 1 |
| 12 | 0x6d9884 | 0x6d98a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9780\n0x6d97b7"]
    BB1["Block 1\n0x6d97b8\n0x6d97bb"]
    BB2["Block 2\n0x6d97bc\n0x6d97f3"]
    BB3["Block 3\n0x6d97f4\n0x6d97fb"]
    BB4["Block 4\n0x6d97fc\n0x6d97ff"]
    BB5["Block 5\n0x6d9800\n0x6d982b"]
    BB6["Block 6\n0x6d982c\n0x6d982f"]
    BB7["Block 7\n0x6d9830\n0x6d985b"]
    BB8["Block 8\n0x6d985c\n0x6d985f"]
    BB9["Block 9\n0x6d9860\n0x6d987f"]
    BB10["Block 10\n0x6d9880\n0x6d9883"]
    BB11["Block 11\n0x6d9884\n0x6d98a3"]
    BB12["Block 12\n0x6d98a4\n0x6d98cf"]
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
| 0 | 0x6d9780 | 0x6d97b7 | 14 |
| 1 | 0x6d97b8 | 0x6d97bb | 1 |
| 2 | 0x6d97bc | 0x6d97f3 | 14 |
| 3 | 0x6d97f4 | 0x6d97fb | 2 |
| 4 | 0x6d97fc | 0x6d97ff | 1 |
| 5 | 0x6d9800 | 0x6d982b | 11 |
| 6 | 0x6d982c | 0x6d982f | 1 |
| 7 | 0x6d9830 | 0x6d985b | 11 |
| 8 | 0x6d985c | 0x6d985f | 1 |
| 9 | 0x6d9860 | 0x6d987f | 8 |
| 10 | 0x6d9880 | 0x6d9883 | 1 |
| 11 | 0x6d9884 | 0x6d98a3 | 8 |
| 12 | 0x6d98a4 | 0x6d98cf | 11 |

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
| parameter | this | CTaskSimplePlayHandSignalAnim * |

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
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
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
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    ClassSerializeError_callee["ClassSerializeError"]
    Serialize -->|"call"| ClassSerializeError_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d97a0` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6d97b8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6d97c0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d97d0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6d97d8` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d97e8` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6d97fc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6d9804` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d9818` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6d9820` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6d982c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6d9834` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d9848` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6d9850` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6d985c` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d9868` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x6d9880` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d988c` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d98b0` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6d98cc` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ec08` | — | — | INDIRECTION | No | Yes |
| `0x8ea8e0` | — | — | DATA | No | Yes |
| `0x933768` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimplePlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskSimplePlayHandSignalAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AnimationId m_animId
        float m_fBlendDelta
        bool m_useFatHands
        undefined ?
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        virtual ~CTaskSimplePlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933718`
