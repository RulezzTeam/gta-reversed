# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleRunNamedAnim::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8ff0` |
| **Signature** | `void Serialize(CTaskSimpleRunNamedAnim * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunNamedAnim` |
| **Class** | `CTaskSimpleRunNamedAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x6d8ff0` .. `0x6d9153` |

## Function Metadata

**Comment:**

TaskAnims.h:195
DWARF DIE: e8c381
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleRunNamedAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d8ff0
 * Qualified namespace: CTaskSimpleRunNamedAnim
 * Class / struct (namespace): CTaskSimpleRunNamedAnim
 * Signature: void Serialize(CTaskSimpleRunNamedAnim * this)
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
 * TYPE: int32 * | int32
 * TYPE: CTaskSimpleRunNamedAnim * | CTaskSimpleRunNamedAnim
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* TaskAnims.h:195
   DWARF DIE: e8c381
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleRunNamedAnim * this) */

void __thiscall CTaskSimpleRunNamedAnim::Serialize(CTaskSimpleRunNamedAnim *this)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int32 *pData;
  float *pData_00;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar2 = (*(this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar3 = malloc(4);
  *piVar3 = iVar2;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar3,4);
  free(piVar3);
  iVar2 = (*(this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  if (iVar2 == 0x191) {
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<char>(char * pData, int32 size)
                       Unresolved local var: char * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&(this->super_CTaskSimpleAnim).field_0x19,0x18);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<char>(char * pData, int32 size)
                       Unresolved local var: char * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(this->m_animGroupName,0x10);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    pData = malloc(4);
    *pData = this->m_flags;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
                    /* Begin: lexical_block_4
                       Unresolved local var: float tmp@[???] */
    fVar1 = this->m_fBlendDelta;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pData_00 = malloc(4);
    *pData_00 = fVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
    free(pData_00);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar3 = malloc(4);
    *piVar3 = this->m_iTime;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar3,4);
    free(piVar3);
    return;
  }
  iVar2 = (*(this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x191,iVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d9004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 1 | `0x6d9004` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d9004` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d9004` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d9004` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d9008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6d9008` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6d900c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6d900c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6d9020` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x6d9020` | **CBRANCH** | `` | `(ram, 0x6d9028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d9024` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x6d9024` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d9028` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6d902c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x6d902c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6d9038` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x6d9038` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6d903c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x6d903c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6d9044` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x6d9044` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6d9048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 23 | `0x6d9048` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d9048` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d9048` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d9048` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d9050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6d9050` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6d9054` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x6d9054` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6d9058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x191, 4)` | Integer equality comparison (==) |
| 32 | `0x6d905c` | **CBRANCH** | `` | `(ram, 0x6d912c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6d9064` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x6d9064` | **CBRANCH** | `` | `(ram, 0x6d906c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6d9068` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 36 | `0x6d9068` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6d906c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6d906c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d906c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f3, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d9074` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x18, 4)` | Direct function call |
| 41 | `0x6d9074` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6d907c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x6d907c` | **CBRANCH** | `` | `(ram, 0x6d9084, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6d9080` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 45 | `0x6d9080` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6d9084` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6d9084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d908c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x10, 4)` | Direct function call |
| 49 | `0x6d908c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6d9094` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x6d9094` | **CBRANCH** | `` | `(ram, 0x6d909c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6d9098` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 53 | `0x6d9098` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6d909c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6d90a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 56 | `0x6d90a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6d90a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x6d90a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d90b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x6d90b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6d90b4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 62 | `0x6d90b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6d90bc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x6d90bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6d90c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x6d90c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d90c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x6d90c8` | **CBRANCH** | `` | `(ram, 0x6d90d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6d90cc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 70 | `0x6d90cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6d90d0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6d90d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 73 | `0x6d90d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6d90e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x6d90e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6d90e4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 77 | `0x6d90e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6d90ec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x6d90ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6d90f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x6d90f4` | **CBRANCH** | `` | `(ram, 0x6d90fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6d90f8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 83 | `0x6d90f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6d90fc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6d9100` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 86 | `0x6d9100` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6d9104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x6d9104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d9110` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 90 | `0x6d9110` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6d9114` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 92 | `0x6d9114` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6d9128` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x6d9128` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x6d9128` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d9128` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 97 | `0x6d912c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000173, 8)` | Load value from memory address |
| 98 | `0x6d912c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6d912c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6d912c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6d912c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6d9134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6d9134` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6d9138` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 105 | `0x6d9138` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6d9150` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x191, 4), (register, 0x4000, 4)` | Direct function call |
| 107 | `0x6d9150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x6d9150` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6d9150` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| fVar1 | (unique, 0x48f00, 4) | ? | — | 138 | 150 | 12 |
| iVar2 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar2 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 204 | 226 | 22 |
| piVar3 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar3 | (register, 0x4000, 8) | ? | — | 165 | 195 | 30 |
| pData | (register, 0x4000, 8) | ? | — | 121 | 133 | 12 |
| this | (register, 0x4000, 8) | ? | — | 63 | 939 | 876 |
| pData_00 | (register, 0x4000, 8) | ? | — | 146 | 155 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleRunNamedAnim * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 34

## Decompiler AST

Nodes: 236 | Edges: 235

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d8ff0 | — |
| block_1 | BlockNode | B1 | 0x6d9024 | — |
| block_2 | BlockNode | B2 | 0x6d9028 | — |
| block_3 | BlockNode | B3 | 0x6d912c | — |
| block_4 | BlockNode | B4 | 0x6d9060 | — |
| block_5 | BlockNode | B5 | 0x6d9068 | — |
| block_6 | BlockNode | B6 | 0x6d906c | — |
| block_7 | BlockNode | B7 | 0x6d9080 | — |
| block_8 | BlockNode | B8 | 0x6d9084 | — |
| block_9 | BlockNode | B9 | 0x6d9098 | — |
| block_10 | BlockNode | B10 | 0x6d909c | — |
| block_11 | BlockNode | B11 | 0x6d90cc | — |
| block_12 | BlockNode | B12 | 0x6d90d0 | — |
| block_13 | BlockNode | B13 | 0x6d90f8 | — |
| block_14 | BlockNode | B14 | 0x6d90fc | — |
| stmt_0 | StmtNode | load | 0x6d9004 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d9004 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d9004 | 2 |
| expr_5 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d9004 | 3 |
| expr_7 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d9004 | 4 |
| expr_9 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6d9008 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d9008 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6d900c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d900c | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d9020 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6d9020 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d9028, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6d9024 | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d9024 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d9028 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6d902c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d902c | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6d9038 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d9038 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | call | 0x6d903c | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d903c | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | call | 0x6d9044 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d9044 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | load | 0x6d9048 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d9048 | 23 |
| expr_47 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d9048 | 24 |
| expr_49 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d9048 | 25 |
| expr_51 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d9048 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6d9050 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d9050 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6d9054 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d9054 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d9058 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x191, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6d905c | 32 |
| expr_65 | ExprNode | None (ram, 0x6d912c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d9064 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x6d9064 | 34 |
| expr_69 | ExprNode | None (ram, 0x6d906c, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | call | 0x6d9068 | 35 |
| expr_71 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d9068 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d906c | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d906c | 38 |
| expr_77 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d906c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f3, 8), (const, 0x19, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6d9074 | 40 |
| expr_81 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x18, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d9074 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d907c | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x6d907c | 43 |
| expr_87 | ExprNode | None (ram, 0x6d9084, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6d9080 | 44 |
| expr_89 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d9080 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d9084 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d9084 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6d908c | 48 |
| expr_97 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x10, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d908c | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d9094 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x6d9094 | 51 |
| expr_103 | ExprNode | None (ram, 0x6d909c, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | call | 0x6d9098 | 52 |
| expr_105 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d9098 | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x76, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d909c | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_110 | StmtNode | call | 0x6d90a0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d90a0 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6d90a4 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d90a4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6d90b0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d90b0 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x80, 4) | — | — |
| stmt_122 | StmtNode | call | 0x6d90b4 | 61 |
| expr_123 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d90b4 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x82, 4) | — | — |
| stmt_126 | StmtNode | call | 0x6d90bc | 63 |
| expr_127 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d90bc | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x85, 4) | — | — |
| stmt_130 | StmtNode | load | 0x6d90c4 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d90c4 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d90c8 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x6d90c8 | 68 |
| expr_137 | ExprNode | None (ram, 0x6d90d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | call | 0x6d90cc | 69 |
| expr_139 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d90cc | 70 |
| expr_141 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d90d0 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_144 | StmtNode | call | 0x6d90d4 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d90d4 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_148 | StmtNode | store | 0x6d90e0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d90e0 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x96, 4) | — | — |
| stmt_152 | StmtNode | call | 0x6d90e4 | 76 |
| expr_153 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d90e4 | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x98, 4) | — | — |
| stmt_156 | StmtNode | call | 0x6d90ec | 78 |
| expr_157 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d90ec | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d90f4 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x6d90f4 | 81 |
| expr_163 | ExprNode | None (ram, 0x6d90fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | call | 0x6d90f8 | 82 |
| expr_165 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d90f8 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d90fc | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_170 | StmtNode | call | 0x6d9100 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d9100 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa5, 4) | — | — |
| stmt_174 | StmtNode | load | 0x6d9104 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d9104 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6d9110 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d9110 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xac, 4) | — | — |
| stmt_182 | StmtNode | call | 0x6d9114 | 91 |
| expr_183 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d9114 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xae, 4) | — | — |
| stmt_186 | StmtNode | call | 0x6d9128 | 93 |
| expr_187 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | return | 0x6d9128 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d9128 | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d9128 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_194 | StmtNode | load | 0x6d912c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000173, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d912c | 98 |
| expr_197 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d912c | 99 |
| expr_199 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d912c | 100 |
| expr_201 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d912c | 101 |
| expr_203 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6d9134 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d9134 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x6d9138 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d9138 | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcc, 4) | — | — |
| stmt_212 | StmtNode | call | 0x6d9150 | 106 |
| expr_213 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x191, 4), (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | return | 0x6d9150 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d9150 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d9150 | 109 |
| expr_219 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d9004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 1 | 0x6d9004 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d9004 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d9004 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d9004 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d9008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6d9008 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6d900c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6d900c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 9 | 0x6d9020 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6d9020 | if ((unique, 0x31500, 1)) goto (ram, 0x6d9028, 1) |  | (ram, 0x6d9028, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6d9024 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x6d9024 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x6d9028 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x6d902c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6d902c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x6d9038 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x6d9038 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 18 | 0x6d903c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x6d903c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 20 | 0x6d9044 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x6d9044 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 22 | 0x6d9048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 23 | 0x6d9048 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d9048 | (unique, 0x10000133, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d9048 | (unique, 0x10000153, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6d9048 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d9050 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6d9050 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6d9054 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x6d9054 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x6d9058 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x191, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x191, 4) | inferred |
| 32 | 0x6d905c | if ((register, 0x108, 1)) goto (ram, 0x6d912c, 1) |  | (ram, 0x6d912c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6d9064 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 34 | 0x6d9064 | if ((unique, 0x31500, 1)) goto (ram, 0x6d906c, 1) |  | (ram, 0x6d906c, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x6d9068 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 36 | 0x6d9068 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x52, 4) | inferred |
| 37 | 0x6d906c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 38 | 0x6d906c | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6d906c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x19, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f3, 8), (const, 0x19, 8) | inferred |
| 40 | 0x6d9074 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x18, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x18, 4) | inferred |
| 41 | 0x6d9074 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 42 | 0x6d907c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 43 | 0x6d907c | if ((unique, 0x31500, 1)) goto (ram, 0x6d9084, 1) |  | (ram, 0x6d9084, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x6d9080 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 45 | 0x6d9080 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x65, 4) | inferred |
| 46 | 0x6d9084 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 47 | 0x6d9084 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 48 | 0x6d908c | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x10, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x10, 4) | inferred |
| 49 | 0x6d908c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6f, 4) | inferred |
| 50 | 0x6d9094 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 51 | 0x6d9094 | if ((unique, 0x31500, 1)) goto (ram, 0x6d909c, 1) |  | (ram, 0x6d909c, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x6d9098 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 53 | 0x6d9098 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x76, 4) | inferred |
| 54 | 0x6d909c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 55 | 0x6d90a0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6d90a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 57 | 0x6d90a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x6d90a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 59 | 0x6d90b0 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x6d90b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x80, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x80, 4) | inferred |
| 61 | 0x6d90b4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 62 | 0x6d90b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x82, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x82, 4) | inferred |
| 63 | 0x6d90bc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x6d90bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x85, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x85, 4) | inferred |
| 65 | 0x6d90c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x6d90c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 67 | 0x6d90c8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 68 | 0x6d90c8 | if ((unique, 0x31500, 1)) goto (ram, 0x6d90d0, 1) |  | (ram, 0x6d90d0, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x6d90cc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 70 | 0x6d90cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8f, 4) | inferred |
| 71 | 0x6d90d0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 72 | 0x6d90d4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 73 | 0x6d90d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 74 | 0x6d90e0 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x6d90e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x96, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x96, 4) | inferred |
| 76 | 0x6d90e4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 77 | 0x6d90e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x98, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x98, 4) | inferred |
| 78 | 0x6d90ec | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x6d90ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9b, 4) | inferred |
| 80 | 0x6d90f4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 81 | 0x6d90f4 | if ((unique, 0x31500, 1)) goto (ram, 0x6d90fc, 1) |  | (ram, 0x6d90fc, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x6d90f8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 83 | 0x6d90f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 84 | 0x6d90fc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 85 | 0x6d9100 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 86 | 0x6d9100 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa5, 4) | inferred |
| 87 | 0x6d9104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x6d9104 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 89 | 0x6d9110 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 90 | 0x6d9110 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xac, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xac, 4) | inferred |
| 91 | 0x6d9114 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 92 | 0x6d9114 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xae, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xae, 4) | inferred |
| 93 | 0x6d9128 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x6d9128 | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x6d9128 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc3, 4) | inferred |
| 96 | 0x6d9128 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 97 | 0x6d912c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000173, 8) | exact |
| 98 | 0x6d912c | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6d912c | (unique, 0x10000143, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6d912c | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6d912c | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6d9134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6d9134 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 104 | 0x6d9138 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x6d9138 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcc, 4) | inferred |
| 106 | 0x6d9150 | (ram, 0x3239c0, 8)((const, 0x191, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x191, 4), (register, 0x4000, 4) | inferred |
| 107 | 0x6d9150 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x6d9150 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe2, 4) | inferred |
| 109 | 0x6d9150 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x6d8ff0\n0x6d9020"]
    BB1["Block 1\n0x6d9024\n0x6d9024"]
    BB2["Block 2\n0x6d9028\n0x6d905c"]
    BB3["Block 3\n0x6d912c\n0x6d9150"]
    BB4["Block 4\n0x6d9060\n0x6d9064"]
    BB5["Block 5\n0x6d9068\n0x6d9068"]
    BB6["Block 6\n0x6d906c\n0x6d907c"]
    BB7["Block 7\n0x6d9080\n0x6d9080"]
    BB8["Block 8\n0x6d9084\n0x6d9094"]
    BB9["Block 9\n0x6d9098\n0x6d9098"]
    BB10["Block 10\n0x6d909c\n0x6d90c8"]
    BB11["Block 11\n0x6d90cc\n0x6d90cc"]
    BB12["Block 12\n0x6d90d0\n0x6d90f4"]
    BB13["Block 13\n0x6d90f8\n0x6d90f8"]
    BB14["Block 14\n0x6d90fc\n0x6d9128"]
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
| 0 | 0x6d8ff0 | 0x6d9020 | 0 | 2 |
| 1 | 0x6d9024 | 0x6d9024 | 1 | 1 |
| 2 | 0x6d9028 | 0x6d905c | 2 | 2 |
| 3 | 0x6d912c | 0x6d9150 | 1 | 0 |
| 4 | 0x6d9060 | 0x6d9064 | 1 | 2 |
| 5 | 0x6d9068 | 0x6d9068 | 1 | 1 |
| 6 | 0x6d906c | 0x6d907c | 2 | 2 |
| 7 | 0x6d9080 | 0x6d9080 | 1 | 1 |
| 8 | 0x6d9084 | 0x6d9094 | 2 | 2 |
| 9 | 0x6d9098 | 0x6d9098 | 1 | 1 |
| 10 | 0x6d909c | 0x6d90c8 | 2 | 2 |
| 11 | 0x6d90cc | 0x6d90cc | 1 | 1 |
| 12 | 0x6d90d0 | 0x6d90f4 | 2 | 2 |
| 13 | 0x6d90f8 | 0x6d90f8 | 1 | 1 |
| 14 | 0x6d90fc | 0x6d9128 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8ff0\n0x6d9023"]
    BB1["Block 1\n0x6d9024\n0x6d9027"]
    BB2["Block 2\n0x6d9028\n0x6d905f"]
    BB3["Block 3\n0x6d9060\n0x6d9067"]
    BB4["Block 4\n0x6d9068\n0x6d906b"]
    BB5["Block 5\n0x6d906c\n0x6d907f"]
    BB6["Block 6\n0x6d9080\n0x6d9083"]
    BB7["Block 7\n0x6d9084\n0x6d9097"]
    BB8["Block 8\n0x6d9098\n0x6d909b"]
    BB9["Block 9\n0x6d909c\n0x6d90cb"]
    BB10["Block 10\n0x6d90cc\n0x6d90cf"]
    BB11["Block 11\n0x6d90d0\n0x6d90f7"]
    BB12["Block 12\n0x6d90f8\n0x6d90fb"]
    BB13["Block 13\n0x6d90fc\n0x6d912b"]
    BB14["Block 14\n0x6d912c\n0x6d9153"]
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
| 0 | 0x6d8ff0 | 0x6d9023 | 13 |
| 1 | 0x6d9024 | 0x6d9027 | 1 |
| 2 | 0x6d9028 | 0x6d905f | 14 |
| 3 | 0x6d9060 | 0x6d9067 | 2 |
| 4 | 0x6d9068 | 0x6d906b | 1 |
| 5 | 0x6d906c | 0x6d907f | 5 |
| 6 | 0x6d9080 | 0x6d9083 | 1 |
| 7 | 0x6d9084 | 0x6d9097 | 5 |
| 8 | 0x6d9098 | 0x6d909b | 1 |
| 9 | 0x6d909c | 0x6d90cb | 12 |
| 10 | 0x6d90cc | 0x6d90cf | 1 |
| 11 | 0x6d90d0 | 0x6d90f7 | 10 |
| 12 | 0x6d90f8 | 0x6d90fb | 1 |
| 13 | 0x6d90fc | 0x6d912b | 12 |
| 14 | 0x6d912c | 0x6d9153 | 10 |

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
| parameter | this | CTaskSimpleRunNamedAnim * |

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
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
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
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d900c` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6d9024` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6d902c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d903c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6d9044` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d9054` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6d9068` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d9074` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x6d9080` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d908c` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x6d9098` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6d90a0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d90b4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6d90bc` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6d90cc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6d90d4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d90e4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6d90ec` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6d90f8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6d9100` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6d9114` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6d9128` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d9138` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6d9150` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ebb0` | — | — | INDIRECTION | No | Yes |
| `0x8ea760` | — | — | DATA | No | Yes |
| `0x933630` | — | — | DATA | No | Yes |
| `0x9397d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunNamedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunNamedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        char[24] m_animName
        char[16] m_animGroupName
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleRunNamedAnim()
        ProcessPed()
        CTaskSimpleRunNamedAnim()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9335e0`
