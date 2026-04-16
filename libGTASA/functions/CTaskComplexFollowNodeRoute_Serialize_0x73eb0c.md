# Function: `Serialize`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73eb0c` |
| **Signature** | `void Serialize(CTaskComplexFollowNodeRoute * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x73eb0c` .. `0x73ed3f` |

## Function Metadata

**Comment:**

TaskGoTo.h:810
DWARF DIE: fcfaff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexFollowNodeRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73eb0c
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: void Serialize(CTaskComplexFollowNodeRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: undefined8 * | undefined8
 * TYPE: float * | float
 * TYPE: uint * | uint
 */

/* TaskGoTo.h:810
   DWARF DIE: fcfaff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexFollowNodeRoute * this) */

void __thiscall CTaskComplexFollowNodeRoute::Serialize(CTaskComplexFollowNodeRoute *this)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined8 *pData;
  float *pfVar4;
  uint *puVar5;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar3 = malloc(4);
  *piVar3 = iVar2;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar3,4);
  free(piVar3);
  iVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  if (iVar2 == 0x38a) {
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar3 = malloc(4);
    *piVar3 = this->m_iMoveState;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar3,4);
    free(piVar3);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
    pData = malloc(0xc);
    *(RwReal *)(pData + 1) = (this->m_vTarget).super_RwV3d.z;
    *pData = *(undefined8 *)&(this->m_vTarget).super_RwV3d;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,0xc);
    free(pData);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pfVar4 = malloc(4);
    *pfVar4 = this->m_fTargetRadius;
    CGenericGameStorage::_SaveDataToWorkBuffer(pfVar4,4);
    free(pfVar4);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pfVar4 = malloc(4);
    *pfVar4 = this->m_fSlowDownDistance;
    CGenericGameStorage::_SaveDataToWorkBuffer(pfVar4,4);
    free(pfVar4);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pfVar4 = malloc(4);
    *pfVar4 = this->m_fFollowNodeThresholdHeightChange;
    CGenericGameStorage::_SaveDataToWorkBuffer(pfVar4,4);
    free(pfVar4);
                    /* Begin: lexical_block_6
                       Unresolved local var: uint32 keep@[???] */
    bVar1 = this->field_0x60;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
    puVar5 = malloc(4);
    *puVar5 = bVar1 & 1;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar5,4);
    free(puVar5);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar3 = malloc(4);
    *piVar3 = this->m_iTime;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar3,4);
    free(piVar3);
                    /* Begin: lexical_block_8
                       Unresolved local var: int blend@[???] */
    bVar1 = this->field_0x60;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    puVar5 = malloc(4);
    *puVar5 = bVar1 >> 3 & 1;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar5,4);
    free(puVar5);
    return;
  }
  iVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x38a,iVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73eb20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8)` | Load value from memory address |
| 1 | `0x73eb20` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73eb20` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73eb20` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73eb24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x73eb24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x73eb28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x73eb28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x73eb3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x73eb3c` | **CBRANCH** | `` | `(ram, 0x73eb44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73eb40` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x73eb40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x73eb44` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x73eb48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x73eb48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x73eb54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x73eb54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x73eb58` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x73eb58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x73eb60` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x73eb60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x73eb64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000223, 8)` | Load value from memory address |
| 22 | `0x73eb64` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73eb64` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73eb64` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73eb6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x73eb6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x73eb70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x73eb70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x73eb74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 30 | `0x73eb78` | **CBRANCH** | `` | `(ram, 0x73ed18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x73eb80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x73eb80` | **CBRANCH** | `` | `(ram, 0x73eb88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x73eb84` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 34 | `0x73eb84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x73eb88` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x73eb8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 37 | `0x73eb8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x73eb90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x73eb90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73eb9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x73eb9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x73eba0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 43 | `0x73eba0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x73eba8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x73eba8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x73ebb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x73ebb0` | **CBRANCH** | `` | `(ram, 0x73ebb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x73ebb4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 49 | `0x73ebb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x73ebb8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x73ebbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 52 | `0x73ebbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x73ebc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x73ebc0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73ebc0` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73ebc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73ebcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x73ebcc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x73ebcc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x73ebcc` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 61 | `0x73ebd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8)` | Load value from memory address |
| 62 | `0x73ebd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73ebd0` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73ebd0` | **CAST** | `(unique, 0x1000025b, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 65 | `0x73ebd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 66 | `0x73ebd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x73ebd8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 68 | `0x73ebd8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x73ebe0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x73ebe0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x73ebe8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x73ebe8` | **CBRANCH** | `` | `(ram, 0x73ebf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x73ebec` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 74 | `0x73ebec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x73ebf0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x73ebf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 77 | `0x73ebf4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x73ebf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x73ebf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73ec04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 81 | `0x73ec04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x73ec08` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 83 | `0x73ec08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x73ec10` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x73ec10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x73ec18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x73ec18` | **CBRANCH** | `` | `(ram, 0x73ec20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x73ec1c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 89 | `0x73ec1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x73ec20` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x73ec24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 92 | `0x73ec24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x73ec28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x73ec28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x73ec34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 96 | `0x73ec34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x73ec38` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 98 | `0x73ec38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x73ec40` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x73ec40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x73ec48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x73ec48` | **CBRANCH** | `` | `(ram, 0x73ec50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x73ec4c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 104 | `0x73ec4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x73ec50` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x73ec54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 107 | `0x73ec54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x73ec58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x73ec58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x73ec64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 111 | `0x73ec64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x73ec68` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 113 | `0x73ec68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x73ec70` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 115 | `0x73ec70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x73ec74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x73ec74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x73ec7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 119 | `0x73ec7c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x73ec80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x73ec80` | **CBRANCH** | `` | `(ram, 0x73ec88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x73ec84` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 123 | `0x73ec84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x73ec88` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x73ec8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 126 | `0x73ec8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x73ec98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 128 | `0x73ec98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x73ec9c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 130 | `0x73ec9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x73eca4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 132 | `0x73eca4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x73ecac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x73ecac` | **CBRANCH** | `` | `(ram, 0x73ecb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x73ecb0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 136 | `0x73ecb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x73ecb4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x73ecb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 139 | `0x73ecb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x73ecbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x73ecbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x73ecc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 143 | `0x73ecc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x73eccc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 145 | `0x73eccc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x73ecd4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 147 | `0x73ecd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x73ecd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x73ecd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x73ece0` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000170, 1)` | Zero-extend integer to a larger bit-width |
| 151 | `0x73ece0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 152 | `0x73ece0` | **INT_RIGHT** | `(unique, 0x10000170, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 153 | `0x73ece4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x73ece4` | **CBRANCH** | `` | `(ram, 0x73ecec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 155 | `0x73ece8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 156 | `0x73ece8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x73ecec` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x73ecf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 159 | `0x73ecf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x73ecfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 161 | `0x73ecfc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x73ed00` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 163 | `0x73ed00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x73ed14` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 165 | `0x73ed14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x73ed14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x73ed14` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 168 | `0x73ed18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000233, 8)` | Load value from memory address |
| 169 | `0x73ed18` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x73ed18` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x73ed18` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x73ed20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x73ed20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x73ed24` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 175 | `0x73ed24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x73ed3c` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x38a, 4), (register, 0x4000, 4)` | Direct function call |
| 177 | `0x73ed3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 178 | `0x73ed3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x73ed3c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 195 | 1005 | 810 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 241 | 1138 | 897 |
| iVar2 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar2 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 296 | 318 | 22 |
| piVar3 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar3 | (register, 0x4000, 8) | ? | — | 85 | 97 | 12 |
| piVar3 | (register, 0x4000, 8) | ? | — | 227 | 239 | 12 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1518 | 1455 |
| pData | (register, 0x4000, 8) | ? | — | 109 | 1509 | 1400 |
| pfVar4 | (register, 0x4000, 8) | ? | — | 137 | 149 | 12 |
| pfVar4 | (register, 0x4000, 8) | ? | — | 159 | 171 | 12 |
| pfVar4 | (register, 0x4000, 8) | ? | — | 181 | 193 | 12 |
| puVar5 | (register, 0x4000, 8) | ? | — | 208 | 217 | 9 |
| puVar5 | (register, 0x4000, 8) | ? | — | 260 | 287 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowNodeRoute * | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 61

## Decompiler AST

Nodes: 382 | Edges: 381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73eb0c | — |
| block_1 | BlockNode | B1 | 0x73eb40 | — |
| block_2 | BlockNode | B2 | 0x73eb44 | — |
| block_3 | BlockNode | B3 | 0x73ed18 | — |
| block_4 | BlockNode | B4 | 0x73eb7c | — |
| block_5 | BlockNode | B5 | 0x73eb84 | — |
| block_6 | BlockNode | B6 | 0x73eb88 | — |
| block_7 | BlockNode | B7 | 0x73ebb4 | — |
| block_8 | BlockNode | B8 | 0x73ebb8 | — |
| block_9 | BlockNode | B9 | 0x73ebec | — |
| block_10 | BlockNode | B10 | 0x73ebf0 | — |
| block_11 | BlockNode | B11 | 0x73ec1c | — |
| block_12 | BlockNode | B12 | 0x73ec20 | — |
| block_13 | BlockNode | B13 | 0x73ec4c | — |
| block_14 | BlockNode | B14 | 0x73ec50 | — |
| block_15 | BlockNode | B15 | 0x73ec84 | — |
| block_16 | BlockNode | B16 | 0x73ec88 | — |
| block_17 | BlockNode | B17 | 0x73ecb0 | — |
| block_18 | BlockNode | B18 | 0x73ecb4 | — |
| block_19 | BlockNode | B19 | 0x73ece8 | — |
| block_20 | BlockNode | B20 | 0x73ecec | — |
| stmt_0 | StmtNode | load | 0x73eb20 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73eb20 | 1 |
| expr_3 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73eb20 | 2 |
| expr_5 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73eb20 | 3 |
| expr_7 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73eb24 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73eb24 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x73eb28 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73eb28 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x73eb3c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x73eb3c | 9 |
| expr_19 | ExprNode | None (ram, 0x73eb44, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x73eb40 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73eb40 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x73eb44 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x73eb48 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73eb48 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x73eb54 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73eb54 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x73eb58 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x73eb58 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x73eb60 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73eb60 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x73eb64 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000223, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73eb64 | 22 |
| expr_45 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73eb64 | 23 |
| expr_47 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73eb64 | 24 |
| expr_49 | ExprNode | (unique, 0x10000223, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x73eb6c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73eb6c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x73eb70 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73eb70 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x73eb74 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38a, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x73eb78 | 30 |
| expr_61 | ExprNode | None (ram, 0x73ed18, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x73eb80 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x73eb80 | 32 |
| expr_65 | ExprNode | None (ram, 0x73eb88, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x73eb84 | 33 |
| expr_67 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73eb84 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x73eb88 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | call | 0x73eb8c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73eb8c | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | load | 0x73eb90 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73eb90 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_80 | StmtNode | store | 0x73eb9c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x73eb9c | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | call | 0x73eba0 | 42 |
| expr_85 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x73eba0 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | call | 0x73eba8 | 44 |
| expr_89 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73eba8 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x61, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x73ebb0 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x73ebb0 | 47 |
| expr_95 | ExprNode | None (ram, 0x73ebb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | call | 0x73ebb4 | 48 |
| expr_97 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73ebb4 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x68, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x73ebb8 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_102 | StmtNode | call | 0x73ebbc | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73ebbc | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_106 | StmtNode | load | 0x73ebc0 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73ebc0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73ebc0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73ebc0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000203, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x73ebcc | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x73ebcc | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x76, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x73ebcc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73ebcc | 60 |
| expr_121 | ExprNode | (unique, 0x10000253, 8) (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x73ebd0 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000025b, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73ebd0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73ebd0 | 63 |
| expr_127 | ExprNode | (unique, 0x100001b3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73ebd0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_130 | StmtNode | store | 0x73ebd4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73ebd4 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | call | 0x73ebd8 | 67 |
| expr_135 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x73ebd8 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_138 | StmtNode | call | 0x73ebe0 | 69 |
| expr_139 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73ebe0 | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x73ebe8 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x73ebe8 | 72 |
| expr_145 | ExprNode | None (ram, 0x73ebf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | call | 0x73ebec | 73 |
| expr_147 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73ebec | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x86, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x73ebf0 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_152 | StmtNode | call | 0x73ebf4 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73ebf4 | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x89, 4) | — | — |
| stmt_156 | StmtNode | load | 0x73ebf8 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73ebf8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | store | 0x73ec04 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x73ec04 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x90, 4) | — | — |
| stmt_164 | StmtNode | call | 0x73ec08 | 82 |
| expr_165 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x73ec08 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_168 | StmtNode | call | 0x73ec10 | 84 |
| expr_169 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73ec10 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x95, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x73ec18 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x73ec18 | 87 |
| expr_175 | ExprNode | None (ram, 0x73ec20, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | call | 0x73ec1c | 88 |
| expr_177 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73ec1c | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x73ec20 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_182 | StmtNode | call | 0x73ec24 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73ec24 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9f, 4) | — | — |
| stmt_186 | StmtNode | load | 0x73ec28 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73ec28 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_190 | StmtNode | store | 0x73ec34 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x73ec34 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa6, 4) | — | — |
| stmt_194 | StmtNode | call | 0x73ec38 | 97 |
| expr_195 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x73ec38 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa8, 4) | — | — |
| stmt_198 | StmtNode | call | 0x73ec40 | 99 |
| expr_199 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73ec40 | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xab, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x73ec48 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x73ec48 | 102 |
| expr_205 | ExprNode | None (ram, 0x73ec50, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | call | 0x73ec4c | 103 |
| expr_207 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73ec4c | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x73ec50 | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_212 | StmtNode | call | 0x73ec54 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73ec54 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb5, 4) | — | — |
| stmt_216 | StmtNode | load | 0x73ec58 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73ec58 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | store | 0x73ec64 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x73ec64 | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbc, 4) | — | — |
| stmt_224 | StmtNode | call | 0x73ec68 | 112 |
| expr_225 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x73ec68 | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbe, 4) | — | — |
| stmt_228 | StmtNode | call | 0x73ec70 | 114 |
| expr_229 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73ec70 | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc1, 4) | — | — |
| stmt_232 | StmtNode | load | 0x73ec74 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73ec74 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73ec7c | 118 |
| expr_237 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x73ec7c | 119 |
| expr_239 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x73ec80 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x73ec80 | 121 |
| expr_243 | ExprNode | None (ram, 0x73ec88, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | call | 0x73ec84 | 122 |
| expr_245 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73ec84 | 123 |
| expr_247 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x73ec88 | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_250 | StmtNode | call | 0x73ec8c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x73ec8c | 126 |
| expr_253 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd0, 4) | — | — |
| stmt_254 | StmtNode | store | 0x73ec98 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x73ec98 | 128 |
| expr_257 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd4, 4) | — | — |
| stmt_258 | StmtNode | call | 0x73ec9c | 129 |
| expr_259 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x73ec9c | 130 |
| expr_261 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd6, 4) | — | — |
| stmt_262 | StmtNode | call | 0x73eca4 | 131 |
| expr_263 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x73eca4 | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x73ecac | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x73ecac | 134 |
| expr_269 | ExprNode | None (ram, 0x73ecb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | call | 0x73ecb0 | 135 |
| expr_271 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x73ecb0 | 136 |
| expr_273 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x73ecb4 | 137 |
| expr_275 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_276 | StmtNode | call | 0x73ecb8 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x73ecb8 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe3, 4) | — | — |
| stmt_280 | StmtNode | load | 0x73ecbc | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73ecbc | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_284 | StmtNode | store | 0x73ecc8 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x73ecc8 | 143 |
| expr_287 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xea, 4) | — | — |
| stmt_288 | StmtNode | call | 0x73eccc | 144 |
| expr_289 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x73eccc | 145 |
| expr_291 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xec, 4) | — | — |
| stmt_292 | StmtNode | call | 0x73ecd4 | 146 |
| expr_293 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73ecd4 | 147 |
| expr_295 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xef, 4) | — | — |
| stmt_296 | StmtNode | load | 0x73ecd8 | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x73ecd8 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x73ece0 | 150 |
| expr_301 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000170, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x73ece0 | 151 |
| expr_303 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x73ece0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000170, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x73ece4 | 153 |
| expr_307 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x73ece4 | 154 |
| expr_309 | ExprNode | None (ram, 0x73ecec, 1), (unique, 0x31500, 1) | — | — |
| stmt_310 | StmtNode | call | 0x73ece8 | 155 |
| expr_311 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x73ece8 | 156 |
| expr_313 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x101, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x73ecec | 157 |
| expr_315 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_316 | StmtNode | call | 0x73ecf0 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x73ecf0 | 159 |
| expr_319 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x104, 4) | — | — |
| stmt_320 | StmtNode | store | 0x73ecfc | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x81f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x73ecfc | 161 |
| expr_323 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x108, 4) | — | — |
| stmt_324 | StmtNode | call | 0x73ed00 | 162 |
| expr_325 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x73ed00 | 163 |
| expr_327 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10a, 4) | — | — |
| stmt_328 | StmtNode | call | 0x73ed14 | 164 |
| expr_329 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | return | 0x73ed14 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x73ed14 | 166 |
| expr_333 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x73ed14 | 167 |
| expr_335 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_336 | StmtNode | load | 0x73ed18 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000233, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x73ed18 | 169 |
| expr_339 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x73ed18 | 170 |
| expr_341 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x73ed18 | 171 |
| expr_343 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | load | 0x73ed20 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x73ed20 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | call | 0x73ed24 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x73ed24 | 175 |
| expr_351 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x128, 4) | — | — |
| stmt_352 | StmtNode | call | 0x73ed3c | 176 |
| expr_353 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x38a, 4), (register, 0x4000, 4) | — | — |
| stmt_354 | StmtNode | return | 0x73ed3c | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x73ed3c | 178 |
| expr_357 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x13e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x73ed3c | 179 |
| expr_359 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73eb20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021b, 8) | exact |
| 1 | 0x73eb20 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x73eb20 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73eb20 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 4 | 0x73eb24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x73eb24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x73eb28 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x73eb28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x73eb3c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x73eb3c | if ((unique, 0x31500, 1)) goto (ram, 0x73eb44, 1) |  | (ram, 0x73eb44, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x73eb40 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x73eb40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x73eb44 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x73eb48 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x73eb48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x73eb54 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x73eb54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x73eb58 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x73eb58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x73eb60 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x73eb60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x73eb64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000223, 8) | exact |
| 22 | 0x73eb64 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73eb64 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73eb64 | (unique, 0x10000223, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73eb6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x73eb6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x73eb70 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x73eb70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x73eb74 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 30 | 0x73eb78 | if ((register, 0x108, 1)) goto (ram, 0x73ed18, 1) |  | (ram, 0x73ed18, 1), (register, 0x108, 1) | inferred |
| 31 | 0x73eb80 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 32 | 0x73eb80 | if ((unique, 0x31500, 1)) goto (ram, 0x73eb88, 1) |  | (ram, 0x73eb88, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x73eb84 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 34 | 0x73eb84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x52, 4) | inferred |
| 35 | 0x73eb88 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 36 | 0x73eb8c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 37 | 0x73eb8c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 38 | 0x73eb90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x73eb90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 40 | 0x73eb9c | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x73eb9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 42 | 0x73eba0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 43 | 0x73eba0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 44 | 0x73eba8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x73eba8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x61, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x61, 4) | inferred |
| 46 | 0x73ebb0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 47 | 0x73ebb0 | if ((unique, 0x31500, 1)) goto (ram, 0x73ebb8, 1) |  | (ram, 0x73ebb8, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x73ebb4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 49 | 0x73ebb4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x68, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x68, 4) | inferred |
| 50 | 0x73ebb8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 51 | 0x73ebbc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 52 | 0x73ebbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 53 | 0x73ebc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x73ebc0 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x73ebc0 | (unique, 0x10000203, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73ebc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 57 | 0x73ebcc | *((unique, 0x10000253, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x73ebcc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x76, 4) | inferred |
| 59 | 0x73ebcc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 60 | 0x73ebcc | (unique, 0x10000253, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000253, 8) | (unique, 0xc000, 8) | inferred |
| 61 | 0x73ebd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025b, 8) | exact |
| 62 | 0x73ebd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 63 | 0x73ebd0 | (unique, 0x100001b3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 64 | 0x73ebd0 | (unique, 0x1000025b, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0x1000025b, 8) | (unique, 0x100001b3, 8) | inferred |
| 65 | 0x73ebd4 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 66 | 0x73ebd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7a, 4) | inferred |
| 67 | 0x73ebd8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 68 | 0x73ebd8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 69 | 0x73ebe0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x73ebe0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7f, 4) | inferred |
| 71 | 0x73ebe8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 72 | 0x73ebe8 | if ((unique, 0x31500, 1)) goto (ram, 0x73ebf0, 1) |  | (ram, 0x73ebf0, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x73ebec | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 74 | 0x73ebec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x86, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x86, 4) | inferred |
| 75 | 0x73ebf0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 76 | 0x73ebf4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 77 | 0x73ebf4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x89, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x89, 4) | inferred |
| 78 | 0x73ebf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x73ebf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 80 | 0x73ec04 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 81 | 0x73ec04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x90, 4) | inferred |
| 82 | 0x73ec08 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 83 | 0x73ec08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 84 | 0x73ec10 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x73ec10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x95, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x95, 4) | inferred |
| 86 | 0x73ec18 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 87 | 0x73ec18 | if ((unique, 0x31500, 1)) goto (ram, 0x73ec20, 1) |  | (ram, 0x73ec20, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x73ec1c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 89 | 0x73ec1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9c, 4) | inferred |
| 90 | 0x73ec20 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 91 | 0x73ec24 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 92 | 0x73ec24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9f, 4) | inferred |
| 93 | 0x73ec28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x73ec28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 95 | 0x73ec34 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 96 | 0x73ec34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa6, 4) | inferred |
| 97 | 0x73ec38 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 98 | 0x73ec38 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa8, 4) | inferred |
| 99 | 0x73ec40 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x73ec40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xab, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xab, 4) | inferred |
| 101 | 0x73ec48 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 102 | 0x73ec48 | if ((unique, 0x31500, 1)) goto (ram, 0x73ec50, 1) |  | (ram, 0x73ec50, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x73ec4c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 104 | 0x73ec4c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb2, 4) | inferred |
| 105 | 0x73ec50 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 106 | 0x73ec54 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 107 | 0x73ec54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb5, 4) | inferred |
| 108 | 0x73ec58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x73ec58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 110 | 0x73ec64 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 111 | 0x73ec64 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbc, 4) | inferred |
| 112 | 0x73ec68 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 113 | 0x73ec68 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbe, 4) | inferred |
| 114 | 0x73ec70 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x73ec70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc1, 4) | inferred |
| 116 | 0x73ec74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x73ec74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 118 | 0x73ec7c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 119 | 0x73ec7c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 120 | 0x73ec80 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 121 | 0x73ec80 | if ((unique, 0x31500, 1)) goto (ram, 0x73ec88, 1) |  | (ram, 0x73ec88, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x73ec84 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 123 | 0x73ec84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcd, 4) | inferred |
| 124 | 0x73ec88 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 125 | 0x73ec8c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 126 | 0x73ec8c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd0, 4) | inferred |
| 127 | 0x73ec98 | *((register, 0x4000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 4) | exact |
| 128 | 0x73ec98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd4, 4) | inferred |
| 129 | 0x73ec9c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 130 | 0x73ec9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd6, 4) | inferred |
| 131 | 0x73eca4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x73eca4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd9, 4) | inferred |
| 133 | 0x73ecac | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 134 | 0x73ecac | if ((unique, 0x31500, 1)) goto (ram, 0x73ecb4, 1) |  | (ram, 0x73ecb4, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x73ecb0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 136 | 0x73ecb0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe0, 4) | inferred |
| 137 | 0x73ecb4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 138 | 0x73ecb8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 139 | 0x73ecb8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe3, 4) | inferred |
| 140 | 0x73ecbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x73ecbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 142 | 0x73ecc8 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 143 | 0x73ecc8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xea, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xea, 4) | inferred |
| 144 | 0x73eccc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 145 | 0x73eccc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xec, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xec, 4) | inferred |
| 146 | 0x73ecd4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x73ecd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xef, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xef, 4) | inferred |
| 148 | 0x73ecd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x73ecd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 150 | 0x73ece0 | (unique, 0x81900, 4) = int_zext((unique, 0x10000170, 1)) | (unique, 0x81900, 4) | (unique, 0x10000170, 1) | inferred |
| 151 | 0x73ece0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 152 | 0x73ece0 | (unique, 0x10000170, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000170, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 153 | 0x73ece4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 154 | 0x73ece4 | if ((unique, 0x31500, 1)) goto (ram, 0x73ecec, 1) |  | (ram, 0x73ecec, 1), (unique, 0x31500, 1) | inferred |
| 155 | 0x73ece8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 156 | 0x73ece8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x101, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x101, 4) | inferred |
| 157 | 0x73ecec | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 158 | 0x73ecf0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 159 | 0x73ecf0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x104, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x104, 4) | inferred |
| 160 | 0x73ecfc | *((register, 0x4000, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x81f00, 4) | exact |
| 161 | 0x73ecfc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x108, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x108, 4) | inferred |
| 162 | 0x73ed00 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 163 | 0x73ed00 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10a, 4) | inferred |
| 164 | 0x73ed14 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x73ed14 | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x73ed14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11f, 4) | inferred |
| 167 | 0x73ed14 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 168 | 0x73ed18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000233, 8) | exact |
| 169 | 0x73ed18 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x73ed18 | (unique, 0x10000213, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 171 | 0x73ed18 | (unique, 0x10000233, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 172 | 0x73ed20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x73ed20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 174 | 0x73ed24 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 175 | 0x73ed24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x128, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x128, 4) | inferred |
| 176 | 0x73ed3c | (ram, 0x3239c0, 8)((const, 0x38a, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x38a, 4), (register, 0x4000, 4) | inferred |
| 177 | 0x73ed3c | return  |  | (const, 0x0, 8) | inferred |
| 178 | 0x73ed3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x13e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x13e, 4) | inferred |
| 179 | 0x73ed3c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x73eb0c\n0x73eb3c"]
    BB1["Block 1\n0x73eb40\n0x73eb40"]
    BB2["Block 2\n0x73eb44\n0x73eb78"]
    BB3["Block 3\n0x73ed18\n0x73ed3c"]
    BB4["Block 4\n0x73eb7c\n0x73eb80"]
    BB5["Block 5\n0x73eb84\n0x73eb84"]
    BB6["Block 6\n0x73eb88\n0x73ebb0"]
    BB7["Block 7\n0x73ebb4\n0x73ebb4"]
    BB8["Block 8\n0x73ebb8\n0x73ebe8"]
    BB9["Block 9\n0x73ebec\n0x73ebec"]
    BB10["Block 10\n0x73ebf0\n0x73ec18"]
    BB11["Block 11\n0x73ec1c\n0x73ec1c"]
    BB12["Block 12\n0x73ec20\n0x73ec48"]
    BB13["Block 13\n0x73ec4c\n0x73ec4c"]
    BB14["Block 14\n0x73ec50\n0x73ec80"]
    BB15["Block 15\n0x73ec84\n0x73ec84"]
    BB16["Block 16\n0x73ec88\n0x73ecac"]
    BB17["Block 17\n0x73ecb0\n0x73ecb0"]
    BB18["Block 18\n0x73ecb4\n0x73ece4"]
    BB19["Block 19\n0x73ece8\n0x73ece8"]
    BB20["Block 20\n0x73ecec\n0x73ed14"]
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
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73eb0c | 0x73eb3c | 0 | 2 |
| 1 | 0x73eb40 | 0x73eb40 | 1 | 1 |
| 2 | 0x73eb44 | 0x73eb78 | 2 | 2 |
| 3 | 0x73ed18 | 0x73ed3c | 1 | 0 |
| 4 | 0x73eb7c | 0x73eb80 | 1 | 2 |
| 5 | 0x73eb84 | 0x73eb84 | 1 | 1 |
| 6 | 0x73eb88 | 0x73ebb0 | 2 | 2 |
| 7 | 0x73ebb4 | 0x73ebb4 | 1 | 1 |
| 8 | 0x73ebb8 | 0x73ebe8 | 2 | 2 |
| 9 | 0x73ebec | 0x73ebec | 1 | 1 |
| 10 | 0x73ebf0 | 0x73ec18 | 2 | 2 |
| 11 | 0x73ec1c | 0x73ec1c | 1 | 1 |
| 12 | 0x73ec20 | 0x73ec48 | 2 | 2 |
| 13 | 0x73ec4c | 0x73ec4c | 1 | 1 |
| 14 | 0x73ec50 | 0x73ec80 | 2 | 2 |
| 15 | 0x73ec84 | 0x73ec84 | 1 | 1 |
| 16 | 0x73ec88 | 0x73ecac | 2 | 2 |
| 17 | 0x73ecb0 | 0x73ecb0 | 1 | 1 |
| 18 | 0x73ecb4 | 0x73ece4 | 2 | 2 |
| 19 | 0x73ece8 | 0x73ece8 | 1 | 1 |
| 20 | 0x73ecec | 0x73ed14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x73eb0c\n0x73eb3f"]
    BB1["Block 1\n0x73eb40\n0x73eb43"]
    BB2["Block 2\n0x73eb44\n0x73eb7b"]
    BB3["Block 3\n0x73eb7c\n0x73eb83"]
    BB4["Block 4\n0x73eb84\n0x73eb87"]
    BB5["Block 5\n0x73eb88\n0x73ebb3"]
    BB6["Block 6\n0x73ebb4\n0x73ebb7"]
    BB7["Block 7\n0x73ebb8\n0x73ebeb"]
    BB8["Block 8\n0x73ebec\n0x73ebef"]
    BB9["Block 9\n0x73ebf0\n0x73ec1b"]
    BB10["Block 10\n0x73ec1c\n0x73ec1f"]
    BB11["Block 11\n0x73ec20\n0x73ec4b"]
    BB12["Block 12\n0x73ec4c\n0x73ec4f"]
    BB13["Block 13\n0x73ec50\n0x73ec83"]
    BB14["Block 14\n0x73ec84\n0x73ec87"]
    BB15["Block 15\n0x73ec88\n0x73ecaf"]
    BB16["Block 16\n0x73ecb0\n0x73ecb3"]
    BB17["Block 17\n0x73ecb4\n0x73ece7"]
    BB18["Block 18\n0x73ece8\n0x73eceb"]
    BB19["Block 19\n0x73ecec\n0x73ed17"]
    BB20["Block 20\n0x73ed18\n0x73ed3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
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
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73eb0c | 0x73eb3f | 13 |
| 1 | 0x73eb40 | 0x73eb43 | 1 |
| 2 | 0x73eb44 | 0x73eb7b | 14 |
| 3 | 0x73eb7c | 0x73eb83 | 2 |
| 4 | 0x73eb84 | 0x73eb87 | 1 |
| 5 | 0x73eb88 | 0x73ebb3 | 11 |
| 6 | 0x73ebb4 | 0x73ebb7 | 1 |
| 7 | 0x73ebb8 | 0x73ebeb | 13 |
| 8 | 0x73ebec | 0x73ebef | 1 |
| 9 | 0x73ebf0 | 0x73ec1b | 11 |
| 10 | 0x73ec1c | 0x73ec1f | 1 |
| 11 | 0x73ec20 | 0x73ec4b | 11 |
| 12 | 0x73ec4c | 0x73ec4f | 1 |
| 13 | 0x73ec50 | 0x73ec83 | 13 |
| 14 | 0x73ec84 | 0x73ec87 | 1 |
| 15 | 0x73ec88 | 0x73ecaf | 10 |
| 16 | 0x73ecb0 | 0x73ecb3 | 1 |
| 17 | 0x73ecb4 | 0x73ece7 | 13 |
| 18 | 0x73ece8 | 0x73eceb | 1 |
| 19 | 0x73ecec | 0x73ed17 | 11 |
| 20 | 0x73ed18 | 0x73ed3f | 10 |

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
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowNodeRoute * |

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
| global_write | addr: (unique, 0x10000253, 8) |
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73eb28` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x73eb40` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73eb48` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73eb58` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73eb60` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73eb70` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x73eb84` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73eb8c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73eba0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73eba8` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73ebb4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73ebbc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73ebd8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73ebe0` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73ebec` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73ebf4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73ec08` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73ec10` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73ec1c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73ec24` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73ec38` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73ec40` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73ec4c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73ec54` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73ec68` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73ec70` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73ec84` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73ec8c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73ec9c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73eca4` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73ecb0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73ecb8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73eccc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73ecd4` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73ece8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73ecf0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73ed00` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73ed14` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73ed24` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x73ed3c` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882f68` | — | — | INDIRECTION | No | Yes |
| `0x8fbba0` | — | — | DATA | No | Yes |
| `0x9392e8` | — | — | DATA | No | Yes |
| `0x939b70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
