# Function: `Save`

> **Qualified Name:** `CScriptResourceManager::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67d4f0` |
| **Signature** | `void Save(CScriptResourceManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptResourceManager` |
| **Class** | `CScriptResourceManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x67d4f0` .. `0x67d6cf` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:2385
DWARF DIE: cf094a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Save(CScriptResourceManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67d4f0
 * Qualified namespace: CScriptResourceManager
 * Class / struct (namespace): CScriptResourceManager
 * Signature: void Save(CScriptResourceManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GetScriptIndexFromPointer @ 0x31a860 | CTheScripts
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: UInt16 * | UInt16
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int * | int
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: undefined2 * | undefined2
 * TYPE: Int32 * | Int32
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CScriptResourceManager * | CScriptResourceManager
 */

/* savegame_overlay.cpp:2385
   DWARF DIE: cf094a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Save(CScriptResourceManager * this) */

void __thiscall CScriptResourceManager::Save(CScriptResourceManager *this)

{
  int SizeOfData;
  UInt16 UVar1;
  short *pData;
  undefined2 *pData_00;
  UInt16 *pUVar2;
  Int32 *pData_01;
  size_t sVar3;
  int *pData_02;
  long lVar4;
  CBaseModelInfo *pCVar5;
  long lVar6;
  short sVar7;
  UInt16 *pUVar8;
  
                    /* Unresolved local var: UInt16 number_of_used_slots@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: UInt16 ScriptIndex@[???] */
  lVar4 = 0;
  sVar7 = 0;
  do {
    if ((*(short *)((long)&this->ScriptResources[0].ResourceType + lVar4) != 0) &&
       (((lVar6 = *(long *)((long)&this->ScriptResources[0].pUsedBy + lVar4),
         *(char *)(lVar6 + 0x117) == '\0' && (*(char *)(lVar6 + 0x119) == -1)) ||
        (SaveStreamedScripts)))) {
      sVar7 = sVar7 + 1;
    }
    lVar4 = lVar4 + 0x18;
  } while (lVar4 != 0x708);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  pData = malloc(2);
  *pData = sVar7;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,2);
  free(pData);
  if (sVar7 != 0) {
    lVar4 = 0;
    pUVar8 = &this->ScriptResources[0].ResourceType;
    do {
      if ((*pUVar8 != 0) &&
         ((((*(CRunningScript **)(pUVar8 + -4))->bIsThisAStreamedScript == '\0' &&
           ((*(CRunningScript **)(pUVar8 + -4))->ScriptBrainType == -1)) ||
          (SaveStreamedScripts != false)))) {
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
        pData_00 = malloc(2);
        *pData_00 = (short)lVar4;
        CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,2);
        free(pData_00);
        UVar1 = CTheScripts::GetScriptIndexFromPointer(*(CRunningScript **)(pUVar8 + -4));
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
        pUVar2 = malloc(2);
        *pUVar2 = UVar1;
        CGenericGameStorage::_SaveDataToWorkBuffer(pUVar2,2);
        free(pUVar2);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        pData_01 = malloc(4);
        *pData_01 = ((script_resource_struct *)(pUVar8 + -8))->ResourceIndex;
        CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
        free(pData_01);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
        pUVar2 = malloc(2);
        *pUVar2 = *pUVar8;
        CGenericGameStorage::_SaveDataToWorkBuffer(pUVar2,2);
        free(pUVar2);
        if ((*pUVar8 == 2) &&
           (((script_resource_struct *)(pUVar8 + -8))->ResourceIndex - 0x122U < 10)) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: char * name@[???]
                       Unresolved local var: int len@[???] */
          pCVar5 = CModelInfo::ms_modelInfoPtrs
                   [((script_resource_struct *)(pUVar8 + -8))->ResourceIndex];
          sVar3 = strlen(pCVar5->m_modelName);
          SizeOfData = (int)sVar3 + 1;
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
          pData_02 = malloc(4);
          *pData_02 = SizeOfData;
          CGenericGameStorage::_SaveDataToWorkBuffer(pData_02,4);
          free(pData_02);
                    /* Begin: inline bool SaveDataToWorkBuffer<char>(char * pData, int32 size)
                       Unresolved local var: char * pDataCopy@[???] */
          CGenericGameStorage::_SaveDataToWorkBuffer(pCVar5->m_modelName,SizeOfData);
        }
      }
      lVar4 = lVar4 + 1;
      pUVar8 = pUVar8 + 0xc;
    } while (lVar4 != 0x4b);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67d514` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x67d518` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2 | `0x67d520` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x67d520` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x67d524` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x67d524` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x67d524` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000102, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x67d524` | **INT_ADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (register, 0x4040, 8)` | Integer addition |
| 8 | `0x67d524` | **CAST** | `(unique, 0x100001c2, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 9 | `0x67d524` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 10 | `0x67d528` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x67d528` | **CBRANCH** | `` | `(ram, 0x67d54c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x67d52c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x67d52c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x67d52c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x67d52c` | **INT_ADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (register, 0x4040, 8)` | Integer addition |
| 16 | `0x67d52c` | **CAST** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 17 | `0x67d52c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 18 | `0x67d530` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(register, 0x4050, 8), (const, 0x117, 8)` | Integer addition |
| 19 | `0x67d530` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x67d530` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 21 | `0x67d534` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x67d534` | **CBRANCH** | `` | `(ram, 0x67d544, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x67d538` | **INT_ADD** | `(unique, 0x100001ea, 8)` | `(register, 0x4050, 8), (const, 0x119, 8)` | Integer addition |
| 24 | `0x67d538` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x67d538` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 26 | `0x67d53c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 27 | `0x67d540` | **CBRANCH** | `` | `(ram, 0x67d548, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x67d544` | **CBRANCH** | `` | `(ram, 0x67d54c, 1), (ram, 0xd885f6, 1)` | Conditional branch based on boolean condition |
| 29 | `0x67d548` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a8, 2), (const, 0x1, 2)` | Integer addition |
| 30 | `0x67d54c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 31 | `0x67d54c` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x67d550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x708, 8)` | Integer inequality comparison (!=) |
| 33 | `0x67d554` | **CBRANCH** | `` | `(ram, 0x67d520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x67d55c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 35 | `0x67d55c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67d568` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a8, 2)` | Store value to memory address |
| 37 | `0x67d568` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67d570` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 39 | `0x67d570` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67d578` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x67d578` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67d57c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 43 | `0x67d57c` | **CBRANCH** | `` | `(ram, 0x67d6b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x67d588` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x67d58c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x67d58c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000122, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x67d590` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 48 | `0x67d590` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x67d590` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x67d590` | **MULTIEQUAL** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (ram, 0xd885f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x67d594` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 52 | `0x67d594` | **CBRANCH** | `` | `(ram, 0x67d6a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x67d598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 54 | `0x67d598` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x67d598` | **CAST** | `(unique, 0x100001f2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 56 | `0x67d59c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x67d59c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x117, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x67d5a0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x67d5a0` | **CBRANCH** | `` | `(ram, 0x67d5b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x67d5a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x67d5a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x67d5a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 63 | `0x67d5ac` | **CBRANCH** | `` | `(ram, 0x67d5b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x67d5b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd885f6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x67d5b4` | **CBRANCH** | `` | `(ram, 0x67d6a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x67d5bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 67 | `0x67d5bc` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67d5c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 69 | `0x67d5c8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x67d5c8` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67d5cc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 72 | `0x67d5cc` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x67d5d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x67d5d4` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67d5d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 76 | `0x67d5d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x67d5d8` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 78 | `0x67d5dc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a860, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x67d5dc` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67d5e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 81 | `0x67d5e8` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67d5f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 2)` | Store value to memory address |
| 83 | `0x67d5f4` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67d5f8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 85 | `0x67d5f8` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x67d600` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x67d600` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x67d608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 89 | `0x67d608` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x67d60c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 91 | `0x67d60c` | **PTRADD** | `(unique, 0x10000202, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x67d60c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x67d60c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 94 | `0x67d618` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 95 | `0x67d618` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67d61c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 97 | `0x67d61c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67d624` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 99 | `0x67d624` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x67d62c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 101 | `0x67d62c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67d630` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 103 | `0x67d63c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 104 | `0x67d63c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67d640` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 106 | `0x67d640` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67d648` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x67d648` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x67d64c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 110 | `0x67d650` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 111 | `0x67d654` | **CBRANCH** | `` | `(ram, 0x67d6a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x67d658` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 113 | `0x67d658` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d800, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x67d658` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x67d658` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x67d658` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 117 | `0x67d65c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4d800, 4), (const, 0x122, 4)` | Integer subtraction |
| 118 | `0x67d664` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 119 | `0x67d664` | **CBRANCH** | `` | `(ram, 0x67d6a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x67d668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 121 | `0x67d668` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x67d668` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x67d66c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x67d674` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 125 | `0x67d674` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x67d678` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 127 | `0x67d678` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x67d680` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 129 | `0x67d680` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x67d68c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 131 | `0x67d68c` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x67d690` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 133 | `0x67d690` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x67d698` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 135 | `0x67d698` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x67d6a4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Direct function call |
| 137 | `0x67d6a4` | **INDIRECT** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67d6a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 139 | `0x67d6a8` | **MULTIEQUAL** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (ram, 0xd885f6, 1), (ram, 0xd885f6, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x67d6ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4b, 8)` | Integer inequality comparison (!=) |
| 141 | `0x67d6b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x67d6b4` | **CBRANCH** | `` | `(ram, 0x67d590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x67d6b8` | **MULTIEQUAL** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1), (ram, 0xd885f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x67d6cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x67d6cc` | **COPY** | `(ram, 0xd885f6, 1)` | `(ram, 0xd885f6, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (register, 0x4050, 8) | ? | — | 57 | 63 | 6 |
| sVar7 | (unique, 0x22f00, 2) | ? | — | 1270 | 1272 | 2 |
| sVar7 | (register, 0x40a8, 2) | ? | — | 112 | 1273 | 1161 |
| sVar7 | (register, 0x40a8, 2) | ? | — | 1270 | 1273 | 3 |
| sVar7 | (register, 0x40a8, 2) | ? | — | 1273 | 1274 | 1 |
| pUVar8 | (unique, 0x23700, 8) | ? | — | 1022 | 1337 | 315 |
| pUVar8 | (unique, 0x23700, 8) | ? | — | 1022 | 1330 | 308 |
| pUVar8 | (register, 0x40c0, 8) | ? | — | 134 | 1330 | 1196 |
| sVar3 | (register, 0x4000, 8) | ? | — | 273 | 807 | 534 |
| pData_02 | (register, 0x4000, 8) | ? | — | 283 | 292 | 9 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 89 | 909 | 820 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 300 | 1020 | 720 |
| lVar4 | (register, 0x4040, 8) | ? | — | 89 | 1336 | 1247 |
| lVar4 | (register, 0x4040, 8) | ? | — | 38 | 909 | 871 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 300 | 1020 | 720 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 125 | 1020 | 895 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 263 | 1338 | 1075 |
| pData | (register, 0x4000, 8) | ? | — | 107 | 119 | 12 |
| pData_00 | (register, 0x4000, 8) | ? | — | 166 | 176 | 10 |
| pUVar2 | (register, 0x4000, 8) | ? | — | 184 | 194 | 10 |
| pUVar2 | (register, 0x4000, 8) | ? | — | 212 | 225 | 13 |
| pData_01 | (register, 0x4000, 8) | ? | — | 197 | 209 | 12 |
| SizeOfData | (unique, 0x22f00, 4) | ? | — | 277 | 296 | 19 |
| UVar1 | (register, 0x4000, 2) | ? | — | 180 | 189 | 9 |
| this | (register, 0x4000, 8) | ? | — | 1315 | 1319 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptResourceManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar7 | (register, 0x40a8, 2) | 0x67d54c | MULTIEQUAL@0x67d520, STORE@0x67d568, INT_NOTEQUAL@0x67d57c |
| sVar7 | (register, 0x40a8, 2) | 0x67d520 | INT_ADD@0x67d548, MULTIEQUAL@0x67d54c, MULTIEQUAL@0x67d54c |
| pUVar8 | (register, 0x40c0, 8) | 0x67d590 | LOAD@0x67d590, PTRADD@0x67d598, PTRADD@0x67d5d8, PTRADD@0x67d60c, LOAD@0x67d630, LOAD@0... |
| lVar4 | (register, 0x4040, 8) | 0x67d520 | INT_ADD@0x67d524, INT_ADD@0x67d52c, INT_ADD@0x67d54c |
| lVar4 | (register, 0x40b8, 8) | 0x67d590 | SUBPIECE@0x67d5c8, INT_ADD@0x67d6a8 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 81

## Decompiler AST

Nodes: 311 | Edges: 310

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67d4f0 | — |
| block_1 | BlockNode | B1 | 0x67d520 | — |
| block_2 | BlockNode | B2 | 0x67d52c | — |
| block_3 | BlockNode | B3 | 0x67d538 | — |
| block_4 | BlockNode | B4 | 0x67d544 | — |
| block_5 | BlockNode | B5 | 0x67d548 | — |
| block_6 | BlockNode | B6 | 0x67d54c | — |
| block_7 | BlockNode | B7 | 0x67d558 | — |
| block_8 | BlockNode | B8 | 0x67d580 | — |
| block_9 | BlockNode | B9 | 0x67d590 | — |
| block_10 | BlockNode | B10 | 0x67d598 | — |
| block_11 | BlockNode | B11 | 0x67d5a4 | — |
| block_12 | BlockNode | B12 | 0x67d5b0 | — |
| block_13 | BlockNode | B13 | 0x67d5b8 | — |
| block_14 | BlockNode | B14 | 0x67d658 | — |
| block_15 | BlockNode | B15 | 0x67d668 | — |
| block_16 | BlockNode | B16 | 0x67d6a8 | — |
| block_17 | BlockNode | B17 | 0x67d6b8 | — |
| stmt_0 | StmtNode | assignment | 0x67d514 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67d518 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 2) (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x67d520 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67d520 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 2), (register, 0x40a8, 2) | — | — |
| stmt_8 | StmtNode | load | 0x67d524 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x67d524 | 5 |
| expr_11 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x67d524 | 6 |
| expr_13 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000102, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67d524 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67d524 | 8 |
| expr_17 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x67d524 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67d528 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x67d528 | 11 |
| expr_23 | ExprNode | None (ram, 0x67d54c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x67d52c | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67d52c | 13 |
| expr_27 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x67d52c | 14 |
| expr_29 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x67d52c | 15 |
| expr_31 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67d52c | 16 |
| expr_33 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x67d52c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001da, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x67d530 | 18 |
| expr_37 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4050, 8), (const, 0x117, 8) | — | — |
| stmt_38 | StmtNode | load | 0x67d530 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67d530 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x67d534 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x67d534 | 22 |
| expr_45 | ExprNode | None (ram, 0x67d544, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x67d538 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4050, 8), (const, 0x119, 8) | — | — |
| stmt_48 | StmtNode | load | 0x67d538 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x67d538 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ea, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x67d53c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x67d540 | 27 |
| expr_55 | ExprNode | None (ram, 0x67d548, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x67d544 | 28 |
| expr_57 | ExprNode | None (ram, 0x67d54c, 1), (ram, 0xd885f6, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x67d548 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a8, 2), (const, 0x1, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x67d54c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x67d54c | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 2), (register, 0x40a8, 2), (unique, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x67d550 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x708, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x67d554 | 33 |
| expr_67 | ExprNode | None (ram, 0x67d520, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x67d55c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x67d55c | 35 |
| expr_71 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0x6b, 4) | — | — |
| stmt_72 | StmtNode | store | 0x67d568 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a8, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x67d568 | 37 |
| expr_75 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0x70, 4) | — | — |
| stmt_76 | StmtNode | call | 0x67d570 | 38 |
| expr_77 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67d570 | 39 |
| expr_79 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0x74, 4) | — | — |
| stmt_80 | StmtNode | call | 0x67d578 | 40 |
| expr_81 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x67d578 | 41 |
| expr_83 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0x77, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67d57c | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (register, 0x40a8, 2), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x67d57c | 43 |
| expr_87 | ExprNode | None (ram, 0x67d6b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x67d588 | 44 |
| expr_89 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x67d58c | 45 |
| expr_91 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x67d58c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000122, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | load | 0x67d590 | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x67d590 | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x67d590 | 49 |
| expr_99 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x67d590 | 50 |
| expr_101 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (ram, 0xd885f6, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x67d594 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x67d594 | 52 |
| expr_105 | ExprNode | None (ram, 0x67d6a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | load | 0x67d598 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x67d598 | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_110 | StmtNode | assignment | 0x67d598 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_112 | StmtNode | load | 0x67d59c | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x67d59c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x117, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x67d5a0 | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x67d5a0 | 59 |
| expr_119 | ExprNode | None (ram, 0x67d5b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | load | 0x67d5a4 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x67d5a4 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x119, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x67d5a8 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x67d5ac | 63 |
| expr_127 | ExprNode | None (ram, 0x67d5b8, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x67d5b4 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (ram, 0xd885f6, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x67d5b4 | 65 |
| expr_131 | ExprNode | None (ram, 0x67d6a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | call | 0x67d5bc | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x67d5bc | 67 |
| expr_135 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xa6, 4) | — | — |
| stmt_136 | StmtNode | store | 0x67d5c8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x67d5c8 | 69 |
| expr_139 | ExprNode | (unique, 0x74a00, 2) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67d5c8 | 70 |
| expr_141 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xab, 4) | — | — |
| stmt_142 | StmtNode | call | 0x67d5cc | 71 |
| expr_143 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67d5cc | 72 |
| expr_145 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xad, 4) | — | — |
| stmt_146 | StmtNode | call | 0x67d5d4 | 73 |
| expr_147 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x67d5d4 | 74 |
| expr_149 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xb0, 4) | — | — |
| stmt_150 | StmtNode | load | 0x67d5d8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x67d5d8 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_154 | StmtNode | assignment | 0x67d5d8 | 77 |
| expr_155 | ExprNode | (unique, 0x100001fa, 8) (unique, 0xcb00, 8) | — | — |
| stmt_156 | StmtNode | call | 0x67d5dc | 78 |
| expr_157 | ExprNode | (register, 0x4000, 2) (ram, 0x31a860, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x67d5dc | 79 |
| expr_159 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xb4, 4) | — | — |
| stmt_160 | StmtNode | call | 0x67d5e8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x67d5e8 | 81 |
| expr_163 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xb8, 4) | — | — |
| stmt_164 | StmtNode | store | 0x67d5f4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x67d5f4 | 83 |
| expr_167 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xbd, 4) | — | — |
| stmt_168 | StmtNode | call | 0x67d5f8 | 84 |
| expr_169 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67d5f8 | 85 |
| expr_171 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xbf, 4) | — | — |
| stmt_172 | StmtNode | call | 0x67d600 | 86 |
| expr_173 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x67d600 | 87 |
| expr_175 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xc2, 4) | — | — |
| stmt_176 | StmtNode | call | 0x67d608 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x67d608 | 89 |
| expr_179 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xc5, 4) | — | — |
| stmt_180 | StmtNode | load | 0x67d60c | 90 |
| expr_181 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x67d60c | 91 |
| expr_183 | ExprNode | (unique, 0x10000202, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_184 | StmtNode | assignment | 0x67d60c | 92 |
| expr_185 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x67d60c | 93 |
| expr_187 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000202, 8) | — | — |
| stmt_188 | StmtNode | store | 0x67d618 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49100, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67d618 | 95 |
| expr_191 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xcc, 4) | — | — |
| stmt_192 | StmtNode | call | 0x67d61c | 96 |
| expr_193 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67d61c | 97 |
| expr_195 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xce, 4) | — | — |
| stmt_196 | StmtNode | call | 0x67d624 | 98 |
| expr_197 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x67d624 | 99 |
| expr_199 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xd1, 4) | — | — |
| stmt_200 | StmtNode | call | 0x67d62c | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x67d62c | 101 |
| expr_203 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xd4, 4) | — | — |
| stmt_204 | StmtNode | load | 0x67d630 | 102 |
| expr_205 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_206 | StmtNode | store | 0x67d63c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x67d63c | 104 |
| expr_209 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xdc, 4) | — | — |
| stmt_210 | StmtNode | call | 0x67d640 | 105 |
| expr_211 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67d640 | 106 |
| expr_213 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xde, 4) | — | — |
| stmt_214 | StmtNode | call | 0x67d648 | 107 |
| expr_215 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x67d648 | 108 |
| expr_217 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0xe1, 4) | — | — |
| stmt_218 | StmtNode | load | 0x67d64c | 109 |
| expr_219 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x67d650 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_222 | StmtNode | branch | 0x67d654 | 111 |
| expr_223 | ExprNode | None (ram, 0x67d6a8, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | load | 0x67d658 | 112 |
| expr_225 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x67d658 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (unique, 0x4d800, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x67d658 | 114 |
| expr_229 | ExprNode | (unique, 0x1000020a, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_230 | StmtNode | assignment | 0x67d658 | 115 |
| expr_231 | ExprNode | (unique, 0x1000016a, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x67d658 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x67d65c | 117 |
| expr_235 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4d800, 4), (const, 0x122, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67d664 | 118 |
| expr_237 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x67d664 | 119 |
| expr_239 | ExprNode | None (ram, 0x67d6a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_240 | StmtNode | load | 0x67d668 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x67d668 | 121 |
| expr_243 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x67d668 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x67d66c | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_248 | StmtNode | call | 0x67d674 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x67d674 | 125 |
| expr_251 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0x111, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x67d678 | 126 |
| expr_253 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x67d678 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | call | 0x67d680 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x67d680 | 129 |
| expr_259 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0x11b, 4) | — | — |
| stmt_260 | StmtNode | store | 0x67d68c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x67d68c | 131 |
| expr_263 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0x11f, 4) | — | — |
| stmt_264 | StmtNode | call | 0x67d690 | 132 |
| expr_265 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x67d690 | 133 |
| expr_267 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0x121, 4) | — | — |
| stmt_268 | StmtNode | call | 0x67d698 | 134 |
| expr_269 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x67d698 | 135 |
| expr_271 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0x124, 4) | — | — |
| stmt_272 | StmtNode | call | 0x67d6a4 | 136 |
| expr_273 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x67d6a4 | 137 |
| expr_275 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (const, 0x128, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x67d6a8 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x67d6a8 | 139 |
| expr_279 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (ram, 0xd885f6, 1), (ram, 0xd885f6, 1)... | — | — |
| stmt_280 | StmtNode | assignment | 0x67d6ac | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4b, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x67d6b0 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x67d6b4 | 142 |
| expr_285 | ExprNode | None (ram, 0x67d590, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x67d6b8 | 143 |
| expr_287 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1), (ram, 0xd885f6, 1) | — | — |
| stmt_288 | StmtNode | return | 0x67d6cc | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x67d6cc | 145 |
| expr_291 | ExprNode | (ram, 0xd885f6, 1) (ram, 0xd885f6, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67d514 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x67d518 | (register, 0x40a8, 2) = copy((const, 0x0, 2)) | (register, 0x40a8, 2) | (const, 0x0, 2) | inferred |
| 2 | 0x67d520 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x67d520 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (register, 0x40a8, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (register, 0x40a8, 2) | inferred |
| 4 | 0x67d524 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x67d524 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x67d524 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x10, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000102, 8), (const, 0x10, 8) | inferred |
| 7 | 0x67d524 | (unique, 0x100001ca, 8) = (unique, 0x100001c2, 8) + (register, 0x4040, 8) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (register, 0x4040, 8) | exact |
| 8 | 0x67d524 | (unique, 0x100001c2, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0x100001c2, 8) | (unique, 0x1000018a, 8) | inferred |
| 9 | 0x67d524 | (unique, 0xbe00, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ca, 8) | inferred |
| 10 | 0x67d528 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 11 | 0x67d528 | if ((unique, 0x31500, 1)) goto (ram, 0x67d54c, 1) |  | (ram, 0x67d54c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x67d52c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x67d52c | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x67d52c | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 15 | 0x67d52c | (unique, 0x100001da, 8) = (unique, 0x100001d2, 8) + (register, 0x4040, 8) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (register, 0x4040, 8) | exact |
| 16 | 0x67d52c | (unique, 0x100001d2, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001a2, 8) | inferred |
| 17 | 0x67d52c | (unique, 0xc200, 8) = cast((unique, 0x100001da, 8)) | (unique, 0xc200, 8) | (unique, 0x100001da, 8) | inferred |
| 18 | 0x67d530 | (unique, 0x100001e2, 8) = (register, 0x4050, 8) + (const, 0x117, 8) | (unique, 0x100001e2, 8) | (register, 0x4050, 8), (const, 0x117, 8) | exact |
| 19 | 0x67d530 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x67d530 | (unique, 0xbc00, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e2, 8) | inferred |
| 21 | 0x67d534 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x67d534 | if ((unique, 0x31300, 1)) goto (ram, 0x67d544, 1) |  | (ram, 0x67d544, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x67d538 | (unique, 0x100001ea, 8) = (register, 0x4050, 8) + (const, 0x119, 8) | (unique, 0x100001ea, 8) | (register, 0x4050, 8), (const, 0x119, 8) | exact |
| 24 | 0x67d538 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x67d538 | (unique, 0xbc00, 8) = cast((unique, 0x100001ea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ea, 8) | inferred |
| 26 | 0x67d53c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 27 | 0x67d540 | if ((register, 0x108, 1)) goto (ram, 0x67d548, 1) |  | (ram, 0x67d548, 1), (register, 0x108, 1) | inferred |
| 28 | 0x67d544 | if ((ram, 0xd885f6, 1)) goto (ram, 0x67d54c, 1) |  | (ram, 0x67d54c, 1), (ram, 0xd885f6, 1) | inferred |
| 29 | 0x67d548 | (unique, 0x22f00, 2) = (register, 0x40a8, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a8, 2), (const, 0x1, 2) | exact |
| 30 | 0x67d54c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 31 | 0x67d54c | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (register, 0x40a8, 2), (unique, 0x22f00, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (register, 0x40a8, 2), (unique, 0x22f00, 2) | inferred |
| 32 | 0x67d550 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x708, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x708, 8) | inferred |
| 33 | 0x67d554 | if ((register, 0x108, 1)) goto (ram, 0x67d520, 1) |  | (ram, 0x67d520, 1), (register, 0x108, 1) | inferred |
| 34 | 0x67d55c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 35 | 0x67d55c | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0x6b, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0x6b, 4) | inferred |
| 36 | 0x67d568 | *((register, 0x4000, 8)) = (register, 0x40a8, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a8, 2) | exact |
| 37 | 0x67d568 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0x70, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0x70, 4) | inferred |
| 38 | 0x67d570 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 39 | 0x67d570 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0x74, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0x74, 4) | inferred |
| 40 | 0x67d578 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x67d578 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0x77, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0x77, 4) | inferred |
| 42 | 0x67d57c | (unique, 0x31500, 1) = int_notequal((register, 0x40a8, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x40a8, 2), (const, 0x0, 2) | inferred |
| 43 | 0x67d57c | if ((unique, 0x31500, 1)) goto (ram, 0x67d6b8, 1) |  | (ram, 0x67d6b8, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x67d588 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x67d58c | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x67d58c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000122, 8), (const, 0x10, 8) | inferred |
| 47 | 0x67d590 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 48 | 0x67d590 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x67d590 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x67d590 | (ram, 0xd885f6, 1) = phi((ram, 0xd885f6, 1), (ram, 0xd885f6, 1)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (ram, 0xd885f6, 1) | inferred |
| 51 | 0x67d594 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 52 | 0x67d594 | if ((unique, 0x31500, 1)) goto (ram, 0x67d6a8, 1) |  | (ram, 0x67d6a8, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x67d598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f2, 8) | exact |
| 54 | 0x67d598 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 55 | 0x67d598 | (unique, 0x100001f2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001f2, 8) | (unique, 0xcb00, 8) | inferred |
| 56 | 0x67d59c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x67d59c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x117, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x117, 8) | inferred |
| 58 | 0x67d5a0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x67d5a0 | if ((unique, 0x31300, 1)) goto (ram, 0x67d5b0, 1) |  | (ram, 0x67d5b0, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x67d5a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x67d5a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x119, 8) | inferred |
| 62 | 0x67d5a8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 63 | 0x67d5ac | if ((register, 0x108, 1)) goto (ram, 0x67d5b8, 1) |  | (ram, 0x67d5b8, 1), (register, 0x108, 1) | inferred |
| 64 | 0x67d5b4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd885f6, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd885f6, 1), (const, 0x0, 1) | inferred |
| 65 | 0x67d5b4 | if ((unique, 0x31500, 1)) goto (ram, 0x67d6a8, 1) |  | (ram, 0x67d6a8, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x67d5bc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 67 | 0x67d5bc | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xa6, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xa6, 4) | inferred |
| 68 | 0x67d5c8 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 69 | 0x67d5c8 | (unique, 0x74a00, 2) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 70 | 0x67d5c8 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xab, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xab, 4) | inferred |
| 71 | 0x67d5cc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 72 | 0x67d5cc | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xad, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xad, 4) | inferred |
| 73 | 0x67d5d4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x67d5d4 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xb0, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xb0, 4) | inferred |
| 75 | 0x67d5d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 76 | 0x67d5d8 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 77 | 0x67d5d8 | (unique, 0x100001fa, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001fa, 8) | (unique, 0xcb00, 8) | inferred |
| 78 | 0x67d5dc | (register, 0x4000, 2) = (ram, 0x31a860, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a860, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x67d5dc | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xb4, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xb4, 4) | inferred |
| 80 | 0x67d5e8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 81 | 0x67d5e8 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xb8, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xb8, 4) | inferred |
| 82 | 0x67d5f4 | *((register, 0x4000, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 2) | exact |
| 83 | 0x67d5f4 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xbd, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xbd, 4) | inferred |
| 84 | 0x67d5f8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 85 | 0x67d5f8 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xbf, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xbf, 4) | inferred |
| 86 | 0x67d600 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x67d600 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xc2, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xc2, 4) | inferred |
| 88 | 0x67d608 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 89 | 0x67d608 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xc5, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xc5, 4) | inferred |
| 90 | 0x67d60c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 91 | 0x67d60c | (unique, 0x10000202, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0x10000202, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 92 | 0x67d60c | (unique, 0x1000015a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 93 | 0x67d60c | (unique, 0xcb00, 8) = cast((unique, 0x10000202, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000202, 8) | inferred |
| 94 | 0x67d618 | *((register, 0x4000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49100, 4) | exact |
| 95 | 0x67d618 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xcc, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xcc, 4) | inferred |
| 96 | 0x67d61c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 97 | 0x67d61c | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xce, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xce, 4) | inferred |
| 98 | 0x67d624 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x67d624 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xd1, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xd1, 4) | inferred |
| 100 | 0x67d62c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 101 | 0x67d62c | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xd4, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xd4, 4) | inferred |
| 102 | 0x67d630 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 103 | 0x67d63c | *((register, 0x4000, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | exact |
| 104 | 0x67d63c | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xdc, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xdc, 4) | inferred |
| 105 | 0x67d640 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 106 | 0x67d640 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xde, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xde, 4) | inferred |
| 107 | 0x67d648 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x67d648 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0xe1, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0xe1, 4) | inferred |
| 109 | 0x67d64c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 110 | 0x67d650 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 111 | 0x67d654 | if ((register, 0x108, 1)) goto (ram, 0x67d6a8, 1) |  | (ram, 0x67d6a8, 1), (register, 0x108, 1) | inferred |
| 112 | 0x67d658 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 113 | 0x67d658 | (register, 0x4040, 8) = int_sext((unique, 0x4d800, 4)) | (register, 0x4040, 8) | (unique, 0x4d800, 4) | inferred |
| 114 | 0x67d658 | (unique, 0x1000020a, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0x1000020a, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 115 | 0x67d658 | (unique, 0x1000016a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 116 | 0x67d658 | (unique, 0xcb00, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000020a, 8) | inferred |
| 117 | 0x67d65c | (unique, 0x78c00, 4) = (unique, 0x4d800, 4) - (const, 0x122, 4) | (unique, 0x78c00, 4) | (unique, 0x4d800, 4), (const, 0x122, 4) | exact |
| 118 | 0x67d664 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 119 | 0x67d664 | if ((unique, 0x1d00, 1)) goto (ram, 0x67d6a8, 1) |  | (ram, 0x67d6a8, 1), (unique, 0x1d00, 1) | inferred |
| 120 | 0x67d668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 121 | 0x67d668 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 122 | 0x67d668 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 123 | 0x67d66c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 124 | 0x67d674 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 125 | 0x67d674 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0x111, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0x111, 4) | inferred |
| 126 | 0x67d678 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 127 | 0x67d678 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x67d680 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 129 | 0x67d680 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0x11b, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0x11b, 4) | inferred |
| 130 | 0x67d68c | *((register, 0x4000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x22f00, 4) | exact |
| 131 | 0x67d68c | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0x11f, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0x11f, 4) | inferred |
| 132 | 0x67d690 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 133 | 0x67d690 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0x121, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0x121, 4) | inferred |
| 134 | 0x67d698 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x67d698 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0x124, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0x124, 4) | inferred |
| 136 | 0x67d6a4 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (unique, 0x22f00, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4) | inferred |
| 137 | 0x67d6a4 | (ram, 0xd885f6, 1) = indirect((ram, 0xd885f6, 1), (const, 0x128, 4)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (const, 0x128, 4) | inferred |
| 138 | 0x67d6a8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 139 | 0x67d6a8 | (ram, 0xd885f6, 1) = phi((ram, 0xd885f6, 1), (ram, 0xd885f6, 1), (ram, 0xd885f6, 1), (ram, 0xd885f6, 1), (ram, 0xd885f6, 1)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (ram, 0xd885f6, 1), (ram, 0xd885f6, 1), (ram, 0... | inferred |
| 140 | 0x67d6ac | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4b, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4b, 8) | inferred |
| 141 | 0x67d6b0 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 142 | 0x67d6b4 | if ((register, 0x108, 1)) goto (ram, 0x67d590, 1) |  | (ram, 0x67d590, 1), (register, 0x108, 1) | inferred |
| 143 | 0x67d6b8 | (ram, 0xd885f6, 1) = phi((ram, 0xd885f6, 1), (ram, 0xd885f6, 1)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1), (ram, 0xd885f6, 1) | inferred |
| 144 | 0x67d6cc | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x67d6cc | (ram, 0xd885f6, 1) = copy((ram, 0xd885f6, 1)) | (ram, 0xd885f6, 1) | (ram, 0xd885f6, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x67d4f0\n0x67d51c"]
    BB1["Block 1\n0x67d520\n0x67d528"]
    BB2["Block 2\n0x67d52c\n0x67d534"]
    BB3["Block 3\n0x67d538\n0x67d540"]
    BB4["Block 4\n0x67d544\n0x67d544"]
    BB5["Block 5\n0x67d548\n0x67d548"]
    BB6["Block 6\n0x67d54c\n0x67d554"]
    BB7["Block 7\n0x67d558\n0x67d57c"]
    BB8["Block 8\n0x67d580\n0x67d58c"]
    BB9["Block 9\n0x67d590\n0x67d594"]
    BB10["Block 10\n0x67d598\n0x67d5a0"]
    BB11["Block 11\n0x67d5a4\n0x67d5ac"]
    BB12["Block 12\n0x67d5b0\n0x67d5b4"]
    BB13["Block 13\n0x67d5b8\n0x67d654"]
    BB14["Block 14\n0x67d658\n0x67d664"]
    BB15["Block 15\n0x67d668\n0x67d6a4"]
    BB16["Block 16\n0x67d6a8\n0x67d6b4"]
    BB17["Block 17\n0x67d6b8\n0x67d6cc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67d4f0 | 0x67d51c | 0 | 1 |
| 1 | 0x67d520 | 0x67d528 | 2 | 2 |
| 2 | 0x67d52c | 0x67d534 | 1 | 2 |
| 3 | 0x67d538 | 0x67d540 | 1 | 2 |
| 4 | 0x67d544 | 0x67d544 | 2 | 2 |
| 5 | 0x67d548 | 0x67d548 | 2 | 1 |
| 6 | 0x67d54c | 0x67d554 | 3 | 2 |
| 7 | 0x67d558 | 0x67d57c | 1 | 2 |
| 8 | 0x67d580 | 0x67d58c | 1 | 1 |
| 9 | 0x67d590 | 0x67d594 | 2 | 2 |
| 10 | 0x67d598 | 0x67d5a0 | 1 | 2 |
| 11 | 0x67d5a4 | 0x67d5ac | 1 | 2 |
| 12 | 0x67d5b0 | 0x67d5b4 | 2 | 2 |
| 13 | 0x67d5b8 | 0x67d654 | 2 | 2 |
| 14 | 0x67d658 | 0x67d664 | 1 | 2 |
| 15 | 0x67d668 | 0x67d6a4 | 1 | 1 |
| 16 | 0x67d6a8 | 0x67d6b4 | 5 | 2 |
| 17 | 0x67d6b8 | 0x67d6cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x67d4f0\n0x67d51f"]
    BB1["Block 1\n0x67d520\n0x67d52b"]
    BB2["Block 2\n0x67d52c\n0x67d537"]
    BB3["Block 3\n0x67d538\n0x67d543"]
    BB4["Block 4\n0x67d544\n0x67d547"]
    BB5["Block 5\n0x67d548\n0x67d54b"]
    BB6["Block 6\n0x67d54c\n0x67d557"]
    BB7["Block 7\n0x67d558\n0x67d57f"]
    BB8["Block 8\n0x67d580\n0x67d58f"]
    BB9["Block 9\n0x67d590\n0x67d597"]
    BB10["Block 10\n0x67d598\n0x67d5a3"]
    BB11["Block 11\n0x67d5a4\n0x67d5af"]
    BB12["Block 12\n0x67d5b0\n0x67d5b7"]
    BB13["Block 13\n0x67d5b8\n0x67d657"]
    BB14["Block 14\n0x67d658\n0x67d667"]
    BB15["Block 15\n0x67d668\n0x67d6a7"]
    BB16["Block 16\n0x67d6a8\n0x67d6b7"]
    BB17["Block 17\n0x67d6b8\n0x67d6cf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67d4f0 | 0x67d51f | 12 |
| 1 | 0x67d520 | 0x67d52b | 3 |
| 2 | 0x67d52c | 0x67d537 | 3 |
| 3 | 0x67d538 | 0x67d543 | 3 |
| 4 | 0x67d544 | 0x67d547 | 1 |
| 5 | 0x67d548 | 0x67d54b | 1 |
| 6 | 0x67d54c | 0x67d557 | 3 |
| 7 | 0x67d558 | 0x67d57f | 10 |
| 8 | 0x67d580 | 0x67d58f | 4 |
| 9 | 0x67d590 | 0x67d597 | 2 |
| 10 | 0x67d598 | 0x67d5a3 | 3 |
| 11 | 0x67d5a4 | 0x67d5af | 3 |
| 12 | 0x67d5b0 | 0x67d5b7 | 2 |
| 13 | 0x67d5b8 | 0x67d657 | 40 |
| 14 | 0x67d658 | 0x67d667 | 4 |
| 15 | 0x67d668 | 0x67d6a7 | 16 |
| 16 | 0x67d6a8 | 0x67d6b7 | 4 |
| 17 | 0x67d6b8 | 0x67d6cf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 9 | 16 |
| 7 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptResourceManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x31a860, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    GetScriptIndexFromPointer_callee["GetScriptIndexFromPointer"]
    Save -->|"call"| GetScriptIndexFromPointer_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    strlen_callee["strlen"]
    Save -->|"call"| strlen_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CTheScripts` | `0x67d88c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67d55c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67d570` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67d578` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67d5bc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67d5cc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67d5d4` | No | Yes | free |
| `GetScriptIndexFromPointer` | `CTheScripts` | `0x31a860` | `0x67d5dc` | No | Yes | GetScriptIndexFromPointer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67d5e8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67d5f8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67d600` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67d608` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67d61c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67d624` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67d62c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67d640` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67d648` | No | Yes | free |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x67d674` | No | Yes | strlen |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67d680` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67d690` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67d698` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67d6a4` | No | Yes | _SaveDataToWorkBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c140` | — | — | INDIRECTION | No | Yes |
| `0x8df808` | — | — | DATA | No | Yes |
| `0x67e428` | CTheScripts::Save | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CScriptResourceManager::Save | CScriptResourceManager | WRITE | Yes | Yes |

## Class Context: `CScriptResourceManager`

```mermaid
classDiagram
    class CScriptResourceManager {
        script_resource_struct[75] ScriptResources
        HasResourceBeenRequested()
        Initialise()
        AddToResourceManager()
        RemoveFromResourceManager()
        Initialise()
    }
    note "No inheritance relations found"
```

