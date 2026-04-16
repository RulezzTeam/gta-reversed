# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleRunNamedAnim::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x685c98` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleRunNamedAnim` |
| **Class** | `CTaskSimpleRunNamedAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x685c98` .. `0x685e03` |

## Function Metadata

**Comment:**

TaskAnims.h:203
DWARF DIE: cfd4ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x685c98
 * Qualified namespace: CTaskSimpleRunNamedAnim
 * Class / struct (namespace): CTaskSimpleRunNamedAnim
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunNamedAnim @ 0x325440 | CTaskSimpleRunNamedAnim
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: long | long
 * TYPE: CTaskSimpleRunNamedAnim * | CTaskSimpleRunNamedAnim
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* TaskAnims.h:203
   DWARF DIE: cfd4ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleRunNamedAnim::CreateTask(void)

{
  long lVar1;
  bool bVar2;
  CAnimBlock *pCVar3;
  CTaskSimpleRunNamedAnim *this;
  undefined1[4] auStack_6c [4];
  float local_68;
  int32 local_64;
  char acStack_60 [16];
  char acStack_50 [24];
  long local_38;
  
                    /* Unresolved local var: char[24] m_animName@[DW_OP_breg31(sp): +48]
                       Unresolved local var: char[16] m_animGroupName@[DW_OP_breg31(sp): +32]
                       Unresolved local var: int m_flags@[???]
                       Unresolved local var: float m_fBlendDelta@[???]
                       Unresolved local var: int m_iTime@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
  bVar2 = UseDataFence;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(acStack_50,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<char>(char * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(acStack_50,0x18);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(acStack_60,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<char>(char * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(acStack_60,0x10);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_64,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_64,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_68,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_68,4);
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_6c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_6c,4);
  pCVar3 = CAnimManager::GetAnimationBlock(acStack_60);
  if ((pCVar3 == (CAnimBlock *)0x0) || (pCVar3->m_loaded == false)) {
    this = (CTaskSimpleRunNamedAnim *)0x0;
  }
  else {
                    /* Begin: lexical_block_10
                       Unresolved local var: CTask * task@[???] */
    this = CTask::operator_new(0x78);
    CTaskSimpleRunNamedAnim(this,acStack_50,acStack_60,local_64,local_68,-1,false,false,false,false)
    ;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return (CTask *)this;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x685c98` | **COPY** | `(unique, 0x1000010c, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x685cac` | **CALLOTHER** | `(unique, 0x1000007e, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x685cb0` | **INT_ADD** | `(unique, 0x10000116, 8)` | `(unique, 0x1000007e, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x685cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x685cb0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 5 | `0x685cc4` | **CBRANCH** | `` | `(ram, 0x685cdc, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 6 | `0x685cc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x685cd0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x685cd4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 9 | `0x685cd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x685cd4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x685cd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x685cd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x685cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x685cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x685cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x685cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x685ce4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x18, 4)` | Direct function call |
| 18 | `0x685ce4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x685ce4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x685ce4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x685ce4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000111, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x685ce4` | **COPY** | `(unique, 0x1000010d, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 23 | `0x685ce4` | **COPY** | `(unique, 0x10000111, 1)` | `(unique, 0x1000010c, 1)` | Direct copy/assignment of a value |
| 24 | `0x685cec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x685cec` | **CBRANCH** | `` | `(ram, 0x685d04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x685cf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x685cf8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x685cfc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 29 | `0x685cfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x685cfc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x685cfc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x685cfc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x685d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x685d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x685d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x685d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x685d0c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x10, 4)` | Direct function call |
| 38 | `0x685d0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x685d0c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x685d0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x685d0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000112, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x685d0c` | **COPY** | `(unique, 0x1000010e, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 43 | `0x685d0c` | **COPY** | `(unique, 0x10000112, 1)` | `(unique, 0x1000010d, 1)` | Direct copy/assignment of a value |
| 44 | `0x685d14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x685d14` | **CBRANCH** | `` | `(ram, 0x685d2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x685d18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x685d20` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x685d24` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 49 | `0x685d24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x685d24` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x685d24` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x685d24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x685d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x685d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x685d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x685d2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x685d34` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 58 | `0x685d34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x685d34` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x685d34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x685d34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000113, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x685d34` | **COPY** | `(unique, 0x1000010f, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 63 | `0x685d34` | **COPY** | `(unique, 0x10000113, 1)` | `(unique, 0x1000010e, 1)` | Direct copy/assignment of a value |
| 64 | `0x685d3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x685d3c` | **CBRANCH** | `` | `(ram, 0x685d54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x685d40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x685d48` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x685d4c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 69 | `0x685d4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x685d4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x685d4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x685d4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x685d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x685d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x685d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x685d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x685d5c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 78 | `0x685d5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x685d5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x685d5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x685d5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000114, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x685d5c` | **COPY** | `(unique, 0x10000110, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 83 | `0x685d5c` | **COPY** | `(unique, 0x10000114, 1)` | `(unique, 0x1000010f, 1)` | Direct copy/assignment of a value |
| 84 | `0x685d64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x685d64` | **CBRANCH** | `` | `(ram, 0x685d7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x685d68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x685d70` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 88 | `0x685d74` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 89 | `0x685d74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x685d74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x685d74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x685d74` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x685d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x685d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x685d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x685d7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x685d84` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 98 | `0x685d84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x685d84` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x685d84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x685d84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000115, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x685d84` | **COPY** | `(unique, 0x10000115, 1)` | `(unique, 0x10000110, 1)` | Direct copy/assignment of a value |
| 103 | `0x685d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x685d8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (unique, 0x23700, 8)` | Direct function call |
| 105 | `0x685d8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x685d8c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x685d8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x685d8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x685d90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 110 | `0x685d90` | **CBRANCH** | `` | `(ram, 0x685dd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x685d94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x685d94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x685d98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 114 | `0x685d98` | **CBRANCH** | `` | `(ram, 0x685dd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x685da0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 116 | `0x685da0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x685da0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x685da0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x685da0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x685dac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x685db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x685dcc` | **CALL** | `` | `(ram, 0x325440, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 123 | `0x685dcc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x685dcc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x685dd0` | **BRANCH** | `` | `(ram, 0x685dd8, 1)` | Unconditional jump to target address |
| 126 | `0x685dd4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x685dd8` | **INT_ADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x1000007e, 8), (const, 0x28, 8)` | Integer addition |
| 128 | `0x685dd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x685dd8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x685dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x685dd8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x685dd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 133 | `0x685de0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 134 | `0x685de4` | **CBRANCH** | `` | `(ram, 0x685e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x685de8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 136 | `0x685dfc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000126, 8)` | Return from current function |
| 137 | `0x685dfc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 138 | `0x685dfc` | **CAST** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 139 | `0x685e00` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 140 | `0x685e00` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 141 | `0x685e00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x685e00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x685e00` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 976 | 995 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 976 | 995 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 977 | 995 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 977 | 994 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 978 | 994 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 979 | 994 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 979 | 993 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 980 | 993 | 13 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 981 | 993 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 981 | 992 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 982 | 992 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 983 | 992 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 983 | 991 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 984 | 991 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 985 | 991 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 985 | 986 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 986 | 987 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 250 | 987 | 737 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 201 | 1155 | 954 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 1015 | 991 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 996 | 1015 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 997 | 1015 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 997 | 1014 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 998 | 1014 | 16 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 999 | 1014 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 999 | 1013 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1000 | 1013 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1001 | 1013 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1001 | 1012 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1002 | 1012 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1003 | 1012 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1003 | 1011 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1004 | 1011 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1005 | 1011 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1005 | 1006 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1006 | 1010 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1007 | 1008 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1008 | 1010 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 260 | 1010 | 750 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1009 | 1009 | 0 |
| this | (register, 0x4000, 8) | ? | — | 213 | 812 | 599 |
| this | (register, 0x4098, 8) | ? | — | 267 | 812 | 545 |
| this | (register, 0x4098, 8) | ? | — | 295 | 812 | 517 |
| lVar1 | (unique, 0x1000007e, 8) | ? | — | 23 | 334 | 311 |
| bVar2 | (unique, 0x1000010c, 1) | ? | — | 1158 | 1163 | 5 |
| bVar2 | (unique, 0x1000010d, 1) | ? | — | 1159 | 1164 | 5 |
| bVar2 | (unique, 0x1000010e, 1) | ? | — | 1160 | 1165 | 5 |
| bVar2 | (unique, 0x1000010f, 1) | ? | — | 1161 | 1166 | 5 |
| bVar2 | (unique, 0x10000110, 1) | ? | — | 1162 | 1167 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 956 | 975 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 956 | 975 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 957 | 975 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 957 | 974 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 958 | 974 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 959 | 974 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 959 | 973 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 960 | 973 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 961 | 973 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 961 | 972 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 962 | 972 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 963 | 972 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 963 | 971 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 964 | 971 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 965 | 971 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 965 | 966 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 966 | 967 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 250 | 967 | 717 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x685cdc | INDIRECT@0x685ce4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x685d04 | INDIRECT@0x685d0c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x685d2c | INDIRECT@0x685d34 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x685d54 | INDIRECT@0x685d5c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x685d7c | INDIRECT@0x685d84 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x685cdc | INDIRECT@0x685ce4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x685d04 | INDIRECT@0x685d0c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x685d2c | INDIRECT@0x685d34 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x685d54 | INDIRECT@0x685d5c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x685d7c | INDIRECT@0x685d84 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x685dd8 | INT_EQUAL@0x685de0, INDIRECT@0x685e00 |
| this | (register, 0x4098, 8) | 0x685dd8 | COPY@0x685de8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x685cdc | INDIRECT@0x685ce4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x685d04 | INDIRECT@0x685d0c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x685d2c | INDIRECT@0x685d34 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x685d54 | INDIRECT@0x685d5c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x685d7c | INDIRECT@0x685d84 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 151

## Decompiler AST

Nodes: 306 | Edges: 305

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x685c98 | — |
| block_1 | BlockNode | B1 | 0x685cc8 | — |
| block_2 | BlockNode | B2 | 0x685cdc | — |
| block_3 | BlockNode | B3 | 0x685cf0 | — |
| block_4 | BlockNode | B4 | 0x685d04 | — |
| block_5 | BlockNode | B5 | 0x685d18 | — |
| block_6 | BlockNode | B6 | 0x685d2c | — |
| block_7 | BlockNode | B7 | 0x685d40 | — |
| block_8 | BlockNode | B8 | 0x685d54 | — |
| block_9 | BlockNode | B9 | 0x685d68 | — |
| block_10 | BlockNode | B10 | 0x685d7c | — |
| block_11 | BlockNode | B11 | 0x685d94 | — |
| block_12 | BlockNode | B12 | 0x685dd4 | — |
| block_13 | BlockNode | B13 | 0x685d9c | — |
| block_14 | BlockNode | B14 | 0x685dd8 | — |
| block_15 | BlockNode | B15 | 0x685e00 | — |
| block_16 | BlockNode | B16 | 0x685de8 | — |
| stmt_0 | StmtNode | assignment | 0x685c98 | 0 |
| expr_1 | ExprNode | (unique, 0x1000010c, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | call | 0x685cac | 1 |
| expr_3 | ExprNode | (unique, 0x1000007e, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x685cb0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000007e, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x685cb0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x685cb0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000116, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x685cc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x685cdc, 1), (ram, 0xd88608, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x685cc8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x685cd0 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | call | 0x685cd4 | 8 |
| expr_17 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x685cd4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x685cd4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x685cd4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x685cd4 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x685cdc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x685cdc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x685cdc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x685cdc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x685ce4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x18, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x685ce4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x685ce4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x685ce4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x685ce4 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000111, 1), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x685ce4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000010d, 1) (ram, 0xd88608, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x685ce4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000111, 1) (unique, 0x1000010c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x685cec | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x685cec | 25 |
| expr_51 | ExprNode | None (ram, 0x685d04, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x685cf0 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x685cf8 | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | call | 0x685cfc | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x685cfc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x685cfc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x685cfc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x685cfc | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x685d04 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x685d04 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x685d04 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x685d04 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_74 | StmtNode | call | 0x685d0c | 37 |
| expr_75 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x10, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x685d0c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x60, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x685d0c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x60, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x685d0c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x60, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x685d0c | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000112, 1), (const, 0x60, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x685d0c | 42 |
| expr_85 | ExprNode | (unique, 0x1000010e, 1) (ram, 0xd88608, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x685d0c | 43 |
| expr_87 | ExprNode | (unique, 0x10000112, 1) (unique, 0x1000010d, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x685d14 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x685d14 | 45 |
| expr_91 | ExprNode | None (ram, 0x685d2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x685d18 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x685d20 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | call | 0x685d24 | 48 |
| expr_97 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x685d24 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x73, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x685d24 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x73, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x685d24 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x73, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x685d24 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x685d2c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x685d2c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x685d2c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x685d2c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_114 | StmtNode | call | 0x685d34 | 57 |
| expr_115 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x685d34 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x80, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x685d34 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x80, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x685d34 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x80, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x685d34 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000113, 1), (const, 0x80, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x685d34 | 62 |
| expr_125 | ExprNode | (unique, 0x1000010f, 1) (ram, 0xd88608, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x685d34 | 63 |
| expr_127 | ExprNode | (unique, 0x10000113, 1) (unique, 0x1000010e, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x685d3c | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x685d3c | 65 |
| expr_131 | ExprNode | None (ram, 0x685d54, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x685d40 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x685d48 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | call | 0x685d4c | 68 |
| expr_137 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x685d4c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x93, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x685d4c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x93, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x685d4c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x93, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x685d4c | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x93, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x685d54 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x685d54 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x685d54 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x685d54 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_154 | StmtNode | call | 0x685d5c | 77 |
| expr_155 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x685d5c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x685d5c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x685d5c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x685d5c | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000114, 1), (const, 0xa0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x685d5c | 82 |
| expr_165 | ExprNode | (unique, 0x10000110, 1) (ram, 0xd88608, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x685d5c | 83 |
| expr_167 | ExprNode | (unique, 0x10000114, 1) (unique, 0x1000010f, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x685d64 | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x685d64 | 85 |
| expr_171 | ExprNode | None (ram, 0x685d7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x685d68 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x685d70 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | call | 0x685d74 | 88 |
| expr_177 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x685d74 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x685d74 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x685d74 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x685d74 | 92 |
| expr_185 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x685d7c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x685d7c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x685d7c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x685d7c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_194 | StmtNode | call | 0x685d84 | 97 |
| expr_195 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x685d84 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x685d84 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x685d84 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x685d84 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000115, 1), (const, 0xc0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x685d84 | 102 |
| expr_205 | ExprNode | (unique, 0x10000115, 1) (unique, 0x10000110, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x685d88 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_208 | StmtNode | call | 0x685d8c | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x685d8c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x685d8c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x685d8c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x685d8c | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x685d90 | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x685d90 | 110 |
| expr_221 | ExprNode | None (ram, 0x685dd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | load | 0x685d94 | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x685d94 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x685d98 | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x685d98 | 114 |
| expr_229 | ExprNode | None (ram, 0x685dd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | call | 0x685da0 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x685da0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x685da0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x685da0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x685da0 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x685dac | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x685db0 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_244 | StmtNode | call | 0x685dcc | 122 |
| expr_245 | ExprNode | None (ram, 0x325440, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_246 | StmtNode | assignment | 0x685dcc | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xfa, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x685dcc | 124 |
| expr_249 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfa, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x685dd0 | 125 |
| expr_251 | ExprNode | None (ram, 0x685dd8, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x685dd4 | 126 |
| expr_253 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x685dd8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x1000007e, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | load | 0x685dd8 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x685dd8 | 129 |
| expr_259 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x685dd8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x685dd8 | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x685dd8 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x685de0 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x685de4 | 134 |
| expr_269 | ExprNode | None (ram, 0x685e00, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x685de8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_272 | StmtNode | return | 0x685dfc | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (unique, 0x10000126, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x685dfc | 137 |
| expr_275 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x685dfc | 138 |
| expr_277 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | call | 0x685e00 | 139 |
| expr_279 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_280 | StmtNode | return | 0x685e00 | 140 |
| expr_281 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x685e00 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x124, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x685e00 | 142 |
| expr_285 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x124, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x685e00 | 143 |
| expr_287 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x685c98 | (unique, 0x1000010c, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000010c, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x685cac | (unique, 0x1000007e, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000007e, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x685cb0 | (unique, 0x10000116, 8) = (unique, 0x1000007e, 8) + (const, 0x28, 8) | (unique, 0x10000116, 8) | (unique, 0x1000007e, 8), (const, 0x28, 8) | exact |
| 3 | 0x685cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x685cb0 | (unique, 0xc200, 8) = cast((unique, 0x10000116, 8)) | (unique, 0xc200, 8) | (unique, 0x10000116, 8) | inferred |
| 5 | 0x685cc4 | if ((ram, 0xd88608, 1)) goto (ram, 0x685cdc, 1) |  | (ram, 0x685cdc, 1), (ram, 0xd88608, 1) | inferred |
| 6 | 0x685cc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 7 | 0x685cd0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x685cd4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 9 | 0x685cd4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x31, 4) | inferred |
| 10 | 0x685cd4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x31, 4) | inferred |
| 11 | 0x685cd4 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x31, 4) | inferred |
| 12 | 0x685cd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x31, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x31, 4) | inferred |
| 13 | 0x685cdc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 14 | 0x685cdc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 15 | 0x685cdc | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 16 | 0x685cdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 17 | 0x685ce4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x18, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x18, 4) | inferred |
| 18 | 0x685ce4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x40, 4) | inferred |
| 19 | 0x685ce4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x40, 4) | inferred |
| 20 | 0x685ce4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | inferred |
| 21 | 0x685ce4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000111, 1), (const, 0x40, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000111, 1), (const, 0x40, 4) | inferred |
| 22 | 0x685ce4 | (unique, 0x1000010d, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000010d, 1) | (ram, 0xd88608, 1) | inferred |
| 23 | 0x685ce4 | (unique, 0x10000111, 1) = copy((unique, 0x1000010c, 1)) | (unique, 0x10000111, 1) | (unique, 0x1000010c, 1) | inferred |
| 24 | 0x685cec | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 25 | 0x685cec | if ((unique, 0x31500, 1)) goto (ram, 0x685d04, 1) |  | (ram, 0x685d04, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x685cf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 27 | 0x685cf8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x685cfc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 29 | 0x685cfc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x53, 4) | inferred |
| 30 | 0x685cfc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x53, 4) | inferred |
| 31 | 0x685cfc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x53, 4) | inferred |
| 32 | 0x685cfc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x53, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x53, 4) | inferred |
| 33 | 0x685d04 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 34 | 0x685d04 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 35 | 0x685d04 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 36 | 0x685d04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 37 | 0x685d0c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x10, 4) | inferred |
| 38 | 0x685d0c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x60, 4) | inferred |
| 39 | 0x685d0c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x60, 4) | inferred |
| 40 | 0x685d0c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x60, 4) | inferred |
| 41 | 0x685d0c | (ram, 0xd88608, 1) = indirect((unique, 0x10000112, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000112, 1), (const, 0x60, 4) | inferred |
| 42 | 0x685d0c | (unique, 0x1000010e, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000010e, 1) | (ram, 0xd88608, 1) | inferred |
| 43 | 0x685d0c | (unique, 0x10000112, 1) = copy((unique, 0x1000010d, 1)) | (unique, 0x10000112, 1) | (unique, 0x1000010d, 1) | inferred |
| 44 | 0x685d14 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 45 | 0x685d14 | if ((unique, 0x31500, 1)) goto (ram, 0x685d2c, 1) |  | (ram, 0x685d2c, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x685d18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 47 | 0x685d20 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x685d24 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 49 | 0x685d24 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x73, 4) | inferred |
| 50 | 0x685d24 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x73, 4) | inferred |
| 51 | 0x685d24 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x73, 4) | inferred |
| 52 | 0x685d24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 53 | 0x685d2c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 54 | 0x685d2c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 55 | 0x685d2c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 56 | 0x685d2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 57 | 0x685d34 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 58 | 0x685d34 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x80, 4) | inferred |
| 59 | 0x685d34 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x80, 4) | inferred |
| 60 | 0x685d34 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x80, 4) | inferred |
| 61 | 0x685d34 | (ram, 0xd88608, 1) = indirect((unique, 0x10000113, 1), (const, 0x80, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000113, 1), (const, 0x80, 4) | inferred |
| 62 | 0x685d34 | (unique, 0x1000010f, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000010f, 1) | (ram, 0xd88608, 1) | inferred |
| 63 | 0x685d34 | (unique, 0x10000113, 1) = copy((unique, 0x1000010e, 1)) | (unique, 0x10000113, 1) | (unique, 0x1000010e, 1) | inferred |
| 64 | 0x685d3c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 65 | 0x685d3c | if ((unique, 0x31500, 1)) goto (ram, 0x685d54, 1) |  | (ram, 0x685d54, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x685d40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 67 | 0x685d48 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x685d4c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 69 | 0x685d4c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x93, 4) | inferred |
| 70 | 0x685d4c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x93, 4) | inferred |
| 71 | 0x685d4c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x93, 4) | inferred |
| 72 | 0x685d4c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x93, 4) | inferred |
| 73 | 0x685d54 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 74 | 0x685d54 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 75 | 0x685d54 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 76 | 0x685d54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 77 | 0x685d5c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 78 | 0x685d5c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa0, 4) | inferred |
| 79 | 0x685d5c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa0, 4) | inferred |
| 80 | 0x685d5c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa0, 4) | inferred |
| 81 | 0x685d5c | (ram, 0xd88608, 1) = indirect((unique, 0x10000114, 1), (const, 0xa0, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000114, 1), (const, 0xa0, 4) | inferred |
| 82 | 0x685d5c | (unique, 0x10000110, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000110, 1) | (ram, 0xd88608, 1) | inferred |
| 83 | 0x685d5c | (unique, 0x10000114, 1) = copy((unique, 0x1000010f, 1)) | (unique, 0x10000114, 1) | (unique, 0x1000010f, 1) | inferred |
| 84 | 0x685d64 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 85 | 0x685d64 | if ((unique, 0x31500, 1)) goto (ram, 0x685d7c, 1) |  | (ram, 0x685d7c, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x685d68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 87 | 0x685d70 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 88 | 0x685d74 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 89 | 0x685d74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb3, 4) | inferred |
| 90 | 0x685d74 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4) | inferred |
| 91 | 0x685d74 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb3, 4) | inferred |
| 92 | 0x685d74 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb3, 4) | inferred |
| 93 | 0x685d7c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 94 | 0x685d7c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 95 | 0x685d7c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 96 | 0x685d7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 97 | 0x685d84 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 98 | 0x685d84 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc0, 4) | inferred |
| 99 | 0x685d84 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc0, 4) | inferred |
| 100 | 0x685d84 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc0, 4) | inferred |
| 101 | 0x685d84 | (ram, 0xd88608, 1) = indirect((unique, 0x10000115, 1), (const, 0xc0, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000115, 1), (const, 0xc0, 4) | inferred |
| 102 | 0x685d84 | (unique, 0x10000115, 1) = copy((unique, 0x10000110, 1)) | (unique, 0x10000115, 1) | (unique, 0x10000110, 1) | inferred |
| 103 | 0x685d88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 104 | 0x685d8c | (register, 0x4000, 8) = (ram, 0x329840, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x685d8c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc9, 4) | inferred |
| 106 | 0x685d8c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc9, 4) | inferred |
| 107 | 0x685d8c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4) | inferred |
| 108 | 0x685d8c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc9, 4) | inferred |
| 109 | 0x685d90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x685d90 | if ((unique, 0x31600, 1)) goto (ram, 0x685dd4, 1) |  | (ram, 0x685dd4, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x685d94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x685d94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 113 | 0x685d98 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 114 | 0x685d98 | if ((unique, 0x31500, 1)) goto (ram, 0x685dd4, 1) |  | (ram, 0x685dd4, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x685da0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 116 | 0x685da0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd5, 4) | inferred |
| 117 | 0x685da0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd5, 4) | inferred |
| 118 | 0x685da0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd5, 4) | inferred |
| 119 | 0x685da0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd5, 4) | inferred |
| 120 | 0x685dac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 121 | 0x685db0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 122 | 0x685dcc | (ram, 0x325440, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325440, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 123 | 0x685dcc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xfa, 4) | inferred |
| 124 | 0x685dcc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfa, 4) | inferred |
| 125 | 0x685dd0 | branch((ram, 0x685dd8, 1)) |  | (ram, 0x685dd8, 1) | inferred |
| 126 | 0x685dd4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x685dd8 | (unique, 0x1000011e, 8) = (unique, 0x1000007e, 8) + (const, 0x28, 8) | (unique, 0x1000011e, 8) | (unique, 0x1000007e, 8), (const, 0x28, 8) | exact |
| 128 | 0x685dd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x685dd8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 130 | 0x685dd8 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 131 | 0x685dd8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 132 | 0x685dd8 | (unique, 0xc200, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8) | inferred |
| 133 | 0x685de0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 134 | 0x685de4 | if ((register, 0x108, 1)) goto (ram, 0x685e00, 1) |  | (ram, 0x685e00, 1), (register, 0x108, 1) | inferred |
| 135 | 0x685de8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 136 | 0x685dfc | return (unique, 0x10000126, 8) |  | (const, 0x0, 8), (unique, 0x10000126, 8) | inferred |
| 137 | 0x685dfc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 138 | 0x685dfc | (unique, 0x10000126, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8) | inferred |
| 139 | 0x685e00 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 140 | 0x685e00 | return  |  | (const, 0x1, 4) | inferred |
| 141 | 0x685e00 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x124, 4) | inferred |
| 142 | 0x685e00 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x124, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x124, 4) | inferred |
| 143 | 0x685e00 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x685c98\n0x685cc4"]
    BB1["Block 1\n0x685cc8\n0x685cd8"]
    BB2["Block 2\n0x685cdc\n0x685cec"]
    BB3["Block 3\n0x685cf0\n0x685d00"]
    BB4["Block 4\n0x685d04\n0x685d14"]
    BB5["Block 5\n0x685d18\n0x685d28"]
    BB6["Block 6\n0x685d2c\n0x685d3c"]
    BB7["Block 7\n0x685d40\n0x685d50"]
    BB8["Block 8\n0x685d54\n0x685d64"]
    BB9["Block 9\n0x685d68\n0x685d78"]
    BB10["Block 10\n0x685d7c\n0x685d90"]
    BB11["Block 11\n0x685d94\n0x685d98"]
    BB12["Block 12\n0x685dd4\n0x685dd4"]
    BB13["Block 13\n0x685d9c\n0x685dd0"]
    BB14["Block 14\n0x685dd8\n0x685de4"]
    BB15["Block 15\n0x685e00\n0x685e00"]
    BB16["Block 16\n0x685de8\n0x685dfc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x685c98 | 0x685cc4 | 0 | 2 |
| 1 | 0x685cc8 | 0x685cd8 | 1 | 1 |
| 2 | 0x685cdc | 0x685cec | 2 | 2 |
| 3 | 0x685cf0 | 0x685d00 | 1 | 1 |
| 4 | 0x685d04 | 0x685d14 | 2 | 2 |
| 5 | 0x685d18 | 0x685d28 | 1 | 1 |
| 6 | 0x685d2c | 0x685d3c | 2 | 2 |
| 7 | 0x685d40 | 0x685d50 | 1 | 1 |
| 8 | 0x685d54 | 0x685d64 | 2 | 2 |
| 9 | 0x685d68 | 0x685d78 | 1 | 1 |
| 10 | 0x685d7c | 0x685d90 | 2 | 2 |
| 11 | 0x685d94 | 0x685d98 | 1 | 2 |
| 12 | 0x685dd4 | 0x685dd4 | 2 | 1 |
| 13 | 0x685d9c | 0x685dd0 | 1 | 1 |
| 14 | 0x685dd8 | 0x685de4 | 2 | 2 |
| 15 | 0x685e00 | 0x685e00 | 1 | 0 |
| 16 | 0x685de8 | 0x685dfc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x685c98\n0x685cc7"]
    BB1["Block 1\n0x685cc8\n0x685cdb"]
    BB2["Block 2\n0x685cdc\n0x685cef"]
    BB3["Block 3\n0x685cf0\n0x685d03"]
    BB4["Block 4\n0x685d04\n0x685d17"]
    BB5["Block 5\n0x685d18\n0x685d2b"]
    BB6["Block 6\n0x685d2c\n0x685d3f"]
    BB7["Block 7\n0x685d40\n0x685d53"]
    BB8["Block 8\n0x685d54\n0x685d67"]
    BB9["Block 9\n0x685d68\n0x685d7b"]
    BB10["Block 10\n0x685d7c\n0x685d93"]
    BB11["Block 11\n0x685d94\n0x685d9b"]
    BB12["Block 12\n0x685d9c\n0x685dd3"]
    BB13["Block 13\n0x685dd4\n0x685dd7"]
    BB14["Block 14\n0x685dd8\n0x685de7"]
    BB15["Block 15\n0x685de8\n0x685dff"]
    BB16["Block 16\n0x685e00\n0x685e03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x685c98 | 0x685cc7 | 12 |
| 1 | 0x685cc8 | 0x685cdb | 5 |
| 2 | 0x685cdc | 0x685cef | 5 |
| 3 | 0x685cf0 | 0x685d03 | 5 |
| 4 | 0x685d04 | 0x685d17 | 5 |
| 5 | 0x685d18 | 0x685d2b | 5 |
| 6 | 0x685d2c | 0x685d3f | 5 |
| 7 | 0x685d40 | 0x685d53 | 5 |
| 8 | 0x685d54 | 0x685d67 | 5 |
| 9 | 0x685d68 | 0x685d7b | 5 |
| 10 | 0x685d7c | 0x685d93 | 6 |
| 11 | 0x685d94 | 0x685d9b | 2 |
| 12 | 0x685d9c | 0x685dd3 | 14 |
| 13 | 0x685dd4 | 0x685dd7 | 1 |
| 14 | 0x685dd8 | 0x685de7 | 4 |
| 15 | 0x685de8 | 0x685dff | 6 |
| 16 | 0x685e00 | 0x685e03 | 1 |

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
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325440, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000126 |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    CreateTask["CreateTask"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CreateTask
    None_callee[""]
    CreateTask -->|"call"| None_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    CreateTask -->|"call"| GetAnimationBlock_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimpleRunNamedAnim_callee["CTaskSimpleRunNamedAnim"]
    CreateTask -->|"call"| CTaskSimpleRunNamedAnim_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    CreateTask -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleRunNamedAnim` | `0x319ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x685cac` | No | No |  |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685cd4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685ce4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685cfc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685d0c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685d24` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685d34` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685d4c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685d5c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685d74` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685d84` | No | Yes | _LoadDataFromWorkBuffer |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x685d8c` | No | Yes | GetAnimationBlock |
| `operator_new` | `CTask` | `0x32c460` | `0x685da0` | No | Yes | operator_new |
| `CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x325440` | `0x685dcc` | No | Yes | CTaskSimpleRunNamedAnim |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x685e00` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e0a8` | — | — | DATA | No | Yes |
| `0x319ffc` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | COMPUTED_CALL | Yes | Yes |
| `0x87c3b8` | — | — | INDIRECTION | No | Yes |
| `0x8e0278` | — | — | DATA | No | Yes |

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
