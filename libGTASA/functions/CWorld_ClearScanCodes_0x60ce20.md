# Function: `ClearScanCodes`

> **Qualified Name:** `CWorld::ClearScanCodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60ce20` |
| **Signature** | `void ClearScanCodes(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x60ce20` .. `0x60cee7` |

## Function Metadata

**Comment:**

World.cpp:2456
DWARF DIE: ad6c8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60ce20
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ClearScanCodes(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: long | long
 */

/* World.cpp:2456
   DWARF DIE: ad6c8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorld::ClearScanCodes(void)

{
  long lVar1;
  CPtrNode *pCVar2;
  
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CSector * sector@[???] */
    for (pCVar2 = ms_aSectors[lVar1].m_buildingPtrListArray.super_CPtrList.m_pHead;
        pCVar2 != (CPtrNode *)0x0; pCVar2 = pCVar2->m_pNext) {
      *(undefined2 *)((long)pCVar2->m_pVoid + 0x48) = 0;
    }
                    /* Begin: inline CPtrListDoubleLink * GetOverlapDummyPtrList(CSector * this) */
    for (pCVar2 = ms_aSectors[lVar1].m_dummyPtrListArray.super_CPtrList.m_pHead;
        pCVar2 != (CPtrNode *)0x0; pCVar2 = pCVar2->m_pNext) {
                    /* Begin: inline void SetScanCode(CEntity * this, uint16 nScanCode) */
      *(undefined2 *)((long)pCVar2->m_pVoid + 0x48) = 0;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x3840);
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CRepeatSector * rsector@[???] */
    for (pCVar2 = ms_aRepeatSectors[lVar1].m_ptrListArray[0].super_CPtrList.m_pHead;
        pCVar2 != (CPtrNode *)0x0; pCVar2 = pCVar2->m_pNext) {
      *(undefined2 *)((long)pCVar2->m_pVoid + 0x48) = 0;
    }
                    /* Begin: inline CPtrListDoubleLink * GetOverlapPedPtrList(CRepeatSector * this)
                        */
    for (pCVar2 = ms_aRepeatSectors[lVar1].m_ptrListArray[1].super_CPtrList.m_pHead;
        pCVar2 != (CPtrNode *)0x0; pCVar2 = pCVar2->m_pNext) {
                    /* Begin: inline void SetScanCode(CEntity * this, uint16 nScanCode) */
      *(undefined2 *)((long)pCVar2->m_pVoid + 0x48) = 0;
    }
    for (pCVar2 = ms_aRepeatSectors[lVar1].m_ptrListArray[2].super_CPtrList.m_pHead;
        pCVar2 != (CPtrNode *)0x0; pCVar2 = pCVar2->m_pNext) {
      *(undefined2 *)((long)pCVar2->m_pVoid + 0x48) = 0;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60ce28` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x60ce30` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x60ce34` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 3 | `0x60ce34` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x60ce34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x60ce34` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x60ce34` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x60ce34` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x60ce38` | **INT_NOTEQUAL** | `(unique, 0x1000001d, 1)` | `(unique, 0x10000015, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x60ce38` | **CBRANCH** | `` | `(ram, 0x60ce4c, 1), (unique, 0x1000001d, 1)` | Conditional branch based on boolean condition |
| 10 | `0x60ce38` | **MULTIEQUAL** | `(unique, 0x10000015, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x60ce3c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 12 | `0x60ce3c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x10000015, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x60ce40` | **INT_ADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x48, 8)` | Integer addition |
| 14 | `0x60ce40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 15 | `0x60ce40` | **CAST** | `(unique, 0x100001d2, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 16 | `0x60ce40` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 17 | `0x60ce44` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x60ce44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000015, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x60ce50` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 20 | `0x60ce50` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x60ce50` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x60ce50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x60ce50` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x60ce50` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x60ce54` | **INT_NOTEQUAL** | `(unique, 0x10000026, 1)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x60ce54` | **CBRANCH** | `` | `(ram, 0x60ce68, 1), (unique, 0x10000026, 1)` | Conditional branch based on boolean condition |
| 27 | `0x60ce54` | **MULTIEQUAL** | `(unique, 0x1000001e, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x60ce58` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 29 | `0x60ce58` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x60ce5c` | **INT_ADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x48, 8)` | Integer addition |
| 31 | `0x60ce5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 32 | `0x60ce5c` | **CAST** | `(unique, 0x100001e2, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 33 | `0x60ce5c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 34 | `0x60ce60` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x60ce60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x60ce68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x60ce6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3840, 8)` | Integer inequality comparison (!=) |
| 38 | `0x60ce70` | **CBRANCH** | `` | `(ram, 0x60ce30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x60ce7c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x60ce84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x60ce88` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 42 | `0x60ce88` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x60ce88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x60ce88` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x60ce88` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x60ce88` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x60ce8c` | **INT_NOTEQUAL** | `(unique, 0x1000002f, 1)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x60ce8c` | **CBRANCH** | `` | `(ram, 0x60cea0, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 49 | `0x60ce8c` | **MULTIEQUAL** | `(unique, 0x10000027, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x60ce90` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 51 | `0x60ce90` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x60ce94` | **INT_ADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x48, 8)` | Integer addition |
| 53 | `0x60ce94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 54 | `0x60ce94` | **CAST** | `(unique, 0x100001f2, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 55 | `0x60ce94` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 56 | `0x60ce98` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x60ce98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000027, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x60cea4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 59 | `0x60cea4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x60cea4` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x60cea4` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x60cea4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x60cea4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x60cea4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x60cea8` | **INT_NOTEQUAL** | `(unique, 0x10000038, 1)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x60cea8` | **CBRANCH** | `` | `(ram, 0x60cebc, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 67 | `0x60cea8` | **MULTIEQUAL** | `(unique, 0x10000030, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x60ceac` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 69 | `0x60ceac` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x60ceb0` | **INT_ADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x48, 8)` | Integer addition |
| 71 | `0x60ceb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 72 | `0x60ceb0` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 73 | `0x60ceb0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 74 | `0x60ceb4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x60ceb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x60cec0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 77 | `0x60cec0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x60cec0` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x60cec0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x60cec0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x60cec0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x60cec0` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x60cec4` | **INT_NOTEQUAL** | `(unique, 0x10000041, 1)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x60cec4` | **CBRANCH** | `` | `(ram, 0x60ced8, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 85 | `0x60cec4` | **MULTIEQUAL** | `(unique, 0x10000039, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x60cec8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 87 | `0x60cec8` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x60cecc` | **INT_ADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x48, 8)` | Integer addition |
| 89 | `0x60cecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 90 | `0x60cecc` | **CAST** | `(unique, 0x10000212, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 91 | `0x60cecc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 92 | `0x60ced0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x60ced0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x60ced8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 95 | `0x60cedc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 96 | `0x60cee0` | **CBRANCH** | `` | `(ram, 0x60ce84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x60cee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x10000015, 8) | ? | — | 11 | 339 | 328 |
| pCVar2 | (unique, 0x1000001e, 8) | ? | — | 33 | 327 | 294 |
| pCVar2 | (unique, 0x10000027, 8) | ? | — | 76 | 343 | 267 |
| pCVar2 | (unique, 0x10000030, 8) | ? | — | 92 | 332 | 240 |
| pCVar2 | (unique, 0x10000039, 8) | ? | — | 108 | 336 | 228 |
| pCVar2 | (register, 0x4058, 8) | ? | — | 10 | 288 | 278 |
| pCVar2 | (register, 0x4058, 8) | ? | — | 20 | 288 | 268 |
| pCVar2 | (register, 0x4058, 8) | ? | — | 32 | 290 | 258 |
| pCVar2 | (register, 0x4058, 8) | ? | — | 42 | 290 | 248 |
| pCVar2 | (register, 0x4058, 8) | ? | — | 75 | 292 | 217 |
| pCVar2 | (register, 0x4058, 8) | ? | — | 85 | 292 | 207 |
| pCVar2 | (register, 0x4058, 8) | ? | — | 91 | 294 | 203 |
| pCVar2 | (register, 0x4058, 8) | ? | — | 101 | 294 | 193 |
| pCVar2 | (register, 0x4058, 8) | ? | — | 107 | 296 | 189 |
| pCVar2 | (register, 0x4058, 8) | ? | — | 117 | 296 | 179 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 48 | 256 | 208 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 123 | 255 | 132 |
| lVar1 | (register, 0x4040, 8) | ? | — | 48 | 316 | 268 |
| lVar1 | (register, 0x4040, 8) | ? | — | 3 | 256 | 253 |
| lVar1 | (register, 0x4040, 8) | ? | — | 123 | 321 | 198 |
| lVar1 | (register, 0x4040, 8) | ? | — | 66 | 255 | 189 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x10000015, 8) | 0x60ce38 | INT_NOTEQUAL@0x60ce38, PTRSUB@0x60ce3c, PTRSUB@0x60ce44 |
| pCVar2 | (unique, 0x1000001e, 8) | 0x60ce54 | INT_NOTEQUAL@0x60ce54, PTRSUB@0x60ce58, PTRSUB@0x60ce60 |
| pCVar2 | (unique, 0x10000027, 8) | 0x60ce8c | INT_NOTEQUAL@0x60ce8c, PTRSUB@0x60ce90, PTRSUB@0x60ce98 |
| pCVar2 | (unique, 0x10000030, 8) | 0x60cea8 | INT_NOTEQUAL@0x60cea8, PTRSUB@0x60ceac, PTRSUB@0x60ceb4 |
| pCVar2 | (unique, 0x10000039, 8) | 0x60cec4 | INT_NOTEQUAL@0x60cec4, PTRSUB@0x60cec8, PTRSUB@0x60ced0 |
| lVar1 | (register, 0x4040, 8) | 0x60ce30 | PTRADD@0x60ce34, PTRADD@0x60ce50, INT_ADD@0x60ce68 |
| lVar1 | (register, 0x4040, 8) | 0x60ce84 | PTRADD@0x60ce88, PTRADD@0x60cea4, PTRADD@0x60cec0, INT_ADD@0x60ced8 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 59

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60ce20 | — |
| block_1 | BlockNode | B1 | 0x60ce30 | — |
| block_2 | BlockNode | B2 | 0x60ce38 | — |
| block_3 | BlockNode | B3 | 0x60ce3c | — |
| block_4 | BlockNode | B4 | 0x60ce4c | — |
| block_5 | BlockNode | B5 | 0x60ce54 | — |
| block_6 | BlockNode | B6 | 0x60ce58 | — |
| block_7 | BlockNode | B7 | 0x60ce68 | — |
| block_8 | BlockNode | B8 | 0x60ce74 | — |
| block_9 | BlockNode | B9 | 0x60ce84 | — |
| block_10 | BlockNode | B10 | 0x60ce8c | — |
| block_11 | BlockNode | B11 | 0x60ce90 | — |
| block_12 | BlockNode | B12 | 0x60cea0 | — |
| block_13 | BlockNode | B13 | 0x60cea8 | — |
| block_14 | BlockNode | B14 | 0x60ceac | — |
| block_15 | BlockNode | B15 | 0x60cebc | — |
| block_16 | BlockNode | B16 | 0x60cec4 | — |
| block_17 | BlockNode | B17 | 0x60cec8 | — |
| block_18 | BlockNode | B18 | 0x60ced8 | — |
| block_19 | BlockNode | B19 | 0x60cee4 | — |
| stmt_0 | StmtNode | assignment | 0x60ce28 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60ce30 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | load | 0x60ce34 | 2 |
| expr_5 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60ce34 | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x60ce34 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x60ce34 | 5 |
| expr_11 | ExprNode | (unique, 0x10000112, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x60ce34 | 6 |
| expr_13 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60ce34 | 7 |
| expr_15 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60ce38 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x10000015, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x60ce38 | 9 |
| expr_19 | ExprNode | None (ram, 0x60ce4c, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x60ce38 | 10 |
| expr_21 | ExprNode | (unique, 0x10000015, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_22 | StmtNode | load | 0x60ce3c | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60ce3c | 12 |
| expr_25 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000015, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60ce40 | 13 |
| expr_27 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | store | 0x60ce40 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x60ce40 | 15 |
| expr_31 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4060, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60ce40 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001da, 8) | — | — |
| stmt_34 | StmtNode | load | 0x60ce44 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x60ce44 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000015, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x60ce50 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60ce50 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60ce50 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000004a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x60ce50 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60ce50 | 23 |
| expr_47 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60ce50 | 24 |
| expr_49 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x60ce54 | 25 |
| expr_51 | ExprNode | (unique, 0x10000026, 1) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x60ce54 | 26 |
| expr_53 | ExprNode | None (ram, 0x60ce68, 1), (unique, 0x10000026, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x60ce54 | 27 |
| expr_55 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_56 | StmtNode | load | 0x60ce58 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x60ce58 | 29 |
| expr_59 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60ce5c | 30 |
| expr_61 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x48, 8) | — | — |
| stmt_62 | StmtNode | store | 0x60ce5c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x60ce5c | 32 |
| expr_65 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4060, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60ce5c | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ea, 8) | — | — |
| stmt_68 | StmtNode | load | 0x60ce60 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x60ce60 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001e, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x60ce68 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60ce6c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x3840, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x60ce70 | 38 |
| expr_77 | ExprNode | None (ram, 0x60ce30, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x60ce7c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x60ce84 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x60ce88 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x60ce88 | 42 |
| expr_85 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60ce88 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x60ce88 | 44 |
| expr_89 | ExprNode | (unique, 0x10000132, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x60ce88 | 45 |
| expr_91 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60ce88 | 46 |
| expr_93 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x60ce8c | 47 |
| expr_95 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x60ce8c | 48 |
| expr_97 | ExprNode | None (ram, 0x60cea0, 1), (unique, 0x1000002f, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x60ce8c | 49 |
| expr_99 | ExprNode | (unique, 0x10000027, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_100 | StmtNode | load | 0x60ce90 | 50 |
| expr_101 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x60ce90 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x60ce94 | 52 |
| expr_105 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0x48, 8) | — | — |
| stmt_106 | StmtNode | store | 0x60ce94 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x60ce94 | 54 |
| expr_109 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4060, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x60ce94 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_112 | StmtNode | load | 0x60ce98 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x60ce98 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000027, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x60cea4 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x60cea4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60cea4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000062, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x60cea4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x60cea4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000013a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x60cea4 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x60cea4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x60cea8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000038, 1) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x60cea8 | 66 |
| expr_133 | ExprNode | None (ram, 0x60cebc, 1), (unique, 0x10000038, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x60cea8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000030, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_136 | StmtNode | load | 0x60ceac | 68 |
| expr_137 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x60ceac | 69 |
| expr_139 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60ceb0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x48, 8) | — | — |
| stmt_142 | StmtNode | store | 0x60ceb0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x60ceb0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000202, 8) (register, 0x4060, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x60ceb0 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_148 | StmtNode | load | 0x60ceb4 | 74 |
| expr_149 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x60ceb4 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x60cec0 | 76 |
| expr_153 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x60cec0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x60cec0 | 78 |
| expr_157 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000072, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x60cec0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x60cec0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x60cec0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x60cec0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x60cec4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000041, 1) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x60cec4 | 84 |
| expr_169 | ExprNode | None (ram, 0x60ced8, 1), (unique, 0x10000041, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x60cec4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000039, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_172 | StmtNode | load | 0x60cec8 | 86 |
| expr_173 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x60cec8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x60cecc | 88 |
| expr_177 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x48, 8) | — | — |
| stmt_178 | StmtNode | store | 0x60cecc | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x60cecc | 90 |
| expr_181 | ExprNode | (unique, 0x10000212, 8) (register, 0x4060, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x60cecc | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_184 | StmtNode | load | 0x60ced0 | 92 |
| expr_185 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x60ced0 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x60ced8 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x60cedc | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x60cee0 | 96 |
| expr_193 | ExprNode | None (ram, 0x60ce84, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | return | 0x60cee4 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60ce28 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x60ce30 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x60ce34 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 3 | 0x60ce34 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 4 | 0x60ce34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 5 | 0x60ce34 | (unique, 0x10000112, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x60ce34 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 7 | 0x60ce34 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x60ce38 | (unique, 0x1000001d, 1) = int_notequal((unique, 0x10000015, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 1) | (unique, 0x10000015, 8), (const, 0x0, 8) | inferred |
| 9 | 0x60ce38 | if ((unique, 0x1000001d, 1)) goto (ram, 0x60ce4c, 1) |  | (ram, 0x60ce4c, 1), (unique, 0x1000001d, 1) | inferred |
| 10 | 0x60ce38 | (unique, 0x10000015, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x10000015, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 11 | 0x60ce3c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 12 | 0x60ce3c | (unique, 0x10000182, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000015, 8), (const, 0x0, 8) | inferred |
| 13 | 0x60ce40 | (unique, 0x100001da, 8) = (unique, 0x100001d2, 8) + (const, 0x48, 8) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x48, 8) | exact |
| 14 | 0x60ce40 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 15 | 0x60ce40 | (unique, 0x100001d2, 8) = cast((register, 0x4060, 8)) | (unique, 0x100001d2, 8) | (register, 0x4060, 8) | inferred |
| 16 | 0x60ce40 | (unique, 0xbe00, 8) = cast((unique, 0x100001da, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001da, 8) | inferred |
| 17 | 0x60ce44 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x60ce44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000015, 8), (const, 0x8, 8) | inferred |
| 19 | 0x60ce50 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 20 | 0x60ce50 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 21 | 0x60ce50 | (unique, 0x100000d2, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 22 | 0x60ce50 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x60ce50 | (unique, 0x1000011a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 24 | 0x60ce50 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x60ce54 | (unique, 0x10000026, 1) = int_notequal((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x10000026, 1) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 26 | 0x60ce54 | if ((unique, 0x10000026, 1)) goto (ram, 0x60ce68, 1) |  | (ram, 0x60ce68, 1), (unique, 0x10000026, 1) | inferred |
| 27 | 0x60ce54 | (unique, 0x1000001e, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x1000001e, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 28 | 0x60ce58 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 29 | 0x60ce58 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 30 | 0x60ce5c | (unique, 0x100001ea, 8) = (unique, 0x100001e2, 8) + (const, 0x48, 8) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x48, 8) | exact |
| 31 | 0x60ce5c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 32 | 0x60ce5c | (unique, 0x100001e2, 8) = cast((register, 0x4060, 8)) | (unique, 0x100001e2, 8) | (register, 0x4060, 8) | inferred |
| 33 | 0x60ce5c | (unique, 0xbe00, 8) = cast((unique, 0x100001ea, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ea, 8) | inferred |
| 34 | 0x60ce60 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x60ce60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001e, 8), (const, 0x8, 8) | inferred |
| 36 | 0x60ce68 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 37 | 0x60ce6c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3840, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3840, 8) | inferred |
| 38 | 0x60ce70 | if ((register, 0x108, 1)) goto (ram, 0x60ce30, 1) |  | (ram, 0x60ce30, 1), (register, 0x108, 1) | inferred |
| 39 | 0x60ce7c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x60ce84 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x60ce88 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 42 | 0x60ce88 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 43 | 0x60ce88 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 44 | 0x60ce88 | (unique, 0x10000132, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 45 | 0x60ce88 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 46 | 0x60ce88 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 47 | 0x60ce8c | (unique, 0x1000002f, 1) = int_notequal((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 1) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 48 | 0x60ce8c | if ((unique, 0x1000002f, 1)) goto (ram, 0x60cea0, 1) |  | (ram, 0x60cea0, 1), (unique, 0x1000002f, 1) | inferred |
| 49 | 0x60ce8c | (unique, 0x10000027, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x10000027, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 50 | 0x60ce90 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 51 | 0x60ce90 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 52 | 0x60ce94 | (unique, 0x100001fa, 8) = (unique, 0x100001f2, 8) + (const, 0x48, 8) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x48, 8) | exact |
| 53 | 0x60ce94 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 54 | 0x60ce94 | (unique, 0x100001f2, 8) = cast((register, 0x4060, 8)) | (unique, 0x100001f2, 8) | (register, 0x4060, 8) | inferred |
| 55 | 0x60ce94 | (unique, 0xbe00, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001fa, 8) | inferred |
| 56 | 0x60ce98 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x60ce98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000027, 8), (const, 0x8, 8) | inferred |
| 58 | 0x60cea4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 59 | 0x60cea4 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 60 | 0x60cea4 | (unique, 0x100000e2, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 61 | 0x60cea4 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 62 | 0x60cea4 | (unique, 0x1000013a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 63 | 0x60cea4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 64 | 0x60cea4 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 65 | 0x60cea8 | (unique, 0x10000038, 1) = int_notequal((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000038, 1) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 66 | 0x60cea8 | if ((unique, 0x10000038, 1)) goto (ram, 0x60cebc, 1) |  | (ram, 0x60cebc, 1), (unique, 0x10000038, 1) | inferred |
| 67 | 0x60cea8 | (unique, 0x10000030, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x10000030, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 68 | 0x60ceac | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 69 | 0x60ceac | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 70 | 0x60ceb0 | (unique, 0x1000020a, 8) = (unique, 0x10000202, 8) + (const, 0x48, 8) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x48, 8) | exact |
| 71 | 0x60ceb0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 72 | 0x60ceb0 | (unique, 0x10000202, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000202, 8) | (register, 0x4060, 8) | inferred |
| 73 | 0x60ceb0 | (unique, 0xbe00, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000020a, 8) | inferred |
| 74 | 0x60ceb4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x60ceb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 76 | 0x60cec0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 77 | 0x60cec0 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 78 | 0x60cec0 | (unique, 0x100000fa, 8) = ptradd((unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 79 | 0x60cec0 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 80 | 0x60cec0 | (unique, 0x1000015a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 81 | 0x60cec0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000102, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 82 | 0x60cec0 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 83 | 0x60cec4 | (unique, 0x10000041, 1) = int_notequal((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000041, 1) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 84 | 0x60cec4 | if ((unique, 0x10000041, 1)) goto (ram, 0x60ced8, 1) |  | (ram, 0x60ced8, 1), (unique, 0x10000041, 1) | inferred |
| 85 | 0x60cec4 | (unique, 0x10000039, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x10000039, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 86 | 0x60cec8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 87 | 0x60cec8 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 88 | 0x60cecc | (unique, 0x1000021a, 8) = (unique, 0x10000212, 8) + (const, 0x48, 8) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x48, 8) | exact |
| 89 | 0x60cecc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 90 | 0x60cecc | (unique, 0x10000212, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000212, 8) | (register, 0x4060, 8) | inferred |
| 91 | 0x60cecc | (unique, 0xbe00, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000021a, 8) | inferred |
| 92 | 0x60ced0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x60ced0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 94 | 0x60ced8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 95 | 0x60cedc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 96 | 0x60cee0 | if ((register, 0x108, 1)) goto (ram, 0x60ce84, 1) |  | (ram, 0x60ce84, 1), (register, 0x108, 1) | inferred |
| 97 | 0x60cee4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x60ce20\n0x60ce2c"]
    BB1["Block 1\n0x60ce30\n0x60ce38"]
    BB2["Block 2\n0x60ce38\n0x60ce38"]
    BB3["Block 3\n0x60ce3c\n0x60ce48"]
    BB4["Block 4\n0x60ce4c\n0x60ce54"]
    BB5["Block 5\n0x60ce54\n0x60ce54"]
    BB6["Block 6\n0x60ce58\n0x60ce64"]
    BB7["Block 7\n0x60ce68\n0x60ce70"]
    BB8["Block 8\n0x60ce74\n0x60ce80"]
    BB9["Block 9\n0x60ce84\n0x60ce8c"]
    BB10["Block 10\n0x60ce8c\n0x60ce8c"]
    BB11["Block 11\n0x60ce90\n0x60ce9c"]
    BB12["Block 12\n0x60cea0\n0x60cea8"]
    BB13["Block 13\n0x60cea8\n0x60cea8"]
    BB14["Block 14\n0x60ceac\n0x60ceb8"]
    BB15["Block 15\n0x60cebc\n0x60cec4"]
    BB16["Block 16\n0x60cec4\n0x60cec4"]
    BB17["Block 17\n0x60cec8\n0x60ced4"]
    BB18["Block 18\n0x60ced8\n0x60cee0"]
    BB19["Block 19\n0x60cee4\n0x60cee4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60ce20 | 0x60ce2c | 0 | 1 |
| 1 | 0x60ce30 | 0x60ce38 | 2 | 1 |
| 2 | 0x60ce38 | 0x60ce38 | 2 | 2 |
| 3 | 0x60ce3c | 0x60ce48 | 1 | 1 |
| 4 | 0x60ce4c | 0x60ce54 | 1 | 1 |
| 5 | 0x60ce54 | 0x60ce54 | 2 | 2 |
| 6 | 0x60ce58 | 0x60ce64 | 1 | 1 |
| 7 | 0x60ce68 | 0x60ce70 | 1 | 2 |
| 8 | 0x60ce74 | 0x60ce80 | 1 | 1 |
| 9 | 0x60ce84 | 0x60ce8c | 2 | 1 |
| 10 | 0x60ce8c | 0x60ce8c | 2 | 2 |
| 11 | 0x60ce90 | 0x60ce9c | 1 | 1 |
| 12 | 0x60cea0 | 0x60cea8 | 1 | 1 |
| 13 | 0x60cea8 | 0x60cea8 | 2 | 2 |
| 14 | 0x60ceac | 0x60ceb8 | 1 | 1 |
| 15 | 0x60cebc | 0x60cec4 | 1 | 1 |
| 16 | 0x60cec4 | 0x60cec4 | 2 | 2 |
| 17 | 0x60cec8 | 0x60ced4 | 1 | 1 |
| 18 | 0x60ced8 | 0x60cee0 | 1 | 2 |
| 19 | 0x60cee4 | 0x60cee4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x60ce20\n0x60ce2f"]
    BB1["Block 1\n0x60ce30\n0x60ce3b"]
    BB2["Block 2\n0x60ce3c\n0x60ce4b"]
    BB3["Block 3\n0x60ce4c\n0x60ce57"]
    BB4["Block 4\n0x60ce58\n0x60ce67"]
    BB5["Block 5\n0x60ce68\n0x60ce73"]
    BB6["Block 6\n0x60ce74\n0x60ce83"]
    BB7["Block 7\n0x60ce84\n0x60ce8f"]
    BB8["Block 8\n0x60ce90\n0x60ce9f"]
    BB9["Block 9\n0x60cea0\n0x60ceab"]
    BB10["Block 10\n0x60ceac\n0x60cebb"]
    BB11["Block 11\n0x60cebc\n0x60cec7"]
    BB12["Block 12\n0x60cec8\n0x60ced7"]
    BB13["Block 13\n0x60ced8\n0x60cee3"]
    BB14["Block 14\n0x60cee4\n0x60cee7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60ce20 | 0x60ce2f | 4 |
| 1 | 0x60ce30 | 0x60ce3b | 3 |
| 2 | 0x60ce3c | 0x60ce4b | 4 |
| 3 | 0x60ce4c | 0x60ce57 | 3 |
| 4 | 0x60ce58 | 0x60ce67 | 4 |
| 5 | 0x60ce68 | 0x60ce73 | 3 |
| 6 | 0x60ce74 | 0x60ce83 | 4 |
| 7 | 0x60ce84 | 0x60ce8f | 3 |
| 8 | 0x60ce90 | 0x60ce9f | 4 |
| 9 | 0x60cea0 | 0x60ceab | 3 |
| 10 | 0x60ceac | 0x60cebb | 4 |
| 11 | 0x60cebc | 0x60cec7 | 3 |
| 12 | 0x60cec8 | 0x60ced7 | 4 |
| 13 | 0x60ced8 | 0x60cee3 | 3 |
| 14 | 0x60cee4 | 0x60cee7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearScanCodes["ClearScanCodes"]
    FindObjectsIntersectingAngledCollisionBox_caller["FindObjectsIntersectingAngledCollisionBox"]
    FindObjectsIntersectingAngledCollisionBox_caller --> ClearScanCodes
    TestForUnusedModels_caller["TestForUnusedModels"]
    TestForUnusedModels_caller --> ClearScanCodes
    CastShadow_caller["CastShadow"]
    CastShadow_caller --> ClearScanCodes
    FindLodOfTypeInRange_caller["FindLodOfTypeInRange"]
    FindLodOfTypeInRange_caller --> ClearScanCodes
    CallOffChaseForArea_caller["CallOffChaseForArea"]
    CallOffChaseForArea_caller --> ClearScanCodes
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> ClearScanCodes
    FindObjectsOfTypeInRange_caller["FindObjectsOfTypeInRange"]
    FindObjectsOfTypeInRange_caller --> ClearScanCodes
    ProcessVerticalLine_caller["ProcessVerticalLine"]
    ProcessVerticalLine_caller --> ClearScanCodes
    FindObjectsIntersectingCube_caller["FindObjectsIntersectingCube"]
    FindObjectsIntersectingCube_caller --> ClearScanCodes
    TestSphereAgainstWorld_caller["TestSphereAgainstWorld"]
    TestSphereAgainstWorld_caller --> ClearScanCodes
    FindObjectsInRange_caller["FindObjectsInRange"]
    FindObjectsInRange_caller --> ClearScanCodes
    FindObjectsKindaColliding_caller["FindObjectsKindaColliding"]
    FindObjectsKindaColliding_caller --> ClearScanCodes
    ClearScanCodes_caller["ClearScanCodes"]
    ClearScanCodes_caller --> ClearScanCodes
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> ClearScanCodes
    FindNearestObjectOfType_caller["FindNearestObjectOfType"]
    FindNearestObjectOfType_caller --> ClearScanCodes
    FindMissionEntitiesIntersectingCube_caller["FindMissionEntitiesIntersectingCube"]
    FindMissionEntitiesIntersectingCube_caller --> ClearScanCodes
    ProcessVerticalLine_FillGlobeColPoints_caller["ProcessVerticalLine_FillGlobeColPoints"]
    ProcessVerticalLine_FillGlobeColPoints_caller --> ClearScanCodes
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindObjectsIntersectingAngledCollisionBox` | `CWorld` | `0x60e74c` |
| `TestForUnusedModels` | `CWorld` | `0x610cc8` |
| `CastShadow` | `CWorld` | `0x60bc5c` |
| `FindLodOfTypeInRange` | `CWorld` | `0x60db5c` |
| `CallOffChaseForArea` | `CWorld` | `0x6116e8` |
| `ProcessLineOfSight` | `CWorld` | `0x608c7c` |
| `FindObjectsOfTypeInRange` | `CWorld` | `0x60d594` |
| `ProcessVerticalLine` | `CWorld` | `0x60a700` |
| `FindObjectsIntersectingCube` | `CWorld` | `0x60e3bc` |
| `TestSphereAgainstWorld` | `CWorld` | `0x60fc18` |
| `FindObjectsInRange` | `CWorld` | `0x60d01c` |
| `FindObjectsKindaColliding` | `CWorld` | `0x60dd40` |
| `ClearScanCodes` | `CWorld` | `0x330a60` |
| `GetIsLineOfSightClear` | `CWorld` | `0x6075a4` |
| `FindNearestObjectOfType` | `CWorld` | `0x60ee78` |
| `FindMissionEntitiesIntersectingCube` | `CWorld` | `0x60eb50` |
| `ProcessVerticalLine_FillGlobeColPoints` | `CWorld` | `0x60a9c8` |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9495e0` | — | — | DATA | No | Yes |
| `0x330a6c` | CWorld::ClearScanCodes | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879c80` | — | — | INDIRECTION | No | Yes |
| `0x8d5500` | — | — | DATA | No | Yes |
| `0x607604` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608ce8` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a770` | CWorld::ProcessVerticalLine | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aa34` | CWorld::ProcessVerticalLine_FillGlobeColPoints | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bce4` | CWorld::CastShadow | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d0c0` | CWorld::FindObjectsInRange | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d638` | CWorld::FindObjectsOfTypeInRange | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60dbec` | CWorld::FindLodOfTypeInRange | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60dde4` | CWorld::FindObjectsKindaColliding | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e458` | CWorld::FindObjectsIntersectingCube | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e7e8` | CWorld::FindObjectsIntersectingAngledCollisionBox | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ebec` | CWorld::FindMissionEntitiesIntersectingCube | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ef1c` | CWorld::FindNearestObjectOfType | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60fcbc` | CWorld::TestSphereAgainstWorld | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610d10` | CWorld::TestForUnusedModels | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611784` | CWorld::CallOffChaseForArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CWorld::ClearScanCodes | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

