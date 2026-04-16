# Function: `Serialize`

> **Qualified Name:** `CTaskComplexDie::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fadc4` |
| **Signature** | `void Serialize(CTaskComplexDie * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDie` |
| **Class** | `CTaskComplexDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x6fadc4` .. `0x6faf87` |

## Function Metadata

**Comment:**

TaskBasic.h:743
DWARF DIE: ee7edd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexDie * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fadc4
 * Qualified namespace: CTaskComplexDie
 * Class / struct (namespace): CTaskComplexDie
 * Signature: void Serialize(CTaskComplexDie * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CTaskComplexDie * | CTaskComplexDie
 * TYPE: AssocGroupId * | AssocGroupId
 * TYPE: AnimationId * | AnimationId
 * TYPE: eWeaponType * | eWeaponType
 */

/* TaskBasic.h:743
   DWARF DIE: ee7edd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexDie * this) */

void __thiscall CTaskComplexDie::Serialize(CTaskComplexDie *this)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  eWeaponType *pData;
  AssocGroupId *pData_00;
  AnimationId *pData_01;
  float *pfVar4;
  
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
  if (iVar2 == 0xd9) {
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<eWeaponType>(eWeaponType * pData,
                       int32 size) */
    pData = malloc(4);
    *pData = this->m_eMeansOfDeath;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<AssocGroupId>(AssocGroupId * pData,
                       int32 size) */
    pData_00 = malloc(4);
    *pData_00 = this->m_animGroup;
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
                    /* Begin: lexical_block_4
                       Unresolved local var: float tmp@[???] */
    fVar1 = this->m_fBlendDelta;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pfVar4 = malloc(4);
    *pfVar4 = fVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(pfVar4,4);
    free(pfVar4);
                    /* Begin: lexical_block_5
                       Unresolved local var: float tmp@[???] */
    fVar1 = this->m_fAnimSpeed;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pfVar4 = malloc(4);
    *pfVar4 = fVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(pfVar4,4);
    free(pfVar4);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar3 = malloc(4);
    *piVar3 = this->m_iFallToDeathDir;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar3,4);
    free(piVar3);
    return;
  }
  iVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0xd9,iVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fadd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 1 | `0x6fadd8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fadd8` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fadd8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6faddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6faddc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6fade0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x6fade0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6fadf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6fadf4` | **CBRANCH** | `` | `(ram, 0x6fadfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6fadf8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x6fadf8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6fadfc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6fae00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x6fae00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6fae0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x6fae0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6fae10` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x6fae10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6fae18` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x6fae18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6fae1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000194, 8)` | Load value from memory address |
| 22 | `0x6fae1c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6fae1c` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fae1c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fae24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6fae24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6fae28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6fae28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6fae2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd9, 4)` | Integer equality comparison (==) |
| 30 | `0x6fae30` | **CBRANCH** | `` | `(ram, 0x6faf60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6fae38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x6fae38` | **CBRANCH** | `` | `(ram, 0x6fae40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6fae3c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 34 | `0x6fae3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6fae40` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6fae44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 37 | `0x6fae44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6fae48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6fae48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6fae54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x6fae54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6fae58` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 43 | `0x6fae58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6fae60` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x6fae60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6fae68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x6fae68` | **CBRANCH** | `` | `(ram, 0x6fae70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6fae6c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 49 | `0x6fae6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6fae70` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6fae74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 52 | `0x6fae74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6fae78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6fae78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6fae84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 56 | `0x6fae84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6fae88` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 58 | `0x6fae88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6fae90` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x6fae90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6fae98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x6fae98` | **CBRANCH** | `` | `(ram, 0x6faea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6fae9c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 64 | `0x6fae9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6faea0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6faea4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 67 | `0x6faea4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6faea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x6faea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6faeb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x6faeb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6faeb8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 73 | `0x6faeb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6faec0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x6faec0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6faec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x6faec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6faecc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x6faecc` | **CBRANCH** | `` | `(ram, 0x6faed4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6faed0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 81 | `0x6faed0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6faed4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6faed8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 84 | `0x6faed8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6faee4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x6faee4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6faee8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 88 | `0x6faee8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6faef0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x6faef0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6faef8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x6faef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6faefc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x6faefc` | **CBRANCH** | `` | `(ram, 0x6faf04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6faf00` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 96 | `0x6faf00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6faf04` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6faf08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 99 | `0x6faf08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6faf14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 101 | `0x6faf14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6faf18` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 103 | `0x6faf18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6faf20` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x6faf20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6faf28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x6faf28` | **CBRANCH** | `` | `(ram, 0x6faf30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6faf2c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 109 | `0x6faf2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6faf30` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6faf34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 112 | `0x6faf34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6faf38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x6faf38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6faf44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 116 | `0x6faf44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6faf48` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 118 | `0x6faf48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6faf5c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 120 | `0x6faf5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x6faf5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6faf5c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 123 | `0x6faf60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 124 | `0x6faf60` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6faf60` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6faf60` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6faf68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x6faf68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6faf6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 130 | `0x6faf6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6faf84` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0xd9, 4), (register, 0x4000, 4)` | Direct function call |
| 132 | `0x6faf84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x6faf84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6faf84` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| fVar1 | (unique, 0x48f00, 4) | ? | — | 146 | 158 | 12 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 168 | 180 | 12 |
| iVar2 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar2 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 234 | 256 | 22 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1169 | 1106 |
| pfVar4 | (register, 0x4000, 8) | ? | — | 154 | 163 | 9 |
| pfVar4 | (register, 0x4000, 8) | ? | — | 176 | 185 | 9 |
| pData_00 | (register, 0x4000, 8) | ? | — | 107 | 119 | 12 |
| pData_01 | (register, 0x4000, 8) | ? | — | 129 | 141 | 12 |
| piVar3 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar3 | (register, 0x4000, 8) | ? | — | 195 | 225 | 30 |
| pData | (register, 0x4000, 8) | ? | — | 85 | 97 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDie * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 49

## Decompiler AST

Nodes: 288 | Edges: 287

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fadc4 | — |
| block_1 | BlockNode | B1 | 0x6fadf8 | — |
| block_2 | BlockNode | B2 | 0x6fadfc | — |
| block_3 | BlockNode | B3 | 0x6faf60 | — |
| block_4 | BlockNode | B4 | 0x6fae34 | — |
| block_5 | BlockNode | B5 | 0x6fae3c | — |
| block_6 | BlockNode | B6 | 0x6fae40 | — |
| block_7 | BlockNode | B7 | 0x6fae6c | — |
| block_8 | BlockNode | B8 | 0x6fae70 | — |
| block_9 | BlockNode | B9 | 0x6fae9c | — |
| block_10 | BlockNode | B10 | 0x6faea0 | — |
| block_11 | BlockNode | B11 | 0x6faed0 | — |
| block_12 | BlockNode | B12 | 0x6faed4 | — |
| block_13 | BlockNode | B13 | 0x6faf00 | — |
| block_14 | BlockNode | B14 | 0x6faf04 | — |
| block_15 | BlockNode | B15 | 0x6faf2c | — |
| block_16 | BlockNode | B16 | 0x6faf30 | — |
| stmt_0 | StmtNode | load | 0x6fadd8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fadd8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fadd8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fadd8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6faddc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6faddc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6fade0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fade0 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fadf4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6fadf4 | 9 |
| expr_19 | ExprNode | None (ram, 0x6fadfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6fadf8 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fadf8 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fadfc | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6fae00 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fae00 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x6fae0c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fae0c | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6fae10 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fae10 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6fae18 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fae18 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6fae1c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000194, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fae1c | 22 |
| expr_45 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fae1c | 23 |
| expr_47 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fae1c | 24 |
| expr_49 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6fae24 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fae24 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6fae28 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fae28 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fae2c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd9, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6fae30 | 30 |
| expr_61 | ExprNode | None (ram, 0x6faf60, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fae38 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x6fae38 | 32 |
| expr_65 | ExprNode | None (ram, 0x6fae40, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6fae3c | 33 |
| expr_67 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fae3c | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fae40 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | call | 0x6fae44 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fae44 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | load | 0x6fae48 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fae48 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6fae54 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fae54 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | call | 0x6fae58 | 42 |
| expr_85 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fae58 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | call | 0x6fae60 | 44 |
| expr_89 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fae60 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x61, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fae68 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x6fae68 | 47 |
| expr_95 | ExprNode | None (ram, 0x6fae70, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | call | 0x6fae6c | 48 |
| expr_97 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fae6c | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x68, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fae70 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_102 | StmtNode | call | 0x6fae74 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6fae74 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6b, 4) | — | — |
| stmt_106 | StmtNode | load | 0x6fae78 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fae78 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6fae84 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6fae84 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x72, 4) | — | — |
| stmt_114 | StmtNode | call | 0x6fae88 | 57 |
| expr_115 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fae88 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_118 | StmtNode | call | 0x6fae90 | 59 |
| expr_119 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6fae90 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6fae98 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x6fae98 | 62 |
| expr_125 | ExprNode | None (ram, 0x6faea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x6fae9c | 63 |
| expr_127 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6fae9c | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6faea0 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_132 | StmtNode | call | 0x6faea4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6faea4 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_136 | StmtNode | load | 0x6faea8 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6faea8 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6faeb4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6faeb4 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x88, 4) | — | — |
| stmt_144 | StmtNode | call | 0x6faeb8 | 72 |
| expr_145 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6faeb8 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8a, 4) | — | — |
| stmt_148 | StmtNode | call | 0x6faec0 | 74 |
| expr_149 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6faec0 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8d, 4) | — | — |
| stmt_152 | StmtNode | load | 0x6faec8 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6faec8 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6faecc | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x6faecc | 79 |
| expr_159 | ExprNode | None (ram, 0x6faed4, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | call | 0x6faed0 | 80 |
| expr_161 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6faed0 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x97, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6faed4 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_166 | StmtNode | call | 0x6faed8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6faed8 | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9a, 4) | — | — |
| stmt_170 | StmtNode | store | 0x6faee4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6faee4 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_174 | StmtNode | call | 0x6faee8 | 87 |
| expr_175 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6faee8 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa0, 4) | — | — |
| stmt_178 | StmtNode | call | 0x6faef0 | 89 |
| expr_179 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6faef0 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa3, 4) | — | — |
| stmt_182 | StmtNode | load | 0x6faef8 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6faef8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6faefc | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x6faefc | 94 |
| expr_189 | ExprNode | None (ram, 0x6faf04, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | call | 0x6faf00 | 95 |
| expr_191 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6faf00 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xad, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6faf04 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_196 | StmtNode | call | 0x6faf08 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6faf08 | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb0, 4) | — | — |
| stmt_200 | StmtNode | store | 0x6faf14 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6faf14 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb4, 4) | — | — |
| stmt_204 | StmtNode | call | 0x6faf18 | 102 |
| expr_205 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6faf18 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb6, 4) | — | — |
| stmt_208 | StmtNode | call | 0x6faf20 | 104 |
| expr_209 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6faf20 | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6faf28 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x6faf28 | 107 |
| expr_215 | ExprNode | None (ram, 0x6faf30, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | call | 0x6faf2c | 108 |
| expr_217 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6faf2c | 109 |
| expr_219 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6faf30 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_222 | StmtNode | call | 0x6faf34 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6faf34 | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc3, 4) | — | — |
| stmt_226 | StmtNode | load | 0x6faf38 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6faf38 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | store | 0x6faf44 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6faf44 | 116 |
| expr_233 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xca, 4) | — | — |
| stmt_234 | StmtNode | call | 0x6faf48 | 117 |
| expr_235 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6faf48 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcc, 4) | — | — |
| stmt_238 | StmtNode | call | 0x6faf5c | 119 |
| expr_239 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | return | 0x6faf5c | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6faf5c | 121 |
| expr_243 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6faf5c | 122 |
| expr_245 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_246 | StmtNode | load | 0x6faf60 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6faf60 | 124 |
| expr_249 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6faf60 | 125 |
| expr_251 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6faf60 | 126 |
| expr_253 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x6faf68 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6faf68 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | call | 0x6faf6c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6faf6c | 130 |
| expr_261 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xea, 4) | — | — |
| stmt_262 | StmtNode | call | 0x6faf84 | 131 |
| expr_263 | ExprNode | None (ram, 0x3239c0, 8), (const, 0xd9, 4), (register, 0x4000, 4) | — | — |
| stmt_264 | StmtNode | return | 0x6faf84 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6faf84 | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x100, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6faf84 | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fadd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 1 | 0x6fadd8 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6fadd8 | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6fadd8 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6faddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6faddc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6fade0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x6fade0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x6fadf4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6fadf4 | if ((unique, 0x31500, 1)) goto (ram, 0x6fadfc, 1) |  | (ram, 0x6fadfc, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6fadf8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x6fadf8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x6fadfc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x6fae00 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6fae00 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x6fae0c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x6fae0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x6fae10 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x6fae10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x6fae18 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6fae18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x6fae1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000194, 8) | exact |
| 22 | 0x6fae1c | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6fae1c | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6fae1c | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6fae24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6fae24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6fae28 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6fae28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x6fae2c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd9, 4) | inferred |
| 30 | 0x6fae30 | if ((register, 0x108, 1)) goto (ram, 0x6faf60, 1) |  | (ram, 0x6faf60, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6fae38 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 32 | 0x6fae38 | if ((unique, 0x31500, 1)) goto (ram, 0x6fae40, 1) |  | (ram, 0x6fae40, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x6fae3c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 34 | 0x6fae3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x52, 4) | inferred |
| 35 | 0x6fae40 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 36 | 0x6fae44 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6fae44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 38 | 0x6fae48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6fae48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x6fae54 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x6fae54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 42 | 0x6fae58 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 43 | 0x6fae58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 44 | 0x6fae60 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x6fae60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x61, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x61, 4) | inferred |
| 46 | 0x6fae68 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 47 | 0x6fae68 | if ((unique, 0x31500, 1)) goto (ram, 0x6fae70, 1) |  | (ram, 0x6fae70, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x6fae6c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 49 | 0x6fae6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x68, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x68, 4) | inferred |
| 50 | 0x6fae70 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 51 | 0x6fae74 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 52 | 0x6fae74 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6b, 4) | inferred |
| 53 | 0x6fae78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6fae78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 55 | 0x6fae84 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 56 | 0x6fae84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x72, 4) | inferred |
| 57 | 0x6fae88 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 58 | 0x6fae88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 59 | 0x6fae90 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x6fae90 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 61 | 0x6fae98 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 62 | 0x6fae98 | if ((unique, 0x31500, 1)) goto (ram, 0x6faea0, 1) |  | (ram, 0x6faea0, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x6fae9c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 64 | 0x6fae9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7e, 4) | inferred |
| 65 | 0x6faea0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 66 | 0x6faea4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6faea4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 68 | 0x6faea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x6faea8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x6faeb4 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x6faeb4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x88, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x88, 4) | inferred |
| 72 | 0x6faeb8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 73 | 0x6faeb8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8a, 4) | inferred |
| 74 | 0x6faec0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x6faec0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8d, 4) | inferred |
| 76 | 0x6faec8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x6faec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 78 | 0x6faecc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 79 | 0x6faecc | if ((unique, 0x31500, 1)) goto (ram, 0x6faed4, 1) |  | (ram, 0x6faed4, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x6faed0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 81 | 0x6faed0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x97, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x97, 4) | inferred |
| 82 | 0x6faed4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 83 | 0x6faed8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 84 | 0x6faed8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9a, 4) | inferred |
| 85 | 0x6faee4 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x6faee4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 87 | 0x6faee8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 88 | 0x6faee8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa0, 4) | inferred |
| 89 | 0x6faef0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x6faef0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa3, 4) | inferred |
| 91 | 0x6faef8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x6faef8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 93 | 0x6faefc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 94 | 0x6faefc | if ((unique, 0x31500, 1)) goto (ram, 0x6faf04, 1) |  | (ram, 0x6faf04, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x6faf00 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 96 | 0x6faf00 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xad, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xad, 4) | inferred |
| 97 | 0x6faf04 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 98 | 0x6faf08 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 99 | 0x6faf08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb0, 4) | inferred |
| 100 | 0x6faf14 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 101 | 0x6faf14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb4, 4) | inferred |
| 102 | 0x6faf18 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 103 | 0x6faf18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb6, 4) | inferred |
| 104 | 0x6faf20 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x6faf20 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb9, 4) | inferred |
| 106 | 0x6faf28 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 107 | 0x6faf28 | if ((unique, 0x31500, 1)) goto (ram, 0x6faf30, 1) |  | (ram, 0x6faf30, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x6faf2c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 109 | 0x6faf2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc0, 4) | inferred |
| 110 | 0x6faf30 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 111 | 0x6faf34 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 112 | 0x6faf34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc3, 4) | inferred |
| 113 | 0x6faf38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x6faf38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 115 | 0x6faf44 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 116 | 0x6faf44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xca, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xca, 4) | inferred |
| 117 | 0x6faf48 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 118 | 0x6faf48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcc, 4) | inferred |
| 119 | 0x6faf5c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x6faf5c | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x6faf5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe1, 4) | inferred |
| 122 | 0x6faf5c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 123 | 0x6faf60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 124 | 0x6faf60 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6faf60 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6faf60 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6faf68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x6faf68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 129 | 0x6faf6c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x6faf6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xea, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xea, 4) | inferred |
| 131 | 0x6faf84 | (ram, 0x3239c0, 8)((const, 0xd9, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0xd9, 4), (register, 0x4000, 4) | inferred |
| 132 | 0x6faf84 | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x6faf84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x100, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x100, 4) | inferred |
| 134 | 0x6faf84 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6fadc4\n0x6fadf4"]
    BB1["Block 1\n0x6fadf8\n0x6fadf8"]
    BB2["Block 2\n0x6fadfc\n0x6fae30"]
    BB3["Block 3\n0x6faf60\n0x6faf84"]
    BB4["Block 4\n0x6fae34\n0x6fae38"]
    BB5["Block 5\n0x6fae3c\n0x6fae3c"]
    BB6["Block 6\n0x6fae40\n0x6fae68"]
    BB7["Block 7\n0x6fae6c\n0x6fae6c"]
    BB8["Block 8\n0x6fae70\n0x6fae98"]
    BB9["Block 9\n0x6fae9c\n0x6fae9c"]
    BB10["Block 10\n0x6faea0\n0x6faecc"]
    BB11["Block 11\n0x6faed0\n0x6faed0"]
    BB12["Block 12\n0x6faed4\n0x6faefc"]
    BB13["Block 13\n0x6faf00\n0x6faf00"]
    BB14["Block 14\n0x6faf04\n0x6faf28"]
    BB15["Block 15\n0x6faf2c\n0x6faf2c"]
    BB16["Block 16\n0x6faf30\n0x6faf5c"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fadc4 | 0x6fadf4 | 0 | 2 |
| 1 | 0x6fadf8 | 0x6fadf8 | 1 | 1 |
| 2 | 0x6fadfc | 0x6fae30 | 2 | 2 |
| 3 | 0x6faf60 | 0x6faf84 | 1 | 0 |
| 4 | 0x6fae34 | 0x6fae38 | 1 | 2 |
| 5 | 0x6fae3c | 0x6fae3c | 1 | 1 |
| 6 | 0x6fae40 | 0x6fae68 | 2 | 2 |
| 7 | 0x6fae6c | 0x6fae6c | 1 | 1 |
| 8 | 0x6fae70 | 0x6fae98 | 2 | 2 |
| 9 | 0x6fae9c | 0x6fae9c | 1 | 1 |
| 10 | 0x6faea0 | 0x6faecc | 2 | 2 |
| 11 | 0x6faed0 | 0x6faed0 | 1 | 1 |
| 12 | 0x6faed4 | 0x6faefc | 2 | 2 |
| 13 | 0x6faf00 | 0x6faf00 | 1 | 1 |
| 14 | 0x6faf04 | 0x6faf28 | 2 | 2 |
| 15 | 0x6faf2c | 0x6faf2c | 1 | 1 |
| 16 | 0x6faf30 | 0x6faf5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6fadc4\n0x6fadf7"]
    BB1["Block 1\n0x6fadf8\n0x6fadfb"]
    BB2["Block 2\n0x6fadfc\n0x6fae33"]
    BB3["Block 3\n0x6fae34\n0x6fae3b"]
    BB4["Block 4\n0x6fae3c\n0x6fae3f"]
    BB5["Block 5\n0x6fae40\n0x6fae6b"]
    BB6["Block 6\n0x6fae6c\n0x6fae6f"]
    BB7["Block 7\n0x6fae70\n0x6fae9b"]
    BB8["Block 8\n0x6fae9c\n0x6fae9f"]
    BB9["Block 9\n0x6faea0\n0x6faecf"]
    BB10["Block 10\n0x6faed0\n0x6faed3"]
    BB11["Block 11\n0x6faed4\n0x6faeff"]
    BB12["Block 12\n0x6faf00\n0x6faf03"]
    BB13["Block 13\n0x6faf04\n0x6faf2b"]
    BB14["Block 14\n0x6faf2c\n0x6faf2f"]
    BB15["Block 15\n0x6faf30\n0x6faf5f"]
    BB16["Block 16\n0x6faf60\n0x6faf87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fadc4 | 0x6fadf7 | 13 |
| 1 | 0x6fadf8 | 0x6fadfb | 1 |
| 2 | 0x6fadfc | 0x6fae33 | 14 |
| 3 | 0x6fae34 | 0x6fae3b | 2 |
| 4 | 0x6fae3c | 0x6fae3f | 1 |
| 5 | 0x6fae40 | 0x6fae6b | 11 |
| 6 | 0x6fae6c | 0x6fae6f | 1 |
| 7 | 0x6fae70 | 0x6fae9b | 11 |
| 8 | 0x6fae9c | 0x6fae9f | 1 |
| 9 | 0x6faea0 | 0x6faecf | 12 |
| 10 | 0x6faed0 | 0x6faed3 | 1 |
| 11 | 0x6faed4 | 0x6faeff | 11 |
| 12 | 0x6faf00 | 0x6faf03 | 1 |
| 13 | 0x6faf04 | 0x6faf2b | 10 |
| 14 | 0x6faf2c | 0x6faf2f | 1 |
| 15 | 0x6faf30 | 0x6faf5f | 12 |
| 16 | 0x6faf60 | 0x6faf87 | 10 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDie * |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fade0` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6fadf8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fae00` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fae10` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fae18` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fae28` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6fae3c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fae44` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fae58` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fae60` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6fae6c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fae74` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fae88` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fae90` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6fae9c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6faea4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6faeb8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6faec0` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6faed0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6faed8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6faee8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6faef0` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6faf00` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6faf08` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6faf18` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6faf20` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6faf2c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6faf34` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6faf48` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6faf5c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6faf6c` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6faf84` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8801d0` | — | — | INDIRECTION | No | Yes |
| `0x8f01a8` | — | — | DATA | No | Yes |
| `0x934800` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDie::Serialize | CTaskComplexDie | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDie`

```mermaid
classDiagram
    class CTaskComplexDie {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        CTaskComplexDie()
        CreateTask()
        CreateTask()
        CTaskComplexDie()
        virtual ~CTaskComplexDie()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9347b0`
