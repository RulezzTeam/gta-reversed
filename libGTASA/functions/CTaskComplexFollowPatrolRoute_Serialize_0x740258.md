# Function: `Serialize`

> **Qualified Name:** `CTaskComplexFollowPatrolRoute::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x740258` |
| **Signature** | `void Serialize(CTaskComplexFollowPatrolRoute * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowPatrolRoute` |
| **Class** | `CTaskComplexFollowPatrolRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x740258` .. `0x7403f7` |

## Function Metadata

**Comment:**

TaskGoTo.h:1772
DWARF DIE: fd154a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexFollowPatrolRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x740258
 * Qualified namespace: CTaskComplexFollowPatrolRoute
 * Class / struct (namespace): CTaskComplexFollowPatrolRoute
 * Signature: void Serialize(CTaskComplexFollowPatrolRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: CPatrolRoute * | CPatrolRoute
 * TYPE: float * | float
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: int16 * | int16
 * TYPE: CTaskComplexFollowPatrolRoute * | CTaskComplexFollowPatrolRoute
 */

/* TaskGoTo.h:1772
   DWARF DIE: fd154a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexFollowPatrolRoute * this) */

void __thiscall CTaskComplexFollowPatrolRoute::Serialize(CTaskComplexFollowPatrolRoute *this)

{
  int iVar1;
  int *pData;
  int16 *piVar2;
  void *__dest;
  float *pfVar3;
  CPatrolRoute *__src;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x3a3) {
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
    piVar2 = malloc(2);
    *piVar2 = this->m_iMoveState;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,2);
    free(piVar2);
    if (UseDataFence != false) {
      AddDataFence();
    }
    __src = this->m_pRoute;
                    /* Begin: inline bool SaveDataToWorkBuffer<CPatrolRoute>(CPatrolRoute * pData,
                       int32 size) */
    __dest = malloc(0x1a4);
    memcpy(__dest,__src,0x1a4);
    CGenericGameStorage::_SaveDataToWorkBuffer(__dest,0x1a4);
    free(__dest);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
    piVar2 = malloc(2);
    *piVar2 = this->m_iMode;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,2);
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
    return;
  }
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x3a3,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74026c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 1 | `0x74026c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74026c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74026c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x740270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x740270` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x740274` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x740274` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x740288` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x740288` | **CBRANCH** | `` | `(ram, 0x740290, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74028c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x74028c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x740290` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x740294` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x740294` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7402a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x7402a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7402a4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x7402a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7402ac` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x7402ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7402b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 22 | `0x7402b0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7402b0` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7402b0` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7402b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7402b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7402bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x7402bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7402c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3a3, 4)` | Integer equality comparison (==) |
| 30 | `0x7402c4` | **CBRANCH** | `` | `(ram, 0x7403d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7402cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x7402cc` | **CBRANCH** | `` | `(ram, 0x7402d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7402d0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 34 | `0x7402d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7402d4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7402d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 37 | `0x7402d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7402dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x7402dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7402e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 41 | `0x7402e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7402ec` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 43 | `0x7402ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7402f4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x7402f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7402fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x7402fc` | **CBRANCH** | `` | `(ram, 0x740304, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x740300` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 49 | `0x740300` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x740304` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x740304` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x740304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x74030c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x1a4, 8)` | Direct function call |
| 54 | `0x74030c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x74031c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 56 | `0x74031c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x740328` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1a4, 4)` | Direct function call |
| 58 | `0x740328` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x740330` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x740330` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x740338` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x740338` | **CBRANCH** | `` | `(ram, 0x740340, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x74033c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 64 | `0x74033c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x740340` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x740344` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 67 | `0x740344` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x740348` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x740348` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x740354` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 71 | `0x740354` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x740358` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 73 | `0x740358` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x740360` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x740360` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x740368` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x740368` | **CBRANCH** | `` | `(ram, 0x740370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x74036c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 79 | `0x74036c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x740370` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x740374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 82 | `0x740374` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x740378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x740378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x740384` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x740384` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x740388` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 88 | `0x740388` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x740390` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x740390` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x740398` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x740398` | **CBRANCH** | `` | `(ram, 0x7403a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x74039c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 94 | `0x74039c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7403a0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7403a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 97 | `0x7403a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7403a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x7403a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7403b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 101 | `0x7403b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7403b8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 103 | `0x7403b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7403cc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x7403cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 106 | `0x7403cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7403cc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 108 | `0x7403d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 109 | `0x7403d0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7403d0` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7403d0` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7403d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x7403d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x7403dc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 115 | `0x7403dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7403f4` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x3a3, 4), (register, 0x4000, 4)` | Direct function call |
| 117 | `0x7403f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 118 | `0x7403f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7403f4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| __src | (register, 0x40a0, 8) | ? | — | 107 | 115 | 8 |
| pfVar3 | (register, 0x4000, 8) | ? | — | 155 | 167 | 12 |
| pfVar3 | (register, 0x4000, 8) | ? | — | 177 | 207 | 30 |
| pData | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 216 | 238 | 22 |
| __dest | (register, 0x4000, 8) | ? | — | 110 | 122 | 12 |
| piVar2 | (register, 0x4000, 8) | ? | — | 85 | 98 | 13 |
| piVar2 | (register, 0x4000, 8) | ? | — | 132 | 145 | 13 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1095 | 1032 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPatrolRoute * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 42

## Decompiler AST

Nodes: 256 | Edges: 255

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x740258 | — |
| block_1 | BlockNode | B1 | 0x74028c | — |
| block_2 | BlockNode | B2 | 0x740290 | — |
| block_3 | BlockNode | B3 | 0x7403d0 | — |
| block_4 | BlockNode | B4 | 0x7402c8 | — |
| block_5 | BlockNode | B5 | 0x7402d0 | — |
| block_6 | BlockNode | B6 | 0x7402d4 | — |
| block_7 | BlockNode | B7 | 0x740300 | — |
| block_8 | BlockNode | B8 | 0x740304 | — |
| block_9 | BlockNode | B9 | 0x74033c | — |
| block_10 | BlockNode | B10 | 0x740340 | — |
| block_11 | BlockNode | B11 | 0x74036c | — |
| block_12 | BlockNode | B12 | 0x740370 | — |
| block_13 | BlockNode | B13 | 0x74039c | — |
| block_14 | BlockNode | B14 | 0x7403a0 | — |
| stmt_0 | StmtNode | load | 0x74026c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74026c | 1 |
| expr_3 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74026c | 2 |
| expr_5 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74026c | 3 |
| expr_7 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x740270 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x740270 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x740274 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x740274 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x740288 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x740288 | 9 |
| expr_19 | ExprNode | None (ram, 0x740290, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x74028c | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74028c | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x740290 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x740294 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x740294 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x7402a0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7402a0 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7402a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7402a4 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7402ac | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7402ac | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7402b0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7402b0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7402b0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7402b0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7402b8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7402b8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7402bc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7402bc | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7402c0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3a3, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7402c4 | 30 |
| expr_61 | ExprNode | None (ram, 0x7403d0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7402cc | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x7402cc | 32 |
| expr_65 | ExprNode | None (ram, 0x7402d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x7402d0 | 33 |
| expr_67 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7402d0 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7402d4 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | call | 0x7402d8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7402d8 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | load | 0x7402dc | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7402dc | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_80 | StmtNode | store | 0x7402e8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x7402e8 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | call | 0x7402ec | 42 |
| expr_85 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7402ec | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | call | 0x7402f4 | 44 |
| expr_89 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7402f4 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7402fc | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x7402fc | 47 |
| expr_95 | ExprNode | None (ram, 0x740304, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | call | 0x740300 | 48 |
| expr_97 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x740300 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x69, 4) | — | — |
| stmt_100 | StmtNode | load | 0x740304 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x740304 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x740304 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | call | 0x74030c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x1a4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74030c | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6e, 4) | — | — |
| stmt_110 | StmtNode | call | 0x74031c | 55 |
| expr_111 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_112 | StmtNode | assignment | 0x74031c | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_114 | StmtNode | call | 0x740328 | 57 |
| expr_115 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1a4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x740328 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_118 | StmtNode | call | 0x740330 | 59 |
| expr_119 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x740330 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x740338 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x740338 | 62 |
| expr_125 | ExprNode | None (ram, 0x740340, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x74033c | 63 |
| expr_127 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74033c | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x740340 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_132 | StmtNode | call | 0x740344 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x740344 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x84, 4) | — | — |
| stmt_136 | StmtNode | load | 0x740348 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x740348 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | store | 0x740354 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x740354 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8c, 4) | — | — |
| stmt_144 | StmtNode | call | 0x740358 | 72 |
| expr_145 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x740358 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8e, 4) | — | — |
| stmt_148 | StmtNode | call | 0x740360 | 74 |
| expr_149 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x740360 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x91, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x740368 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x740368 | 77 |
| expr_155 | ExprNode | None (ram, 0x740370, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | call | 0x74036c | 78 |
| expr_157 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x74036c | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x98, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x740370 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_162 | StmtNode | call | 0x740374 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x740374 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9b, 4) | — | — |
| stmt_166 | StmtNode | load | 0x740378 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x740378 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | store | 0x740384 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x740384 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_174 | StmtNode | call | 0x740388 | 87 |
| expr_175 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x740388 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa4, 4) | — | — |
| stmt_178 | StmtNode | call | 0x740390 | 89 |
| expr_179 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x740390 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x740398 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x740398 | 92 |
| expr_185 | ExprNode | None (ram, 0x7403a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | call | 0x74039c | 93 |
| expr_187 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x74039c | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xae, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7403a0 | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_192 | StmtNode | call | 0x7403a4 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7403a4 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb1, 4) | — | — |
| stmt_196 | StmtNode | load | 0x7403a8 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7403a8 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_200 | StmtNode | store | 0x7403b4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7403b4 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb8, 4) | — | — |
| stmt_204 | StmtNode | call | 0x7403b8 | 102 |
| expr_205 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7403b8 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xba, 4) | — | — |
| stmt_208 | StmtNode | call | 0x7403cc | 104 |
| expr_209 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | return | 0x7403cc | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7403cc | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcf, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7403cc | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_216 | StmtNode | load | 0x7403d0 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7403d0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7403d0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7403d0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x7403d8 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7403d8 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | call | 0x7403dc | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7403dc | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd8, 4) | — | — |
| stmt_232 | StmtNode | call | 0x7403f4 | 116 |
| expr_233 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x3a3, 4), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | return | 0x7403f4 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7403f4 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xee, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7403f4 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74026c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 1 | 0x74026c | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74026c | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74026c | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 4 | 0x740270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x740270 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x740274 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x740274 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x740288 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x740288 | if ((unique, 0x31500, 1)) goto (ram, 0x740290, 1) |  | (ram, 0x740290, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x74028c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x74028c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x740290 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x740294 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x740294 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x7402a0 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x7402a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x7402a4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x7402a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x7402ac | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x7402ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x7402b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 22 | 0x7402b0 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7402b0 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7402b0 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7402b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7402b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7402bc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x7402bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x7402c0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3a3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3a3, 4) | inferred |
| 30 | 0x7402c4 | if ((register, 0x108, 1)) goto (ram, 0x7403d0, 1) |  | (ram, 0x7403d0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7402cc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 32 | 0x7402cc | if ((unique, 0x31500, 1)) goto (ram, 0x7402d4, 1) |  | (ram, 0x7402d4, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x7402d0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 34 | 0x7402d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x52, 4) | inferred |
| 35 | 0x7402d4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 36 | 0x7402d8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 37 | 0x7402d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 38 | 0x7402dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x7402dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 40 | 0x7402e8 | *((register, 0x4000, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | exact |
| 41 | 0x7402e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5d, 4) | inferred |
| 42 | 0x7402ec | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 43 | 0x7402ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5f, 4) | inferred |
| 44 | 0x7402f4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x7402f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 46 | 0x7402fc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 47 | 0x7402fc | if ((unique, 0x31500, 1)) goto (ram, 0x740304, 1) |  | (ram, 0x740304, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x740300 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 49 | 0x740300 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x69, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x69, 4) | inferred |
| 50 | 0x740304 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x740304 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 52 | 0x740304 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 53 | 0x74030c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x1a4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x1a4, 8) | inferred |
| 54 | 0x74030c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6e, 4) | inferred |
| 55 | 0x74031c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1a4, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 56 | 0x74031c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 57 | 0x740328 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x1a4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1a4, 4) | inferred |
| 58 | 0x740328 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 59 | 0x740330 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x740330 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7a, 4) | inferred |
| 61 | 0x740338 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 62 | 0x740338 | if ((unique, 0x31500, 1)) goto (ram, 0x740340, 1) |  | (ram, 0x740340, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x74033c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 64 | 0x74033c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 65 | 0x740340 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 66 | 0x740344 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 67 | 0x740344 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x84, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x84, 4) | inferred |
| 68 | 0x740348 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x740348 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 70 | 0x740354 | *((register, 0x4000, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | exact |
| 71 | 0x740354 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8c, 4) | inferred |
| 72 | 0x740358 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 73 | 0x740358 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8e, 4) | inferred |
| 74 | 0x740360 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x740360 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x91, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x91, 4) | inferred |
| 76 | 0x740368 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 77 | 0x740368 | if ((unique, 0x31500, 1)) goto (ram, 0x740370, 1) |  | (ram, 0x740370, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x74036c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 79 | 0x74036c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x98, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x98, 4) | inferred |
| 80 | 0x740370 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 81 | 0x740374 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 82 | 0x740374 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9b, 4) | inferred |
| 83 | 0x740378 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x740378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 85 | 0x740384 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x740384 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 87 | 0x740388 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 88 | 0x740388 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa4, 4) | inferred |
| 89 | 0x740390 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x740390 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa7, 4) | inferred |
| 91 | 0x740398 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 92 | 0x740398 | if ((unique, 0x31500, 1)) goto (ram, 0x7403a0, 1) |  | (ram, 0x7403a0, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x74039c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 94 | 0x74039c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xae, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xae, 4) | inferred |
| 95 | 0x7403a0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 96 | 0x7403a4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 97 | 0x7403a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb1, 4) | inferred |
| 98 | 0x7403a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x7403a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 100 | 0x7403b4 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 101 | 0x7403b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb8, 4) | inferred |
| 102 | 0x7403b8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 103 | 0x7403b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xba, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xba, 4) | inferred |
| 104 | 0x7403cc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x7403cc | return  |  | (const, 0x0, 8) | inferred |
| 106 | 0x7403cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcf, 4) | inferred |
| 107 | 0x7403cc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 108 | 0x7403d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 109 | 0x7403d0 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7403d0 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7403d0 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7403d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x7403d8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 114 | 0x7403dc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x7403dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd8, 4) | inferred |
| 116 | 0x7403f4 | (ram, 0x3239c0, 8)((const, 0x3a3, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x3a3, 4), (register, 0x4000, 4) | inferred |
| 117 | 0x7403f4 | return  |  | (const, 0x0, 8) | inferred |
| 118 | 0x7403f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xee, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xee, 4) | inferred |
| 119 | 0x7403f4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x740258\n0x740288"]
    BB1["Block 1\n0x74028c\n0x74028c"]
    BB2["Block 2\n0x740290\n0x7402c4"]
    BB3["Block 3\n0x7403d0\n0x7403f4"]
    BB4["Block 4\n0x7402c8\n0x7402cc"]
    BB5["Block 5\n0x7402d0\n0x7402d0"]
    BB6["Block 6\n0x7402d4\n0x7402fc"]
    BB7["Block 7\n0x740300\n0x740300"]
    BB8["Block 8\n0x740304\n0x740338"]
    BB9["Block 9\n0x74033c\n0x74033c"]
    BB10["Block 10\n0x740340\n0x740368"]
    BB11["Block 11\n0x74036c\n0x74036c"]
    BB12["Block 12\n0x740370\n0x740398"]
    BB13["Block 13\n0x74039c\n0x74039c"]
    BB14["Block 14\n0x7403a0\n0x7403cc"]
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
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x740258 | 0x740288 | 0 | 2 |
| 1 | 0x74028c | 0x74028c | 1 | 1 |
| 2 | 0x740290 | 0x7402c4 | 2 | 2 |
| 3 | 0x7403d0 | 0x7403f4 | 1 | 0 |
| 4 | 0x7402c8 | 0x7402cc | 1 | 2 |
| 5 | 0x7402d0 | 0x7402d0 | 1 | 1 |
| 6 | 0x7402d4 | 0x7402fc | 2 | 2 |
| 7 | 0x740300 | 0x740300 | 1 | 1 |
| 8 | 0x740304 | 0x740338 | 2 | 2 |
| 9 | 0x74033c | 0x74033c | 1 | 1 |
| 10 | 0x740340 | 0x740368 | 2 | 2 |
| 11 | 0x74036c | 0x74036c | 1 | 1 |
| 12 | 0x740370 | 0x740398 | 2 | 2 |
| 13 | 0x74039c | 0x74039c | 1 | 1 |
| 14 | 0x7403a0 | 0x7403cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x740258\n0x74028b"]
    BB1["Block 1\n0x74028c\n0x74028f"]
    BB2["Block 2\n0x740290\n0x7402c7"]
    BB3["Block 3\n0x7402c8\n0x7402cf"]
    BB4["Block 4\n0x7402d0\n0x7402d3"]
    BB5["Block 5\n0x7402d4\n0x7402ff"]
    BB6["Block 6\n0x740300\n0x740303"]
    BB7["Block 7\n0x740304\n0x74033b"]
    BB8["Block 8\n0x74033c\n0x74033f"]
    BB9["Block 9\n0x740340\n0x74036b"]
    BB10["Block 10\n0x74036c\n0x74036f"]
    BB11["Block 11\n0x740370\n0x74039b"]
    BB12["Block 12\n0x74039c\n0x74039f"]
    BB13["Block 13\n0x7403a0\n0x7403cf"]
    BB14["Block 14\n0x7403d0\n0x7403f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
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
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x740258 | 0x74028b | 13 |
| 1 | 0x74028c | 0x74028f | 1 |
| 2 | 0x740290 | 0x7402c7 | 14 |
| 3 | 0x7402c8 | 0x7402cf | 2 |
| 4 | 0x7402d0 | 0x7402d3 | 1 |
| 5 | 0x7402d4 | 0x7402ff | 11 |
| 6 | 0x740300 | 0x740303 | 1 |
| 7 | 0x740304 | 0x74033b | 14 |
| 8 | 0x74033c | 0x74033f | 1 |
| 9 | 0x740340 | 0x74036b | 11 |
| 10 | 0x74036c | 0x74036f | 1 |
| 11 | 0x740370 | 0x74039b | 11 |
| 12 | 0x74039c | 0x74039f | 1 |
| 13 | 0x7403a0 | 0x7403cf | 12 |
| 14 | 0x7403d0 | 0x7403f7 | 10 |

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
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPatrolRoute * |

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
| call_arg | callee: (ram, 0x31bd80, 8) |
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
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    ClassSerializeError_callee["ClassSerializeError"]
    Serialize -->|"call"| ClassSerializeError_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x740274` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x74028c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x740294` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7402a4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7402ac` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7402bc` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x7402d0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7402d8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7402ec` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7402f4` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x740300` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74030c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x74031c` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x740328` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x740330` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x74033c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x740344` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x740358` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x740360` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x74036c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x740374` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x740388` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x740390` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x74039c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7403a4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7403b8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7403cc` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7403dc` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x7403f4` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883078` | — | — | INDIRECTION | No | Yes |
| `0x8fc010` | — | — | DATA | No | Yes |
| `0x9396e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFollowPatrolRoute::Serialize | CTaskComplexFollowPatrolRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPatrolRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPatrolRoute {
        CTaskComplex super_CTaskComplex
        int16 m_iMode
        int16 m_iRouteTraversals
        int16 m_iMoveState
        int16 m_iProgress
        CreateTask()
        CTaskComplexFollowPatrolRoute()
        CTaskComplexFollowPatrolRoute()
        CreateTask()
        CTaskComplexFollowPatrolRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939698`
