# Function: `TestForUnusedModels`

> **Qualified Name:** `CWorld::TestForUnusedModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610cc8` |
| **Signature** | `void TestForUnusedModels(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x610cc8` .. `0x610de7` |

## Function Metadata

**Comment:**

World.cpp:4760
DWARF DIE: adc273
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x610cc8
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void TestForUnusedModels(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * TYPE: long | long
 * TYPE: CSector * | CSector
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: ulong | ulong
 * TYPE: void * | void
 * TYPE: CPtrNode * | CPtrNode
 */

/* World.cpp:4760
   DWARF DIE: adc273
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::TestForUnusedModels(void)

{
  long lVar1;
  uint16 uVar2;
  long lVar3;
  long lVar4;
  CSector *pCVar5;
  CPtrNode *pCVar6;
  void *pvVar7;
  ulong uVar8;
  int aiStack_138a0 [20000];
  
                    /* Unresolved local var: int32[20000] modelCounts@[DW_OP_breg31(sp): 0] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  memset(aiStack_138a0,0,80000);
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  if (ms_nCurrentScanCode == 0xffff) {
    ClearScanCodes();
    uVar2 = 1;
  }
  else {
    uVar2 = ms_nCurrentScanCode + 1;
  }
  lVar3 = 0;
  ms_nCurrentScanCode = uVar2;
  do {
    lVar4 = 0;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 y@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: int32 x@[???]
                       Begin: lexical_block_2_0_0
                       Unresolved local var: CSector * sector@[???] */
      lVar1 = lVar4 + lVar3 * 0x78;
                    /* Begin: inline void TestForUnusedModels(CPtrList * list, int32 * modelCounts)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
      for (pCVar6 = ms_aSectors[lVar1].m_buildingPtrListArray.super_CPtrList.m_pHead;
          pCVar6 != (CPtrNode *)0x0; pCVar6 = pCVar6->m_pNext) {
                    /* Begin: lexical_block_2_0_0_1_1
                       Unresolved local var: CEntity * pEntity@[???] */
        pvVar7 = pCVar6->m_pVoid;
        if (*(uint16 *)((long)pvVar7 + 0x48) != uVar2) {
          *(uint16 *)((long)pvVar7 + 0x48) = uVar2;
          uVar8 = (long)*(short *)((long)pvVar7 + 0x32) & 0xffffffff;
          aiStack_138a0[uVar8] = aiStack_138a0[uVar8] + 1;
        }
      }
                    /* Begin: inline void TestForUnusedModels(CPtrList * list, int32 * modelCounts)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
      pCVar5 = ms_aSectors + lVar1;
      while (pCVar5 = (CSector *)(pCVar5->m_dummyPtrListArray).super_CPtrList.m_pHead,
            pCVar5 != (CSector *)0x0) {
        pCVar6 = (pCVar5->m_buildingPtrListArray).super_CPtrList.m_pHead;
        if (*(uint16 *)&pCVar6[4].m_pNext != uVar2) {
                    /* Begin: lexical_block_2_0_0_2_1
                       Unresolved local var: CEntity * pEntity@[???] */
          *(uint16 *)&pCVar6[4].m_pNext = uVar2;
          uVar8 = (long)*(short *)((long)&pCVar6[3].m_pVoid + 2) & 0xffffffff;
          aiStack_138a0[uVar8] = aiStack_138a0[uVar8] + 1;
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x78);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x78);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610cd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffec760, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x610cec` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x13...` | Direct function call |
| 2 | `0x610cec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x610d00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 4 | `0x610d04` | **CBRANCH** | `` | `(ram, 0x610d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x610d08` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 6 | `0x610d0c` | **BRANCH** | `` | `(ram, 0x610d18, 1)` | Unconditional jump to target address |
| 7 | `0x610d10` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 8 | `0x610d10` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x610d14` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 10 | `0x610d18` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x610d24` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x610d2c` | **COPY** | `(unique, 0x100001b3, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 13 | `0x610d30` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x610d30` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x610d30` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x100001b3, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x610d34` | **INT_MULT** | `(register, 0x4070, 8)` | `(register, 0x4048, 8), (const, 0x78, 8)` | Integer multiplication |
| 17 | `0x610d38` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Integer addition |
| 18 | `0x610d38` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x610d38` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x610d40` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 21 | `0x610d40` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x610d40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004b, 8), (unique, 0x24100, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x610d40` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x610d40` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x610d40` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x610d44` | **INT_NOTEQUAL** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x610d44` | **CBRANCH** | `` | `(ram, 0x610d7c, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 28 | `0x610d44` | **MULTIEQUAL** | `(unique, 0x10000042, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x610d44` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x610d48` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 31 | `0x610d48` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x610d4c` | **INT_ADD** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001b5, 8), (const, 0x48, 8)` | Integer addition |
| 33 | `0x610d4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x610d4c` | **CAST** | `(unique, 0x100001b5, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 35 | `0x610d4c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 36 | `0x610d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | Integer inequality comparison (!=) |
| 37 | `0x610d54` | **CBRANCH** | `` | `(ram, 0x610d74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x610d58` | **INT_ADD** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001c5, 8), (const, 0x48, 8)` | Integer addition |
| 39 | `0x610d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 40 | `0x610d58` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x610d58` | **CAST** | `(unique, 0x100001c5, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 42 | `0x610d58` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 43 | `0x610d5c` | **INT_ADD** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001d5, 8), (const, 0x32, 8)` | Integer addition |
| 44 | `0x610d5c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x610d5c` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x610d5c` | **CAST** | `(unique, 0x100001d5, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 47 | `0x610d5c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 48 | `0x610d60` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 49 | `0x610d68` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x610d68` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffec760, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x610d68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000093, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x610d6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x610d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 54 | `0x610d70` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffec760, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x610d70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ab, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x610d74` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x610d74` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x610d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x610d7c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x610d7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000053, 8), (unique, 0x24100, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x610d80` | **BRANCH** | `` | `(ram, 0x610da0, 1)` | Unconditional jump to target address |
| 62 | `0x610d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (register, 0x4040, 2)` | Store value to memory address |
| 63 | `0x610d84` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x610d84` | **PTRADD** | `(unique, 0x10000173, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x610d84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x610d84` | **CAST** | `(unique, 0x100001f5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 67 | `0x610d88` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x610d88` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x610d88` | **PTRADD** | `(unique, 0x10000183, 8)` | `(register, 0x4080, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x610d88` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x610d88` | **INT_ADD** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x2, 8)` | Integer addition |
| 72 | `0x610d88` | **CAST** | `(unique, 0x100001fd, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 73 | `0x610d88` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 74 | `0x610d8c` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 75 | `0x610d94` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x610d94` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffec760, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x610d94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d3, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x610d98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x610d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 80 | `0x610d9c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffec760, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x610d9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000eb, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x610da0` | **LOAD** | `(unique, 0x100001e5, 8)` | `(const, 0x1b1, 4), (unique, 0x10000153, 8)` | Load value from memory address |
| 83 | `0x610da0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x24100, 8), (register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x610da0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x610da0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x610da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x610da0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x610da0` | **CAST** | `(register, 0x4078, 8)` | `(unique, 0x100001e5, 8)` | Type cast without changing bit representation |
| 89 | `0x610da4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x610da4` | **CBRANCH** | `` | `(ram, 0x610dbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x610da8` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 92 | `0x610da8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x610da8` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x610da8` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x610dac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 96 | `0x610dac` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x610dac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x610dac` | **CAST** | `(unique, 0x100001ed, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 99 | `0x610db0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | Integer inequality comparison (!=) |
| 100 | `0x610db4` | **CBRANCH** | `` | `(ram, 0x610da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x610dbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 102 | `0x610dc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x78, 8)` | Integer inequality comparison (!=) |
| 103 | `0x610dc4` | **CBRANCH** | `` | `(ram, 0x610d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x610dc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 105 | `0x610dcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x78, 8)` | Integer inequality comparison (!=) |
| 106 | `0x610dd0` | **CBRANCH** | `` | `(ram, 0x610d30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x610de4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x610de4` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x24100, 8) | ? | — | 74 | 677 | 603 |
| pCVar5 | (unique, 0x24100, 8) | ? | — | 520 | 677 | 157 |
| pCVar5 | (register, 0x4078, 8) | ? | — | 520 | 691 | 171 |
| pCVar5 | (register, 0x4078, 8) | ? | — | 147 | 714 | 567 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 199 | 509 | 310 |
| lVar4 | (register, 0x4068, 8) | ? | — | 74 | 509 | 435 |
| lVar4 | (register, 0x4068, 8) | ? | — | 69 | 509 | 440 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 218 | 496 | 278 |
| lVar3 | (register, 0x4048, 8) | ? | — | 70 | 496 | 426 |
| lVar3 | (register, 0x4048, 8) | ? | — | 64 | 496 | 432 |
| uVar2 | (unique, 0x22f00, 2) | ? | — | 636 | 637 | 1 |
| uVar2 | (register, 0x4040, 2) | ? | — | 99 | 707 | 608 |
| uVar2 | (register, 0x4040, 2) | ? | — | 637 | 642 | 5 |
| uVar8 | (register, 0x4080, 8) | ? | — | 175 | 689 | 514 |
| uVar8 | (register, 0x4088, 8) | ? | — | 111 | 687 | 576 |
| pvVar7 | (register, 0x4088, 8) | ? | — | 87 | 712 | 625 |
| pCVar6 | (unique, 0x10000042, 8) | ? | — | 84 | 694 | 610 |
| pCVar6 | (register, 0x4080, 8) | ? | — | 83 | 647 | 564 |
| pCVar6 | (register, 0x4080, 8) | ? | — | 133 | 647 | 514 |
| pCVar6 | (register, 0x4080, 8) | ? | — | 150 | 705 | 555 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4078, 8) | 0x610da0 | PTRSUB@0x610da0 |
| lVar4 | (register, 0x4068, 8) | 0x610d38 | INT_ADD@0x610d38, INT_ADD@0x610dbc |
| lVar3 | (register, 0x4048, 8) | 0x610d30 | INT_MULT@0x610d34, INT_ADD@0x610dc8 |
| uVar2 | (register, 0x4040, 2) | 0x610d18 | COPY@0x610d2c, INT_NOTEQUAL@0x610d50, STORE@0x610d58, INT_NOTEQUAL@0x610db0, STORE@0x61... |
| pCVar6 | (unique, 0x10000042, 8) | 0x610d44 | INT_NOTEQUAL@0x610d44, PTRSUB@0x610d48, PTRSUB@0x610d74 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 60

## Decompiler AST

Nodes: 236 | Edges: 235

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x610cc8 | — |
| block_1 | BlockNode | B1 | 0x610d10 | — |
| block_2 | BlockNode | B2 | 0x610d08 | — |
| block_3 | BlockNode | B3 | 0x610d18 | — |
| block_4 | BlockNode | B4 | 0x610d30 | — |
| block_5 | BlockNode | B5 | 0x610d38 | — |
| block_6 | BlockNode | B6 | 0x610d44 | — |
| block_7 | BlockNode | B7 | 0x610d48 | — |
| block_8 | BlockNode | B8 | 0x610d58 | — |
| block_9 | BlockNode | B9 | 0x610d74 | — |
| block_10 | BlockNode | B10 | 0x610d7c | — |
| block_11 | BlockNode | B11 | 0x610da0 | — |
| block_12 | BlockNode | B12 | 0x610da8 | — |
| block_13 | BlockNode | B13 | 0x610d84 | — |
| block_14 | BlockNode | B14 | 0x610dbc | — |
| block_15 | BlockNode | B15 | 0x610dc8 | — |
| block_16 | BlockNode | B16 | 0x610dd4 | — |
| stmt_0 | StmtNode | assignment | 0x610cd8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffec760, 8) | — | — |
| stmt_2 | StmtNode | call | 0x610cec | 1 |
| expr_3 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x13880... | — | — |
| stmt_4 | StmtNode | assignment | 0x610cec | 2 |
| expr_5 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x610d00 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x610d04 | 4 |
| expr_9 | ExprNode | None (ram, 0x610d10, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x610d08 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x610d0c | 6 |
| expr_13 | ExprNode | None (ram, 0x610d18, 1) | — | — |
| stmt_14 | StmtNode | call | 0x610d10 | 7 |
| expr_15 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x610d10 | 8 |
| expr_17 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x109, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x610d14 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x610d18 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x610d24 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x610d2c | 12 |
| expr_25 | ExprNode | (unique, 0x100001b3, 2) (register, 0x4040, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x610d30 | 13 |
| expr_27 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x610d30 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x610d30 | 15 |
| expr_31 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100001b3, 2), (ram, 0xd18350, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x610d34 | 16 |
| expr_33 | ExprNode | (register, 0x4070, 8) (register, 0x4048, 8), (const, 0x78, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x610d38 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (register, 0x4070, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x610d38 | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x610d38 | 19 |
| expr_39 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_40 | StmtNode | load | 0x610d40 | 20 |
| expr_41 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x610d40 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x610d40 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004b, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x610d40 | 23 |
| expr_47 | ExprNode | (unique, 0x10000103, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x610d40 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x610d40 | 25 |
| expr_51 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x610d44 | 26 |
| expr_53 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x610d44 | 27 |
| expr_55 | ExprNode | None (ram, 0x610d7c, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x610d44 | 28 |
| expr_57 | ExprNode | (unique, 0x10000042, 8) (register, 0x4080, 8), (register, 0x4080, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x610d44 | 29 |
| expr_59 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_60 | StmtNode | load | 0x610d48 | 30 |
| expr_61 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x610d48 | 31 |
| expr_63 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x610d4c | 32 |
| expr_65 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001b5, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | load | 0x610d4c | 33 |
| expr_67 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x610d4c | 34 |
| expr_69 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4088, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x610d4c | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x610d50 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4040, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x610d54 | 37 |
| expr_75 | ExprNode | None (ram, 0x610d74, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x610d58 | 38 |
| expr_77 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001c5, 8), (const, 0x48, 8) | — | — |
| stmt_78 | StmtNode | store | 0x610d58 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x610d58 | 40 |
| expr_81 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x6b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x610d58 | 41 |
| expr_83 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4088, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x610d58 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x610d5c | 43 |
| expr_87 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001d5, 8), (const, 0x32, 8) | — | — |
| stmt_88 | StmtNode | load | 0x610d5c | 44 |
| expr_89 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x610d5c | 45 |
| expr_91 | ExprNode | (register, 0x4088, 8) (unique, 0x4c100, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x610d5c | 46 |
| expr_93 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4088, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x610d5c | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x610d60 | 48 |
| expr_97 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0xffffffff, 8) | — | — |
| stmt_98 | StmtNode | load | 0x610d68 | 49 |
| expr_99 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x610d68 | 50 |
| expr_101 | ExprNode | (unique, 0x10000093, 8) (register, 0x8, 8), (const, 0xfffffffffffec760, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x610d68 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000093, 8), (register, 0x4088, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x610d6c | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | store | 0x610d70 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x610d70 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ab, 8) (register, 0x8, 8), (const, 0xfffffffffffec760, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x610d70 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ab, 8), (register, 0x4088, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | load | 0x610d74 | 56 |
| expr_113 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x610d74 | 57 |
| expr_115 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x610d74 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x610d7c | 59 |
| expr_119 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x610d7c | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000053, 8), (unique, 0x24100, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | branch | 0x610d80 | 61 |
| expr_123 | ExprNode | None (ram, 0x610da0, 1) | — | — |
| stmt_124 | StmtNode | store | 0x610d84 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (register, 0x4040, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x610d84 | 63 |
| expr_127 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xab, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x610d84 | 64 |
| expr_129 | ExprNode | (unique, 0x10000173, 8) (register, 0x4080, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x610d84 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x610d84 | 66 |
| expr_133 | ExprNode | (unique, 0x100001f5, 8) (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | load | 0x610d88 | 67 |
| expr_135 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x610d88 | 68 |
| expr_137 | ExprNode | (register, 0x4080, 8) (unique, 0x4c100, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x610d88 | 69 |
| expr_139 | ExprNode | (unique, 0x10000183, 8) (register, 0x4080, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x610d88 | 70 |
| expr_141 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x610d88 | 71 |
| expr_143 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x610d88 | 72 |
| expr_145 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x610d88 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000205, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x610d8c | 74 |
| expr_149 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0xffffffff, 8) | — | — |
| stmt_150 | StmtNode | load | 0x610d94 | 75 |
| expr_151 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x610d94 | 76 |
| expr_153 | ExprNode | (unique, 0x100000d3, 8) (register, 0x8, 8), (const, 0xfffffffffffec760, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x610d94 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d3, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x610d98 | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | store | 0x610d9c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x610d9c | 80 |
| expr_161 | ExprNode | (unique, 0x100000eb, 8) (register, 0x8, 8), (const, 0xfffffffffffec760, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x610d9c | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000eb, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | load | 0x610da0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001e5, 8) (const, 0x1b1, 4), (unique, 0x10000153, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x610da0 | 83 |
| expr_167 | ExprNode | (register, 0x4078, 8) (unique, 0x24100, 8), (register, 0x4078, 8), (register,... | — | — |
| stmt_168 | StmtNode | assignment | 0x610da0 | 84 |
| expr_169 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x610da0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000012b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x610da0 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x610da0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x610da0 | 88 |
| expr_177 | ExprNode | (register, 0x4078, 8) (unique, 0x100001e5, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x610da4 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x610da4 | 90 |
| expr_181 | ExprNode | None (ram, 0x610dbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | load | 0x610da8 | 91 |
| expr_183 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x610da8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x610da8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x610da8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x610dac | 95 |
| expr_191 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x610dac | 96 |
| expr_193 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4080, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x610dac | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a3, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x610dac | 98 |
| expr_197 | ExprNode | (unique, 0x100001ed, 8) (unique, 0xbe00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x610db0 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4040, 2) | — | — |
| stmt_200 | StmtNode | branch | 0x610db4 | 100 |
| expr_201 | ExprNode | None (ram, 0x610da0, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x610dbc | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x610dc0 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x78, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x610dc4 | 103 |
| expr_207 | ExprNode | None (ram, 0x610d38, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x610dc8 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x610dcc | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x78, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x610dd0 | 106 |
| expr_213 | ExprNode | None (ram, 0x610d30, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | return | 0x610de4 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x610de4 | 108 |
| expr_217 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x610cd8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffec760, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffec760, 8) | inferred |
| 1 | 0x610cec | (ram, 0x31fff0, 8)((register, 0x8, 8), (const, 0x0, 4), (const, 0x13880, 8)) |  | (ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x... | inferred |
| 2 | 0x610cec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1e, 4) | inferred |
| 3 | 0x610d00 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 4 | 0x610d04 | if ((register, 0x108, 1)) goto (ram, 0x610d10, 1) |  | (ram, 0x610d10, 1), (register, 0x108, 1) | inferred |
| 5 | 0x610d08 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 6 | 0x610d0c | branch((ram, 0x610d18, 1)) |  | (ram, 0x610d18, 1) | inferred |
| 7 | 0x610d10 | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 8 | 0x610d10 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x109, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x109, 4) | inferred |
| 9 | 0x610d14 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 10 | 0x610d18 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 11 | 0x610d24 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x610d2c | (unique, 0x100001b3, 2) = copy((register, 0x4040, 2)) | (unique, 0x100001b3, 2) | (register, 0x4040, 2) | inferred |
| 13 | 0x610d30 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x610d30 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x610d30 | (ram, 0xd18350, 2) = phi((unique, 0x100001b3, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x100001b3, 2), (ram, 0xd18350, 2) | inferred |
| 16 | 0x610d34 | (register, 0x4070, 8) = int_mult((register, 0x4048, 8), (const, 0x78, 8)) | (register, 0x4070, 8) | (register, 0x4048, 8), (const, 0x78, 8) | inferred |
| 17 | 0x610d38 | (unique, 0x24100, 8) = (register, 0x4068, 8) + (register, 0x4070, 8) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4070, 8) | exact |
| 18 | 0x610d38 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x610d38 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 20 | 0x610d40 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 21 | 0x610d40 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 22 | 0x610d40 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004b, 8), (unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004b, 8), (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 23 | 0x610d40 | (unique, 0x10000103, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 24 | 0x610d40 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 25 | 0x610d40 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x610d44 | (unique, 0x1000004a, 1) = int_notequal((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 1) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 27 | 0x610d44 | if ((unique, 0x1000004a, 1)) goto (ram, 0x610d7c, 1) |  | (ram, 0x610d7c, 1), (unique, 0x1000004a, 1) | inferred |
| 28 | 0x610d44 | (unique, 0x10000042, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8)) | (unique, 0x10000042, 8) | (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 29 | 0x610d44 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 30 | 0x610d48 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 31 | 0x610d48 | (unique, 0x10000143, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 32 | 0x610d4c | (unique, 0x100001bd, 8) = (unique, 0x100001b5, 8) + (const, 0x48, 8) | (unique, 0x100001bd, 8) | (unique, 0x100001b5, 8), (const, 0x48, 8) | exact |
| 33 | 0x610d4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x610d4c | (unique, 0x100001b5, 8) = cast((register, 0x4088, 8)) | (unique, 0x100001b5, 8) | (register, 0x4088, 8) | inferred |
| 35 | 0x610d4c | (unique, 0xbe00, 8) = cast((unique, 0x100001bd, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001bd, 8) | inferred |
| 36 | 0x610d50 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4040, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 37 | 0x610d54 | if ((register, 0x108, 1)) goto (ram, 0x610d74, 1) |  | (ram, 0x610d74, 1), (register, 0x108, 1) | inferred |
| 38 | 0x610d58 | (unique, 0x100001cd, 8) = (unique, 0x100001c5, 8) + (const, 0x48, 8) | (unique, 0x100001cd, 8) | (unique, 0x100001c5, 8), (const, 0x48, 8) | exact |
| 39 | 0x610d58 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 40 | 0x610d58 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6b, 4) | inferred |
| 41 | 0x610d58 | (unique, 0x100001c5, 8) = cast((register, 0x4088, 8)) | (unique, 0x100001c5, 8) | (register, 0x4088, 8) | inferred |
| 42 | 0x610d58 | (unique, 0xbe00, 8) = cast((unique, 0x100001cd, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001cd, 8) | inferred |
| 43 | 0x610d5c | (unique, 0x100001dd, 8) = (unique, 0x100001d5, 8) + (const, 0x32, 8) | (unique, 0x100001dd, 8) | (unique, 0x100001d5, 8), (const, 0x32, 8) | exact |
| 44 | 0x610d5c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x610d5c | (register, 0x4088, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4088, 8) | (unique, 0x4c100, 2) | inferred |
| 46 | 0x610d5c | (unique, 0x100001d5, 8) = cast((register, 0x4088, 8)) | (unique, 0x100001d5, 8) | (register, 0x4088, 8) | inferred |
| 47 | 0x610d5c | (unique, 0xbe00, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001dd, 8) | inferred |
| 48 | 0x610d60 | (register, 0x4088, 8) = int_and((register, 0x4088, 8), (const, 0xffffffff, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0xffffffff, 8) | inferred |
| 49 | 0x610d68 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x610d68 | (unique, 0x10000093, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffec760, 8)) | (unique, 0x10000093, 8) | (register, 0x8, 8), (const, 0xfffffffffffec760, 8) | inferred |
| 51 | 0x610d68 | (unique, 0xe300, 8) = ptradd((unique, 0x10000093, 8), (register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000093, 8), (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 52 | 0x610d6c | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 53 | 0x610d70 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 54 | 0x610d70 | (unique, 0x100000ab, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffec760, 8)) | (unique, 0x100000ab, 8) | (register, 0x8, 8), (const, 0xfffffffffffec760, 8) | inferred |
| 55 | 0x610d70 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ab, 8), (register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ab, 8), (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 56 | 0x610d74 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x610d74 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 58 | 0x610d74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 59 | 0x610d7c | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 60 | 0x610d7c | (unique, 0x24100, 8) = ptradd((unique, 0x10000053, 8), (unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000053, 8), (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 61 | 0x610d80 | branch((ram, 0x610da0, 1)) |  | (ram, 0x610da0, 1) | inferred |
| 62 | 0x610d84 | *((unique, 0x100001f5, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (register, 0x4040, 2) | exact |
| 63 | 0x610d84 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xab, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xab, 4) | inferred |
| 64 | 0x610d84 | (unique, 0x10000173, 8) = ptradd((register, 0x4080, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000173, 8) | (register, 0x4080, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 65 | 0x610d84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 66 | 0x610d84 | (unique, 0x100001f5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001f5, 8) | (unique, 0xbe00, 8) | inferred |
| 67 | 0x610d88 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x610d88 | (register, 0x4080, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4080, 8) | (unique, 0x4c100, 2) | inferred |
| 69 | 0x610d88 | (unique, 0x10000183, 8) = ptradd((register, 0x4080, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000183, 8) | (register, 0x4080, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 70 | 0x610d88 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 71 | 0x610d88 | (unique, 0x10000205, 8) = (unique, 0x100001fd, 8) + (const, 0x2, 8) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x2, 8) | exact |
| 72 | 0x610d88 | (unique, 0x100001fd, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0x100001fd, 8) | (unique, 0x1000018b, 8) | inferred |
| 73 | 0x610d88 | (unique, 0xbe00, 8) = cast((unique, 0x10000205, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000205, 8) | inferred |
| 74 | 0x610d8c | (register, 0x4080, 8) = int_and((register, 0x4080, 8), (const, 0xffffffff, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0xffffffff, 8) | inferred |
| 75 | 0x610d94 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x610d94 | (unique, 0x100000d3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffec760, 8)) | (unique, 0x100000d3, 8) | (register, 0x8, 8), (const, 0xfffffffffffec760, 8) | inferred |
| 77 | 0x610d94 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d3, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d3, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 78 | 0x610d98 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 79 | 0x610d9c | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 80 | 0x610d9c | (unique, 0x100000eb, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffec760, 8)) | (unique, 0x100000eb, 8) | (register, 0x8, 8), (const, 0xfffffffffffec760, 8) | inferred |
| 81 | 0x610d9c | (unique, 0xe300, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000eb, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 82 | 0x610da0 | (unique, 0x100001e5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001e5, 8) | (const, 0x1b1, 4), (unique, 0x10000153, 8) | exact |
| 83 | 0x610da0 | (register, 0x4078, 8) = phi((unique, 0x24100, 8), (register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x24100, 8), (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 84 | 0x610da0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 85 | 0x610da0 | (unique, 0x1000012b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 86 | 0x610da0 | (unique, 0xc200, 8) = ptrsub((register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 87 | 0x610da0 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 88 | 0x610da0 | (register, 0x4078, 8) = cast((unique, 0x100001e5, 8)) | (register, 0x4078, 8) | (unique, 0x100001e5, 8) | inferred |
| 89 | 0x610da4 | (unique, 0x31600, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 90 | 0x610da4 | if ((unique, 0x31600, 1)) goto (ram, 0x610dbc, 1) |  | (ram, 0x610dbc, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x610da8 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 92 | 0x610da8 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 93 | 0x610da8 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 94 | 0x610da8 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 95 | 0x610dac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 96 | 0x610dac | (unique, 0x100001a3, 8) = ptradd((register, 0x4080, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100001a3, 8) | (register, 0x4080, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 97 | 0x610dac | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 98 | 0x610dac | (unique, 0x100001ed, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001ed, 8) | (unique, 0xbe00, 8) | inferred |
| 99 | 0x610db0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4040, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 100 | 0x610db4 | if ((register, 0x108, 1)) goto (ram, 0x610da0, 1) |  | (ram, 0x610da0, 1), (register, 0x108, 1) | inferred |
| 101 | 0x610dbc | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 102 | 0x610dc0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x78, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x78, 8) | inferred |
| 103 | 0x610dc4 | if ((register, 0x108, 1)) goto (ram, 0x610d38, 1) |  | (ram, 0x610d38, 1), (register, 0x108, 1) | inferred |
| 104 | 0x610dc8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 105 | 0x610dcc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x78, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x78, 8) | inferred |
| 106 | 0x610dd0 | if ((register, 0x108, 1)) goto (ram, 0x610d30, 1) |  | (ram, 0x610d30, 1), (register, 0x108, 1) | inferred |
| 107 | 0x610de4 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x610de4 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x610cc8\n0x610d04"]
    BB1["Block 1\n0x610d10\n0x610d14"]
    BB2["Block 2\n0x610d08\n0x610d0c"]
    BB3["Block 3\n0x610d18\n0x610d2c"]
    BB4["Block 4\n0x610d30\n0x610d34"]
    BB5["Block 5\n0x610d38\n0x610d44"]
    BB6["Block 6\n0x610d44\n0x610d44"]
    BB7["Block 7\n0x610d48\n0x610d54"]
    BB8["Block 8\n0x610d58\n0x610d70"]
    BB9["Block 9\n0x610d74\n0x610d78"]
    BB10["Block 10\n0x610d7c\n0x610d80"]
    BB11["Block 11\n0x610da0\n0x610da4"]
    BB12["Block 12\n0x610da8\n0x610db4"]
    BB13["Block 13\n0x610d84\n0x610db8"]
    BB14["Block 14\n0x610dbc\n0x610dc4"]
    BB15["Block 15\n0x610dc8\n0x610dd0"]
    BB16["Block 16\n0x610dd4\n0x610de4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB6
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB11
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB11
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB5
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610cc8 | 0x610d04 | 0 | 2 |
| 1 | 0x610d10 | 0x610d14 | 1 | 1 |
| 2 | 0x610d08 | 0x610d0c | 1 | 1 |
| 3 | 0x610d18 | 0x610d2c | 2 | 1 |
| 4 | 0x610d30 | 0x610d34 | 2 | 1 |
| 5 | 0x610d38 | 0x610d44 | 2 | 1 |
| 6 | 0x610d44 | 0x610d44 | 2 | 2 |
| 7 | 0x610d48 | 0x610d54 | 1 | 2 |
| 8 | 0x610d58 | 0x610d70 | 1 | 1 |
| 9 | 0x610d74 | 0x610d78 | 2 | 1 |
| 10 | 0x610d7c | 0x610d80 | 1 | 1 |
| 11 | 0x610da0 | 0x610da4 | 3 | 2 |
| 12 | 0x610da8 | 0x610db4 | 1 | 2 |
| 13 | 0x610d84 | 0x610db8 | 1 | 1 |
| 14 | 0x610dbc | 0x610dc4 | 1 | 2 |
| 15 | 0x610dc8 | 0x610dd0 | 1 | 2 |
| 16 | 0x610dd4 | 0x610de4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x610cc8\n0x610d07"]
    BB1["Block 1\n0x610d08\n0x610d0f"]
    BB2["Block 2\n0x610d10\n0x610d17"]
    BB3["Block 3\n0x610d18\n0x610d2f"]
    BB4["Block 4\n0x610d30\n0x610d37"]
    BB5["Block 5\n0x610d38\n0x610d47"]
    BB6["Block 6\n0x610d48\n0x610d57"]
    BB7["Block 7\n0x610d58\n0x610d73"]
    BB8["Block 8\n0x610d74\n0x610d7b"]
    BB9["Block 9\n0x610d7c\n0x610d83"]
    BB10["Block 10\n0x610d84\n0x610d9f"]
    BB11["Block 11\n0x610da0\n0x610da7"]
    BB12["Block 12\n0x610da8\n0x610db7"]
    BB13["Block 13\n0x610db8\n0x610dbb"]
    BB14["Block 14\n0x610dbc\n0x610dc7"]
    BB15["Block 15\n0x610dc8\n0x610dd3"]
    BB16["Block 16\n0x610dd4\n0x610de7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB10
    BB14 -->|"CONDITIONAL JUMP"| BB5
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB4
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x610cc8 | 0x610d07 | 16 |
| 1 | 0x610d08 | 0x610d0f | 2 |
| 2 | 0x610d10 | 0x610d17 | 2 |
| 3 | 0x610d18 | 0x610d2f | 6 |
| 4 | 0x610d30 | 0x610d37 | 2 |
| 5 | 0x610d38 | 0x610d47 | 4 |
| 6 | 0x610d48 | 0x610d57 | 4 |
| 7 | 0x610d58 | 0x610d73 | 7 |
| 8 | 0x610d74 | 0x610d7b | 2 |
| 9 | 0x610d7c | 0x610d83 | 2 |
| 10 | 0x610d84 | 0x610d9f | 7 |
| 11 | 0x610da0 | 0x610da7 | 2 |
| 12 | 0x610da8 | 0x610db7 | 4 |
| 13 | 0x610db8 | 0x610dbb | 1 |
| 14 | 0x610dbc | 0x610dc7 | 3 |
| 15 | 0x610dc8 | 0x610dd3 | 3 |
| 16 | 0x610dd4 | 0x610de7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x60ce20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100001f5, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TestForUnusedModels["TestForUnusedModels"]
    memset_callee["memset"]
    TestForUnusedModels -->|"call"| memset_callee
    ClearScanCodes_callee["ClearScanCodes"]
    TestForUnusedModels -->|"call"| ClearScanCodes_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x610cec` | No | Yes | memset |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x610d10` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879da8` | — | — | INDIRECTION | No | Yes |
| `0x8d5b50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWorld::TestForUnusedModels | CWorld | WRITE | Yes | Yes |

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

