# Function: `Serialize`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStill::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e3d4` |
| **Signature** | `void Serialize(CTaskComplexGoToPointAndStandStill * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAndStandStill` |
| **Class** | `CTaskComplexGoToPointAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x73e3d4` .. `0x73e53f` |

## Function Metadata

**Comment:**

TaskGoTo.h:447
DWARF DIE: fcef82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexGoToPointAndStandStill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e3d4
 * Qualified namespace: CTaskComplexGoToPointAndStandStill
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStill
 * Signature: void Serialize(CTaskComplexGoToPointAndStandStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: int * | int
 * TYPE: float | float
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 */

/* TaskGoTo.h:447
   DWARF DIE: fcef82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexGoToPointAndStandStill * this) */

void __thiscall
CTaskComplexGoToPointAndStandStill::Serialize(CTaskComplexGoToPointAndStandStill *this)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined8 *pData;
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
  if (iVar2 == 0x387) {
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
                    /* Begin: lexical_block_3
                       Unresolved local var: float tmp@[???] */
    fVar1 = this->m_fTargetRadius;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pfVar4 = malloc(4);
    *pfVar4 = fVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(pfVar4,4);
    free(pfVar4);
                    /* Begin: lexical_block_4
                       Unresolved local var: float tmp@[???] */
    fVar1 = this->m_fSlowDownDistance;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pfVar4 = malloc(4);
    *pfVar4 = fVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(pfVar4,4);
    free(pfVar4);
    return;
  }
  iVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x387,iVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e3e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 1 | `0x73e3e8` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73e3e8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73e3e8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73e3ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x73e3ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x73e3f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x73e3f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x73e404` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x73e404` | **CBRANCH** | `` | `(ram, 0x73e40c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73e408` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x73e408` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x73e40c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x73e410` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x73e410` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x73e41c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x73e41c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x73e420` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x73e420` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x73e428` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x73e428` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x73e42c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 22 | `0x73e42c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73e42c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73e42c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73e434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x73e434` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x73e438` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x73e438` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x73e43c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 30 | `0x73e440` | **CBRANCH** | `` | `(ram, 0x73e518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x73e448` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x73e448` | **CBRANCH** | `` | `(ram, 0x73e450, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x73e44c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 34 | `0x73e44c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x73e450` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x73e454` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 37 | `0x73e454` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x73e458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x73e458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73e464` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x73e464` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x73e468` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 43 | `0x73e468` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x73e470` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x73e470` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x73e478` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x73e478` | **CBRANCH** | `` | `(ram, 0x73e480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x73e47c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 49 | `0x73e47c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x73e480` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x73e484` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 52 | `0x73e484` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x73e488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x73e488` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73e488` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73e488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73e494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x73e494` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x73e494` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x73e494` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 61 | `0x73e498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 62 | `0x73e498` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73e498` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73e498` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 65 | `0x73e49c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 66 | `0x73e49c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x73e4a0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 68 | `0x73e4a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x73e4a8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x73e4a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x73e4b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x73e4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73e4b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 74 | `0x73e4b4` | **CBRANCH** | `` | `(ram, 0x73e4bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x73e4b8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 76 | `0x73e4b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x73e4bc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x73e4c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 79 | `0x73e4c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x73e4cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 81 | `0x73e4cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x73e4d0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 83 | `0x73e4d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x73e4d8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x73e4d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x73e4e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x73e4e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73e4e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x73e4e4` | **CBRANCH** | `` | `(ram, 0x73e4ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x73e4e8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 91 | `0x73e4e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x73e4ec` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x73e4f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 94 | `0x73e4f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x73e4fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 96 | `0x73e4fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x73e500` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 98 | `0x73e500` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x73e514` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x73e514` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x73e514` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x73e514` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 103 | `0x73e518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 104 | `0x73e518` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x73e518` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x73e518` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x73e520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x73e520` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x73e524` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x73e524` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x73e53c` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x387, 4), (register, 0x4000, 4)` | Direct function call |
| 112 | `0x73e53c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x73e53c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x73e53c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| pData | (register, 0x4000, 8) | ? | — | 109 | 906 | 797 |
| piVar3 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar3 | (register, 0x4000, 8) | ? | — | 85 | 97 | 12 |
| iVar2 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar2 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 198 | 220 | 22 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 132 | 144 | 12 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 154 | 166 | 12 |
| this | (register, 0x4000, 8) | ? | — | 63 | 911 | 848 |
| pfVar4 | (register, 0x4000, 8) | ? | — | 140 | 149 | 9 |
| pfVar4 | (register, 0x4000, 8) | ? | — | 162 | 189 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStill * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 41

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e3d4 | — |
| block_1 | BlockNode | B1 | 0x73e408 | — |
| block_2 | BlockNode | B2 | 0x73e40c | — |
| block_3 | BlockNode | B3 | 0x73e518 | — |
| block_4 | BlockNode | B4 | 0x73e444 | — |
| block_5 | BlockNode | B5 | 0x73e44c | — |
| block_6 | BlockNode | B6 | 0x73e450 | — |
| block_7 | BlockNode | B7 | 0x73e47c | — |
| block_8 | BlockNode | B8 | 0x73e480 | — |
| block_9 | BlockNode | B9 | 0x73e4b8 | — |
| block_10 | BlockNode | B10 | 0x73e4bc | — |
| block_11 | BlockNode | B11 | 0x73e4e8 | — |
| block_12 | BlockNode | B12 | 0x73e4ec | — |
| stmt_0 | StmtNode | load | 0x73e3e8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73e3e8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73e3e8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73e3e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73e3ec | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73e3ec | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x73e3f0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73e3f0 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x73e404 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x73e404 | 9 |
| expr_19 | ExprNode | None (ram, 0x73e40c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x73e408 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73e408 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x73e40c | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x73e410 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73e410 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x73e41c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73e41c | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x73e420 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x73e420 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x73e428 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73e428 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x73e42c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73e42c | 22 |
| expr_45 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73e42c | 23 |
| expr_47 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73e42c | 24 |
| expr_49 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x73e434 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73e434 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x73e438 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73e438 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x73e43c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x73e440 | 30 |
| expr_61 | ExprNode | None (ram, 0x73e518, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x73e448 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x73e448 | 32 |
| expr_65 | ExprNode | None (ram, 0x73e450, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x73e44c | 33 |
| expr_67 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73e44c | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x73e450 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | call | 0x73e454 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73e454 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | load | 0x73e458 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73e458 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | store | 0x73e464 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x73e464 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | call | 0x73e468 | 42 |
| expr_85 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x73e468 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | call | 0x73e470 | 44 |
| expr_89 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73e470 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x61, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x73e478 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x73e478 | 47 |
| expr_95 | ExprNode | None (ram, 0x73e480, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | call | 0x73e47c | 48 |
| expr_97 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73e47c | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x68, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x73e480 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_102 | StmtNode | call | 0x73e484 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73e484 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_106 | StmtNode | load | 0x73e488 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73e488 | 54 |
| expr_109 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73e488 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73e488 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014a, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x73e494 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x73e494 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x76, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x73e494 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73e494 | 60 |
| expr_121 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x73e498 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73e498 | 62 |
| expr_125 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73e498 | 63 |
| expr_127 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73e498 | 64 |
| expr_129 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_130 | StmtNode | store | 0x73e49c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73e49c | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | call | 0x73e4a0 | 67 |
| expr_135 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x73e4a0 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7c, 4) | — | — |
| stmt_138 | StmtNode | call | 0x73e4a8 | 69 |
| expr_139 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73e4a8 | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7f, 4) | — | — |
| stmt_142 | StmtNode | load | 0x73e4b0 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73e4b0 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73e4b4 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x73e4b4 | 74 |
| expr_149 | ExprNode | None (ram, 0x73e4bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | call | 0x73e4b8 | 75 |
| expr_151 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73e4b8 | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x89, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x73e4bc | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_156 | StmtNode | call | 0x73e4c0 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73e4c0 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8c, 4) | — | — |
| stmt_160 | StmtNode | store | 0x73e4cc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x73e4cc | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x90, 4) | — | — |
| stmt_164 | StmtNode | call | 0x73e4d0 | 82 |
| expr_165 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x73e4d0 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_168 | StmtNode | call | 0x73e4d8 | 84 |
| expr_169 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73e4d8 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x95, 4) | — | — |
| stmt_172 | StmtNode | load | 0x73e4e0 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73e4e0 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73e4e4 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x73e4e4 | 89 |
| expr_179 | ExprNode | None (ram, 0x73e4ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | call | 0x73e4e8 | 90 |
| expr_181 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73e4e8 | 91 |
| expr_183 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x73e4ec | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_186 | StmtNode | call | 0x73e4f0 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73e4f0 | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_190 | StmtNode | store | 0x73e4fc | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x73e4fc | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa6, 4) | — | — |
| stmt_194 | StmtNode | call | 0x73e500 | 97 |
| expr_195 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x73e500 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa8, 4) | — | — |
| stmt_198 | StmtNode | call | 0x73e514 | 99 |
| expr_199 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | return | 0x73e514 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73e514 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x73e514 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_206 | StmtNode | load | 0x73e518 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73e518 | 104 |
| expr_209 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73e518 | 105 |
| expr_211 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73e518 | 106 |
| expr_213 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x73e520 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73e520 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x73e524 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73e524 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc6, 4) | — | — |
| stmt_222 | StmtNode | call | 0x73e53c | 111 |
| expr_223 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x387, 4), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | return | 0x73e53c | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73e53c | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x73e53c | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e3e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 1 | 0x73e3e8 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x73e3e8 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73e3e8 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x73e3ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x73e3ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x73e3f0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x73e3f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x73e404 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x73e404 | if ((unique, 0x31500, 1)) goto (ram, 0x73e40c, 1) |  | (ram, 0x73e40c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x73e408 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x73e408 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x73e40c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x73e410 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x73e410 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x73e41c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x73e41c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x73e420 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x73e420 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x73e428 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x73e428 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x73e42c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 22 | 0x73e42c | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73e42c | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73e42c | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73e434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x73e434 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x73e438 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x73e438 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x73e43c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 30 | 0x73e440 | if ((register, 0x108, 1)) goto (ram, 0x73e518, 1) |  | (ram, 0x73e518, 1), (register, 0x108, 1) | inferred |
| 31 | 0x73e448 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 32 | 0x73e448 | if ((unique, 0x31500, 1)) goto (ram, 0x73e450, 1) |  | (ram, 0x73e450, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x73e44c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 34 | 0x73e44c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x52, 4) | inferred |
| 35 | 0x73e450 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 36 | 0x73e454 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 37 | 0x73e454 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 38 | 0x73e458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x73e458 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x73e464 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x73e464 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 42 | 0x73e468 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 43 | 0x73e468 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 44 | 0x73e470 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x73e470 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x61, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x61, 4) | inferred |
| 46 | 0x73e478 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 47 | 0x73e478 | if ((unique, 0x31500, 1)) goto (ram, 0x73e480, 1) |  | (ram, 0x73e480, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x73e47c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 49 | 0x73e47c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x68, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x68, 4) | inferred |
| 50 | 0x73e480 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 51 | 0x73e484 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 52 | 0x73e484 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 53 | 0x73e488 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x73e488 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 55 | 0x73e488 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73e488 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014a, 8), (const, 0x8, 8) | inferred |
| 57 | 0x73e494 | *((unique, 0x1000019a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x73e494 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x76, 4) | inferred |
| 59 | 0x73e494 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 60 | 0x73e494 | (unique, 0x1000019a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000019a, 8) | (unique, 0xc000, 8) | inferred |
| 61 | 0x73e498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 62 | 0x73e498 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 63 | 0x73e498 | (unique, 0x1000011a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 64 | 0x73e498 | (unique, 0x100001a2, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000011a, 8) | inferred |
| 65 | 0x73e49c | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 66 | 0x73e49c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7a, 4) | inferred |
| 67 | 0x73e4a0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 68 | 0x73e4a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7c, 4) | inferred |
| 69 | 0x73e4a8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x73e4a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7f, 4) | inferred |
| 71 | 0x73e4b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x73e4b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 73 | 0x73e4b4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 74 | 0x73e4b4 | if ((unique, 0x31500, 1)) goto (ram, 0x73e4bc, 1) |  | (ram, 0x73e4bc, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x73e4b8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 76 | 0x73e4b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x89, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x89, 4) | inferred |
| 77 | 0x73e4bc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 78 | 0x73e4c0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 79 | 0x73e4c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8c, 4) | inferred |
| 80 | 0x73e4cc | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 81 | 0x73e4cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x90, 4) | inferred |
| 82 | 0x73e4d0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 83 | 0x73e4d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 84 | 0x73e4d8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x73e4d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x95, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x95, 4) | inferred |
| 86 | 0x73e4e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x73e4e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 88 | 0x73e4e4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 89 | 0x73e4e4 | if ((unique, 0x31500, 1)) goto (ram, 0x73e4ec, 1) |  | (ram, 0x73e4ec, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x73e4e8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 91 | 0x73e4e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9f, 4) | inferred |
| 92 | 0x73e4ec | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 93 | 0x73e4f0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 94 | 0x73e4f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 95 | 0x73e4fc | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 96 | 0x73e4fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa6, 4) | inferred |
| 97 | 0x73e500 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 98 | 0x73e500 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa8, 4) | inferred |
| 99 | 0x73e514 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x73e514 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x73e514 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbd, 4) | inferred |
| 102 | 0x73e514 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 103 | 0x73e518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 104 | 0x73e518 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x73e518 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 106 | 0x73e518 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 107 | 0x73e520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x73e520 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 109 | 0x73e524 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x73e524 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc6, 4) | inferred |
| 111 | 0x73e53c | (ram, 0x3239c0, 8)((const, 0x387, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x387, 4), (register, 0x4000, 4) | inferred |
| 112 | 0x73e53c | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x73e53c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdc, 4) | inferred |
| 114 | 0x73e53c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x73e3d4\n0x73e404"]
    BB1["Block 1\n0x73e408\n0x73e408"]
    BB2["Block 2\n0x73e40c\n0x73e440"]
    BB3["Block 3\n0x73e518\n0x73e53c"]
    BB4["Block 4\n0x73e444\n0x73e448"]
    BB5["Block 5\n0x73e44c\n0x73e44c"]
    BB6["Block 6\n0x73e450\n0x73e478"]
    BB7["Block 7\n0x73e47c\n0x73e47c"]
    BB8["Block 8\n0x73e480\n0x73e4b4"]
    BB9["Block 9\n0x73e4b8\n0x73e4b8"]
    BB10["Block 10\n0x73e4bc\n0x73e4e4"]
    BB11["Block 11\n0x73e4e8\n0x73e4e8"]
    BB12["Block 12\n0x73e4ec\n0x73e514"]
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
| 0 | 0x73e3d4 | 0x73e404 | 0 | 2 |
| 1 | 0x73e408 | 0x73e408 | 1 | 1 |
| 2 | 0x73e40c | 0x73e440 | 2 | 2 |
| 3 | 0x73e518 | 0x73e53c | 1 | 0 |
| 4 | 0x73e444 | 0x73e448 | 1 | 2 |
| 5 | 0x73e44c | 0x73e44c | 1 | 1 |
| 6 | 0x73e450 | 0x73e478 | 2 | 2 |
| 7 | 0x73e47c | 0x73e47c | 1 | 1 |
| 8 | 0x73e480 | 0x73e4b4 | 2 | 2 |
| 9 | 0x73e4b8 | 0x73e4b8 | 1 | 1 |
| 10 | 0x73e4bc | 0x73e4e4 | 2 | 2 |
| 11 | 0x73e4e8 | 0x73e4e8 | 1 | 1 |
| 12 | 0x73e4ec | 0x73e514 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x73e3d4\n0x73e407"]
    BB1["Block 1\n0x73e408\n0x73e40b"]
    BB2["Block 2\n0x73e40c\n0x73e443"]
    BB3["Block 3\n0x73e444\n0x73e44b"]
    BB4["Block 4\n0x73e44c\n0x73e44f"]
    BB5["Block 5\n0x73e450\n0x73e47b"]
    BB6["Block 6\n0x73e47c\n0x73e47f"]
    BB7["Block 7\n0x73e480\n0x73e4b7"]
    BB8["Block 8\n0x73e4b8\n0x73e4bb"]
    BB9["Block 9\n0x73e4bc\n0x73e4e7"]
    BB10["Block 10\n0x73e4e8\n0x73e4eb"]
    BB11["Block 11\n0x73e4ec\n0x73e517"]
    BB12["Block 12\n0x73e518\n0x73e53f"]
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
| 0 | 0x73e3d4 | 0x73e407 | 13 |
| 1 | 0x73e408 | 0x73e40b | 1 |
| 2 | 0x73e40c | 0x73e443 | 14 |
| 3 | 0x73e444 | 0x73e44b | 2 |
| 4 | 0x73e44c | 0x73e44f | 1 |
| 5 | 0x73e450 | 0x73e47b | 11 |
| 6 | 0x73e47c | 0x73e47f | 1 |
| 7 | 0x73e480 | 0x73e4b7 | 14 |
| 8 | 0x73e4b8 | 0x73e4bb | 1 |
| 9 | 0x73e4bc | 0x73e4e7 | 11 |
| 10 | 0x73e4e8 | 0x73e4eb | 1 |
| 11 | 0x73e4ec | 0x73e517 | 11 |
| 12 | 0x73e518 | 0x73e53f | 10 |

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
| parameter | this | CTaskComplexGoToPointAndStandStill * |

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
| global_write | addr: (unique, 0x1000019a, 8) |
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73e3f0` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x73e408` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73e410` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73e420` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73e428` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73e438` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x73e44c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73e454` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73e468` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73e470` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73e47c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73e484` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73e4a0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73e4a8` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73e4b8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73e4c0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73e4d0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73e4d8` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73e4e8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73e4f0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73e500` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73e514` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73e524` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x73e53c` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882ed0` | — | — | INDIRECTION | No | Yes |
| `0x8fb940` | — | — | DATA | No | Yes |
| `0x939090` | — | — | DATA | No | Yes |
| `0x939108` | — | — | DATA | No | Yes |
| `0x9398b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToPointAndStandStill::Serialize | CTaskComplexGoToPointAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToPointAndStandStill()
        virtual ~CTaskComplexGoToPointAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939040`
