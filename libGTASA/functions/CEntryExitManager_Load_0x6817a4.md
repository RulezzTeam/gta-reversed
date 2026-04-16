# Function: `Load`

> **Qualified Name:** `CEntryExitManager::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6817a4` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x6817a4` .. `0x681903` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4236
DWARF DIE: cf8ab5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6817a4
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: short[2] | short[2
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* savegame_overlay.cpp:4236
   DWARF DIE: cf8ab5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CEntryExitManager::Load(void)

{
  int32 iVar1;
  CEntryExit *pCVar2;
  StorageType *pauVar3;
  long lVar4;
  StorageType *pauVar5;
  long lVar6;
  undefined2[2] local_44 [2];
  short local_38 [2];
  short local_34 [2];
  
                    /* Unresolved local var: int16 index@[???]
                       Unresolved local var: int16 linkIndex@[???] */
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&ms_entryExitStackPosn,4);
  iVar1 = ms_entryExitStackPosn;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
                    /* Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_34,2);
  if (0 < iVar1) {
    lVar4 = 0;
    do {
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
      if ((char)mp_poolEntryExits->m_aFlags[local_34[0]] < '\0') {
        pCVar2 = (CEntryExit *)0x0;
      }
      else {
        pCVar2 = (CEntryExit *)(mp_poolEntryExits->m_aStorage + local_34[0]);
      }
      lVar6 = (long)ms_entryExitStackPosn;
      ms_entryExitStack[lVar4] = pCVar2;
      lVar4 = lVar4 + 1;
      CGenericGameStorage::_LoadDataFromWorkBuffer(local_34,2);
    } while (lVar4 < lVar6);
  }
  while (local_34[0] != -1) {
                    /* Begin: lexical_block_2
                       Unresolved local var: uint16 flags@[???]
                       Unresolved local var: CEntryExit * pEE@[???] */
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
    if ((char)mp_poolEntryExits->m_aFlags[local_34[0]] < '\0') {
      pauVar5 = (StorageType *)0x0;
    }
    else {
      pauVar5 = mp_poolEntryExits->m_aStorage + local_34[0];
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_44,2);
                    /* Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_38,2);
    if (pauVar5 != (StorageType *)0x0) {
      *(undefined2 *)(*pauVar5 + 0x30) = local_44[0];
      lVar4 = (long)local_38[0];
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
      if ((lVar4 == -1) || ((char)mp_poolEntryExits->m_aFlags[lVar4] < '\0')) {
        pauVar3 = (StorageType *)0x0;
      }
      else {
        pauVar3 = mp_poolEntryExits->m_aStorage + lVar4;
      }
      *(StorageType **)(*pauVar5 + 0x38) = pauVar3;
    }
                    /* Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_34,2);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6817cc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000069, 8), (const, 0x4, 4)` | Direct function call |
| 1 | `0x6817cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6817cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6817cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6817cc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6817cc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6817cc` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xa820b8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6817cc` | **COPY** | `(unique, 0x1000011c, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 8 | `0x6817d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6817dc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 10 | `0x6817dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6817dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6817dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6817dc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6817dc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6817e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000011c, 4)` | Signed integer less-than (<) |
| 16 | `0x6817e4` | **CBRANCH** | `` | `(ram, 0x681840, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6817f8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x6817fc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6817fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6817fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6817fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6817fc` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6817fc` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x681800` | **INT_SEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffffcc, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x681804` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x681804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x681808` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x681808` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x68180c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000120, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 30 | `0x68180c` | **CBRANCH** | `` | `(ram, 0x68181c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x68180c` | **CAST** | `(unique, 0x10000120, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 32 | `0x681810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 33 | `0x681810` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x681814` | **PTRADD** | `(unique, 0x10000121, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x681814` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 36 | `0x681818` | **BRANCH** | `` | `(ram, 0x681820, 1)` | Unconditional jump to target address |
| 37 | `0x68181c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x681820` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(ram, 0xa820b8, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x681820` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x681824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x68182c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 42 | `0x68182c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x68182c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x68182c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xa82098, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x68182c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000061, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x681830` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x681834` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 48 | `0x681834` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x681834` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x681834` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x681834` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x681834` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x68183c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | Signed integer less-than (<) |
| 54 | `0x68183c` | **CBRANCH** | `` | `(ram, 0x6817fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x681848` | **INT_NOTEQUAL** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000d6, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 56 | `0x68184c` | **CBRANCH** | `` | `(ram, 0x6818e8, 1), (unique, 0x100000d1, 1)` | Conditional branch based on boolean condition |
| 57 | `0x68184c` | **MULTIEQUAL** | `(unique, 0x100000d2, 2)` | `(stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x68184c` | **MULTIEQUAL** | `(unique, 0x100000d4, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x68184c` | **MULTIEQUAL** | `(unique, 0x100000d6, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x68184c` | **MULTIEQUAL** | `(unique, 0x100000d8, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x68184c` | **MULTIEQUAL** | `(unique, 0x100000e0, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x68185c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000d6, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x68185c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000d6, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x681860` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x681860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x681864` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x681864` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 68 | `0x681868` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000129, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 69 | `0x681868` | **CBRANCH** | `` | `(ram, 0x681878, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x681868` | **CAST** | `(unique, 0x10000129, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 71 | `0x68186c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 72 | `0x68186c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x681870` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x681874` | **BRANCH** | `` | `(ram, 0x68187c, 1)` | Unconditional jump to target address |
| 75 | `0x681878` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x68187c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x68187c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x681884` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 79 | `0x681884` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(unique, 0x100000d2, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x681884` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(unique, 0x100000d4, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x681884` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(unique, 0x100000d6, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x681884` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(unique, 0x100000d8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x681884` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(unique, 0x100000e0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x681888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x681890` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 86 | `0x681890` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x681890` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x681890` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x681890` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x681890` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x681894` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x681894` | **CBRANCH** | `` | `(ram, 0x6818d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x68189c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 94 | `0x68189c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x68189c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x68189c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x68189c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f4, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x68189c` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 99 | `0x6818a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffc8, 2)` | Sign-extend integer to a larger bit-width |
| 100 | `0x6818a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 101 | `0x6818a8` | **CBRANCH** | `` | `(ram, 0x6818c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6818b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6818b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6818b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6818b4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 106 | `0x6818b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000132, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 107 | `0x6818b8` | **CBRANCH** | `` | `(ram, 0x6818c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6818b8` | **CAST** | `(unique, 0x10000132, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 109 | `0x6818bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 110 | `0x6818bc` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6818c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6818c4` | **BRANCH** | `` | `(ram, 0x6818cc, 1)` | Unconditional jump to target address |
| 113 | `0x6818c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 114 | `0x6818cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (register, 0x4040, 8)` | Store value to memory address |
| 115 | `0x6818cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6818cc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6818cc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6818cc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6818cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000010c, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6818cc` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 121 | `0x6818d0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6818d0` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6818d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6818d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 125 | `0x6818d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6818d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6818d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6818d8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6818d8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6818e8` | **COPY** | `(ram, 0xa81f80, 8)` | `(unique, 0x100000d8, 8)` | Direct copy/assignment of a value |
| 131 | `0x6818e8` | **COPY** | `(ram, 0xa820b8, 4)` | `(unique, 0x100000e0, 4)` | Direct copy/assignment of a value |
| 132 | `0x681900` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 133 | `0x681900` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 134 | `0x681900` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 135 | `0x681900` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (unique, 0x100000d4, 2) | ? | — | 745 | 874 | 129 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 742 | 742 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 742 | 743 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 743 | 874 | 131 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 744 | 751 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 744 | 874 | 130 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 745 | 746 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 210 | 747 | 537 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 747 | 874 | 127 |
| local_34 | (unique, 0x100000d6, 2) | ? | — | 143 | 886 | 743 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 752 | 752 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 752 | 753 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 753 | 875 | 122 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 71 | 761 | 690 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 754 | 875 | 121 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 755 | 756 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 756 | 757 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 757 | 875 | 118 |
| local_44 | (unique, 0x100000d2, 2) | ? | — | 725 | 873 | 148 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 722 | 722 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 722 | 723 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 723 | 873 | 150 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 724 | 731 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 724 | 873 | 149 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 725 | 726 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 207 | 727 | 520 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 727 | 873 | 146 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 98 | 131 | 33 |
| pauVar5 | (unique, 0x24100, 8) | ? | — | 689 | 879 | 190 |
| pauVar5 | (register, 0x40a8, 8) | ? | — | 200 | 883 | 683 |
| pauVar5 | (register, 0x40a8, 8) | ? | — | 305 | 689 | 384 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 116 | 687 | 571 |
| lVar4 | (register, 0x4040, 8) | ? | — | 210 | 882 | 672 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 116 | 864 | 748 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 66 | 687 | 621 |
| pauVar3 | (unique, 0x24100, 8) | ? | — | 640 | 882 | 242 |
| pauVar3 | (register, 0x4040, 8) | ? | — | 249 | 640 | 391 |
| pauVar3 | (register, 0x4040, 8) | ? | — | 304 | 640 | 336 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 646 | 889 | 243 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 112 | 646 | 534 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 306 | 646 | 340 |
| iVar1 | (unique, 0x1000011c, 4) | ? | — | 58 | 887 | 829 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (unique, 0x100000d4, 2) | 0x68184c | INDIRECT@0x681884 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | 0x6817fc | INDIRECT@0x681834 |
| local_34 | (unique, 0x100000d6, 2) | 0x68184c | INT_NOTEQUAL@0x681848, INT_SEXT@0x68185c, INT_SEXT@0x68185c, INDIRECT@0x681884 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | 0x6817fc | INT_SEXT@0x681800, INDIRECT@0x681834 |
| local_44 | (unique, 0x100000d2, 2) | 0x68184c | INDIRECT@0x681884 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | 0x6817fc | INDIRECT@0x681834 |
| pauVar5 | (register, 0x40a8, 8) | 0x68187c | INT_NOTEQUAL@0x681894, PTRSUB@0x68189c, PTRSUB@0x6818cc |
| lVar4 | (register, 0x40a0, 8) | 0x6817fc | PTRADD@0x68182c, INT_ADD@0x681830 |
| pauVar3 | (register, 0x4040, 8) | 0x6818cc | STORE@0x6818cc |
| pCVar2 | (register, 0x4040, 8) | 0x681820 | STORE@0x68182c |

### SSA Def-Use Graph

Nodes: 42 | Edges: 99

## Decompiler AST

Nodes: 291 | Edges: 290

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6817a4 | — |
| block_1 | BlockNode | B1 | 0x6817e8 | — |
| block_2 | BlockNode | B2 | 0x6817fc | — |
| block_3 | BlockNode | B3 | 0x68181c | — |
| block_4 | BlockNode | B4 | 0x681810 | — |
| block_5 | BlockNode | B5 | 0x681820 | — |
| block_6 | BlockNode | B6 | 0x68184c | — |
| block_7 | BlockNode | B7 | 0x681858 | — |
| block_8 | BlockNode | B8 | 0x681878 | — |
| block_9 | BlockNode | B9 | 0x68186c | — |
| block_10 | BlockNode | B10 | 0x68187c | — |
| block_11 | BlockNode | B11 | 0x681898 | — |
| block_12 | BlockNode | B12 | 0x6818ac | — |
| block_13 | BlockNode | B13 | 0x6818c8 | — |
| block_14 | BlockNode | B14 | 0x6818bc | — |
| block_15 | BlockNode | B15 | 0x6818cc | — |
| block_16 | BlockNode | B16 | 0x6818d0 | — |
| block_17 | BlockNode | B17 | 0x6818e8 | — |
| stmt_0 | StmtNode | call | 0x6817cc | 0 |
| expr_1 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000069, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6817cc | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6817cc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6817cc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6817cc | 4 |
| expr_9 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6817cc | 5 |
| expr_11 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6817cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xa820b8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6817cc | 7 |
| expr_15 | ExprNode | (unique, 0x1000011c, 4) (ram, 0xa820b8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6817d4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6817dc | 9 |
| expr_19 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6817dc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6817dc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6817dc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6817dc | 13 |
| expr_27 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6817dc | 14 |
| expr_29 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6817e4 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000011c, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6817e4 | 16 |
| expr_33 | ExprNode | None (ram, 0x681840, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6817f8 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6817fc | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6817fc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x6817fc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x6817fc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x6817fc | 22 |
| expr_45 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6817fc | 23 |
| expr_47 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x681800 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (stack, 0xffffffffffffffcc, 2) | — | — |
| stmt_50 | StmtNode | load | 0x681804 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x681804 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x681808 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | load | 0x681808 | 28 |
| expr_57 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x68180c | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000120, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x68180c | 30 |
| expr_61 | ExprNode | None (ram, 0x68181c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x68180c | 31 |
| expr_63 | ExprNode | (unique, 0x10000120, 1) (unique, 0x4b700, 1) | — | — |
| stmt_64 | StmtNode | load | 0x681810 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x681810 | 33 |
| expr_67 | ExprNode | (unique, 0x10000081, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x681814 | 34 |
| expr_69 | ExprNode | (unique, 0x10000121, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_70 | StmtNode | assignment | 0x681814 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000121, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x681818 | 36 |
| expr_73 | ExprNode | None (ram, 0x681820, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x68181c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x681820 | 38 |
| expr_77 | ExprNode | (register, 0x40b8, 8) (ram, 0xa820b8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x681820 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x681824 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_82 | StmtNode | store | 0x68182c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x68182c | 42 |
| expr_85 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x70, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x68182c | 43 |
| expr_87 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x70, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x68182c | 44 |
| expr_89 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xa82098, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x68182c | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000061, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x681830 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | call | 0x681834 | 47 |
| expr_95 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x681834 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x79, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x681834 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x79, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x681834 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0x79, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x681834 | 51 |
| expr_103 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x681834 | 52 |
| expr_105 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x79, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x68183c | 53 |
| expr_107 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b8, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x68183c | 54 |
| expr_109 | ExprNode | None (ram, 0x6817fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x681848 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x100000d6, 2), (const, 0xffff, 2) | — | — |
| stmt_112 | StmtNode | branch | 0x68184c | 56 |
| expr_113 | ExprNode | None (ram, 0x6818e8, 1), (unique, 0x100000d1, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x68184c | 57 |
| expr_115 | ExprNode | (unique, 0x100000d2, 2) (stack, 0xffffffffffffffbc, 2), (stack, 0xfffffffffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x68184c | 58 |
| expr_117 | ExprNode | (unique, 0x100000d4, 2) (stack, 0xffffffffffffffc8, 2), (stack, 0xfffffffffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x68184c | 59 |
| expr_119 | ExprNode | (unique, 0x100000d6, 2) (stack, 0xffffffffffffffcc, 2), (stack, 0xfffffffffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x68184c | 60 |
| expr_121 | ExprNode | (unique, 0x100000d8, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f8... | — | — |
| stmt_122 | StmtNode | assignment | 0x68184c | 61 |
| expr_123 | ExprNode | (unique, 0x100000e0, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b... | — | — |
| stmt_124 | StmtNode | assignment | 0x68185c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x100000d6, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x68185c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x100000d6, 2) | — | — |
| stmt_128 | StmtNode | load | 0x681860 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x681860 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x681864 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | load | 0x681864 | 67 |
| expr_135 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x681868 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000129, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x681868 | 69 |
| expr_139 | ExprNode | None (ram, 0x681878, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x681868 | 70 |
| expr_141 | ExprNode | (unique, 0x10000129, 1) (unique, 0x4b700, 1) | — | — |
| stmt_142 | StmtNode | load | 0x68186c | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x68186c | 72 |
| expr_145 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x681870 | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_148 | StmtNode | branch | 0x681874 | 74 |
| expr_149 | ExprNode | None (ram, 0x68187c, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x681878 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x68187c | 76 |
| expr_153 | ExprNode | (register, 0x40a8, 8) (unique, 0x24100, 8), (register, 0x40a8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x68187c | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_156 | StmtNode | call | 0x681884 | 78 |
| expr_157 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x681884 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffbc, 2) (unique, 0x100000d2, 2), (const, 0xbd, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x681884 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 2) (unique, 0x100000d4, 2), (const, 0xbd, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x681884 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffcc, 2) (unique, 0x100000d6, 2), (const, 0xbd, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x681884 | 82 |
| expr_165 | ExprNode | (ram, 0xa81f80, 8) (unique, 0x100000d8, 8), (const, 0xbd, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x681884 | 83 |
| expr_167 | ExprNode | (ram, 0xa820b8, 4) (unique, 0x100000e0, 4), (const, 0xbd, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x681888 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x681890 | 85 |
| expr_171 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x681890 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0xc7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x681890 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0xc7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x681890 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0xc7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x681890 | 89 |
| expr_179 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xc7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x681890 | 90 |
| expr_181 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xc7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x681894 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x681894 | 92 |
| expr_185 | ExprNode | None (ram, 0x6818d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | store | 0x68189c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (stack, 0xffffffffffffffbc, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x68189c | 94 |
| expr_189 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xcf, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x68189c | 95 |
| expr_191 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xcf, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x68189c | 96 |
| expr_193 | ExprNode | (unique, 0x100000f4, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x68189c | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f4, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x68189c | 98 |
| expr_197 | ExprNode | (unique, 0x1000012a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6818a0 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffc8, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x6818a4 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x6818a8 | 101 |
| expr_203 | ExprNode | None (ram, 0x6818c8, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x6818b0 | 102 |
| expr_205 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6818b0 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6818b4 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_210 | StmtNode | load | 0x6818b4 | 105 |
| expr_211 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6818b8 | 106 |
| expr_213 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000132, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x6818b8 | 107 |
| expr_215 | ExprNode | None (ram, 0x6818c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6818b8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000132, 1) (unique, 0x4b700, 1) | — | — |
| stmt_218 | StmtNode | load | 0x6818bc | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6818bc | 110 |
| expr_221 | ExprNode | (unique, 0x100000c1, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6818c0 | 111 |
| expr_223 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | branch | 0x6818c4 | 112 |
| expr_225 | ExprNode | None (ram, 0x6818cc, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6818c8 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | store | 0x6818cc | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6818cc | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6818cc | 116 |
| expr_233 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xf9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6818cc | 117 |
| expr_235 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xf9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6818cc | 118 |
| expr_237 | ExprNode | (unique, 0x1000010c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6818cc | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010c, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6818cc | 120 |
| expr_241 | ExprNode | (unique, 0x10000133, 8) (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6818d0 | 121 |
| expr_243 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6818d0 | 122 |
| expr_245 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6818d0 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_248 | StmtNode | call | 0x6818d8 | 124 |
| expr_249 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6818d8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x103, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6818d8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x103, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6818d8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0x103, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6818d8 | 128 |
| expr_257 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x103, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6818d8 | 129 |
| expr_259 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x103, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6818e8 | 130 |
| expr_261 | ExprNode | (ram, 0xa81f80, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6818e8 | 131 |
| expr_263 | ExprNode | (ram, 0xa820b8, 4) (unique, 0x100000e0, 4) | — | — |
| stmt_264 | StmtNode | return | 0x681900 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x681900 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x681900 | 134 |
| expr_269 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x681900 | 135 |
| expr_271 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6817cc | (ram, 0x3232b0, 8)((unique, 0x10000069, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000069, 8), (const, 0x4, 4) | inferred |
| 1 | 0x6817cc | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x22, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x22, 4) | inferred |
| 2 | 0x6817cc | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x22, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x22, 4) | inferred |
| 3 | 0x6817cc | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0x22, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0x22, 4) | inferred |
| 4 | 0x6817cc | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x22, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x22, 4) | inferred |
| 5 | 0x6817cc | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x22, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x22, 4) | inferred |
| 6 | 0x6817cc | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xa820b8, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xa820b8, 8) | inferred |
| 7 | 0x6817cc | (unique, 0x1000011c, 4) = copy((ram, 0xa820b8, 4)) | (unique, 0x1000011c, 4) | (ram, 0xa820b8, 4) | inferred |
| 8 | 0x6817d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 9 | 0x6817dc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 10 | 0x6817dc | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x2f, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x2f, 4) | inferred |
| 11 | 0x6817dc | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x2f, 4) | inferred |
| 12 | 0x6817dc | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0x2f, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0x2f, 4) | inferred |
| 13 | 0x6817dc | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x2f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x6817dc | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x2f, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x2f, 4) | inferred |
| 15 | 0x6817e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000011c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000011c, 4) | inferred |
| 16 | 0x6817e4 | if ((unique, 0x2400, 1)) goto (ram, 0x681840, 1) |  | (ram, 0x681840, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x6817f8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x6817fc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x6817fc | (stack, 0xffffffffffffffbc, 2) = phi((stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2) | inferred |
| 20 | 0x6817fc | (stack, 0xffffffffffffffc8, 2) = phi((stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2) | inferred |
| 21 | 0x6817fc | (stack, 0xffffffffffffffcc, 2) = phi((stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2) | inferred |
| 22 | 0x6817fc | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 23 | 0x6817fc | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 24 | 0x681800 | (register, 0x4048, 8) = int_sext((stack, 0xffffffffffffffcc, 2)) | (register, 0x4048, 8) | (stack, 0xffffffffffffffcc, 2) | inferred |
| 25 | 0x681804 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x681804 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 27 | 0x681808 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 28 | 0x681808 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x68180c | (unique, 0x30c00, 1) = int_sless((unique, 0x10000120, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000120, 1), (const, 0x0, 1) | inferred |
| 30 | 0x68180c | if ((unique, 0x30c00, 1)) goto (ram, 0x68181c, 1) |  | (ram, 0x68181c, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x68180c | (unique, 0x10000120, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000120, 1) | (unique, 0x4b700, 1) | inferred |
| 32 | 0x681810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 33 | 0x681810 | (unique, 0x10000081, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 34 | 0x681814 | (unique, 0x10000121, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000121, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 35 | 0x681814 | (unique, 0x24100, 8) = cast((unique, 0x10000121, 8)) | (unique, 0x24100, 8) | (unique, 0x10000121, 8) | inferred |
| 36 | 0x681818 | branch((ram, 0x681820, 1)) |  | (ram, 0x681820, 1) | inferred |
| 37 | 0x68181c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x681820 | (register, 0x40b8, 8) = int_sext((ram, 0xa820b8, 4)) | (register, 0x40b8, 8) | (ram, 0xa820b8, 4) | inferred |
| 39 | 0x681820 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 40 | 0x681824 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 41 | 0x68182c | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 42 | 0x68182c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x70, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x70, 4) | inferred |
| 43 | 0x68182c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x70, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x70, 4) | inferred |
| 44 | 0x68182c | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xa82098, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xa82098, 8) | inferred |
| 45 | 0x68182c | (unique, 0xe300, 8) = ptradd((unique, 0x10000061, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000061, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 46 | 0x681830 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 47 | 0x681834 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 48 | 0x681834 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x79, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x79, 4) | inferred |
| 49 | 0x681834 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x79, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x79, 4) | inferred |
| 50 | 0x681834 | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0x79, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0x79, 4) | inferred |
| 51 | 0x681834 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x79, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x79, 4) | inferred |
| 52 | 0x681834 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x79, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x79, 4) | inferred |
| 53 | 0x68183c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b8, 8) | inferred |
| 54 | 0x68183c | if ((unique, 0x2400, 1)) goto (ram, 0x6817fc, 1) |  | (ram, 0x6817fc, 1), (unique, 0x2400, 1) | inferred |
| 55 | 0x681848 | (unique, 0x100000d1, 1) = int_notequal((unique, 0x100000d6, 2), (const, 0xffff, 2)) | (unique, 0x100000d1, 1) | (unique, 0x100000d6, 2), (const, 0xffff, 2) | inferred |
| 56 | 0x68184c | if ((unique, 0x100000d1, 1)) goto (ram, 0x6818e8, 1) |  | (ram, 0x6818e8, 1), (unique, 0x100000d1, 1) | inferred |
| 57 | 0x68184c | (unique, 0x100000d2, 2) = phi((stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2)) | (unique, 0x100000d2, 2) | (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (st... | inferred |
| 58 | 0x68184c | (unique, 0x100000d4, 2) = phi((stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2)) | (unique, 0x100000d4, 2) | (stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc8, 2), (st... | inferred |
| 59 | 0x68184c | (unique, 0x100000d6, 2) = phi((stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2)) | (unique, 0x100000d6, 2) | (stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffcc, 2), (st... | inferred |
| 60 | 0x68184c | (unique, 0x100000d8, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (unique, 0x100000d8, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 61 | 0x68184c | (unique, 0x100000e0, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (unique, 0x100000e0, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 62 | 0x68185c | (register, 0x4040, 8) = int_sext((unique, 0x100000d6, 2)) | (register, 0x4040, 8) | (unique, 0x100000d6, 2) | inferred |
| 63 | 0x68185c | (register, 0x4040, 8) = int_sext((unique, 0x100000d6, 2)) | (register, 0x4040, 8) | (unique, 0x100000d6, 2) | inferred |
| 64 | 0x681860 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x681860 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 66 | 0x681864 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 67 | 0x681864 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 68 | 0x681868 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000129, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000129, 1), (const, 0x0, 1) | inferred |
| 69 | 0x681868 | if ((unique, 0x30c00, 1)) goto (ram, 0x681878, 1) |  | (ram, 0x681878, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x681868 | (unique, 0x10000129, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000129, 1) | (unique, 0x4b700, 1) | inferred |
| 71 | 0x68186c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 72 | 0x68186c | (unique, 0x100000a1, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x681870 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 74 | 0x681874 | branch((ram, 0x68187c, 1)) |  | (ram, 0x68187c, 1) | inferred |
| 75 | 0x681878 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x68187c | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (register, 0x40a8, 8) | inferred |
| 77 | 0x68187c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 78 | 0x681884 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 79 | 0x681884 | (stack, 0xffffffffffffffbc, 2) = indirect((unique, 0x100000d2, 2), (const, 0xbd, 4)) | (stack, 0xffffffffffffffbc, 2) | (unique, 0x100000d2, 2), (const, 0xbd, 4) | inferred |
| 80 | 0x681884 | (stack, 0xffffffffffffffc8, 2) = indirect((unique, 0x100000d4, 2), (const, 0xbd, 4)) | (stack, 0xffffffffffffffc8, 2) | (unique, 0x100000d4, 2), (const, 0xbd, 4) | inferred |
| 81 | 0x681884 | (stack, 0xffffffffffffffcc, 2) = indirect((unique, 0x100000d6, 2), (const, 0xbd, 4)) | (stack, 0xffffffffffffffcc, 2) | (unique, 0x100000d6, 2), (const, 0xbd, 4) | inferred |
| 82 | 0x681884 | (ram, 0xa81f80, 8) = indirect((unique, 0x100000d8, 8), (const, 0xbd, 4)) | (ram, 0xa81f80, 8) | (unique, 0x100000d8, 8), (const, 0xbd, 4) | inferred |
| 83 | 0x681884 | (ram, 0xa820b8, 4) = indirect((unique, 0x100000e0, 4), (const, 0xbd, 4)) | (ram, 0xa820b8, 4) | (unique, 0x100000e0, 4), (const, 0xbd, 4) | inferred |
| 84 | 0x681888 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 85 | 0x681890 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 86 | 0x681890 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0xc7, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0xc7, 4) | inferred |
| 87 | 0x681890 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0xc7, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0xc7, 4) | inferred |
| 88 | 0x681890 | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0xc7, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0xc7, 4) | inferred |
| 89 | 0x681890 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xc7, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xc7, 4) | inferred |
| 90 | 0x681890 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xc7, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xc7, 4) | inferred |
| 91 | 0x681894 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x681894 | if ((unique, 0x31600, 1)) goto (ram, 0x6818d0, 1) |  | (ram, 0x6818d0, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x68189c | *((unique, 0x1000012a, 8)) = (stack, 0xffffffffffffffbc, 2) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (stack, 0xfffffffffffff... | exact |
| 94 | 0x68189c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xcf, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xcf, 4) | inferred |
| 95 | 0x68189c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xcf, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xcf, 4) | inferred |
| 96 | 0x68189c | (unique, 0x100000f4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x68189c | (unique, 0xbe00, 8) = ptradd((unique, 0x100000f4, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f4, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 98 | 0x68189c | (unique, 0x1000012a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000012a, 8) | (unique, 0xbe00, 8) | inferred |
| 99 | 0x6818a0 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffc8, 2)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffc8, 2) | inferred |
| 100 | 0x6818a4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 101 | 0x6818a8 | if ((register, 0x108, 1)) goto (ram, 0x6818c8, 1) |  | (ram, 0x6818c8, 1), (register, 0x108, 1) | inferred |
| 102 | 0x6818b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6818b0 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 104 | 0x6818b4 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 105 | 0x6818b4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 106 | 0x6818b8 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000132, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000132, 1), (const, 0x0, 1) | inferred |
| 107 | 0x6818b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6818c8, 1) |  | (ram, 0x6818c8, 1), (unique, 0x30c00, 1) | inferred |
| 108 | 0x6818b8 | (unique, 0x10000132, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000132, 1) | (unique, 0x4b700, 1) | inferred |
| 109 | 0x6818bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 110 | 0x6818bc | (unique, 0x100000c1, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6818c0 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 112 | 0x6818c4 | branch((ram, 0x6818cc, 1)) |  | (ram, 0x6818cc, 1) | inferred |
| 113 | 0x6818c8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 114 | 0x6818cc | *((unique, 0x10000133, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (register, 0x4040, 8) | exact |
| 115 | 0x6818cc | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 116 | 0x6818cc | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xf9, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xf9, 4) | inferred |
| 117 | 0x6818cc | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xf9, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xf9, 4) | inferred |
| 118 | 0x6818cc | (unique, 0x1000010c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6818cc | (unique, 0xc200, 8) = ptradd((unique, 0x1000010c, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010c, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 120 | 0x6818cc | (unique, 0x10000133, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000133, 8) | (unique, 0xc200, 8) | inferred |
| 121 | 0x6818d0 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 122 | 0x6818d0 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 123 | 0x6818d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 124 | 0x6818d8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 125 | 0x6818d8 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x103, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x103, 4) | inferred |
| 126 | 0x6818d8 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x103, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x103, 4) | inferred |
| 127 | 0x6818d8 | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0x103, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0x103, 4) | inferred |
| 128 | 0x6818d8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x103, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x103, 4) | inferred |
| 129 | 0x6818d8 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x103, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x103, 4) | inferred |
| 130 | 0x6818e8 | (ram, 0xa81f80, 8) = copy((unique, 0x100000d8, 8)) | (ram, 0xa81f80, 8) | (unique, 0x100000d8, 8) | inferred |
| 131 | 0x6818e8 | (ram, 0xa820b8, 4) = copy((unique, 0x100000e0, 4)) | (ram, 0xa820b8, 4) | (unique, 0x100000e0, 4) | inferred |
| 132 | 0x681900 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 133 | 0x681900 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 134 | 0x681900 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 135 | 0x681900 | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined2 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined2 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined2 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6817a4\n0x6817e4"]
    BB1["Block 1\n0x6817e8\n0x6817f8"]
    BB2["Block 2\n0x6817fc\n0x68180c"]
    BB3["Block 3\n0x68181c\n0x68181c"]
    BB4["Block 4\n0x681810\n0x681818"]
    BB5["Block 5\n0x681820\n0x68183c"]
    BB6["Block 6\n0x68184c\n0x68184c"]
    BB7["Block 7\n0x681858\n0x681868"]
    BB8["Block 8\n0x681878\n0x681878"]
    BB9["Block 9\n0x68186c\n0x681874"]
    BB10["Block 10\n0x68187c\n0x681894"]
    BB11["Block 11\n0x681898\n0x6818a8"]
    BB12["Block 12\n0x6818ac\n0x6818b8"]
    BB13["Block 13\n0x6818c8\n0x6818c8"]
    BB14["Block 14\n0x6818bc\n0x6818c4"]
    BB15["Block 15\n0x6818cc\n0x6818cc"]
    BB16["Block 16\n0x6818d0\n0x6818e4"]
    BB17["Block 17\n0x6818e8\n0x681900"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6817a4 | 0x6817e4 | 0 | 2 |
| 1 | 0x6817e8 | 0x6817f8 | 1 | 1 |
| 2 | 0x6817fc | 0x68180c | 2 | 2 |
| 3 | 0x68181c | 0x68181c | 1 | 1 |
| 4 | 0x681810 | 0x681818 | 1 | 1 |
| 5 | 0x681820 | 0x68183c | 2 | 2 |
| 6 | 0x68184c | 0x68184c | 3 | 2 |
| 7 | 0x681858 | 0x681868 | 1 | 2 |
| 8 | 0x681878 | 0x681878 | 1 | 1 |
| 9 | 0x68186c | 0x681874 | 1 | 1 |
| 10 | 0x68187c | 0x681894 | 2 | 2 |
| 11 | 0x681898 | 0x6818a8 | 1 | 2 |
| 12 | 0x6818ac | 0x6818b8 | 1 | 2 |
| 13 | 0x6818c8 | 0x6818c8 | 2 | 1 |
| 14 | 0x6818bc | 0x6818c4 | 1 | 1 |
| 15 | 0x6818cc | 0x6818cc | 2 | 1 |
| 16 | 0x6818d0 | 0x6818e4 | 2 | 1 |
| 17 | 0x6818e8 | 0x681900 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6817a4\n0x6817e7"]
    BB1["Block 1\n0x6817e8\n0x6817fb"]
    BB2["Block 2\n0x6817fc\n0x68180f"]
    BB3["Block 3\n0x681810\n0x68181b"]
    BB4["Block 4\n0x68181c\n0x68181f"]
    BB5["Block 5\n0x681820\n0x68183f"]
    BB6["Block 6\n0x681840\n0x68184f"]
    BB7["Block 7\n0x681850\n0x681857"]
    BB8["Block 8\n0x681858\n0x68186b"]
    BB9["Block 9\n0x68186c\n0x681877"]
    BB10["Block 10\n0x681878\n0x68187b"]
    BB11["Block 11\n0x68187c\n0x681897"]
    BB12["Block 12\n0x681898\n0x6818ab"]
    BB13["Block 13\n0x6818ac\n0x6818bb"]
    BB14["Block 14\n0x6818bc\n0x6818c7"]
    BB15["Block 15\n0x6818c8\n0x6818cb"]
    BB16["Block 16\n0x6818cc\n0x6818cf"]
    BB17["Block 17\n0x6818d0\n0x6818e7"]
    BB18["Block 18\n0x6818e8\n0x681903"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB8
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6817a4 | 0x6817e7 | 17 |
| 1 | 0x6817e8 | 0x6817fb | 5 |
| 2 | 0x6817fc | 0x68180f | 5 |
| 3 | 0x681810 | 0x68181b | 3 |
| 4 | 0x68181c | 0x68181f | 1 |
| 5 | 0x681820 | 0x68183f | 8 |
| 6 | 0x681840 | 0x68184f | 4 |
| 7 | 0x681850 | 0x681857 | 2 |
| 8 | 0x681858 | 0x68186b | 5 |
| 9 | 0x68186c | 0x681877 | 3 |
| 10 | 0x681878 | 0x68187b | 1 |
| 11 | 0x68187c | 0x681897 | 7 |
| 12 | 0x681898 | 0x6818ab | 5 |
| 13 | 0x6818ac | 0x6818bb | 4 |
| 14 | 0x6818bc | 0x6818c7 | 3 |
| 15 | 0x6818c8 | 0x6818cb | 1 |
| 16 | 0x6818cc | 0x6818cf | 1 |
| 17 | 0x6818d0 | 0x6818e7 | 6 |
| 18 | 0x6818e8 | 0x681903 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 12 | 14 |
| 11 | 15 |
| 10 | 16 |
| 6 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CEntryExitManager` | `0x32d4d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6817cc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6817dc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681834` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681884` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x681890` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6818d8` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b18` | — | — | DATA | No | Yes |
| `0x32d4dc` | CEntryExitManager::Load | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x87c290` | — | — | INDIRECTION | No | Yes |
| `0x8dfdf8` | — | — | DATA | No | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

