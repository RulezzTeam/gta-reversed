# Function: `Serialize`

> **Qualified Name:** `CTaskComplexFollowPointRoute::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73f6f0` |
| **Signature** | `void Serialize(CTaskComplexFollowPointRoute * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x73f6f0` .. `0x73f90b` |

## Function Metadata

**Comment:**

TaskGoTo.h:676
DWARF DIE: fd0979
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexFollowPointRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73f6f0
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: void Serialize(CTaskComplexFollowPointRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: int | int
 * TYPE: byte[4] | byte[4
 * TYPE: void * | void
 * TYPE: float * | float
 * TYPE: CPointRoute * | CPointRoute
 */

/* TaskGoTo.h:676
   DWARF DIE: fd0979
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexFollowPointRoute * this) */

void __thiscall CTaskComplexFollowPointRoute::Serialize(CTaskComplexFollowPointRoute *this)

{
  int iVar1;
  int *piVar2;
  void *__dest;
  float *pfVar3;
  CPointRoute *__src;
  byte local_3c [4];
  byte local_38 [4];
  byte local_34 [4];
  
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
  if (iVar1 == 0x389) {
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iMoveState;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    if (UseDataFence != false) {
      AddDataFence();
    }
    __src = this->m_pRoute;
                    /* Begin: inline bool SaveDataToWorkBuffer<CPointRoute>(CPointRoute * pData,
                       int32 size) */
    __dest = malloc(100);
    memcpy(__dest,__src,100);
    CGenericGameStorage::_SaveDataToWorkBuffer(__dest,100);
    free(__dest);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iMode;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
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
                    /* Begin: lexical_block_6
                       Unresolved local var: bool bMustOvershootTarget@[???] */
    local_34[0] = this->field_0x3c & 1;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(local_34,1);
                    /* Begin: lexical_block_7
                       Unresolved local var: bool bUseBlending@[???] */
    local_38[0] = (byte)this->field_0x3c >> 3 & 1;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(local_38,1);
                    /* Begin: lexical_block_8
                       Unresolved local var: bool bStandStillAfterMove@[???] */
    local_3c[0] = (byte)this->field_0x3c >> 2 & 1;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(local_3c,1);
    return;
  }
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x389,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73f708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 1 | `0x73f708` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73f708` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73f708` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73f70c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x73f70c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x73f710` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x73f710` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x73f724` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x73f724` | **CBRANCH** | `` | `(ram, 0x73f72c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73f728` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x73f728` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x73f72c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x73f730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x73f730` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x73f73c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x73f73c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x73f740` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x73f740` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x73f748` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x73f748` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x73f74c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 22 | `0x73f74c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73f74c` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73f74c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73f754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x73f754` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x73f758` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x73f758` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x73f75c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x389, 4)` | Integer equality comparison (==) |
| 30 | `0x73f760` | **CBRANCH** | `` | `(ram, 0x73f8e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x73f768` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x73f768` | **CBRANCH** | `` | `(ram, 0x73f770, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x73f76c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 34 | `0x73f76c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x73f770` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x73f774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 37 | `0x73f774` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x73f778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x73f778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73f784` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x73f784` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x73f788` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 43 | `0x73f788` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x73f790` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x73f790` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x73f798` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x73f798` | **CBRANCH** | `` | `(ram, 0x73f7a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x73f79c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 49 | `0x73f79c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x73f7a0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x73f7a0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x73f7a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73f7a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x64, 8)` | Direct function call |
| 54 | `0x73f7a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x73f7b8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 56 | `0x73f7b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x73f7c4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x64, 4)` | Direct function call |
| 58 | `0x73f7c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x73f7cc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x73f7cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x73f7d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x73f7d4` | **CBRANCH** | `` | `(ram, 0x73f7dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x73f7d8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 64 | `0x73f7d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x73f7dc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x73f7e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 67 | `0x73f7e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x73f7e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x73f7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73f7f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x73f7f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x73f7f4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 73 | `0x73f7f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x73f7fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x73f7fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x73f804` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x73f804` | **CBRANCH** | `` | `(ram, 0x73f80c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x73f808` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 79 | `0x73f808` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x73f80c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x73f810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 82 | `0x73f810` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x73f814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x73f814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x73f820` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x73f820` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x73f824` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 88 | `0x73f824` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x73f82c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x73f82c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x73f834` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x73f834` | **CBRANCH** | `` | `(ram, 0x73f83c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x73f838` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 94 | `0x73f838` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x73f83c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x73f840` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 97 | `0x73f840` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x73f844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x73f844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x73f850` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 101 | `0x73f850` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x73f854` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 103 | `0x73f854` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x73f85c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x73f85c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x73f860` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x73f860` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x73f868` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 109 | `0x73f870` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x73f870` | **CBRANCH** | `` | `(ram, 0x73f878, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x73f874` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 112 | `0x73f874` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x24300, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x73f874` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x73f878` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x24300, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x73f878` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x73f878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x73f880` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 118 | `0x73f880` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x73f880` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x73f884` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x73f884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x73f88c` | **INT_RIGHT** | `(unique, 0x1000014f, 1)` | `(unique, 0x10000221, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x73f88c` | **INT_AND** | `(unique, 0x1000015b, 1)` | `(unique, 0x1000014f, 1), (const, 0x1, 1)` | Bitwise AND |
| 124 | `0x73f88c` | **CAST** | `(unique, 0x10000221, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 125 | `0x73f894` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x73f894` | **CBRANCH** | `` | `(ram, 0x73f89c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x73f898` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 128 | `0x73f898` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(unique, 0x1000015b, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x73f898` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x73f898` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x73f89c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(unique, 0x1000015b, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x73f89c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x73f89c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x73f89c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x73f8a4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 136 | `0x73f8a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x73f8a4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x73f8a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x73f8a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x73f8a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x73f8b0` | **INT_RIGHT** | `(unique, 0x10000150, 1)` | `(unique, 0x10000222, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x73f8b0` | **INT_AND** | `(unique, 0x1000015d, 1)` | `(unique, 0x10000150, 1), (const, 0x1, 1)` | Bitwise AND |
| 143 | `0x73f8b0` | **CAST** | `(unique, 0x10000222, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 144 | `0x73f8b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 145 | `0x73f8b8` | **CBRANCH** | `` | `(ram, 0x73f8c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 146 | `0x73f8bc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 147 | `0x73f8bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x1000015d, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x73f8bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x73f8bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x73f8bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x73f8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x1000015d, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x73f8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x73f8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x73f8c0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x73f8c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x73f8c8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 157 | `0x73f8c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x73f8c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x73f8c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x73f8c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x73f8dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 162 | `0x73f8dc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 163 | `0x73f8e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 164 | `0x73f8e0` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x73f8e0` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x73f8e0` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x73f8e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x73f8e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x73f8ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 170 | `0x73f8ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x73f908` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x389, 4), (register, 0x4000, 4)` | Direct function call |
| 172 | `0x73f908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 173 | `0x73f908` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x73f908` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 64 | 1624 | 1560 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 51 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 64 | 70 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 310 | 338 | 28 |
| local_34 | (unique, 0x24300, 1) | ? | — | 1127 | 1279 | 152 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1271 | 1279 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1272 | 1279 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1272 | 1278 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1273 | 1278 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1274 | 1278 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1274 | 1277 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1275 | 1277 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1276 | 1277 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1276 | 1276 | 0 |
| piVar2 | (register, 0x4000, 8) | ? | — | 47 | 56 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 86 | 98 | 12 |
| piVar2 | (register, 0x4000, 8) | ? | — | 132 | 144 | 12 |
| __dest | (register, 0x4000, 8) | ? | — | 110 | 122 | 12 |
| pfVar3 | (register, 0x4000, 8) | ? | — | 154 | 166 | 12 |
| pfVar3 | (register, 0x4000, 8) | ? | — | 176 | 188 | 12 |
| __src | (register, 0x40a0, 8) | ? | — | 107 | 115 | 8 |
| local_3c | (unique, 0x1000015d, 1) | ? | — | 1152 | 1189 | 37 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 1187 | 1189 | 2 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 1188 | 1189 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 1188 | 1188 | 0 |
| local_38 | (unique, 0x1000015b, 1) | ? | — | 1150 | 1234 | 84 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1229 | 1234 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1230 | 1234 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1230 | 1233 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1231 | 1233 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1232 | 1233 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1232 | 1232 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPointRoute * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x73f878 | INDIRECT@0x73f880 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x73f89c | INDIRECT@0x73f8a4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x73f8c0 | INDIRECT@0x73f8c8 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x73f8c0 | INDIRECT@0x73f8c8 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x73f89c | INDIRECT@0x73f8a4 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x73f8c0 | INDIRECT@0x73f8c8 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 90

## Decompiler AST

Nodes: 372 | Edges: 371

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73f6f0 | — |
| block_1 | BlockNode | B1 | 0x73f728 | — |
| block_2 | BlockNode | B2 | 0x73f72c | — |
| block_3 | BlockNode | B3 | 0x73f8e0 | — |
| block_4 | BlockNode | B4 | 0x73f764 | — |
| block_5 | BlockNode | B5 | 0x73f76c | — |
| block_6 | BlockNode | B6 | 0x73f770 | — |
| block_7 | BlockNode | B7 | 0x73f79c | — |
| block_8 | BlockNode | B8 | 0x73f7a0 | — |
| block_9 | BlockNode | B9 | 0x73f7d8 | — |
| block_10 | BlockNode | B10 | 0x73f7dc | — |
| block_11 | BlockNode | B11 | 0x73f808 | — |
| block_12 | BlockNode | B12 | 0x73f80c | — |
| block_13 | BlockNode | B13 | 0x73f838 | — |
| block_14 | BlockNode | B14 | 0x73f83c | — |
| block_15 | BlockNode | B15 | 0x73f874 | — |
| block_16 | BlockNode | B16 | 0x73f878 | — |
| block_17 | BlockNode | B17 | 0x73f898 | — |
| block_18 | BlockNode | B18 | 0x73f89c | — |
| block_19 | BlockNode | B19 | 0x73f8bc | — |
| block_20 | BlockNode | B20 | 0x73f8c0 | — |
| stmt_0 | StmtNode | load | 0x73f708 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73f708 | 1 |
| expr_3 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73f708 | 2 |
| expr_5 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73f708 | 3 |
| expr_7 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73f70c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73f70c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x73f710 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73f710 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x73f724 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x73f724 | 9 |
| expr_19 | ExprNode | None (ram, 0x73f72c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x73f728 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73f728 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x73f72c | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x73f730 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73f730 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | store | 0x73f73c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73f73c | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | call | 0x73f740 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x73f740 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | call | 0x73f748 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73f748 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | load | 0x73f74c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73f74c | 22 |
| expr_45 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73f74c | 23 |
| expr_47 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73f74c | 24 |
| expr_49 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x73f754 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73f754 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x73f758 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73f758 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x73f75c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x389, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x73f760 | 30 |
| expr_61 | ExprNode | None (ram, 0x73f8e0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x73f768 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x73f768 | 32 |
| expr_65 | ExprNode | None (ram, 0x73f770, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x73f76c | 33 |
| expr_67 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73f76c | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x73f770 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | call | 0x73f774 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73f774 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | load | 0x73f778 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73f778 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | store | 0x73f784 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x73f784 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | call | 0x73f788 | 42 |
| expr_85 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x73f788 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | call | 0x73f790 | 44 |
| expr_89 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73f790 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x73f798 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x73f798 | 47 |
| expr_95 | ExprNode | None (ram, 0x73f7a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | call | 0x73f79c | 48 |
| expr_97 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73f79c | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x69, 4) | — | — |
| stmt_100 | StmtNode | load | 0x73f7a0 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73f7a0 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x73f7a0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | call | 0x73f7a8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x64, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73f7a8 | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6e, 4) | — | — |
| stmt_110 | StmtNode | call | 0x73f7b8 | 55 |
| expr_111 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_112 | StmtNode | assignment | 0x73f7b8 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_114 | StmtNode | call | 0x73f7c4 | 57 |
| expr_115 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x64, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x73f7c4 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_118 | StmtNode | call | 0x73f7cc | 59 |
| expr_119 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73f7cc | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x73f7d4 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x73f7d4 | 62 |
| expr_125 | ExprNode | None (ram, 0x73f7dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x73f7d8 | 63 |
| expr_127 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73f7d8 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x73f7dc | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_132 | StmtNode | call | 0x73f7e0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73f7e0 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x84, 4) | — | — |
| stmt_136 | StmtNode | load | 0x73f7e4 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73f7e4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | store | 0x73f7f0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x73f7f0 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8b, 4) | — | — |
| stmt_144 | StmtNode | call | 0x73f7f4 | 72 |
| expr_145 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x73f7f4 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8d, 4) | — | — |
| stmt_148 | StmtNode | call | 0x73f7fc | 74 |
| expr_149 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73f7fc | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x90, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x73f804 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x73f804 | 77 |
| expr_155 | ExprNode | None (ram, 0x73f80c, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | call | 0x73f808 | 78 |
| expr_157 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73f808 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x97, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x73f80c | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_162 | StmtNode | call | 0x73f810 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73f810 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9a, 4) | — | — |
| stmt_166 | StmtNode | load | 0x73f814 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73f814 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_170 | StmtNode | store | 0x73f820 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x73f820 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa1, 4) | — | — |
| stmt_174 | StmtNode | call | 0x73f824 | 87 |
| expr_175 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x73f824 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa3, 4) | — | — |
| stmt_178 | StmtNode | call | 0x73f82c | 89 |
| expr_179 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73f82c | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x73f834 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x73f834 | 92 |
| expr_185 | ExprNode | None (ram, 0x73f83c, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | call | 0x73f838 | 93 |
| expr_187 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73f838 | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xad, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x73f83c | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_192 | StmtNode | call | 0x73f840 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73f840 | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb0, 4) | — | — |
| stmt_196 | StmtNode | load | 0x73f844 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73f844 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_200 | StmtNode | store | 0x73f850 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x73f850 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb7, 4) | — | — |
| stmt_204 | StmtNode | call | 0x73f854 | 102 |
| expr_205 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x73f854 | 103 |
| expr_207 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb9, 4) | — | — |
| stmt_208 | StmtNode | call | 0x73f85c | 104 |
| expr_209 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73f85c | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbc, 4) | — | — |
| stmt_212 | StmtNode | load | 0x73f860 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73f860 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73f868 | 108 |
| expr_217 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x73f870 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x73f870 | 110 |
| expr_221 | ExprNode | None (ram, 0x73f878, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | call | 0x73f874 | 111 |
| expr_223 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73f874 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x24300, 1), (const, 0xcb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x73f874 | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcb, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x73f878 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x24300, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x73f878 | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x73f878 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_234 | StmtNode | call | 0x73f880 | 117 |
| expr_235 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x73f880 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xd5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x73f880 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd5, 4) | — | — |
| stmt_240 | StmtNode | load | 0x73f884 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73f884 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x73f88c | 122 |
| expr_245 | ExprNode | (unique, 0x1000014f, 1) (unique, 0x10000221, 1), (const, 0x3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x73f88c | 123 |
| expr_247 | ExprNode | (unique, 0x1000015b, 1) (unique, 0x1000014f, 1), (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x73f88c | 124 |
| expr_249 | ExprNode | (unique, 0x10000221, 1) (unique, 0x4a100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x73f894 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x73f894 | 126 |
| expr_253 | ExprNode | None (ram, 0x73f89c, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | call | 0x73f898 | 127 |
| expr_255 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73f898 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc8, 1) (unique, 0x1000015b, 1), (const, 0xea, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x73f898 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xea, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x73f898 | 130 |
| expr_261 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xea, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x73f89c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc8, 1) (unique, 0x1000015b, 1), (stack, 0xfffffffffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x73f89c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x73f89c | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x73f89c | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x73f8a4 | 135 |
| expr_271 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x73f8a4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0xf4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x73f8a4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xf4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x73f8a4 | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf4, 4) | — | — |
| stmt_278 | StmtNode | load | 0x73f8a8 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x73f8a8 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73f8b0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000150, 1) (unique, 0x10000222, 1), (const, 0x2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x73f8b0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000015d, 1) (unique, 0x10000150, 1), (const, 0x1, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x73f8b0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000222, 1) (unique, 0x4a100, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x73f8b8 | 144 |
| expr_289 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x73f8b8 | 145 |
| expr_291 | ExprNode | None (ram, 0x73f8c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_292 | StmtNode | call | 0x73f8bc | 146 |
| expr_293 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73f8bc | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc4, 1) (unique, 0x1000015d, 1), (const, 0x109, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x73f8bc | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x109, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x73f8bc | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x109, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x73f8bc | 150 |
| expr_301 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x109, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x73f8c0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc4, 1) (unique, 0x1000015d, 1), (stack, 0xfffffffffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x73f8c0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x73f8c0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x73f8c0 | 154 |
| expr_309 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x73f8c0 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_312 | StmtNode | call | 0x73f8c8 | 156 |
| expr_313 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x73f8c8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x113, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x73f8c8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x113, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x73f8c8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x113, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x73f8c8 | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x113, 4) | — | — |
| stmt_322 | StmtNode | return | 0x73f8dc | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x73f8dc | 162 |
| expr_325 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_326 | StmtNode | load | 0x73f8e0 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x73f8e0 | 164 |
| expr_329 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x73f8e0 | 165 |
| expr_331 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x73f8e0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | load | 0x73f8e8 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x73f8e8 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | call | 0x73f8ec | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x73f8ec | 170 |
| expr_341 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x136, 4) | — | — |
| stmt_342 | StmtNode | call | 0x73f908 | 171 |
| expr_343 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x389, 4), (register, 0x4000, 4) | — | — |
| stmt_344 | StmtNode | return | 0x73f908 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x73f908 | 173 |
| expr_347 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x152, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x73f908 | 174 |
| expr_349 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73f708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 1 | 0x73f708 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x73f708 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73f708 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 4 | 0x73f70c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x73f70c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x73f710 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x73f710 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x21, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x21, 4) | inferred |
| 8 | 0x73f724 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x73f724 | if ((unique, 0x31500, 1)) goto (ram, 0x73f72c, 1) |  | (ram, 0x73f72c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x73f728 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x73f728 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2c, 4) | inferred |
| 12 | 0x73f72c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x73f730 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x73f730 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 15 | 0x73f73c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x73f73c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x33, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x33, 4) | inferred |
| 17 | 0x73f740 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x73f740 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x35, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x35, 4) | inferred |
| 19 | 0x73f748 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x73f748 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x38, 4) | inferred |
| 21 | 0x73f74c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 22 | 0x73f74c | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73f74c | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73f74c | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73f754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x73f754 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x73f758 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x73f758 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x40, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x40, 4) | inferred |
| 29 | 0x73f75c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x389, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x389, 4) | inferred |
| 30 | 0x73f760 | if ((register, 0x108, 1)) goto (ram, 0x73f8e0, 1) |  | (ram, 0x73f8e0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x73f768 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 32 | 0x73f768 | if ((unique, 0x31500, 1)) goto (ram, 0x73f770, 1) |  | (ram, 0x73f770, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x73f76c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 34 | 0x73f76c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x53, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x53, 4) | inferred |
| 35 | 0x73f770 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 36 | 0x73f774 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 37 | 0x73f774 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 38 | 0x73f778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x73f778 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 40 | 0x73f784 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x73f784 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5d, 4) | inferred |
| 42 | 0x73f788 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 43 | 0x73f788 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5f, 4) | inferred |
| 44 | 0x73f790 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x73f790 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 46 | 0x73f798 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 47 | 0x73f798 | if ((unique, 0x31500, 1)) goto (ram, 0x73f7a0, 1) |  | (ram, 0x73f7a0, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x73f79c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 49 | 0x73f79c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x69, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x69, 4) | inferred |
| 50 | 0x73f7a0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x73f7a0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 52 | 0x73f7a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 53 | 0x73f7a8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x64, 8) | inferred |
| 54 | 0x73f7a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6e, 4) | inferred |
| 55 | 0x73f7b8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x64, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 56 | 0x73f7b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 57 | 0x73f7c4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x64, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x64, 4) | inferred |
| 58 | 0x73f7c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 59 | 0x73f7cc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x73f7cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7a, 4) | inferred |
| 61 | 0x73f7d4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 62 | 0x73f7d4 | if ((unique, 0x31500, 1)) goto (ram, 0x73f7dc, 1) |  | (ram, 0x73f7dc, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x73f7d8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 64 | 0x73f7d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 65 | 0x73f7dc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 66 | 0x73f7e0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 67 | 0x73f7e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x84, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x84, 4) | inferred |
| 68 | 0x73f7e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x73f7e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 70 | 0x73f7f0 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x73f7f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8b, 4) | inferred |
| 72 | 0x73f7f4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 73 | 0x73f7f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8d, 4) | inferred |
| 74 | 0x73f7fc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x73f7fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x90, 4) | inferred |
| 76 | 0x73f804 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 77 | 0x73f804 | if ((unique, 0x31500, 1)) goto (ram, 0x73f80c, 1) |  | (ram, 0x73f80c, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x73f808 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 79 | 0x73f808 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x97, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x97, 4) | inferred |
| 80 | 0x73f80c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 81 | 0x73f810 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 82 | 0x73f810 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9a, 4) | inferred |
| 83 | 0x73f814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x73f814 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 85 | 0x73f820 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x73f820 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa1, 4) | inferred |
| 87 | 0x73f824 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 88 | 0x73f824 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa3, 4) | inferred |
| 89 | 0x73f82c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x73f82c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa6, 4) | inferred |
| 91 | 0x73f834 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 92 | 0x73f834 | if ((unique, 0x31500, 1)) goto (ram, 0x73f83c, 1) |  | (ram, 0x73f83c, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x73f838 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 94 | 0x73f838 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xad, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xad, 4) | inferred |
| 95 | 0x73f83c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 96 | 0x73f840 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 97 | 0x73f840 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb0, 4) | inferred |
| 98 | 0x73f844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x73f844 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 100 | 0x73f850 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 101 | 0x73f850 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb7, 4) | inferred |
| 102 | 0x73f854 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 103 | 0x73f854 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb9, 4) | inferred |
| 104 | 0x73f85c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x73f85c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbc, 4) | inferred |
| 106 | 0x73f860 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x73f860 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 108 | 0x73f868 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 109 | 0x73f870 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 110 | 0x73f870 | if ((unique, 0x31500, 1)) goto (ram, 0x73f878, 1) |  | (ram, 0x73f878, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x73f874 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 112 | 0x73f874 | (stack, 0xffffffffffffffcc, 1) = indirect((unique, 0x24300, 1), (const, 0xcb, 4)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x24300, 1), (const, 0xcb, 4) | inferred |
| 113 | 0x73f874 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcb, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcb, 4) | inferred |
| 114 | 0x73f878 | (stack, 0xffffffffffffffcc, 1) = phi((unique, 0x24300, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x24300, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 115 | 0x73f878 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 116 | 0x73f878 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 117 | 0x73f880 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 118 | 0x73f880 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xd5, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xd5, 4) | inferred |
| 119 | 0x73f880 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd5, 4) | inferred |
| 120 | 0x73f884 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x73f884 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 122 | 0x73f88c | (unique, 0x1000014f, 1) = int_right((unique, 0x10000221, 1), (const, 0x3, 4)) | (unique, 0x1000014f, 1) | (unique, 0x10000221, 1), (const, 0x3, 4) | inferred |
| 123 | 0x73f88c | (unique, 0x1000015b, 1) = int_and((unique, 0x1000014f, 1), (const, 0x1, 1)) | (unique, 0x1000015b, 1) | (unique, 0x1000014f, 1), (const, 0x1, 1) | inferred |
| 124 | 0x73f88c | (unique, 0x10000221, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000221, 1) | (unique, 0x4a100, 1) | inferred |
| 125 | 0x73f894 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 126 | 0x73f894 | if ((unique, 0x31500, 1)) goto (ram, 0x73f89c, 1) |  | (ram, 0x73f89c, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x73f898 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 128 | 0x73f898 | (stack, 0xffffffffffffffc8, 1) = indirect((unique, 0x1000015b, 1), (const, 0xea, 4)) | (stack, 0xffffffffffffffc8, 1) | (unique, 0x1000015b, 1), (const, 0xea, 4) | inferred |
| 129 | 0x73f898 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xea, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xea, 4) | inferred |
| 130 | 0x73f898 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xea, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xea, 4) | inferred |
| 131 | 0x73f89c | (stack, 0xffffffffffffffc8, 1) = phi((unique, 0x1000015b, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (unique, 0x1000015b, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 132 | 0x73f89c | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 133 | 0x73f89c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 134 | 0x73f89c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 135 | 0x73f8a4 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 136 | 0x73f8a4 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0xf4, 4) | inferred |
| 137 | 0x73f8a4 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xf4, 4) | inferred |
| 138 | 0x73f8a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf4, 4) | inferred |
| 139 | 0x73f8a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x73f8a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 141 | 0x73f8b0 | (unique, 0x10000150, 1) = int_right((unique, 0x10000222, 1), (const, 0x2, 4)) | (unique, 0x10000150, 1) | (unique, 0x10000222, 1), (const, 0x2, 4) | inferred |
| 142 | 0x73f8b0 | (unique, 0x1000015d, 1) = int_and((unique, 0x10000150, 1), (const, 0x1, 1)) | (unique, 0x1000015d, 1) | (unique, 0x10000150, 1), (const, 0x1, 1) | inferred |
| 143 | 0x73f8b0 | (unique, 0x10000222, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000222, 1) | (unique, 0x4a100, 1) | inferred |
| 144 | 0x73f8b8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 145 | 0x73f8b8 | if ((unique, 0x31500, 1)) goto (ram, 0x73f8c0, 1) |  | (ram, 0x73f8c0, 1), (unique, 0x31500, 1) | inferred |
| 146 | 0x73f8bc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 147 | 0x73f8bc | (stack, 0xffffffffffffffc4, 1) = indirect((unique, 0x1000015d, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffffc4, 1) | (unique, 0x1000015d, 1), (const, 0x109, 4) | inferred |
| 148 | 0x73f8bc | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x109, 4) | inferred |
| 149 | 0x73f8bc | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x109, 4) | inferred |
| 150 | 0x73f8bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x109, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x109, 4) | inferred |
| 151 | 0x73f8c0 | (stack, 0xffffffffffffffc4, 1) = phi((unique, 0x1000015d, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (unique, 0x1000015d, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 152 | 0x73f8c0 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 153 | 0x73f8c0 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 154 | 0x73f8c0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 155 | 0x73f8c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 156 | 0x73f8c8 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 157 | 0x73f8c8 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x113, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x113, 4) | inferred |
| 158 | 0x73f8c8 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x113, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x113, 4) | inferred |
| 159 | 0x73f8c8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x113, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x113, 4) | inferred |
| 160 | 0x73f8c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x113, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x113, 4) | inferred |
| 161 | 0x73f8dc | return  |  | (const, 0x0, 8) | inferred |
| 162 | 0x73f8dc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 163 | 0x73f8e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 164 | 0x73f8e0 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x73f8e0 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 166 | 0x73f8e0 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 167 | 0x73f8e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x73f8e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 169 | 0x73f8ec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x73f8ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x136, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x136, 4) | inferred |
| 171 | 0x73f908 | (ram, 0x3239c0, 8)((const, 0x389, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x389, 4), (register, 0x4000, 4) | inferred |
| 172 | 0x73f908 | return  |  | (const, 0x0, 8) | inferred |
| 173 | 0x73f908 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x152, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x152, 4) | inferred |
| 174 | 0x73f908 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -60 | local_3c | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x73f6f0\n0x73f724"]
    BB1["Block 1\n0x73f728\n0x73f728"]
    BB2["Block 2\n0x73f72c\n0x73f760"]
    BB3["Block 3\n0x73f8e0\n0x73f908"]
    BB4["Block 4\n0x73f764\n0x73f768"]
    BB5["Block 5\n0x73f76c\n0x73f76c"]
    BB6["Block 6\n0x73f770\n0x73f798"]
    BB7["Block 7\n0x73f79c\n0x73f79c"]
    BB8["Block 8\n0x73f7a0\n0x73f7d4"]
    BB9["Block 9\n0x73f7d8\n0x73f7d8"]
    BB10["Block 10\n0x73f7dc\n0x73f804"]
    BB11["Block 11\n0x73f808\n0x73f808"]
    BB12["Block 12\n0x73f80c\n0x73f834"]
    BB13["Block 13\n0x73f838\n0x73f838"]
    BB14["Block 14\n0x73f83c\n0x73f870"]
    BB15["Block 15\n0x73f874\n0x73f874"]
    BB16["Block 16\n0x73f878\n0x73f894"]
    BB17["Block 17\n0x73f898\n0x73f898"]
    BB18["Block 18\n0x73f89c\n0x73f8b8"]
    BB19["Block 19\n0x73f8bc\n0x73f8bc"]
    BB20["Block 20\n0x73f8c0\n0x73f8dc"]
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
| 0 | 0x73f6f0 | 0x73f724 | 0 | 2 |
| 1 | 0x73f728 | 0x73f728 | 1 | 1 |
| 2 | 0x73f72c | 0x73f760 | 2 | 2 |
| 3 | 0x73f8e0 | 0x73f908 | 1 | 0 |
| 4 | 0x73f764 | 0x73f768 | 1 | 2 |
| 5 | 0x73f76c | 0x73f76c | 1 | 1 |
| 6 | 0x73f770 | 0x73f798 | 2 | 2 |
| 7 | 0x73f79c | 0x73f79c | 1 | 1 |
| 8 | 0x73f7a0 | 0x73f7d4 | 2 | 2 |
| 9 | 0x73f7d8 | 0x73f7d8 | 1 | 1 |
| 10 | 0x73f7dc | 0x73f804 | 2 | 2 |
| 11 | 0x73f808 | 0x73f808 | 1 | 1 |
| 12 | 0x73f80c | 0x73f834 | 2 | 2 |
| 13 | 0x73f838 | 0x73f838 | 1 | 1 |
| 14 | 0x73f83c | 0x73f870 | 2 | 2 |
| 15 | 0x73f874 | 0x73f874 | 1 | 1 |
| 16 | 0x73f878 | 0x73f894 | 2 | 2 |
| 17 | 0x73f898 | 0x73f898 | 1 | 1 |
| 18 | 0x73f89c | 0x73f8b8 | 2 | 2 |
| 19 | 0x73f8bc | 0x73f8bc | 1 | 1 |
| 20 | 0x73f8c0 | 0x73f8dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x73f6f0\n0x73f727"]
    BB1["Block 1\n0x73f728\n0x73f72b"]
    BB2["Block 2\n0x73f72c\n0x73f763"]
    BB3["Block 3\n0x73f764\n0x73f76b"]
    BB4["Block 4\n0x73f76c\n0x73f76f"]
    BB5["Block 5\n0x73f770\n0x73f79b"]
    BB6["Block 6\n0x73f79c\n0x73f79f"]
    BB7["Block 7\n0x73f7a0\n0x73f7d7"]
    BB8["Block 8\n0x73f7d8\n0x73f7db"]
    BB9["Block 9\n0x73f7dc\n0x73f807"]
    BB10["Block 10\n0x73f808\n0x73f80b"]
    BB11["Block 11\n0x73f80c\n0x73f837"]
    BB12["Block 12\n0x73f838\n0x73f83b"]
    BB13["Block 13\n0x73f83c\n0x73f873"]
    BB14["Block 14\n0x73f874\n0x73f877"]
    BB15["Block 15\n0x73f878\n0x73f897"]
    BB16["Block 16\n0x73f898\n0x73f89b"]
    BB17["Block 17\n0x73f89c\n0x73f8bb"]
    BB18["Block 18\n0x73f8bc\n0x73f8bf"]
    BB19["Block 19\n0x73f8c0\n0x73f8df"]
    BB20["Block 20\n0x73f8e0\n0x73f90b"]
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
| 0 | 0x73f6f0 | 0x73f727 | 14 |
| 1 | 0x73f728 | 0x73f72b | 1 |
| 2 | 0x73f72c | 0x73f763 | 14 |
| 3 | 0x73f764 | 0x73f76b | 2 |
| 4 | 0x73f76c | 0x73f76f | 1 |
| 5 | 0x73f770 | 0x73f79b | 11 |
| 6 | 0x73f79c | 0x73f79f | 1 |
| 7 | 0x73f7a0 | 0x73f7d7 | 14 |
| 8 | 0x73f7d8 | 0x73f7db | 1 |
| 9 | 0x73f7dc | 0x73f807 | 11 |
| 10 | 0x73f808 | 0x73f80b | 1 |
| 11 | 0x73f80c | 0x73f837 | 11 |
| 12 | 0x73f838 | 0x73f83b | 1 |
| 13 | 0x73f83c | 0x73f873 | 14 |
| 14 | 0x73f874 | 0x73f877 | 1 |
| 15 | 0x73f878 | 0x73f897 | 8 |
| 16 | 0x73f898 | 0x73f89b | 1 |
| 17 | 0x73f89c | 0x73f8bb | 8 |
| 18 | 0x73f8bc | 0x73f8bf | 1 |
| 19 | 0x73f8c0 | 0x73f8df | 8 |
| 20 | 0x73f8e0 | 0x73f90b | 11 |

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
| parameter | this | CTaskComplexFollowPointRoute * |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73f710` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x73f728` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73f730` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f740` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73f748` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73f758` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x73f76c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73f774` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f788` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73f790` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73f79c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73f7a8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x73f7b8` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f7c4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73f7cc` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73f7d8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73f7e0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f7f4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73f7fc` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73f808` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73f810` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f824` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73f82c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73f838` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73f840` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f854` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73f85c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73f874` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f880` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x73f898` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f8a4` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x73f8bc` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73f8c8` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73f8ec` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x73f908` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882fe8` | — | — | INDIRECTION | No | Yes |
| `0x8fbdc0` | — | — | DATA | No | Yes |
| `0x939270` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
