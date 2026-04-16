# Function: `DeleteAllRwObjects`

> **Qualified Name:** `CStreaming::DeleteAllRwObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x491c70` |
| **Signature** | `void DeleteAllRwObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x491c70` .. `0x491d8f` |

## Function Metadata

**Comment:**

streaming.cpp:3569
DWARF DIE: 483459
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x491c70
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void DeleteAllRwObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: void * * | void
 */

/* streaming.cpp:3569
   DWARF DIE: 483459
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::DeleteAllRwObjects(void)

{
  void **ppvVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  CPtrNode *pCVar5;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: CVector cameraPosn@[???]
                       Unresolved local var: int32 posnSectorX@[???]
                       Unresolved local var: int32 posnSectorY@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: int32 nTop@[???] */
  uVar2 = 0;
  do {
    uVar3 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 j@[???] */
      lVar4 = uVar2 + uVar3 * 0x78;
                    /* Begin: inline void DeleteRwObjectsInSectorList(CPtrList * list, Int32 x,
                       Int32 y)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
      pCVar5 = CWorld::ms_aSectors[lVar4].m_buildingPtrListArray.super_CPtrList.m_pHead;
      while (pCVar5 != (CPtrNode *)0x0) {
        while( true ) {
          ppvVar1 = &pCVar5->m_pVoid;
                    /* Begin: lexical_block_0_1_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
          pCVar5 = pCVar5->m_pNext;
          if ((*(byte *)((long)*ppvVar1 + 0x29) & 0x24) == 0) break;
          if (pCVar5 == (CPtrNode *)0x0) goto LAB_00491cec;
        }
        (**(code **)(*(long *)*ppvVar1 + 0x48))();
      }
LAB_00491cec:
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                    /* Begin: inline void DeleteRwObjectsInSectorList(CPtrList * list, Int32 x,
                       Int32 y)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
      pCVar5 = CWorld::ms_aRepeatSectors[(uVar3 & 0xf) << 4 | uVar2 & 0xf].m_ptrListArray[2].
               super_CPtrList.m_pHead;
      while (pCVar5 != (CPtrNode *)0x0) {
        while( true ) {
          ppvVar1 = &pCVar5->m_pVoid;
                    /* Begin: lexical_block_0_3_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
          pCVar5 = pCVar5->m_pNext;
          if ((*(byte *)((long)*ppvVar1 + 0x29) & 0x24) == 0) break;
          if (pCVar5 == (CPtrNode *)0x0) goto LAB_00491d28;
        }
        (**(code **)(*(long *)*ppvVar1 + 0x48))();
      }
LAB_00491d28:
                    /* Begin: inline void DeleteRwObjectsInSectorList(CPtrList * list, Int32 x,
                       Int32 y)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
      pCVar5 = CWorld::ms_aSectors[lVar4].m_dummyPtrListArray.super_CPtrList.m_pHead;
      while (pCVar5 != (CPtrNode *)0x0) {
        while( true ) {
          ppvVar1 = &pCVar5->m_pVoid;
                    /* Begin: lexical_block_0_4_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
          pCVar5 = pCVar5->m_pNext;
          if ((*(byte *)((long)*ppvVar1 + 0x29) & 0x24) == 0) break;
          if (pCVar5 == (CPtrNode *)0x0) goto LAB_00491d5c;
        }
        (**(code **)(*(long *)*ppvVar1 + 0x48))();
      }
LAB_00491d5c:
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x78);
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x78) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x491c9c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x491cac` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x491cac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x491cb0` | **INT_AND** | `(register, 0x40d0, 8)` | `(register, 0x4098, 8), (const, 0xf, 8)` | Bitwise AND |
| 4 | `0x491cb4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40c8, 8), (const, 0x78, 8)` | Integer multiplication |
| 5 | `0x491cb4` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x4098, 8), (unique, 0x51700, 8)` | Integer addition |
| 6 | `0x491cb4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x491cbc` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 8 | `0x491cbc` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x491cbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000068, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x491cbc` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x491cbc` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x491cbc` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x491cc0` | **INT_NOTEQUAL** | `(unique, 0x10000055, 1)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x491cc0` | **CBRANCH** | `` | `(ram, 0x491cec, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 15 | `0x491cc0` | **MULTIEQUAL** | `(unique, 0x1000004d, 8)` | `(register, 0x40e0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x491cc4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 17 | `0x491cc4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 18 | `0x491cc4` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x1000004d, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x491cc4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x491cc4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x491cc8` | **INT_ADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x29, 8)` | Integer addition |
| 22 | `0x491cc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x491cc8` | **CAST** | `(unique, 0x10000158, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 24 | `0x491cc8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 25 | `0x491ccc` | **INT_AND** | `(unique, 0x10000033, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Bitwise AND |
| 26 | `0x491cd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000033, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x491cd0` | **CBRANCH** | `` | `(ram, 0x491cdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x491cd4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x491cd4` | **CBRANCH** | `` | `(ram, 0x491cc4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x491cdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 31 | `0x491cdc` | **CAST** | `(unique, 0x10000168, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 32 | `0x491ce0` | **INT_ADD** | `(unique, 0x10000170, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 33 | `0x491ce0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x491ce0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 35 | `0x491ce4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x491cec` | **INT_LEFT** | `(unique, 0x7ff00, 8)` | `(unique, 0x1000003c, 8), (const, 0x4, 8)` | Left bit shift |
| 37 | `0x491cec` | **INT_AND** | `(unique, 0x1000003c, 8)` | `(register, 0x40c8, 8), (const, 0xf, 8)` | Bitwise AND |
| 38 | `0x491cf0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x7ff00, 8), (register, 0x40d0, 8)` | Bitwise OR |
| 39 | `0x491cf8` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 40 | `0x491cf8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x491cf8` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x491cf8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x491cf8` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x491cf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x491cf8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x491cfc` | **INT_NOTEQUAL** | `(unique, 0x1000005e, 1)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x491cfc` | **CBRANCH** | `` | `(ram, 0x491d28, 1), (unique, 0x1000005e, 1)` | Conditional branch based on boolean condition |
| 48 | `0x491cfc` | **MULTIEQUAL** | `(unique, 0x10000056, 8)` | `(register, 0x40e0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x491d00` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 50 | `0x491d00` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 51 | `0x491d00` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10000056, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x491d00` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x491d00` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x491d04` | **INT_ADD** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x29, 8)` | Integer addition |
| 55 | `0x491d04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x491d04` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 57 | `0x491d04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 58 | `0x491d08` | **INT_AND** | `(unique, 0x10000044, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Bitwise AND |
| 59 | `0x491d0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000044, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 60 | `0x491d0c` | **CBRANCH** | `` | `(ram, 0x491d18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x491d10` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x491d10` | **CBRANCH** | `` | `(ram, 0x491d00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x491d18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 64 | `0x491d18` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 65 | `0x491d1c` | **INT_ADD** | `(unique, 0x10000190, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 66 | `0x491d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x491d1c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 68 | `0x491d20` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x491d2c` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 70 | `0x491d2c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x491d2c` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000070, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x491d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x491d2c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x491d2c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x491d30` | **INT_NOTEQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x491d30` | **CBRANCH** | `` | `(ram, 0x491d5c, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| 77 | `0x491d30` | **MULTIEQUAL** | `(unique, 0x1000005f, 8)` | `(register, 0x40d8, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x491d34` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 79 | `0x491d34` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 80 | `0x491d34` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x1000005f, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x491d34` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x491d34` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x491d38` | **INT_ADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x29, 8)` | Integer addition |
| 84 | `0x491d38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x491d38` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 86 | `0x491d38` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 87 | `0x491d3c` | **INT_AND** | `(unique, 0x10000045, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Bitwise AND |
| 88 | `0x491d40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000045, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x491d40` | **CBRANCH** | `` | `(ram, 0x491d4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x491d44` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x491d44` | **CBRANCH** | `` | `(ram, 0x491d34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x491d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 93 | `0x491d4c` | **CAST** | `(unique, 0x100001a8, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 94 | `0x491d50` | **INT_ADD** | `(unique, 0x100001b0, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 95 | `0x491d50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x491d50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 97 | `0x491d54` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 98 | `0x491d5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 99 | `0x491d60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x78, 8)` | Integer inequality comparison (!=) |
| 100 | `0x491d64` | **CBRANCH** | `` | `(ram, 0x491cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x491d68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 102 | `0x491d6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x78, 8)` | Integer equality comparison (==) |
| 103 | `0x491d70` | **CBRANCH** | `` | `(ram, 0x491cac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x491d8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 72 | 682 | 610 |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 102 | 684 | 582 |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 130 | 686 | 556 |
| pCVar5 | (unique, 0x1000004d, 8) | ? | — | 67 | 682 | 615 |
| pCVar5 | (unique, 0x10000056, 8) | ? | — | 97 | 684 | 587 |
| pCVar5 | (unique, 0x1000005f, 8) | ? | — | 125 | 686 | 561 |
| pCVar5 | (register, 0x40d8, 8) | ? | — | 513 | 711 | 198 |
| pCVar5 | (register, 0x40d8, 8) | ? | — | 124 | 686 | 562 |
| pCVar5 | (register, 0x40e0, 8) | ? | — | 521 | 714 | 193 |
| pCVar5 | (register, 0x40e0, 8) | ? | — | 66 | 682 | 616 |
| pCVar5 | (register, 0x40e0, 8) | ? | — | 517 | 708 | 191 |
| pCVar5 | (register, 0x40e0, 8) | ? | — | 96 | 684 | 588 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 146 | 510 | 364 |
| uVar3 | (register, 0x40c8, 8) | ? | — | 59 | 540 | 481 |
| uVar3 | (register, 0x40c8, 8) | ? | — | 57 | 510 | 453 |
| lVar4 | (register, 0x40d8, 8) | ? | — | 60 | 702 | 642 |
| ppvVar1 | (unique, 0x10000100, 8) | ? | — | 100 | 707 | 607 |
| ppvVar1 | (unique, 0x10000118, 8) | ? | — | 128 | 710 | 582 |
| ppvVar1 | (unique, 0x10000130, 8) | ? | — | 70 | 713 | 643 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 165 | 506 | 341 |
| uVar2 | (register, 0x4098, 8) | ? | — | 58 | 506 | 448 |
| uVar2 | (register, 0x4098, 8) | ? | — | 49 | 506 | 457 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (unique, 0x1000004d, 8) | 0x491cc0 | INT_NOTEQUAL@0x491cc0, MULTIEQUAL@0x491cc4 |
| pCVar5 | (unique, 0x10000056, 8) | 0x491cfc | INT_NOTEQUAL@0x491cfc, MULTIEQUAL@0x491d00 |
| pCVar5 | (unique, 0x1000005f, 8) | 0x491d30 | INT_NOTEQUAL@0x491d30, MULTIEQUAL@0x491d34 |
| pCVar5 | (register, 0x40d8, 8) | 0x491d34 | PTRSUB@0x491d34, PTRSUB@0x491d34 |
| pCVar5 | (register, 0x40e0, 8) | 0x491cc4 | PTRSUB@0x491cc4, PTRSUB@0x491cc4 |
| pCVar5 | (register, 0x40e0, 8) | 0x491d00 | PTRSUB@0x491d00, PTRSUB@0x491d00 |
| uVar3 | (register, 0x40c8, 8) | 0x491cb4 | INT_MULT@0x491cb4, INT_AND@0x491cec, INT_ADD@0x491d5c |
| uVar2 | (register, 0x4098, 8) | 0x491cac | INT_AND@0x491cb0, INT_ADD@0x491cb4, INT_ADD@0x491d68 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 63

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x491c70 | — |
| block_1 | BlockNode | B1 | 0x491cac | — |
| block_2 | BlockNode | B2 | 0x491cb4 | — |
| block_3 | BlockNode | B3 | 0x491cc0 | — |
| block_4 | BlockNode | B4 | 0x491cc4 | — |
| block_5 | BlockNode | B5 | 0x491cdc | — |
| block_6 | BlockNode | B6 | 0x491cd4 | — |
| block_7 | BlockNode | B7 | 0x491cec | — |
| block_8 | BlockNode | B8 | 0x491cfc | — |
| block_9 | BlockNode | B9 | 0x491d00 | — |
| block_10 | BlockNode | B10 | 0x491d18 | — |
| block_11 | BlockNode | B11 | 0x491d10 | — |
| block_12 | BlockNode | B12 | 0x491d28 | — |
| block_13 | BlockNode | B13 | 0x491d30 | — |
| block_14 | BlockNode | B14 | 0x491d34 | — |
| block_15 | BlockNode | B15 | 0x491d4c | — |
| block_16 | BlockNode | B16 | 0x491d44 | — |
| block_17 | BlockNode | B17 | 0x491d5c | — |
| block_18 | BlockNode | B18 | 0x491d68 | — |
| block_19 | BlockNode | B19 | 0x491d74 | — |
| stmt_0 | StmtNode | assignment | 0x491c9c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x491cac | 1 |
| expr_3 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x491cac | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x491cb0 | 3 |
| expr_7 | ExprNode | (register, 0x40d0, 8) (register, 0x4098, 8), (const, 0xf, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x491cb4 | 4 |
| expr_9 | ExprNode | (unique, 0x51700, 8) (register, 0x40c8, 8), (const, 0x78, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x491cb4 | 5 |
| expr_11 | ExprNode | (register, 0x40d8, 8) (register, 0x4098, 8), (unique, 0x51700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x491cb4 | 6 |
| expr_13 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | load | 0x491cbc | 7 |
| expr_15 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x491cbc | 8 |
| expr_17 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x491cbc | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000068, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x491cbc | 10 |
| expr_21 | ExprNode | (unique, 0x100000e8, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x491cbc | 11 |
| expr_23 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x491cbc | 12 |
| expr_25 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x491cc0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000055, 1) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x491cc0 | 14 |
| expr_29 | ExprNode | None (ram, 0x491cec, 1), (unique, 0x10000055, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x491cc0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004d, 8) (register, 0x40e0, 8), (unique, 0x48700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x491cc4 | 16 |
| expr_33 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_34 | StmtNode | load | 0x491cc4 | 17 |
| expr_35 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x491cc4 | 18 |
| expr_37 | ExprNode | (register, 0x40e0, 8) (unique, 0x1000004d, 8), (unique, 0x48700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x491cc4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000130, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x491cc4 | 20 |
| expr_41 | ExprNode | (unique, 0x48500, 8) (register, 0x40e0, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x491cc8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x29, 8) | — | — |
| stmt_44 | StmtNode | load | 0x491cc8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x491cc8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000158, 8) (unique, 0x48400, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x491cc8 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000160, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x491ccc | 25 |
| expr_51 | ExprNode | (unique, 0x10000033, 1) (unique, 0x4a100, 1), (const, 0x24, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x491cd0 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000033, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x491cd0 | 27 |
| expr_55 | ExprNode | None (ram, 0x491cdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x491cd4 | 28 |
| expr_57 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x491cd4 | 29 |
| expr_59 | ExprNode | None (ram, 0x491cc4, 1), (unique, 0x31400, 1) | — | — |
| stmt_60 | StmtNode | load | 0x491cdc | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x491cdc | 31 |
| expr_63 | ExprNode | (unique, 0x10000168, 8) (unique, 0x48400, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x491ce0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000170, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | load | 0x491ce0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x491ce0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8) | — | — |
| stmt_70 | StmtNode | call | 0x491ce4 | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x491cec | 36 |
| expr_73 | ExprNode | (unique, 0x7ff00, 8) (unique, 0x1000003c, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x491cec | 37 |
| expr_75 | ExprNode | (unique, 0x1000003c, 8) (register, 0x40c8, 8), (const, 0xf, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x491cf0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x7ff00, 8), (register, 0x40d0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x491cf8 | 39 |
| expr_79 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x491cf8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x491cf8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000080, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x491cf8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x491cf8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x491cf8 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x491cf8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x491cfc | 46 |
| expr_93 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x491cfc | 47 |
| expr_95 | ExprNode | None (ram, 0x491d28, 1), (unique, 0x1000005e, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x491cfc | 48 |
| expr_97 | ExprNode | (unique, 0x10000056, 8) (register, 0x40e0, 8), (unique, 0x48700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x491d00 | 49 |
| expr_99 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_100 | StmtNode | load | 0x491d00 | 50 |
| expr_101 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x491d00 | 51 |
| expr_103 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000056, 8), (unique, 0x48700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x491d00 | 52 |
| expr_105 | ExprNode | (unique, 0x10000100, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x491d00 | 53 |
| expr_107 | ExprNode | (unique, 0x48500, 8) (register, 0x40e0, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x491d04 | 54 |
| expr_109 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x29, 8) | — | — |
| stmt_110 | StmtNode | load | 0x491d04 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x491d04 | 56 |
| expr_113 | ExprNode | (unique, 0x10000178, 8) (unique, 0x48400, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x491d04 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000180, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x491d08 | 58 |
| expr_117 | ExprNode | (unique, 0x10000044, 1) (unique, 0x4a100, 1), (const, 0x24, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x491d0c | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000044, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x491d0c | 60 |
| expr_121 | ExprNode | None (ram, 0x491d18, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x491d10 | 61 |
| expr_123 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x491d10 | 62 |
| expr_125 | ExprNode | None (ram, 0x491d00, 1), (unique, 0x31400, 1) | — | — |
| stmt_126 | StmtNode | load | 0x491d18 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x491d18 | 64 |
| expr_129 | ExprNode | (unique, 0x10000188, 8) (unique, 0x48400, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x491d1c | 65 |
| expr_131 | ExprNode | (unique, 0x10000190, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_132 | StmtNode | load | 0x491d1c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x491d1c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000190, 8) | — | — |
| stmt_136 | StmtNode | call | 0x491d20 | 68 |
| expr_137 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | load | 0x491d2c | 69 |
| expr_139 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x491d2c | 70 |
| expr_141 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x491d2c | 71 |
| expr_143 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000070, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x491d2c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x491d2c | 73 |
| expr_147 | ExprNode | (unique, 0x10000110, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x491d2c | 74 |
| expr_149 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x491d30 | 75 |
| expr_151 | ExprNode | (unique, 0x10000067, 1) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x491d30 | 76 |
| expr_153 | ExprNode | None (ram, 0x491d5c, 1), (unique, 0x10000067, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x491d30 | 77 |
| expr_155 | ExprNode | (unique, 0x1000005f, 8) (register, 0x40d8, 8), (unique, 0x48700, 8) | — | — |
| stmt_156 | StmtNode | load | 0x491d34 | 78 |
| expr_157 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_158 | StmtNode | load | 0x491d34 | 79 |
| expr_159 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x491d34 | 80 |
| expr_161 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000005f, 8), (unique, 0x48700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x491d34 | 81 |
| expr_163 | ExprNode | (unique, 0x10000118, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x491d34 | 82 |
| expr_165 | ExprNode | (unique, 0x48500, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x491d38 | 83 |
| expr_167 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x29, 8) | — | — |
| stmt_168 | StmtNode | load | 0x491d38 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x491d38 | 85 |
| expr_171 | ExprNode | (unique, 0x10000198, 8) (unique, 0x48400, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x491d38 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x491d3c | 87 |
| expr_175 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4a100, 1), (const, 0x24, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x491d40 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000045, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x491d40 | 89 |
| expr_179 | ExprNode | None (ram, 0x491d4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x491d44 | 90 |
| expr_181 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x491d44 | 91 |
| expr_183 | ExprNode | None (ram, 0x491d34, 1), (unique, 0x31400, 1) | — | — |
| stmt_184 | StmtNode | load | 0x491d4c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x491d4c | 93 |
| expr_187 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x48400, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x491d50 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_190 | StmtNode | load | 0x491d50 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x491d50 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_194 | StmtNode | call | 0x491d54 | 97 |
| expr_195 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x491d5c | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x491d60 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x78, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x491d64 | 100 |
| expr_201 | ExprNode | None (ram, 0x491cb4, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x491d68 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x491d6c | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x78, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x491d70 | 103 |
| expr_207 | ExprNode | None (ram, 0x491cac, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | return | 0x491d8c | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x491c9c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x491cac | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x491cac | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x491cb0 | (register, 0x40d0, 8) = int_and((register, 0x4098, 8), (const, 0xf, 8)) | (register, 0x40d0, 8) | (register, 0x4098, 8), (const, 0xf, 8) | inferred |
| 4 | 0x491cb4 | (unique, 0x51700, 8) = int_mult((register, 0x40c8, 8), (const, 0x78, 8)) | (unique, 0x51700, 8) | (register, 0x40c8, 8), (const, 0x78, 8) | inferred |
| 5 | 0x491cb4 | (register, 0x40d8, 8) = (register, 0x4098, 8) + (unique, 0x51700, 8) | (register, 0x40d8, 8) | (register, 0x4098, 8), (unique, 0x51700, 8) | exact |
| 6 | 0x491cb4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x491cbc | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 8 | 0x491cbc | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 9 | 0x491cbc | (unique, 0xe300, 8) = ptradd((unique, 0x10000068, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000068, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 10 | 0x491cbc | (unique, 0x100000e8, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 11 | 0x491cbc | (unique, 0x10000128, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x491cbc | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 13 | 0x491cc0 | (unique, 0x10000055, 1) = int_notequal((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000055, 1) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 14 | 0x491cc0 | if ((unique, 0x10000055, 1)) goto (ram, 0x491cec, 1) |  | (ram, 0x491cec, 1), (unique, 0x10000055, 1) | inferred |
| 15 | 0x491cc0 | (unique, 0x1000004d, 8) = phi((register, 0x40e0, 8), (unique, 0x48700, 8)) | (unique, 0x1000004d, 8) | (register, 0x40e0, 8), (unique, 0x48700, 8) | inferred |
| 16 | 0x491cc4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 17 | 0x491cc4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 18 | 0x491cc4 | (register, 0x40e0, 8) = phi((unique, 0x1000004d, 8), (unique, 0x48700, 8)) | (register, 0x40e0, 8) | (unique, 0x1000004d, 8), (unique, 0x48700, 8) | inferred |
| 19 | 0x491cc4 | (unique, 0x10000130, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x491cc4 | (unique, 0x48500, 8) = ptrsub((register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 21 | 0x491cc8 | (unique, 0x10000160, 8) = (unique, 0x10000158, 8) + (const, 0x29, 8) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x29, 8) | exact |
| 22 | 0x491cc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x491cc8 | (unique, 0x10000158, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000158, 8) | (unique, 0x48400, 8) | inferred |
| 24 | 0x491cc8 | (unique, 0xbc00, 8) = cast((unique, 0x10000160, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000160, 8) | inferred |
| 25 | 0x491ccc | (unique, 0x10000033, 1) = int_and((unique, 0x4a100, 1), (const, 0x24, 1)) | (unique, 0x10000033, 1) | (unique, 0x4a100, 1), (const, 0x24, 1) | inferred |
| 26 | 0x491cd0 | (unique, 0x31500, 1) = int_equal((unique, 0x10000033, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000033, 1), (const, 0x0, 1) | inferred |
| 27 | 0x491cd0 | if ((unique, 0x31500, 1)) goto (ram, 0x491cdc, 1) |  | (ram, 0x491cdc, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x491cd4 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 29 | 0x491cd4 | if ((unique, 0x31400, 1)) goto (ram, 0x491cc4, 1) |  | (ram, 0x491cc4, 1), (unique, 0x31400, 1) | inferred |
| 30 | 0x491cdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 31 | 0x491cdc | (unique, 0x10000168, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000168, 8) | (unique, 0x48400, 8) | inferred |
| 32 | 0x491ce0 | (unique, 0x10000170, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000170, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 33 | 0x491ce0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x491ce0 | (unique, 0xc200, 8) = cast((unique, 0x10000170, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8) | inferred |
| 35 | 0x491ce4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 36 | 0x491cec | (unique, 0x7ff00, 8) = int_left((unique, 0x1000003c, 8), (const, 0x4, 8)) | (unique, 0x7ff00, 8) | (unique, 0x1000003c, 8), (const, 0x4, 8) | inferred |
| 37 | 0x491cec | (unique, 0x1000003c, 8) = int_and((register, 0x40c8, 8), (const, 0xf, 8)) | (unique, 0x1000003c, 8) | (register, 0x40c8, 8), (const, 0xf, 8) | inferred |
| 38 | 0x491cf0 | (register, 0x4040, 8) = int_or((unique, 0x7ff00, 8), (register, 0x40d0, 8)) | (register, 0x4040, 8) | (unique, 0x7ff00, 8), (register, 0x40d0, 8) | inferred |
| 39 | 0x491cf8 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 40 | 0x491cf8 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 41 | 0x491cf8 | (unique, 0x100000c0, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 42 | 0x491cf8 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x491cf8 | (unique, 0x100000f0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 44 | 0x491cf8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 45 | 0x491cf8 | (unique, 0x10000140, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x491cfc | (unique, 0x1000005e, 1) = int_notequal((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 1) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 47 | 0x491cfc | if ((unique, 0x1000005e, 1)) goto (ram, 0x491d28, 1) |  | (ram, 0x491d28, 1), (unique, 0x1000005e, 1) | inferred |
| 48 | 0x491cfc | (unique, 0x10000056, 8) = phi((register, 0x40e0, 8), (unique, 0x48700, 8)) | (unique, 0x10000056, 8) | (register, 0x40e0, 8), (unique, 0x48700, 8) | inferred |
| 49 | 0x491d00 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 50 | 0x491d00 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 51 | 0x491d00 | (register, 0x40e0, 8) = phi((unique, 0x10000056, 8), (unique, 0x48700, 8)) | (register, 0x40e0, 8) | (unique, 0x10000056, 8), (unique, 0x48700, 8) | inferred |
| 52 | 0x491d00 | (unique, 0x10000100, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x491d00 | (unique, 0x48500, 8) = ptrsub((register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 54 | 0x491d04 | (unique, 0x10000180, 8) = (unique, 0x10000178, 8) + (const, 0x29, 8) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x29, 8) | exact |
| 55 | 0x491d04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x491d04 | (unique, 0x10000178, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000178, 8) | (unique, 0x48400, 8) | inferred |
| 57 | 0x491d04 | (unique, 0xbc00, 8) = cast((unique, 0x10000180, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000180, 8) | inferred |
| 58 | 0x491d08 | (unique, 0x10000044, 1) = int_and((unique, 0x4a100, 1), (const, 0x24, 1)) | (unique, 0x10000044, 1) | (unique, 0x4a100, 1), (const, 0x24, 1) | inferred |
| 59 | 0x491d0c | (unique, 0x31500, 1) = int_equal((unique, 0x10000044, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000044, 1), (const, 0x0, 1) | inferred |
| 60 | 0x491d0c | if ((unique, 0x31500, 1)) goto (ram, 0x491d18, 1) |  | (ram, 0x491d18, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x491d10 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 62 | 0x491d10 | if ((unique, 0x31400, 1)) goto (ram, 0x491d00, 1) |  | (ram, 0x491d00, 1), (unique, 0x31400, 1) | inferred |
| 63 | 0x491d18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 64 | 0x491d18 | (unique, 0x10000188, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000188, 8) | (unique, 0x48400, 8) | inferred |
| 65 | 0x491d1c | (unique, 0x10000190, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000190, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 66 | 0x491d1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x491d1c | (unique, 0xc200, 8) = cast((unique, 0x10000190, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8) | inferred |
| 68 | 0x491d20 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 69 | 0x491d2c | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 70 | 0x491d2c | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 71 | 0x491d2c | (unique, 0x100000d8, 8) = ptradd((unique, 0x10000070, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000070, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 72 | 0x491d2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 73 | 0x491d2c | (unique, 0x10000110, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 74 | 0x491d2c | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 75 | 0x491d30 | (unique, 0x10000067, 1) = int_notequal((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000067, 1) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 76 | 0x491d30 | if ((unique, 0x10000067, 1)) goto (ram, 0x491d5c, 1) |  | (ram, 0x491d5c, 1), (unique, 0x10000067, 1) | inferred |
| 77 | 0x491d30 | (unique, 0x1000005f, 8) = phi((register, 0x40d8, 8), (unique, 0x48700, 8)) | (unique, 0x1000005f, 8) | (register, 0x40d8, 8), (unique, 0x48700, 8) | inferred |
| 78 | 0x491d34 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 79 | 0x491d34 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 80 | 0x491d34 | (register, 0x40d8, 8) = phi((unique, 0x1000005f, 8), (unique, 0x48700, 8)) | (register, 0x40d8, 8) | (unique, 0x1000005f, 8), (unique, 0x48700, 8) | inferred |
| 81 | 0x491d34 | (unique, 0x10000118, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 82 | 0x491d34 | (unique, 0x48500, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 83 | 0x491d38 | (unique, 0x100001a0, 8) = (unique, 0x10000198, 8) + (const, 0x29, 8) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x29, 8) | exact |
| 84 | 0x491d38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x491d38 | (unique, 0x10000198, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000198, 8) | (unique, 0x48400, 8) | inferred |
| 86 | 0x491d38 | (unique, 0xbc00, 8) = cast((unique, 0x100001a0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a0, 8) | inferred |
| 87 | 0x491d3c | (unique, 0x10000045, 1) = int_and((unique, 0x4a100, 1), (const, 0x24, 1)) | (unique, 0x10000045, 1) | (unique, 0x4a100, 1), (const, 0x24, 1) | inferred |
| 88 | 0x491d40 | (unique, 0x31500, 1) = int_equal((unique, 0x10000045, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000045, 1), (const, 0x0, 1) | inferred |
| 89 | 0x491d40 | if ((unique, 0x31500, 1)) goto (ram, 0x491d4c, 1) |  | (ram, 0x491d4c, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x491d44 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 91 | 0x491d44 | if ((unique, 0x31400, 1)) goto (ram, 0x491d34, 1) |  | (ram, 0x491d34, 1), (unique, 0x31400, 1) | inferred |
| 92 | 0x491d4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 93 | 0x491d4c | (unique, 0x100001a8, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001a8, 8) | (unique, 0x48400, 8) | inferred |
| 94 | 0x491d50 | (unique, 0x100001b0, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x100001b0, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 95 | 0x491d50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x491d50 | (unique, 0xc200, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b0, 8) | inferred |
| 97 | 0x491d54 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 98 | 0x491d5c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 99 | 0x491d60 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x78, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x78, 8) | inferred |
| 100 | 0x491d64 | if ((register, 0x108, 1)) goto (ram, 0x491cb4, 1) |  | (ram, 0x491cb4, 1), (register, 0x108, 1) | inferred |
| 101 | 0x491d68 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 102 | 0x491d6c | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x78, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x78, 8) | inferred |
| 103 | 0x491d70 | if ((register, 0x108, 1)) goto (ram, 0x491cac, 1) |  | (ram, 0x491cac, 1), (register, 0x108, 1) | inferred |
| 104 | 0x491d8c | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x491c70\n0x491ca8"]
    BB1["Block 1\n0x491cac\n0x491cb0"]
    BB2["Block 2\n0x491cb4\n0x491cc0"]
    BB3["Block 3\n0x491cc0\n0x491cc0"]
    BB4["Block 4\n0x491cc4\n0x491cd0"]
    BB5["Block 5\n0x491cdc\n0x491ce8"]
    BB6["Block 6\n0x491cd4\n0x491cd4"]
    BB7["Block 7\n0x491cec\n0x491cfc"]
    BB8["Block 8\n0x491cfc\n0x491cfc"]
    BB9["Block 9\n0x491d00\n0x491d0c"]
    BB10["Block 10\n0x491d18\n0x491d24"]
    BB11["Block 11\n0x491d10\n0x491d10"]
    BB12["Block 12\n0x491d28\n0x491d30"]
    BB13["Block 13\n0x491d30\n0x491d30"]
    BB14["Block 14\n0x491d34\n0x491d40"]
    BB15["Block 15\n0x491d4c\n0x491d58"]
    BB16["Block 16\n0x491d44\n0x491d44"]
    BB17["Block 17\n0x491d5c\n0x491d64"]
    BB18["Block 18\n0x491d68\n0x491d70"]
    BB19["Block 19\n0x491d74\n0x491d8c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"branch false"| BB4
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB8
    BB11 -->|"branch false"| BB9
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB13
    BB16 -->|"branch false"| BB14
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB2
    BB18 -->|"branch false"| BB1
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x491c70 | 0x491ca8 | 0 | 1 |
| 1 | 0x491cac | 0x491cb0 | 2 | 1 |
| 2 | 0x491cb4 | 0x491cc0 | 2 | 1 |
| 3 | 0x491cc0 | 0x491cc0 | 2 | 2 |
| 4 | 0x491cc4 | 0x491cd0 | 2 | 2 |
| 5 | 0x491cdc | 0x491ce8 | 1 | 1 |
| 6 | 0x491cd4 | 0x491cd4 | 1 | 2 |
| 7 | 0x491cec | 0x491cfc | 2 | 1 |
| 8 | 0x491cfc | 0x491cfc | 2 | 2 |
| 9 | 0x491d00 | 0x491d0c | 2 | 2 |
| 10 | 0x491d18 | 0x491d24 | 1 | 1 |
| 11 | 0x491d10 | 0x491d10 | 1 | 2 |
| 12 | 0x491d28 | 0x491d30 | 2 | 1 |
| 13 | 0x491d30 | 0x491d30 | 2 | 2 |
| 14 | 0x491d34 | 0x491d40 | 2 | 2 |
| 15 | 0x491d4c | 0x491d58 | 1 | 1 |
| 16 | 0x491d44 | 0x491d44 | 1 | 2 |
| 17 | 0x491d5c | 0x491d64 | 2 | 2 |
| 18 | 0x491d68 | 0x491d70 | 1 | 2 |
| 19 | 0x491d74 | 0x491d8c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x491c70\n0x491cab"]
    BB1["Block 1\n0x491cac\n0x491cb3"]
    BB2["Block 2\n0x491cb4\n0x491cc3"]
    BB3["Block 3\n0x491cc4\n0x491cd3"]
    BB4["Block 4\n0x491cd4\n0x491cd7"]
    BB5["Block 5\n0x491cd8\n0x491cdb"]
    BB6["Block 6\n0x491cdc\n0x491ceb"]
    BB7["Block 7\n0x491cec\n0x491cff"]
    BB8["Block 8\n0x491d00\n0x491d0f"]
    BB9["Block 9\n0x491d10\n0x491d13"]
    BB10["Block 10\n0x491d14\n0x491d17"]
    BB11["Block 11\n0x491d18\n0x491d27"]
    BB12["Block 12\n0x491d28\n0x491d33"]
    BB13["Block 13\n0x491d34\n0x491d43"]
    BB14["Block 14\n0x491d44\n0x491d47"]
    BB15["Block 15\n0x491d48\n0x491d4b"]
    BB16["Block 16\n0x491d4c\n0x491d5b"]
    BB17["Block 17\n0x491d5c\n0x491d67"]
    BB18["Block 18\n0x491d68\n0x491d73"]
    BB19["Block 19\n0x491d74\n0x491d8f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB1
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x491c70 | 0x491cab | 15 |
| 1 | 0x491cac | 0x491cb3 | 2 |
| 2 | 0x491cb4 | 0x491cc3 | 4 |
| 3 | 0x491cc4 | 0x491cd3 | 4 |
| 4 | 0x491cd4 | 0x491cd7 | 1 |
| 5 | 0x491cd8 | 0x491cdb | 1 |
| 6 | 0x491cdc | 0x491ceb | 4 |
| 7 | 0x491cec | 0x491cff | 5 |
| 8 | 0x491d00 | 0x491d0f | 4 |
| 9 | 0x491d10 | 0x491d13 | 1 |
| 10 | 0x491d14 | 0x491d17 | 1 |
| 11 | 0x491d18 | 0x491d27 | 4 |
| 12 | 0x491d28 | 0x491d33 | 3 |
| 13 | 0x491d34 | 0x491d43 | 4 |
| 14 | 0x491d44 | 0x491d47 | 1 |
| 15 | 0x491d48 | 0x491d4b | 1 |
| 16 | 0x491d4c | 0x491d5b | 4 |
| 17 | 0x491d5c | 0x491d67 | 3 |
| 18 | 0x491d68 | 0x491d73 | 3 |
| 19 | 0x491d74 | 0x491d8f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteAllRwObjects["DeleteAllRwObjects"]
    DeleteAllRwObjects_caller["DeleteAllRwObjects"]
    DeleteAllRwObjects_caller --> DeleteAllRwObjects
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> DeleteAllRwObjects
    ReInit_caller["ReInit"]
    ReInit_caller --> DeleteAllRwObjects
    None_callee[""]
    DeleteAllRwObjects --->|"indirect"| None_callee
    None_callee[""]
    DeleteAllRwObjects --->|"indirect"| None_callee
    None_callee[""]
    DeleteAllRwObjects --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteAllRwObjects` | `CStreaming` | `0x32bb30` |
| `LoadScene` | `CStreaming` | `0x496eec` |
| `ReInit` | `CStreaming` | `0x4916dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x491ce4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x491d20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x491d54` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e48` | — | — | DATA | No | Yes |
| `0x32bb3c` | CStreaming::DeleteAllRwObjects | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x8709b8` | — | — | INDIRECTION | No | Yes |
| `0x8afd40` | — | — | DATA | No | Yes |
| `0x4917b0` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497014` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::DeleteAllRwObjects | CStreaming | WRITE | Yes | Yes |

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

