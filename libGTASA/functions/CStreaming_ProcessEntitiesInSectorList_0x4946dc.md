# Function: `ProcessEntitiesInSectorList`

> **Qualified Name:** `CStreaming::ProcessEntitiesInSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4946dc` |
| **Signature** | `void ProcessEntitiesInSectorList(CPtrList * list, uint32 reqFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x4946dc` .. `0x494807` |

## Function Metadata

**Comment:**

streaming.cpp:1079
DWARF DIE: 4873f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4946dc
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void ProcessEntitiesInSectorList(CPtrList * list, uint32 reqFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetIsTimeInRange @ 0x3250a0 | CClock
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: long * | long
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: uint8 * | uint8
 * TYPE: CPtrList * | CPtrList
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* streaming.cpp:1079
   DWARF DIE: 4873f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::ProcessEntitiesInSectorList(CPtrList *list,uint32 reqFlag)

{
  long *plVar1;
  bool bVar2;
  uint uVar3;
  CBaseModelInfo *pCVar5;
  CPtrNode *pCVar6;
  uint8 *puVar4;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: CTimeInfo * pTimeInfo@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar6 = list->m_pHead;
  while (pCVar6 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEntity@[???] */
    plVar1 = pCVar6->m_pVoid;
    pCVar6 = pCVar6->m_pNext;
    if (*(uint16 *)(plVar1 + 9) != CWorld::ms_nCurrentScanCode) {
      *(uint16 *)(plVar1 + 9) = CWorld::ms_nCurrentScanCode;
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if ((ms_aInfoForModel[*(short *)((long)plVar1 + 0x32)].m_status != '\x01') &&
         (((uint)plVar1[5] >> 10 & 1) == 0)) {
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
        if (((plVar1[5] & 0x80080U) == 0x80) &&
           (*(byte *)((long)plVar1 + 0x4b) == AREA_EVERYWHERE ||
            CGame::currArea == *(byte *)((long)plVar1 + 0x4b))) {
          pCVar5 = CModelInfo::ms_modelInfoPtrs[*(short *)((long)plVar1 + 0x32)];
          uVar3 = (*pCVar5->_vptr_CBaseModelInfo[6])(pCVar5);
          puVar4 = (uint8 *)(ulong)uVar3;
          if ((puVar4 == (uint8 *)0x0) ||
             (bVar2 = CClock::GetIsTimeInRange(*puVar4,puVar4[1]), bVar2)) {
            if ((pCVar5->m_pRwObject != (RwObject *)0x0) && (plVar1[4] == 0)) {
              (**(code **)(*plVar1 + 0x40))(plVar1);
            }
            RequestModel((int)*(short *)((long)plVar1 + 0x32),reqFlag);
          }
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4946f8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 1 | `0x4946f8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x494700` | **INT_NOTEQUAL** | `(unique, 0x100000cd, 1)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x494700` | **CBRANCH** | `` | `(ram, 0x4947ec, 1), (unique, 0x100000cd, 1)` | Conditional branch based on boolean condition |
| 4 | `0x494700` | **MULTIEQUAL** | `(unique, 0x100000c5, 8)` | `(register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x494700` | **MULTIEQUAL** | `(unique, 0x100000ce, 2)` | `(ram, 0xd18350, 2), (unique, 0x100000ce, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x494700` | **MULTIEQUAL** | `(unique, 0x100000d0, 4)` | `(ram, 0xcc2418, 4), (unique, 0x100000d0, 4), (ram, 0xcc2418, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x494730` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 8 | `0x494730` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 9 | `0x494730` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x494730` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x494738` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8)` | Load value from memory address |
| 12 | `0x494738` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x494738` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 14 | `0x49473c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x100000ce, 2)` | Integer inequality comparison (!=) |
| 15 | `0x494740` | **CBRANCH** | `` | `(ram, 0x4947e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x494744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100000ce, 2)` | Store value to memory address |
| 17 | `0x494744` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x100000d0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x494744` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100000ce, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x494744` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x494744` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 21 | `0x494748` | **INT_ADD** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x32, 8)` | Integer addition |
| 22 | `0x494748` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x494748` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x494748` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x494748` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 26 | `0x494748` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 27 | `0x494754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x494754` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x494754` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x494754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x494758` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 32 | `0x49475c` | **CBRANCH** | `` | `(ram, 0x4947e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x494760` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x494760` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x494764` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x494764` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x494764` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x494764` | **CBRANCH** | `` | `(ram, 0x4947e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x494764` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x494768` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x4b, 8)` | Integer addition |
| 41 | `0x494768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x494768` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 43 | `0x494768` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 44 | `0x494770` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (const, 0x80080, 8)` | Bitwise AND |
| 45 | `0x494774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 46 | `0x494774` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x49477c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 48 | `0x494784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x80, 8)` | Integer equality comparison (==) |
| 49 | `0x494788` | **CBRANCH** | `` | `(ram, 0x4947e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x494790` | **CBRANCH** | `` | `(ram, 0x4947e8, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 51 | `0x494790` | **BOOL_OR** | `(unique, 0x10000047, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 52 | `0x494794` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x494794` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x494794` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x494798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 56 | `0x494798` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4947a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x4947a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4947a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x4947a4` | **INT_ZEXT** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x4947a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4947a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4947a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 64 | `0x4947a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x4947a8` | **CBRANCH** | `` | `(ram, 0x4947bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4947ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4947ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x4947b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 69 | `0x4947b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Direct function call |
| 70 | `0x4947b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4947b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4947b8` | **CBRANCH** | `` | `(ram, 0x4947e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4947bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x4947bc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4947bc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4947bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4947c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x4947c0` | **CBRANCH** | `` | `(ram, 0x4947dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4947c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x4947c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4947c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 82 | `0x4947c8` | **CBRANCH** | `` | `(ram, 0x4947dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4947cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x48400, 8)` | Load value from memory address |
| 84 | `0x4947d4` | **INT_ADD** | `(unique, 0x10000124, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 85 | `0x4947d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x4947d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 87 | `0x4947d8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 88 | `0x4947d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4947d8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4947dc` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x32, 8)` | Integer addition |
| 91 | `0x4947dc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 92 | `0x4947dc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4947dc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4947dc` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 95 | `0x4947dc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 96 | `0x4947e4` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 97 | `0x4947e4` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 98 | `0x4947e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4947e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4947ec` | **COPY** | `(ram, 0xcc2418, 4)` | `(unique, 0x100000d0, 4)` | Direct copy/assignment of a value |
| 101 | `0x4947ec` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x100000ce, 2)` | Direct copy/assignment of a value |
| 102 | `0x494804` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x494804` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 104 | `0x494804` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_OR | Boolean OR |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar1 | (unique, 0x48400, 8) | ? | — | 66 | 764 | 698 |
| uVar3 | (register, 0x4000, 4) | ? | — | 172 | 462 | 290 |
| bVar2 | (register, 0x4000, 1) | ? | — | 182 | 187 | 5 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 164 | 752 | 588 |
| puVar4 | (register, 0x4000, 8) | ? | — | 173 | 762 | 589 |
| list | (register, 0x4000, 8) | ? | — | 735 | 735 | 0 |
| pCVar6 | (unique, 0x48700, 8) | ? | — | 68 | 747 | 679 |
| pCVar6 | (unique, 0x100000c5, 8) | ? | — | 46 | 747 | 701 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 44 | 747 | 703 |
| reqFlag | (register, 0x4008, 4) | ? | — | 209 | 209 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| reqFlag | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (unique, 0x100000c5, 8) | 0x494700 | INT_NOTEQUAL@0x494700, PTRSUB@0x494730, PTRSUB@0x494730 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 38

## Decompiler AST

Nodes: 225 | Edges: 224

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4946dc | — |
| block_1 | BlockNode | B1 | 0x494700 | — |
| block_2 | BlockNode | B2 | 0x494730 | — |
| block_3 | BlockNode | B3 | 0x494744 | — |
| block_4 | BlockNode | B4 | 0x494760 | — |
| block_5 | BlockNode | B5 | 0x494768 | — |
| block_6 | BlockNode | B6 | 0x49478c | — |
| block_7 | BlockNode | B7 | 0x494794 | — |
| block_8 | BlockNode | B8 | 0x4947ac | — |
| block_9 | BlockNode | B9 | 0x4947bc | — |
| block_10 | BlockNode | B10 | 0x4947c4 | — |
| block_11 | BlockNode | B11 | 0x4947cc | — |
| block_12 | BlockNode | B12 | 0x4947dc | — |
| block_13 | BlockNode | B13 | 0x4947ec | — |
| stmt_0 | StmtNode | load | 0x4946f8 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4946f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x494700 | 2 |
| expr_5 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x494700 | 3 |
| expr_7 | ExprNode | None (ram, 0x4947ec, 1), (unique, 0x100000cd, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x494700 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c5, 8) (register, 0x40b0, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x494700 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ce, 2) (ram, 0xd18350, 2), (unique, 0x100000ce, 2), (ram, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x494700 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d0, 4) (ram, 0xcc2418, 4), (unique, 0x100000d0, 4), (ram, 0x... | — | — |
| stmt_14 | StmtNode | load | 0x494730 | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_16 | StmtNode | load | 0x494730 | 8 |
| expr_17 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x494730 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x494730 | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000c5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x494738 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000ec, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x494738 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x494738 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49473c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x100000ce, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x494740 | 15 |
| expr_31 | ExprNode | None (ram, 0x4947e8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | store | 0x494744 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100000ce, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x494744 | 17 |
| expr_35 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x100000d0, 4), (const, 0x59, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x494744 | 18 |
| expr_37 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000ce, 2), (const, 0x59, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x494744 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x494744 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x494748 | 21 |
| expr_43 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x32, 8) | — | — |
| stmt_44 | StmtNode | load | 0x494748 | 22 |
| expr_45 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x494748 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x494748 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x494748 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x48400, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x494748 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000104, 8) | — | — |
| stmt_54 | StmtNode | load | 0x494754 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x494754 | 28 |
| expr_57 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x494754 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000004d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x494754 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b5, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x494758 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x49475c | 32 |
| expr_65 | ExprNode | None (ram, 0x4947e8, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x494760 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x494760 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x494764 | 35 |
| expr_71 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0xa, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x494764 | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x494764 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x494764 | 38 |
| expr_77 | ExprNode | None (ram, 0x4947e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x494764 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x494768 | 40 |
| expr_81 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x4b, 8) | — | — |
| stmt_82 | StmtNode | load | 0x494768 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x494768 | 42 |
| expr_85 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x48400, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x494768 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000114, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x494770 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (register, 0x4048, 8), (const, 0x80080, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x494774 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0xd, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x494774 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x49477c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4050, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x494784 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x80, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x494788 | 49 |
| expr_99 | ExprNode | None (ram, 0x4947e8, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x494790 | 50 |
| expr_101 | ExprNode | None (ram, 0x4947e8, 1), (unique, 0x10000047, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x494790 | 51 |
| expr_103 | ExprNode | (unique, 0x10000047, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x494794 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x494794 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x494794 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | load | 0x494798 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x494798 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d4, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4947a0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4947a0 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x4947a4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4947a4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4947a4 | 61 |
| expr_123 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xac, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4947a4 | 62 |
| expr_125 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xac, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4947a4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4947a8 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x4947a8 | 65 |
| expr_131 | ExprNode | None (ram, 0x4947bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4947ac | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4947ac | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4947b0 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | call | 0x4947b4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a... | — | — |
| stmt_140 | StmtNode | assignment | 0x4947b4 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xb6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4947b4 | 71 |
| expr_143 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xb6, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4947b8 | 72 |
| expr_145 | ExprNode | None (ram, 0x4947e8, 1), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | load | 0x4947bc | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4947bc | 74 |
| expr_149 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4947bc | 75 |
| expr_151 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x4947bc | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x40, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4947c0 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x4947c0 | 78 |
| expr_157 | ExprNode | None (ram, 0x4947dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | load | 0x4947c4 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4947c4 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4947c8 | 81 |
| expr_163 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4947c8 | 82 |
| expr_165 | ExprNode | None (ram, 0x4947dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_166 | StmtNode | load | 0x4947cc | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x48400, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4947d4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000124, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4947d4 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4947d4 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000124, 8) | — | — |
| stmt_174 | StmtNode | call | 0x4947d8 | 87 |
| expr_175 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4947d8 | 88 |
| expr_177 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xcb, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4947d8 | 89 |
| expr_179 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xcb, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4947dc | 90 |
| expr_181 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x32, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4947dc | 91 |
| expr_183 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4947dc | 92 |
| expr_185 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4947dc | 93 |
| expr_187 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x4947dc | 94 |
| expr_189 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x48400, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4947dc | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000134, 8) | — | — |
| stmt_192 | StmtNode | call | 0x4947e4 | 96 |
| expr_193 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4947e4 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x4947e4 | 98 |
| expr_197 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xd1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4947e4 | 99 |
| expr_199 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xd1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4947ec | 100 |
| expr_201 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x100000d0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4947ec | 101 |
| expr_203 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000ce, 2) | — | — |
| stmt_204 | StmtNode | return | 0x494804 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x494804 | 103 |
| expr_207 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x494804 | 104 |
| expr_209 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4946f8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 1 | 0x4946f8 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x494700 | (unique, 0x100000cd, 1) = int_notequal((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 1) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 3 | 0x494700 | if ((unique, 0x100000cd, 1)) goto (ram, 0x4947ec, 1) |  | (ram, 0x4947ec, 1), (unique, 0x100000cd, 1) | inferred |
| 4 | 0x494700 | (unique, 0x100000c5, 8) = phi((register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000c5, 8) | (register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 5 | 0x494700 | (unique, 0x100000ce, 2) = phi((ram, 0xd18350, 2), (unique, 0x100000ce, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100000ce, 2) | (ram, 0xd18350, 2), (unique, 0x100000ce, 2), (ram, 0xd18350, 2), (r... | inferred |
| 6 | 0x494700 | (unique, 0x100000d0, 4) = phi((ram, 0xcc2418, 4), (unique, 0x100000d0, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x100000d0, 4) | (ram, 0xcc2418, 4), (unique, 0x100000d0, 4), (ram, 0xcc2418, 4), (r... | inferred |
| 7 | 0x494730 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 8 | 0x494730 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 9 | 0x494730 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 10 | 0x494730 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000c5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x494738 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000ec, 8) | exact |
| 12 | 0x494738 | (unique, 0xbe00, 8) = ptradd((unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 13 | 0x494738 | (unique, 0x100000ec, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000ec, 8) | (unique, 0xbe00, 8) | inferred |
| 14 | 0x49473c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x100000ce, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x100000ce, 2) | inferred |
| 15 | 0x494740 | if ((register, 0x108, 1)) goto (ram, 0x4947e8, 1) |  | (ram, 0x4947e8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x494744 | *((unique, 0x100000f4, 8)) = (unique, 0x100000ce, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100000ce, 2) | exact |
| 17 | 0x494744 | (ram, 0xcc2418, 4) = indirect((unique, 0x100000d0, 4), (const, 0x59, 4)) | (ram, 0xcc2418, 4) | (unique, 0x100000d0, 4), (const, 0x59, 4) | inferred |
| 18 | 0x494744 | (ram, 0xd18350, 2) = indirect((unique, 0x100000ce, 2), (const, 0x59, 4)) | (ram, 0xd18350, 2) | (unique, 0x100000ce, 2), (const, 0x59, 4) | inferred |
| 19 | 0x494744 | (unique, 0xbe00, 8) = ptradd((unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 20 | 0x494744 | (unique, 0x100000f4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000f4, 8) | (unique, 0xbe00, 8) | inferred |
| 21 | 0x494748 | (unique, 0x10000104, 8) = (unique, 0x100000fc, 8) + (const, 0x32, 8) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x32, 8) | exact |
| 22 | 0x494748 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x494748 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 24 | 0x494748 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 25 | 0x494748 | (unique, 0x100000fc, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000fc, 8) | (unique, 0x48400, 8) | inferred |
| 26 | 0x494748 | (unique, 0xbe00, 8) = cast((unique, 0x10000104, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000104, 8) | inferred |
| 27 | 0x494754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x494754 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 29 | 0x494754 | (unique, 0x100000b5, 8) = ptradd((unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 30 | 0x494754 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b5, 8), (const, 0x10, 8) | inferred |
| 31 | 0x494758 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 32 | 0x49475c | if ((register, 0x108, 1)) goto (ram, 0x4947e8, 1) |  | (ram, 0x4947e8, 1), (register, 0x108, 1) | inferred |
| 33 | 0x494760 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x494760 | (unique, 0xc200, 8) = ptradd((unique, 0x48400, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 35 | 0x494764 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0xa, 4) | inferred |
| 36 | 0x494764 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 37 | 0x494764 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x494764 | if ((unique, 0x30c00, 1)) goto (ram, 0x4947e8, 1) |  | (ram, 0x4947e8, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x494764 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 40 | 0x494768 | (unique, 0x10000114, 8) = (unique, 0x1000010c, 8) + (const, 0x4b, 8) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x4b, 8) | exact |
| 41 | 0x494768 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x494768 | (unique, 0x1000010c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000010c, 8) | (unique, 0x48400, 8) | inferred |
| 43 | 0x494768 | (unique, 0xbc00, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000114, 8) | inferred |
| 44 | 0x494770 | (register, 0x4060, 8) = int_and((register, 0x4048, 8), (const, 0x80080, 8)) | (register, 0x4060, 8) | (register, 0x4048, 8), (const, 0x80080, 8) | inferred |
| 45 | 0x494774 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xd, 4) | inferred |
| 46 | 0x494774 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x49477c | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4050, 4) | inferred |
| 48 | 0x494784 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x80, 8) | inferred |
| 49 | 0x494788 | if ((register, 0x108, 1)) goto (ram, 0x4947e8, 1) |  | (ram, 0x4947e8, 1), (register, 0x108, 1) | inferred |
| 50 | 0x494790 | if ((unique, 0x10000047, 1)) goto (ram, 0x4947e8, 1) |  | (ram, 0x4947e8, 1), (unique, 0x10000047, 1) | inferred |
| 51 | 0x494790 | (unique, 0x10000047, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000047, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 52 | 0x494794 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x494794 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 54 | 0x494794 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 55 | 0x494798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 56 | 0x494798 | (unique, 0x100000d4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4947a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x4947a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 59 | 0x4947a4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 60 | 0x4947a4 | (unique, 0x1000011c, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000011c, 8) | (register, 0x4000, 4) | inferred |
| 61 | 0x4947a4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xac, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xac, 4) | inferred |
| 62 | 0x4947a4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xac, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xac, 4) | inferred |
| 63 | 0x4947a4 | (register, 0x4000, 8) = cast((unique, 0x1000011c, 8)) | (register, 0x4000, 8) | (unique, 0x1000011c, 8) | inferred |
| 64 | 0x4947a8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4947a8 | if ((unique, 0x31600, 1)) goto (ram, 0x4947bc, 1) |  | (ram, 0x4947bc, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x4947ac | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 67 | 0x4947ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x4947b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 69 | 0x4947b4 | (register, 0x4000, 1) = (ram, 0x3250a0, 8)((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4000, 1) | (ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 70 | 0x4947b4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb6, 4) | inferred |
| 71 | 0x4947b4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xb6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xb6, 4) | inferred |
| 72 | 0x4947b8 | if ((register, 0x4000, 1)) goto (ram, 0x4947e8, 1) |  | (ram, 0x4947e8, 1), (register, 0x4000, 1) | inferred |
| 73 | 0x4947bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x4947bc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 75 | 0x4947bc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 76 | 0x4947bc | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x40, 8) | inferred |
| 77 | 0x4947c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4947c0 | if ((unique, 0x31600, 1)) goto (ram, 0x4947dc, 1) |  | (ram, 0x4947dc, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x4947c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x4947c4 | (unique, 0xc200, 8) = ptradd((unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 81 | 0x4947c8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4947c8 | if ((unique, 0x31400, 1)) goto (ram, 0x4947dc, 1) |  | (ram, 0x4947dc, 1), (unique, 0x31400, 1) | inferred |
| 83 | 0x4947cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x48400, 8) | exact |
| 84 | 0x4947d4 | (unique, 0x10000124, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000124, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 85 | 0x4947d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x4947d4 | (unique, 0xc200, 8) = cast((unique, 0x10000124, 8)) | (unique, 0xc200, 8) | (unique, 0x10000124, 8) | inferred |
| 87 | 0x4947d8 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 88 | 0x4947d8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xcb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xcb, 4) | inferred |
| 89 | 0x4947d8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xcb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xcb, 4) | inferred |
| 90 | 0x4947dc | (unique, 0x10000134, 8) = (unique, 0x1000012c, 8) + (const, 0x32, 8) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x32, 8) | exact |
| 91 | 0x4947dc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 92 | 0x4947dc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 93 | 0x4947dc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 94 | 0x4947dc | (unique, 0x1000012c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000012c, 8) | (unique, 0x48400, 8) | inferred |
| 95 | 0x4947dc | (unique, 0xbe00, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000134, 8) | inferred |
| 96 | 0x4947e4 | (ram, 0x4949e0, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 97 | 0x4947e4 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 98 | 0x4947e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd1, 4) | inferred |
| 99 | 0x4947e4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xd1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xd1, 4) | inferred |
| 100 | 0x4947ec | (ram, 0xcc2418, 4) = copy((unique, 0x100000d0, 4)) | (ram, 0xcc2418, 4) | (unique, 0x100000d0, 4) | inferred |
| 101 | 0x4947ec | (ram, 0xd18350, 2) = copy((unique, 0x100000ce, 2)) | (ram, 0xd18350, 2) | (unique, 0x100000ce, 2) | inferred |
| 102 | 0x494804 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x494804 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 104 | 0x494804 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4946dc\n0x494700"]
    BB1["Block 1\n0x494700\n0x494700"]
    BB2["Block 2\n0x494730\n0x494740"]
    BB3["Block 3\n0x494744\n0x49475c"]
    BB4["Block 4\n0x494760\n0x494764"]
    BB5["Block 5\n0x494768\n0x494788"]
    BB6["Block 6\n0x49478c\n0x494790"]
    BB7["Block 7\n0x494794\n0x4947a8"]
    BB8["Block 8\n0x4947ac\n0x4947b8"]
    BB9["Block 9\n0x4947bc\n0x4947c0"]
    BB10["Block 10\n0x4947c4\n0x4947c8"]
    BB11["Block 11\n0x4947cc\n0x4947d8"]
    BB12["Block 12\n0x4947dc\n0x4947e4"]
    BB13["Block 13\n0x4947ec\n0x494804"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4946dc | 0x494700 | 0 | 1 |
| 1 | 0x494700 | 0x494700 | 8 | 2 |
| 2 | 0x494730 | 0x494740 | 1 | 2 |
| 3 | 0x494744 | 0x49475c | 1 | 2 |
| 4 | 0x494760 | 0x494764 | 1 | 2 |
| 5 | 0x494768 | 0x494788 | 1 | 2 |
| 6 | 0x49478c | 0x494790 | 1 | 2 |
| 7 | 0x494794 | 0x4947a8 | 1 | 2 |
| 8 | 0x4947ac | 0x4947b8 | 1 | 2 |
| 9 | 0x4947bc | 0x4947c0 | 2 | 2 |
| 10 | 0x4947c4 | 0x4947c8 | 1 | 2 |
| 11 | 0x4947cc | 0x4947d8 | 1 | 1 |
| 12 | 0x4947dc | 0x4947e4 | 3 | 1 |
| 13 | 0x4947ec | 0x494804 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4946dc\n0x494703"]
    BB1["Block 1\n0x494704\n0x49472f"]
    BB2["Block 2\n0x494730\n0x494743"]
    BB3["Block 3\n0x494744\n0x49475f"]
    BB4["Block 4\n0x494760\n0x494767"]
    BB5["Block 5\n0x494768\n0x49478b"]
    BB6["Block 6\n0x49478c\n0x494793"]
    BB7["Block 7\n0x494794\n0x4947ab"]
    BB8["Block 8\n0x4947ac\n0x4947bb"]
    BB9["Block 9\n0x4947bc\n0x4947c3"]
    BB10["Block 10\n0x4947c4\n0x4947cb"]
    BB11["Block 11\n0x4947cc\n0x4947db"]
    BB12["Block 12\n0x4947dc\n0x4947e7"]
    BB13["Block 13\n0x4947e8\n0x4947eb"]
    BB14["Block 14\n0x4947ec\n0x494807"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4946dc | 0x494703 | 10 |
| 1 | 0x494704 | 0x49472f | 11 |
| 2 | 0x494730 | 0x494743 | 5 |
| 3 | 0x494744 | 0x49475f | 7 |
| 4 | 0x494760 | 0x494767 | 2 |
| 5 | 0x494768 | 0x49478b | 9 |
| 6 | 0x49478c | 0x494793 | 2 |
| 7 | 0x494794 | 0x4947ab | 6 |
| 8 | 0x4947ac | 0x4947bb | 4 |
| 9 | 0x4947bc | 0x4947c3 | 2 |
| 10 | 0x4947c4 | 0x4947cb | 2 |
| 11 | 0x4947cc | 0x4947db | 4 |
| 12 | 0x4947dc | 0x4947e7 | 3 |
| 13 | 0x4947e8 | 0x4947eb | 1 |
| 14 | 0x4947ec | 0x494807 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 1 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | reqFlag | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000f4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3250a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessEntitiesInSectorList["ProcessEntitiesInSectorList"]
    AddModelsToRequestList_caller["AddModelsToRequestList"]
    AddModelsToRequestList_caller --> ProcessEntitiesInSectorList
    None_callee[""]
    ProcessEntitiesInSectorList --->|"indirect"| None_callee
    GetIsTimeInRange_callee["GetIsTimeInRange"]
    ProcessEntitiesInSectorList -->|"call"| GetIsTimeInRange_callee
    None_callee[""]
    ProcessEntitiesInSectorList --->|"indirect"| None_callee
    RequestModel_callee["RequestModel"]
    ProcessEntitiesInSectorList -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddModelsToRequestList` | `CStreaming` | `0x492874` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4947a4` | Yes | No |  |
| `GetIsTimeInRange` | `CClock` | `0x3250a0` | `0x4947b4` | No | Yes | GetIsTimeInRange |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4947d8` | Yes | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x4947e4` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870a48` | — | — | INDIRECTION | No | Yes |
| `0x8b0040` | — | — | DATA | No | Yes |
| `0x492acc` | CStreaming::AddModelsToRequestList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492ae8` | CStreaming::AddModelsToRequestList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492b00` | CStreaming::AddModelsToRequestList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::ProcessEntitiesInSectorList | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

