# Function: `Serialize`

> **Qualified Name:** `CTaskComplexWaitForBackup::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766ef8` |
| **Signature** | `void Serialize(CTaskComplexWaitForBackup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWaitForBackup` |
| **Class** | `CTaskComplexWaitForBackup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x766ef8` .. `0x7670a3` |

## Function Metadata

**Comment:**

TaskThreatResponse.h:130
DWARF DIE: 108db9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexWaitForBackup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x766ef8
 * Qualified namespace: CTaskComplexWaitForBackup
 * Class / struct (namespace): CTaskComplexWaitForBackup
 * Signature: void Serialize(CTaskComplexWaitForBackup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolPedRef @ 0x328ee0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: CTaskComplexWaitForBackup * | CTaskComplexWaitForBackup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.h:130
   DWARF DIE: 108db9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexWaitForBackup * this) */

void __thiscall CTaskComplexWaitForBackup::Serialize(CTaskComplexWaitForBackup *this)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pData;
  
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
  if (iVar2 == 0x25a) {
    if (this->m_pAggressorPed == (CPed *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int slot@[???] */
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar3 = malloc(4);
      *piVar3 = -1;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar3,4);
    }
    else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int slot@[???] */
      iVar2 = GettPoolPedRef(this->m_pAggressorPed);
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar3 = malloc(4);
      *piVar3 = iVar2;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar3,4);
    }
    free(piVar3);
    if (this->m_pBackupPed == (CPed *)0x0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int slot@[???] */
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar3 = malloc(4);
      *piVar3 = -1;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar3,4);
    }
    else {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int slot@[???] */
      iVar2 = GettPoolPedRef(this->m_pBackupPed);
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar3 = malloc(4);
      *piVar3 = iVar2;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar3,4);
    }
    free(piVar3);
                    /* Begin: lexical_block_5
                       Unresolved local var: float dist@[???] */
    fVar1 = this->m_fWaitDistance;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pData = malloc(4);
    *pData = fVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
    return;
  }
  iVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x25a,iVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x766f0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 1 | `0x766f0c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x766f0c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x766f0c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x766f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x766f10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x766f14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x766f14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x766f28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x766f28` | **CBRANCH** | `` | `(ram, 0x766f30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x766f2c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x766f2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x766f30` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x766f34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x766f34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x766f40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x766f40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x766f44` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x766f44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x766f4c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x766f4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x766f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 22 | `0x766f50` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x766f50` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x766f50` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x766f58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x766f58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x766f5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x766f5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x766f60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x25a, 4)` | Integer equality comparison (==) |
| 30 | `0x766f64` | **CBRANCH** | `` | `(ram, 0x766fa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x766f68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x766f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x766f6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x766f6c` | **CBRANCH** | `` | `(ram, 0x766fcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x766f70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x766f70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x766f7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x766f7c` | **CBRANCH** | `` | `(ram, 0x766f84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x766f80` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 40 | `0x766f80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x766f84` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x766f88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 43 | `0x766f88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x766f94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 45 | `0x766f94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x766f98` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 47 | `0x766f98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x766fa0` | **BRANCH** | `` | `(ram, 0x766ff8, 1)` | Unconditional jump to target address |
| 49 | `0x766fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 50 | `0x766fa4` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x766fa4` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x766fa4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x766fac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x766fac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x766fb0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x766fb0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x766fc8` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x25a, 4), (register, 0x4000, 4)` | Direct function call |
| 58 | `0x766fc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x766fc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x766fc8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 61 | `0x766fd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x766fd0` | **CBRANCH** | `` | `(ram, 0x766fd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x766fd4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 64 | `0x766fd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x766fd8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x766fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 67 | `0x766fdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x766fec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 69 | `0x766fec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x766ff0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 71 | `0x766ff0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x766ff8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x766ff8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x766ff8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x766ff8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x766ffc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x766ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x767000` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x767000` | **CBRANCH** | `` | `(ram, 0x767038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x767004` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x767004` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x767010` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x767010` | **CBRANCH** | `` | `(ram, 0x767018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x767014` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 85 | `0x767014` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x767018` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x76701c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 88 | `0x76701c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x767028` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 90 | `0x767028` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x76702c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 92 | `0x76702c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x767034` | **BRANCH** | `` | `(ram, 0x767064, 1)` | Unconditional jump to target address |
| 94 | `0x76703c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x76703c` | **CBRANCH** | `` | `(ram, 0x767044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x767040` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 97 | `0x767040` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x767044` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x767048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 100 | `0x767048` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x767058` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 102 | `0x767058` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x76705c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 104 | `0x76705c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x767064` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x767064` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x767064` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x767064` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x76706c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x76706c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x767070` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x767070` | **CBRANCH** | `` | `(ram, 0x767078, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x767074` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 114 | `0x767074` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x767078` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x76707c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 117 | `0x76707c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x767088` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 119 | `0x767088` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x76708c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 121 | `0x76708c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7670a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 123 | `0x7670a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x7670a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7670a0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| iVar2 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar2 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 214 | 236 | 22 |
| iVar2 | (register, 0x4000, 4) | ? | — | 81 | 96 | 15 |
| iVar2 | (register, 0x4000, 4) | ? | — | 108 | 123 | 15 |
| piVar3 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar3 | (register, 0x4000, 8) | ? | — | 102 | 706 | 604 |
| piVar3 | (register, 0x4000, 8) | ? | — | 92 | 706 | 614 |
| piVar3 | (register, 0x4000, 8) | ? | — | 198 | 706 | 508 |
| piVar3 | (register, 0x4000, 8) | ? | — | 129 | 703 | 574 |
| piVar3 | (register, 0x4000, 8) | ? | — | 119 | 703 | 584 |
| piVar3 | (register, 0x4000, 8) | ? | — | 180 | 703 | 523 |
| pData | (register, 0x4000, 8) | ? | — | 142 | 169 | 27 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1095 | 1032 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 134 | 146 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWaitForBackup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar3 | (register, 0x4000, 8) | 0x766ff8 | CALL@0x766ff8 |
| piVar3 | (register, 0x4000, 8) | 0x767064 | CALL@0x767064 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 48

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x766ef8 | — |
| block_1 | BlockNode | B1 | 0x766f2c | — |
| block_2 | BlockNode | B2 | 0x766f30 | — |
| block_3 | BlockNode | B3 | 0x766fa4 | — |
| block_4 | BlockNode | B4 | 0x766f68 | — |
| block_5 | BlockNode | B5 | 0x766fcc | — |
| block_6 | BlockNode | B6 | 0x766fd4 | — |
| block_7 | BlockNode | B7 | 0x766fd8 | — |
| block_8 | BlockNode | B8 | 0x766f70 | — |
| block_9 | BlockNode | B9 | 0x766f80 | — |
| block_10 | BlockNode | B10 | 0x766f84 | — |
| block_11 | BlockNode | B11 | 0x766ff8 | — |
| block_12 | BlockNode | B12 | 0x767038 | — |
| block_13 | BlockNode | B13 | 0x767040 | — |
| block_14 | BlockNode | B14 | 0x767044 | — |
| block_15 | BlockNode | B15 | 0x767004 | — |
| block_16 | BlockNode | B16 | 0x767014 | — |
| block_17 | BlockNode | B17 | 0x767018 | — |
| block_18 | BlockNode | B18 | 0x767064 | — |
| block_19 | BlockNode | B19 | 0x767074 | — |
| block_20 | BlockNode | B20 | 0x767078 | — |
| stmt_0 | StmtNode | load | 0x766f0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x766f0c | 1 |
| expr_3 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x766f0c | 2 |
| expr_5 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x766f0c | 3 |
| expr_7 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x766f10 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x766f10 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x766f14 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x766f14 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x766f28 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x766f28 | 9 |
| expr_19 | ExprNode | None (ram, 0x766f30, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x766f2c | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x766f2c | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x766f30 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x766f34 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x766f34 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x766f40 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x766f40 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x766f44 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x766f44 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x766f4c | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x766f4c | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x766f50 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x766f50 | 22 |
| expr_45 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x766f50 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x766f50 | 24 |
| expr_49 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x766f58 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x766f58 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x766f5c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x766f5c | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x766f60 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x25a, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x766f64 | 30 |
| expr_61 | ExprNode | None (ram, 0x766fa4, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x766f68 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x766f68 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x766f6c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x766f6c | 34 |
| expr_69 | ExprNode | None (ram, 0x766fcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x766f70 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x766f70 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x766f7c | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x766f7c | 38 |
| expr_77 | ExprNode | None (ram, 0x766f84, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | call | 0x766f80 | 39 |
| expr_79 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x766f80 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x766f84 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_84 | StmtNode | call | 0x766f88 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x766f88 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | store | 0x766f94 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x766f94 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | call | 0x766f98 | 46 |
| expr_93 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x766f98 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x766fa0 | 48 |
| expr_97 | ExprNode | None (ram, 0x766ff8, 1) | — | — |
| stmt_98 | StmtNode | load | 0x766fa4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x766fa4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x766fa4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x766fa4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x766fac | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x766fac | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x766fb0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x766fb0 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd6, 4) | — | — |
| stmt_114 | StmtNode | call | 0x766fc8 | 57 |
| expr_115 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x25a, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | return | 0x766fc8 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x766fc8 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xec, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x766fc8 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x766fd0 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x766fd0 | 62 |
| expr_125 | ExprNode | None (ram, 0x766fd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x766fd4 | 63 |
| expr_127 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x766fd4 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x766fd8 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_132 | StmtNode | call | 0x766fdc | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x766fdc | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc6, 4) | — | — |
| stmt_136 | StmtNode | store | 0x766fec | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x766fec | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcb, 4) | — | — |
| stmt_140 | StmtNode | call | 0x766ff0 | 70 |
| expr_141 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x766ff0 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcd, 4) | — | — |
| stmt_144 | StmtNode | call | 0x766ff8 | 72 |
| expr_145 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x766ff8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x766ff8 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x766ff8 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_152 | StmtNode | load | 0x766ffc | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x766ffc | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x767000 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x767000 | 79 |
| expr_159 | ExprNode | None (ram, 0x767038, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | call | 0x767004 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x767004 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x767010 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x767010 | 83 |
| expr_167 | ExprNode | None (ram, 0x767018, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | call | 0x767014 | 84 |
| expr_169 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x767014 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x767018 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_174 | StmtNode | call | 0x76701c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x76701c | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_178 | StmtNode | store | 0x767028 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x767028 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7b, 4) | — | — |
| stmt_182 | StmtNode | call | 0x76702c | 91 |
| expr_183 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76702c | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7d, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x767034 | 93 |
| expr_187 | ExprNode | None (ram, 0x767064, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x76703c | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x76703c | 95 |
| expr_191 | ExprNode | None (ram, 0x767044, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | call | 0x767040 | 96 |
| expr_193 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x767040 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x767044 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_198 | StmtNode | call | 0x767048 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x767048 | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb4, 4) | — | — |
| stmt_202 | StmtNode | store | 0x767058 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x767058 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb9, 4) | — | — |
| stmt_206 | StmtNode | call | 0x76705c | 103 |
| expr_207 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x76705c | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbb, 4) | — | — |
| stmt_210 | StmtNode | call | 0x767064 | 105 |
| expr_211 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x767064 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x767064 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x767064 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_218 | StmtNode | load | 0x76706c | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x76706c | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x767070 | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x767070 | 112 |
| expr_225 | ExprNode | None (ram, 0x767078, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | call | 0x767074 | 113 |
| expr_227 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x767074 | 114 |
| expr_229 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x767078 | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_232 | StmtNode | call | 0x76707c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x76707c | 117 |
| expr_235 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8e, 4) | — | — |
| stmt_236 | StmtNode | store | 0x767088 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x767088 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_240 | StmtNode | call | 0x76708c | 120 |
| expr_241 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x76708c | 121 |
| expr_243 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x94, 4) | — | — |
| stmt_244 | StmtNode | call | 0x7670a0 | 122 |
| expr_245 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | return | 0x7670a0 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7670a0 | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7670a0 | 125 |
| expr_251 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x766f0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 1 | 0x766f0c | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x766f0c | (unique, 0x10000137, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 3 | 0x766f0c | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 4 | 0x766f10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x766f10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x766f14 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x766f14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x766f28 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x766f28 | if ((unique, 0x31500, 1)) goto (ram, 0x766f30, 1) |  | (ram, 0x766f30, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x766f2c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x766f2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x766f30 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x766f34 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x766f34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x766f40 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x766f40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x766f44 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x766f44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x766f4c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x766f4c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x766f50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 22 | 0x766f50 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x766f50 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 24 | 0x766f50 | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x766f58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x766f58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x766f5c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x766f5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x766f60 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x25a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x25a, 4) | inferred |
| 30 | 0x766f64 | if ((register, 0x108, 1)) goto (ram, 0x766fa4, 1) |  | (ram, 0x766fa4, 1), (register, 0x108, 1) | inferred |
| 31 | 0x766f68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x766f68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 33 | 0x766f6c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x766f6c | if ((unique, 0x31600, 1)) goto (ram, 0x766fcc, 1) |  | (ram, 0x766fcc, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x766f70 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x766f70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x51, 4) | inferred |
| 37 | 0x766f7c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 38 | 0x766f7c | if ((unique, 0x31500, 1)) goto (ram, 0x766f84, 1) |  | (ram, 0x766f84, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x766f80 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 40 | 0x766f80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 41 | 0x766f84 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 42 | 0x766f88 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 43 | 0x766f88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 44 | 0x766f94 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 45 | 0x766f94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 46 | 0x766f98 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 47 | 0x766f98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 48 | 0x766fa0 | branch((ram, 0x766ff8, 1)) |  | (ram, 0x766ff8, 1) | inferred |
| 49 | 0x766fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 50 | 0x766fa4 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x766fa4 | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 52 | 0x766fa4 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 53 | 0x766fac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x766fac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 55 | 0x766fb0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x766fb0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd6, 4) | inferred |
| 57 | 0x766fc8 | (ram, 0x3239c0, 8)((const, 0x25a, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x25a, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x766fc8 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x766fc8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xec, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xec, 4) | inferred |
| 60 | 0x766fc8 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 61 | 0x766fd0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 62 | 0x766fd0 | if ((unique, 0x31500, 1)) goto (ram, 0x766fd8, 1) |  | (ram, 0x766fd8, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x766fd4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 64 | 0x766fd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc3, 4) | inferred |
| 65 | 0x766fd8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 66 | 0x766fdc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 67 | 0x766fdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc6, 4) | inferred |
| 68 | 0x766fec | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 69 | 0x766fec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcb, 4) | inferred |
| 70 | 0x766ff0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 71 | 0x766ff0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcd, 4) | inferred |
| 72 | 0x766ff8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x766ff8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x766ff8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 75 | 0x766ff8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 76 | 0x766ffc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x766ffc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 78 | 0x767000 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x767000 | if ((unique, 0x31600, 1)) goto (ram, 0x767038, 1) |  | (ram, 0x767038, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x767004 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x767004 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6c, 4) | inferred |
| 82 | 0x767010 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 83 | 0x767010 | if ((unique, 0x31500, 1)) goto (ram, 0x767018, 1) |  | (ram, 0x767018, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x767014 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 85 | 0x767014 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 86 | 0x767018 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 87 | 0x76701c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 88 | 0x76701c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 89 | 0x767028 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 90 | 0x767028 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7b, 4) | inferred |
| 91 | 0x76702c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 92 | 0x76702c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7d, 4) | inferred |
| 93 | 0x767034 | branch((ram, 0x767064, 1)) |  | (ram, 0x767064, 1) | inferred |
| 94 | 0x76703c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 95 | 0x76703c | if ((unique, 0x31500, 1)) goto (ram, 0x767044, 1) |  | (ram, 0x767044, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x767040 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 97 | 0x767040 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb1, 4) | inferred |
| 98 | 0x767044 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 99 | 0x767048 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 100 | 0x767048 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb4, 4) | inferred |
| 101 | 0x767058 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 102 | 0x767058 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb9, 4) | inferred |
| 103 | 0x76705c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 104 | 0x76705c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbb, 4) | inferred |
| 105 | 0x767064 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x767064 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x767064 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 108 | 0x767064 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 109 | 0x76706c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x76706c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 111 | 0x767070 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 112 | 0x767070 | if ((unique, 0x31500, 1)) goto (ram, 0x767078, 1) |  | (ram, 0x767078, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x767074 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 114 | 0x767074 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8b, 4) | inferred |
| 115 | 0x767078 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 116 | 0x76707c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 117 | 0x76707c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8e, 4) | inferred |
| 118 | 0x767088 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 119 | 0x767088 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 120 | 0x76708c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 121 | 0x76708c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x94, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x94, 4) | inferred |
| 122 | 0x7670a0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x7670a0 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x7670a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa9, 4) | inferred |
| 125 | 0x7670a0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x766ef8\n0x766f28"]
    BB1["Block 1\n0x766f2c\n0x766f2c"]
    BB2["Block 2\n0x766f30\n0x766f64"]
    BB3["Block 3\n0x766fa4\n0x766fc8"]
    BB4["Block 4\n0x766f68\n0x766f6c"]
    BB5["Block 5\n0x766fcc\n0x766fd0"]
    BB6["Block 6\n0x766fd4\n0x766fd4"]
    BB7["Block 7\n0x766fd8\n0x766ff4"]
    BB8["Block 8\n0x766f70\n0x766f7c"]
    BB9["Block 9\n0x766f80\n0x766f80"]
    BB10["Block 10\n0x766f84\n0x766fa0"]
    BB11["Block 11\n0x766ff8\n0x767000"]
    BB12["Block 12\n0x767038\n0x76703c"]
    BB13["Block 13\n0x767040\n0x767040"]
    BB14["Block 14\n0x767044\n0x767060"]
    BB15["Block 15\n0x767004\n0x767010"]
    BB16["Block 16\n0x767014\n0x767014"]
    BB17["Block 17\n0x767018\n0x767034"]
    BB18["Block 18\n0x767064\n0x767070"]
    BB19["Block 19\n0x767074\n0x767074"]
    BB20["Block 20\n0x767078\n0x7670a0"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766ef8 | 0x766f28 | 0 | 2 |
| 1 | 0x766f2c | 0x766f2c | 1 | 1 |
| 2 | 0x766f30 | 0x766f64 | 2 | 2 |
| 3 | 0x766fa4 | 0x766fc8 | 1 | 0 |
| 4 | 0x766f68 | 0x766f6c | 1 | 2 |
| 5 | 0x766fcc | 0x766fd0 | 1 | 2 |
| 6 | 0x766fd4 | 0x766fd4 | 1 | 1 |
| 7 | 0x766fd8 | 0x766ff4 | 2 | 1 |
| 8 | 0x766f70 | 0x766f7c | 1 | 2 |
| 9 | 0x766f80 | 0x766f80 | 1 | 1 |
| 10 | 0x766f84 | 0x766fa0 | 2 | 1 |
| 11 | 0x766ff8 | 0x767000 | 2 | 2 |
| 12 | 0x767038 | 0x76703c | 1 | 2 |
| 13 | 0x767040 | 0x767040 | 1 | 1 |
| 14 | 0x767044 | 0x767060 | 2 | 1 |
| 15 | 0x767004 | 0x767010 | 1 | 2 |
| 16 | 0x767014 | 0x767014 | 1 | 1 |
| 17 | 0x767018 | 0x767034 | 2 | 1 |
| 18 | 0x767064 | 0x767070 | 2 | 2 |
| 19 | 0x767074 | 0x767074 | 1 | 1 |
| 20 | 0x767078 | 0x7670a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x766ef8\n0x766f2b"]
    BB1["Block 1\n0x766f2c\n0x766f2f"]
    BB2["Block 2\n0x766f30\n0x766f67"]
    BB3["Block 3\n0x766f68\n0x766f6f"]
    BB4["Block 4\n0x766f70\n0x766f7f"]
    BB5["Block 5\n0x766f80\n0x766f83"]
    BB6["Block 6\n0x766f84\n0x766fa3"]
    BB7["Block 7\n0x766fa4\n0x766fcb"]
    BB8["Block 8\n0x766fcc\n0x766fd3"]
    BB9["Block 9\n0x766fd4\n0x766fd7"]
    BB10["Block 10\n0x766fd8\n0x766ff7"]
    BB11["Block 11\n0x766ff8\n0x767003"]
    BB12["Block 12\n0x767004\n0x767013"]
    BB13["Block 13\n0x767014\n0x767017"]
    BB14["Block 14\n0x767018\n0x767037"]
    BB15["Block 15\n0x767038\n0x76703f"]
    BB16["Block 16\n0x767040\n0x767043"]
    BB17["Block 17\n0x767044\n0x767063"]
    BB18["Block 18\n0x767064\n0x767073"]
    BB19["Block 19\n0x767074\n0x767077"]
    BB20["Block 20\n0x767078\n0x7670a3"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x766ef8 | 0x766f2b | 13 |
| 1 | 0x766f2c | 0x766f2f | 1 |
| 2 | 0x766f30 | 0x766f67 | 14 |
| 3 | 0x766f68 | 0x766f6f | 2 |
| 4 | 0x766f70 | 0x766f7f | 4 |
| 5 | 0x766f80 | 0x766f83 | 1 |
| 6 | 0x766f84 | 0x766fa3 | 8 |
| 7 | 0x766fa4 | 0x766fcb | 10 |
| 8 | 0x766fcc | 0x766fd3 | 2 |
| 9 | 0x766fd4 | 0x766fd7 | 1 |
| 10 | 0x766fd8 | 0x766ff7 | 8 |
| 11 | 0x766ff8 | 0x767003 | 3 |
| 12 | 0x767004 | 0x767013 | 4 |
| 13 | 0x767014 | 0x767017 | 1 |
| 14 | 0x767018 | 0x767037 | 8 |
| 15 | 0x767038 | 0x76703f | 2 |
| 16 | 0x767040 | 0x767043 | 1 |
| 17 | 0x767044 | 0x767063 | 8 |
| 18 | 0x767064 | 0x767073 | 4 |
| 19 | 0x767074 | 0x767077 | 1 |
| 20 | 0x767078 | 0x7670a3 | 11 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitForBackup * |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x766f14` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x766f2c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x766f34` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x766f44` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x766f4c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x766f5c` | Yes | No |  |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x766f70` | No | Yes | GettPoolPedRef |
| `AddDataFence` | `—` | `0x320430` | `0x766f80` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x766f88` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x766f98` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x766fb0` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x766fc8` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x766fd4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x766fdc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x766ff0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x766ff8` | No | Yes | free |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x767004` | No | Yes | GettPoolPedRef |
| `AddDataFence` | `—` | `0x320430` | `0x767014` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x76701c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x76702c` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x767040` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x767048` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x76705c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x767064` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x767074` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x76707c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x76708c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7670a0` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884470` | — | — | INDIRECTION | No | Yes |
| `0x9014b8` | — | — | DATA | No | Yes |
| `0x93b818` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWaitForBackup::Serialize | CTaskComplexWaitForBackup | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWaitForBackup`

```mermaid
classDiagram
    class CTaskComplexWaitForBackup {
        CTaskComplex super_CTaskComplex
        float m_fWaitDistance
        CPed * m_pAggressorPed
        CPed * m_pBackupPed
        CTaskTimer m_timer
        CTaskComplexWaitForBackup()
        CreateTask()
        CreateTask()
        CTaskComplexWaitForBackup()
        virtual ~CTaskComplexWaitForBackup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b7c8`
