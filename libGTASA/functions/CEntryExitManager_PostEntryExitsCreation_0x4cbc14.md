# Function: `PostEntryExitsCreation`

> **Qualified Name:** `CEntryExitManager::PostEntryExitsCreation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cbc14` |
| **Signature** | `void PostEntryExitsCreation(void)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x4cbc14` .. `0x4cbd4b` |

## Function Metadata

**Comment:**

entryexits.cpp:718
DWARF DIE: 548881
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cbc14
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void PostEntryExitsCreation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncasecmp @ 0x325660 | <EXTERNAL>
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 */

/* entryexits.cpp:718
   DWARF DIE: 548881
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEntryExitManager::PostEntryExitsCreation(void)

{
  StorageType *__s2;
  StorageType *pauVar1;
  int iVar2;
  long lVar3;
  StorageType *__s1;
  uint8 *puVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  uint8 *puVar9;
  StorageType *pauVar10;
  
                    /* Unresolved local var: int32 i@[???] */
  iVar5 = mp_poolEntryExits->m_nSize;
  lVar6 = (long)iVar5;
  do {
    do {
      do {
        if (iVar5 == 0) {
          return;
        }
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
        puVar9 = mp_poolEntryExits->m_aFlags;
        lVar6 = lVar6 + -1;
        iVar5 = (int)lVar6;
      } while ((char)puVar9[lVar6] < '\0');
      pauVar10 = mp_poolEntryExits->m_aStorage;
      __s2 = pauVar10 + lVar6;
    } while ((((__s2 == (StorageType *)0x0) || (((*__s2)[0x30] >> 2 & 1) == 0)) ||
             (*(long *)(pauVar10[lVar6] + 0x38) != 0)) ||
            (iVar8 = mp_poolEntryExits->m_nSize, iVar8 == 0
                    /* Begin: inline int32 GetEntryExitIndex(char * pName, uint16 flagsSet, uint16
                       flagsClear)
                       Unresolved local var: int32 i@[???]
                       Begin: inline int32 GetSize(CPool<CEntryExit,_CEntryExit> * this) */));
    lVar3 = (long)iVar8;
    lVar7 = lVar3 << 0x20;
    puVar4 = puVar9 + lVar3;
    pauVar1 = pauVar10 + lVar3;
    do {
      lVar7 = lVar7 + -0x100000000;
      puVar4 = puVar4 + -1;
      __s1 = pauVar1 + -1;
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
      if (((-1 < (char)*puVar4) && (__s1 != (StorageType *)0x0)) &&
         (((*(ushort *)(pauVar1[-1] + 0x30) & 0x4004) == 0x4000 &&
          (iVar2 = strncasecmp((char *)__s1,(char *)__s2,8), iVar2 == 0)))) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntryExit * pEE@[???]
                       Begin: inline void LinkEntryExit(CEntryExit * pEntryExit)
                       Unresolved local var: CEntryExit * pOtherEE@[???] */
        if (iVar8 != 0) {
                    /* Begin: inline CEntryExit * GetEntryExit(int32 index)
                       Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
          puVar4 = (uint8 *)0x0;
          if (-1 < (char)puVar9[lVar7 >> 0x20]) {
            puVar4 = *pauVar10 + (lVar7 >> 0x1a);
          }
          *(uint8 **)(pauVar10[lVar6] + 0x38) = puVar4;
          if (*(long *)(puVar4 + 0x38) == 0) {
            *(StorageType **)(puVar4 + 0x38) = __s2;
          }
          puVar4[0x34] = '\0';
          puVar4[0x35] = '\x18';
        }
        break;
      }
      iVar8 = iVar8 + -1;
      pauVar1 = __s1;
    } while (iVar8 != 0);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cbc3c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4cbc3c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4cbc3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4cbc40` | **INT_EQUAL** | `(unique, 0x10000124, 1)` | `(unique, 0x1000012d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x4cbc40` | **CBRANCH** | `` | `(ram, 0x4cbd30, 1), (unique, 0x10000124, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4cbc40` | **MULTIEQUAL** | `(unique, 0x1000011c, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4cbc40` | **MULTIEQUAL** | `(unique, 0x10000125, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (unique, 0x10000125, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4cbc40` | **MULTIEQUAL** | `(unique, 0x1000012d, 4)` | `(register, 0x40b0, 4), (unique, 0x4cd00, 4), (register, 0x40b0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4cbc58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x4cbc58` | **CBRANCH** | `` | `(ram, 0x4cbc50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4cbc5c` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 11 | `0x4cbc60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4cbc60` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x4cbc64` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x40c0, 8), (const, 0x1a, 4)` | Signed (arithmetic) right bit shift |
| 14 | `0x4cbc64` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4cbc64` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000008f, 8), (unique, 0x8c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4cbc68` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x10000185, 1)` | Signed integer less-than (<) |
| 17 | `0x4cbc68` | **CAST** | `(unique, 0x10000185, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 18 | `0x4cbc6c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x4cbc6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4cbc6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000143, 8), (unique, 0x1000014b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4cbc6c` | **COPY** | `(unique, 0x10000143, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 22 | `0x4cbc6c` | **COPY** | `(unique, 0x1000014b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 23 | `0x4cbc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 24 | `0x4cbc70` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4cbc70` | **CAST** | `(unique, 0x10000186, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 26 | `0x4cbc74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x3b500, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4cbc74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 28 | `0x4cbc74` | **CAST** | `(unique, 0x1000018e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 29 | `0x4cbc78` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x4cbc78` | **CBRANCH** | `` | `(ram, 0x4cbc80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4cbc7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x3b500, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4cbc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 33 | `0x4cbc7c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4cbc7c` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 35 | `0x4cbc80` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4cbc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x4cbc84` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4cbc84` | **PTRADD** | `(unique, 0x10000133, 8)` | `(unique, 0x3b500, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4cbc84` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x3b500, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4cbc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x18, 1)` | Store value to memory address |
| 41 | `0x4cbc90` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x4cbc90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4cbc94` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000011c, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 44 | `0x4cbc98` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4cbc98` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x4cbc9c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000163, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 47 | `0x4cbc9c` | **CBRANCH** | `` | `(ram, 0x4cbc50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4cbc9c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x4cbc9c` | **CAST** | `(unique, 0x10000163, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 50 | `0x4cbca0` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 51 | `0x4cbca0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4cbca4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40d8, 8), (register, 0x40b0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4cbca8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x4cbca8` | **CBRANCH** | `` | `(ram, 0x4cbc50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4cbcac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x4cbcac` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4cbcac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a7, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4cbcb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000042, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x4cbcb0` | **CBRANCH** | `` | `(ram, 0x4cbc50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4cbcb0` | **INT_RIGHT** | `(unique, 0x10000041, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x4cbcb0` | **INT_AND** | `(unique, 0x10000042, 1)` | `(unique, 0x10000041, 1), (const, 0x1, 1)` | Bitwise AND |
| 62 | `0x4cbcb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 63 | `0x4cbcb8` | **PTRADD** | `(unique, 0x100000bf, 8)` | `(register, 0x40d8, 8), (register, 0x40b0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4cbcb8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4cbcb8` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x100000c7, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4cbcb8` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 67 | `0x4cbcbc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x4cbcbc` | **CBRANCH** | `` | `(ram, 0x4cbc50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4cbcc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x4cbcc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4cbcc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x4cbcc4` | **CBRANCH** | `` | `(ram, 0x4cbc50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4cbcc8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x4cbccc` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 4)` | Left bit shift |
| 75 | `0x4cbccc` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000057, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 76 | `0x4cbcd0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40d8, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4cbcd4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4cbcd8` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000047, 8), (const, 0xffffffffffffffff, 8), (const, 0x40...` | Pointer arithmetic with element-size scaling |
| 79 | `0x4cbcdc` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000004f, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4cbcdc` | **COPY** | `(unique, 0x10000153, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 81 | `0x4cbce0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 82 | `0x4cbce0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4cbce0` | **MULTIEQUAL** | `(unique, 0x10000047, 8)` | `(unique, 0x10000153, 8), (unique, 0x1000015b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4cbce0` | **MULTIEQUAL** | `(unique, 0x1000004f, 8)` | `(unique, 0x24100, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4cbce0` | **MULTIEQUAL** | `(unique, 0x10000057, 8)` | `(unique, 0x8800, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4cbce0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(unique, 0x10000125, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4cbce4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000016c, 1)` | Signed integer less-than (<) |
| 88 | `0x4cbce4` | **CBRANCH** | `` | `(ram, 0x4cbd18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4cbce4` | **CAST** | `(unique, 0x1000016c, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 90 | `0x4cbce8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x4cbce8` | **CBRANCH** | `` | `(ram, 0x4cbd18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4cbcec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 93 | `0x4cbcec` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x10000047, 8), (const, 0xffffffffffffffff, 8), (const, 0x40...` | Pointer arithmetic with element-size scaling |
| 94 | `0x4cbcec` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4cbcec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ef, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4cbcec` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 97 | `0x4cbcf0` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0x4004, 2)` | Bitwise AND |
| 98 | `0x4cbcf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x4000, 2)` | Integer equality comparison (==) |
| 99 | `0x4cbcf8` | **CBRANCH** | `` | `(ram, 0x4cbd18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4cbd08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x10000175, 8), (unique, 0x1000017d, 8),...` | Direct function call |
| 101 | `0x4cbd08` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4cbd08` | **CAST** | `(unique, 0x10000175, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 103 | `0x4cbd08` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 104 | `0x4cbd14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x4cbd14` | **CBRANCH** | `` | `(ram, 0x4cbc58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4cbd18` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4cbd1c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 108 | `0x4cbd28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x4cbd28` | **CBRANCH** | `` | `(ram, 0x4cbce0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4cbd28` | **COPY** | `(unique, 0x1000015b, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 111 | `0x4cbd30` | **COPY** | `(ram, 0xa81f80, 8)` | `(unique, 0x10000125, 8)` | Direct copy/assignment of a value |
| 112 | `0x4cbd48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x4cbd48` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s2 | (unique, 0x24100, 8) | ? | — | 81 | 832 | 751 |
| pauVar1 | (unique, 0x10000047, 8) | ? | — | 663 | 799 | 136 |
| pauVar1 | (unique, 0x10000153, 8) | ? | — | 663 | 825 | 162 |
| pauVar1 | (unique, 0x1000015b, 8) | ? | — | 663 | 826 | 163 |
| iVar2 | (register, 0x4000, 4) | ? | — | 166 | 170 | 4 |
| lVar3 | (register, 0x4040, 8) | ? | — | 108 | 797 | 689 |
| lVar7 | (unique, 0x8800, 8) | ? | — | 109 | 665 | 556 |
| lVar7 | (unique, 0x10000057, 8) | ? | — | 113 | 665 | 552 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 113 | 665 | 552 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 104 | 646 | 542 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 179 | 646 | 467 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 179 | 646 | 467 |
| puVar9 | (register, 0x40d0, 8) | ? | — | 58 | 236 | 178 |
| pauVar10 | (register, 0x40d8, 8) | ? | — | 72 | 797 | 725 |
| __s1 | (register, 0x40a0, 8) | ? | — | 142 | 831 | 689 |
| puVar4 | (unique, 0x24100, 8) | ? | — | 128 | 664 | 536 |
| puVar4 | (unique, 0x3b500, 8) | ? | — | 264 | 821 | 557 |
| puVar4 | (unique, 0x1000004f, 8) | ? | — | 133 | 664 | 531 |
| puVar4 | (unique, 0x10000143, 8) | ? | — | 419 | 823 | 404 |
| puVar4 | (unique, 0x1000014b, 8) | ? | — | 419 | 824 | 405 |
| puVar4 | (register, 0x40a8, 8) | ? | — | 133 | 664 | 531 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 49 | 817 | 768 |
| iVar5 | (unique, 0x1000012d, 4) | ? | — | 51 | 817 | 766 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 640 | 817 | 177 |
| lVar6 | (unique, 0x1000011c, 8) | ? | — | 59 | 814 | 755 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 59 | 814 | 755 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 50 | 814 | 764 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar1 | (unique, 0x10000047, 8) | 0x4cbce0 | PTRADD@0x4cbcd8, PTRADD@0x4cbcec |
| lVar7 | (unique, 0x10000057, 8) | 0x4cbce0 | INT_ADD@0x4cbccc |
| iVar8 | (register, 0x40c8, 4) | 0x4cbce0 | INT_NOTEQUAL@0x4cbc58, INT_ADD@0x4cbd1c |
| puVar4 | (unique, 0x3b500, 8) | 0x4cbc6c | STORE@0x4cbc70, PTRADD@0x4cbc74, PTRADD@0x4cbc7c, PTRADD@0x4cbc84, PTRADD@0x4cbc84 |
| puVar4 | (unique, 0x1000004f, 8) | 0x4cbce0 | PTRADD@0x4cbcdc |
| iVar5 | (unique, 0x1000012d, 4) | 0x4cbc40 | INT_EQUAL@0x4cbc40 |
| lVar6 | (unique, 0x1000011c, 8) | 0x4cbc40 | INT_ADD@0x4cbc94 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 97

## Decompiler AST

Nodes: 249 | Edges: 248

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cbc14 | — |
| block_1 | BlockNode | B1 | 0x4cbc40 | — |
| block_2 | BlockNode | B2 | 0x4cbd30 | — |
| block_3 | BlockNode | B3 | 0x4cbc90 | — |
| block_4 | BlockNode | B4 | 0x4cbca0 | — |
| block_5 | BlockNode | B5 | 0x4cbcac | — |
| block_6 | BlockNode | B6 | 0x4cbcb4 | — |
| block_7 | BlockNode | B7 | 0x4cbcc0 | — |
| block_8 | BlockNode | B8 | 0x4cbcc8 | — |
| block_9 | BlockNode | B9 | 0x4cbce0 | — |
| block_10 | BlockNode | B10 | 0x4cbce8 | — |
| block_11 | BlockNode | B11 | 0x4cbcec | — |
| block_12 | BlockNode | B12 | 0x4cbcfc | — |
| block_13 | BlockNode | B13 | 0x4cbc58 | — |
| block_14 | BlockNode | B14 | 0x4cbc5c | — |
| block_15 | BlockNode | B15 | 0x4cbc6c | — |
| block_16 | BlockNode | B16 | 0x4cbc6c | — |
| block_17 | BlockNode | B17 | 0x4cbc7c | — |
| block_18 | BlockNode | B18 | 0x4cbc80 | — |
| block_19 | BlockNode | B19 | 0x4cbd18 | — |
| stmt_0 | StmtNode | load | 0x4cbc3c | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cbc3c | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cbc3c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cbc40 | 3 |
| expr_7 | ExprNode | (unique, 0x10000124, 1) (unique, 0x1000012d, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4cbc40 | 4 |
| expr_9 | ExprNode | None (ram, 0x4cbd30, 1), (unique, 0x10000124, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cbc40 | 5 |
| expr_11 | ExprNode | (unique, 0x1000011c, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (regist... | — | — |
| stmt_12 | StmtNode | assignment | 0x4cbc40 | 6 |
| expr_13 | ExprNode | (unique, 0x10000125, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (unique, 0x10... | — | — |
| stmt_14 | StmtNode | assignment | 0x4cbc40 | 7 |
| expr_15 | ExprNode | (unique, 0x1000012d, 4) (register, 0x40b0, 4), (unique, 0x4cd00, 4), (registe... | — | — |
| stmt_16 | StmtNode | assignment | 0x4cbc58 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4cbc58 | 9 |
| expr_19 | ExprNode | None (ram, 0x4cbc50, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cbc5c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cbc60 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | load | 0x4cbc60 | 12 |
| expr_25 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cbc64 | 13 |
| expr_27 | ExprNode | (unique, 0x8c00, 8) (register, 0x40c0, 8), (const, 0x1a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cbc64 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008f, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cbc64 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000008f, 8), (unique, 0x8c00, 8), (const, 0x... | — | — |
| stmt_32 | StmtNode | assignment | 0x4cbc68 | 16 |
| expr_33 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x10000185, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cbc68 | 17 |
| expr_35 | ExprNode | (unique, 0x10000185, 1) (unique, 0x4b700, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cbc6c | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4cbc6c | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cbc6c | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000143, 8), (unique, 0x1000014b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cbc6c | 21 |
| expr_43 | ExprNode | (unique, 0x10000143, 8) (unique, 0x3b500, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cbc6c | 22 |
| expr_45 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | store | 0x4cbc70 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000186, 8), (unique, 0x3b500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cbc70 | 24 |
| expr_49 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x108, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cbc70 | 25 |
| expr_51 | ExprNode | (unique, 0x10000186, 8) (register, 0x40e0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cbc74 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x3b500, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4cbc74 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cbc74 | 28 |
| expr_57 | ExprNode | (unique, 0x1000018e, 8) (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cbc78 | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4cbc78 | 30 |
| expr_61 | ExprNode | None (ram, 0x4cbc80, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cbc7c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x3b500, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | store | 0x4cbc7c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cbc7c | 33 |
| expr_67 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x10e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cbc7c | 34 |
| expr_69 | ExprNode | (unique, 0x10000196, 8) (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cbc80 | 35 |
| expr_71 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_72 | StmtNode | store | 0x4cbc84 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cbc84 | 37 |
| expr_75 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x114, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cbc84 | 38 |
| expr_77 | ExprNode | (unique, 0x10000133, 8) (unique, 0x3b500, 8), (const, 0x34, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cbc84 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x3b500, 8), (const, 0x35, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | store | 0x4cbc84 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x18, 1) | — | — |
| stmt_82 | StmtNode | load | 0x4cbc90 | 41 |
| expr_83 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cbc90 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cbc94 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000011c, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cbc98 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (register, 0x40d0, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_90 | StmtNode | load | 0x4cbc98 | 45 |
| expr_91 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cbc9c | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000163, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x4cbc9c | 47 |
| expr_95 | ExprNode | None (ram, 0x4cbc50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cbc9c | 48 |
| expr_97 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cbc9c | 49 |
| expr_99 | ExprNode | (unique, 0x10000163, 1) (unique, 0x4b700, 1) | — | — |
| stmt_100 | StmtNode | load | 0x4cbca0 | 50 |
| expr_101 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cbca0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cbca4 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (register, 0x40d8, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_106 | StmtNode | assignment | 0x4cbca8 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4cbca8 | 54 |
| expr_109 | ExprNode | None (ram, 0x4cbc50, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x4cbcac | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cbcac | 56 |
| expr_113 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cbcac | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a7, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cbcb0 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000042, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x4cbcb0 | 59 |
| expr_119 | ExprNode | None (ram, 0x4cbc50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cbcb0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000041, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cbcb0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000042, 1) (unique, 0x10000041, 1), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | load | 0x4cbcb8 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cbcb8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000bf, 8) (register, 0x40d8, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x4cbcb8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cbcb8 | 65 |
| expr_131 | ExprNode | (register, 0x40e0, 8) (unique, 0x100000c7, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cbcb8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000164, 8) (register, 0x40e0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cbcbc | 67 |
| expr_135 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x4cbcbc | 68 |
| expr_137 | ExprNode | None (ram, 0x4cbc50, 1), (unique, 0x31400, 1) | — | — |
| stmt_138 | StmtNode | load | 0x4cbcc0 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cbcc0 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cbcc4 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4cbcc4 | 72 |
| expr_145 | ExprNode | None (ram, 0x4cbc50, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cbcc8 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cbccc | 74 |
| expr_149 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x20, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cbccc | 75 |
| expr_151 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000057, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cbcd0 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (register, 0x40d8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_154 | StmtNode | assignment | 0x4cbcd4 | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_156 | StmtNode | assignment | 0x4cbcd8 | 78 |
| expr_157 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000047, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_158 | StmtNode | assignment | 0x4cbcdc | 79 |
| expr_159 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000004f, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_160 | StmtNode | assignment | 0x4cbcdc | 80 |
| expr_161 | ExprNode | (unique, 0x10000153, 8) (unique, 0x24100, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4cbce0 | 81 |
| expr_163 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cbce0 | 82 |
| expr_165 | ExprNode | (register, 0x40c8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cbce0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000047, 8) (unique, 0x10000153, 8), (unique, 0x1000015b, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cbce0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x24100, 8), (register, 0x40a8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cbce0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000057, 8) (unique, 0x8800, 8), (register, 0x40c0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cbce0 | 86 |
| expr_173 | ExprNode | (ram, 0xa81f80, 8) (unique, 0x10000125, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cbce4 | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000016c, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x4cbce4 | 88 |
| expr_177 | ExprNode | None (ram, 0x4cbd18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cbce4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000016c, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cbce8 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x4cbce8 | 91 |
| expr_183 | ExprNode | None (ram, 0x4cbd18, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | load | 0x4cbcec | 92 |
| expr_185 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4cbcec | 93 |
| expr_187 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x10000047, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_188 | StmtNode | assignment | 0x4cbcec | 94 |
| expr_189 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4cbcec | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ef, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cbcec | 96 |
| expr_193 | ExprNode | (unique, 0x1000016d, 8) (unique, 0xbe00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cbcf0 | 97 |
| expr_195 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0x4004, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cbcf4 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 2), (const, 0x4000, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x4cbcf8 | 99 |
| expr_199 | ExprNode | None (ram, 0x4cbd18, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | call | 0x4cbd08 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (unique, 0x10000175, 8), (unique, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x4cbd08 | 101 |
| expr_203 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xa6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4cbd08 | 102 |
| expr_205 | ExprNode | (unique, 0x10000175, 8) (register, 0x40a0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4cbd08 | 103 |
| expr_207 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x24100, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4cbd14 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x4cbd14 | 105 |
| expr_211 | ExprNode | None (ram, 0x4cbc58, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cbd18 | 106 |
| expr_213 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)... | — | — |
| stmt_214 | StmtNode | assignment | 0x4cbd1c | 107 |
| expr_215 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4cbd28 | 108 |
| expr_217 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x4cbd28 | 109 |
| expr_219 | ExprNode | None (ram, 0x4cbce0, 1), (unique, 0x31300, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4cbd28 | 110 |
| expr_221 | ExprNode | (unique, 0x1000015b, 8) (register, 0x40a0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4cbd30 | 111 |
| expr_223 | ExprNode | (ram, 0xa81f80, 8) (unique, 0x10000125, 8) | — | — |
| stmt_224 | StmtNode | return | 0x4cbd48 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cbd48 | 113 |
| expr_227 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cbc3c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4cbc3c | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x4cbc3c | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4cbc40 | (unique, 0x10000124, 1) = int_equal((unique, 0x1000012d, 4), (const, 0x0, 4)) | (unique, 0x10000124, 1) | (unique, 0x1000012d, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4cbc40 | if ((unique, 0x10000124, 1)) goto (ram, 0x4cbd30, 1) |  | (ram, 0x4cbd30, 1), (unique, 0x10000124, 1) | inferred |
| 5 | 0x4cbc40 | (unique, 0x1000011c, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x1000011c, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 6 | 0x4cbc40 | (unique, 0x10000125, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (unique, 0x10000125, 8), (unique, 0x10000125, 8), (unique, 0x10000125, 8), (unique, 0x10000125, 8), (unique, 0x10000125, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (unique, 0x10000125, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (unique, 0x10000125, 8), (u... | inferred |
| 7 | 0x4cbc40 | (unique, 0x1000012d, 4) = phi((register, 0x40b0, 4), (unique, 0x4cd00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (unique, 0x1000012d, 4) | (register, 0x40b0, 4), (unique, 0x4cd00, 4), (register, 0x40b0, 4),... | inferred |
| 8 | 0x4cbc58 | (unique, 0x31500, 1) = int_notequal((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 9 | 0x4cbc58 | if ((unique, 0x31500, 1)) goto (ram, 0x4cbc50, 1) |  | (ram, 0x4cbc50, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x4cbc5c | (register, 0x4040, 8) = int_sright((register, 0x40c0, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 11 | 0x4cbc60 | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4cbc60 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x4cbc64 | (unique, 0x8c00, 8) = int_sright((register, 0x40c0, 8), (const, 0x1a, 4)) | (unique, 0x8c00, 8) | (register, 0x40c0, 8), (const, 0x1a, 4) | inferred |
| 14 | 0x4cbc64 | (unique, 0x1000008f, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4cbc64 | (unique, 0x24100, 8) = ptradd((unique, 0x1000008f, 8), (unique, 0x8c00, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000008f, 8), (unique, 0x8c00, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4cbc68 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x10000185, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x10000185, 1) | inferred |
| 17 | 0x4cbc68 | (unique, 0x10000185, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000185, 1) | (unique, 0x4b700, 1) | inferred |
| 18 | 0x4cbc6c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x4cbc6c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 20 | 0x4cbc6c | (unique, 0x3b500, 8) = phi((unique, 0x10000143, 8), (unique, 0x1000014b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000143, 8), (unique, 0x1000014b, 8) | inferred |
| 21 | 0x4cbc6c | (unique, 0x10000143, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000143, 8) | (unique, 0x3b500, 8) | inferred |
| 22 | 0x4cbc6c | (unique, 0x1000014b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000014b, 8) | (unique, 0x24100, 8) | inferred |
| 23 | 0x4cbc70 | *((unique, 0x10000186, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x10000186, 8), (unique, 0x3b500, 8) | exact |
| 24 | 0x4cbc70 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x108, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x108, 4) | inferred |
| 25 | 0x4cbc70 | (unique, 0x10000186, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000186, 8) | (register, 0x40e0, 8) | inferred |
| 26 | 0x4cbc74 | (unique, 0xc200, 8) = ptradd((unique, 0x3b500, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x3b500, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4cbc74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 28 | 0x4cbc74 | (unique, 0x1000018e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000018e, 8) | (unique, 0xc200, 8) | inferred |
| 29 | 0x4cbc78 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4cbc78 | if ((unique, 0x31400, 1)) goto (ram, 0x4cbc80, 1) |  | (ram, 0x4cbc80, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x4cbc7c | (unique, 0xc200, 8) = ptradd((unique, 0x3b500, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x3b500, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 32 | 0x4cbc7c | *((unique, 0x10000196, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (unique, 0x24100, 8) | exact |
| 33 | 0x4cbc7c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x10e, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x10e, 4) | inferred |
| 34 | 0x4cbc7c | (unique, 0x10000196, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000196, 8) | (unique, 0xc200, 8) | inferred |
| 35 | 0x4cbc80 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 36 | 0x4cbc84 | *((unique, 0x10000133, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1) | exact |
| 37 | 0x4cbc84 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x114, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x114, 4) | inferred |
| 38 | 0x4cbc84 | (unique, 0x10000133, 8) = ptradd((unique, 0x3b500, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0x10000133, 8) | (unique, 0x3b500, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 39 | 0x4cbc84 | (unique, 0x1000013b, 8) = ptradd((unique, 0x3b500, 8), (const, 0x35, 8), (const, 0x1, 8)) | (unique, 0x1000013b, 8) | (unique, 0x3b500, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 40 | 0x4cbc84 | *((unique, 0x1000013b, 8)) = (const, 0x18, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x18, 1) | exact |
| 41 | 0x4cbc90 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x4cbc90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 43 | 0x4cbc94 | (register, 0x40b0, 8) = (unique, 0x1000011c, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x1000011c, 8), (const, 0xffffffffffffffff, 8) | exact |
| 44 | 0x4cbc98 | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 45 | 0x4cbc98 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x4cbc9c | (unique, 0x30c00, 1) = int_sless((unique, 0x10000163, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000163, 1), (const, 0x0, 1) | inferred |
| 47 | 0x4cbc9c | if ((unique, 0x30c00, 1)) goto (ram, 0x4cbc50, 1) |  | (ram, 0x4cbc50, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x4cbc9c | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 49 | 0x4cbc9c | (unique, 0x10000163, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000163, 1) | (unique, 0x4b700, 1) | inferred |
| 50 | 0x4cbca0 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 51 | 0x4cbca0 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4cbca4 | (unique, 0x24100, 8) = ptradd((register, 0x40d8, 8), (register, 0x40b0, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x40d8, 8), (register, 0x40b0, 8), (const, 0x40, 8) | inferred |
| 53 | 0x4cbca8 | (unique, 0x31600, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4cbca8 | if ((unique, 0x31600, 1)) goto (ram, 0x4cbc50, 1) |  | (ram, 0x4cbc50, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x4cbcac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x4cbcac | (unique, 0x100000a7, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4cbcac | (unique, 0xbc00, 8) = ptradd((unique, 0x100000a7, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a7, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 58 | 0x4cbcb0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000042, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000042, 1), (const, 0x0, 1) | inferred |
| 59 | 0x4cbcb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cbc50, 1) |  | (ram, 0x4cbc50, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x4cbcb0 | (unique, 0x10000041, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000041, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 61 | 0x4cbcb0 | (unique, 0x10000042, 1) = int_and((unique, 0x10000041, 1), (const, 0x1, 1)) | (unique, 0x10000042, 1) | (unique, 0x10000041, 1), (const, 0x1, 1) | inferred |
| 62 | 0x4cbcb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 63 | 0x4cbcb8 | (unique, 0x100000bf, 8) = ptradd((register, 0x40d8, 8), (register, 0x40b0, 8), (const, 0x40, 8)) | (unique, 0x100000bf, 8) | (register, 0x40d8, 8), (register, 0x40b0, 8), (const, 0x40, 8) | inferred |
| 64 | 0x4cbcb8 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4cbcb8 | (register, 0x40e0, 8) = ptradd((unique, 0x100000c7, 8), (const, 0x38, 8), (const, 0x1, 8)) | (register, 0x40e0, 8) | (unique, 0x100000c7, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 66 | 0x4cbcb8 | (unique, 0x10000164, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000164, 8) | (register, 0x40e0, 8) | inferred |
| 67 | 0x4cbcbc | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4cbcbc | if ((unique, 0x31400, 1)) goto (ram, 0x4cbc50, 1) |  | (ram, 0x4cbc50, 1), (unique, 0x31400, 1) | inferred |
| 69 | 0x4cbcc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x4cbcc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x10, 8) | inferred |
| 71 | 0x4cbcc4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x4cbcc4 | if ((unique, 0x31500, 1)) goto (ram, 0x4cbc50, 1) |  | (ram, 0x4cbc50, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x4cbcc8 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 74 | 0x4cbccc | (unique, 0x8800, 8) = int_left((register, 0x4040, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x20, 4) | inferred |
| 75 | 0x4cbccc | (register, 0x40c0, 8) = (unique, 0x10000057, 8) + (const, 0xffffffff00000000, 8) | (register, 0x40c0, 8) | (unique, 0x10000057, 8), (const, 0xffffffff00000000, 8) | exact |
| 76 | 0x4cbcd0 | (unique, 0x24100, 8) = ptradd((register, 0x40d8, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x40d8, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 77 | 0x4cbcd4 | (unique, 0x24100, 8) = ptradd((register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 78 | 0x4cbcd8 | (register, 0x40a0, 8) = ptradd((unique, 0x10000047, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)) | (register, 0x40a0, 8) | (unique, 0x10000047, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 79 | 0x4cbcdc | (register, 0x40a8, 8) = ptradd((unique, 0x1000004f, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (unique, 0x1000004f, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 80 | 0x4cbcdc | (unique, 0x10000153, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000153, 8) | (unique, 0x24100, 8) | inferred |
| 81 | 0x4cbce0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 82 | 0x4cbce0 | (register, 0x40c8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40c8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 83 | 0x4cbce0 | (unique, 0x10000047, 8) = phi((unique, 0x10000153, 8), (unique, 0x1000015b, 8)) | (unique, 0x10000047, 8) | (unique, 0x10000153, 8), (unique, 0x1000015b, 8) | inferred |
| 84 | 0x4cbce0 | (unique, 0x1000004f, 8) = phi((unique, 0x24100, 8), (register, 0x40a8, 8)) | (unique, 0x1000004f, 8) | (unique, 0x24100, 8), (register, 0x40a8, 8) | inferred |
| 85 | 0x4cbce0 | (unique, 0x10000057, 8) = phi((unique, 0x8800, 8), (register, 0x40c0, 8)) | (unique, 0x10000057, 8) | (unique, 0x8800, 8), (register, 0x40c0, 8) | inferred |
| 86 | 0x4cbce0 | (ram, 0xa81f80, 8) = phi((unique, 0x10000125, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (unique, 0x10000125, 8), (ram, 0xa81f80, 8) | inferred |
| 87 | 0x4cbce4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000016c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000016c, 1) | inferred |
| 88 | 0x4cbce4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cbd18, 1) |  | (ram, 0x4cbd18, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x4cbce4 | (unique, 0x1000016c, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x1000016c, 1) | (unique, 0x4ab00, 1) | inferred |
| 90 | 0x4cbce8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4cbce8 | if ((unique, 0x31600, 1)) goto (ram, 0x4cbd18, 1) |  | (ram, 0x4cbd18, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x4cbcec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 93 | 0x4cbcec | (unique, 0x100000e7, 8) = ptradd((unique, 0x10000047, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)) | (unique, 0x100000e7, 8) | (unique, 0x10000047, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 94 | 0x4cbcec | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4cbcec | (unique, 0xbe00, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ef, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 96 | 0x4cbcec | (unique, 0x1000016d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000016d, 8) | (unique, 0xbe00, 8) | inferred |
| 97 | 0x4cbcf0 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0x4004, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0x4004, 2) | inferred |
| 98 | 0x4cbcf4 | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (const, 0x4000, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x4000, 2) | inferred |
| 99 | 0x4cbcf8 | if ((register, 0x108, 1)) goto (ram, 0x4cbd18, 1) |  | (ram, 0x4cbd18, 1), (register, 0x108, 1) | inferred |
| 100 | 0x4cbd08 | (register, 0x4000, 4) = (ram, 0x325660, 8)((unique, 0x10000175, 8), (unique, 0x1000017d, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (unique, 0x10000175, 8), (unique, 0x1000017d, 8... | inferred |
| 101 | 0x4cbd08 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xa6, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xa6, 4) | inferred |
| 102 | 0x4cbd08 | (unique, 0x10000175, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000175, 8) | (register, 0x40a0, 8) | inferred |
| 103 | 0x4cbd08 | (unique, 0x1000017d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000017d, 8) | (unique, 0x24100, 8) | inferred |
| 104 | 0x4cbd14 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 105 | 0x4cbd14 | if ((unique, 0x31500, 1)) goto (ram, 0x4cbc58, 1) |  | (ram, 0x4cbc58, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x4cbd18 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0... | inferred |
| 107 | 0x4cbd1c | (unique, 0x78c00, 4) = (register, 0x40c8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0xffffffff, 4) | exact |
| 108 | 0x4cbd28 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 109 | 0x4cbd28 | if ((unique, 0x31300, 1)) goto (ram, 0x4cbce0, 1) |  | (ram, 0x4cbce0, 1), (unique, 0x31300, 1) | inferred |
| 110 | 0x4cbd28 | (unique, 0x1000015b, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000015b, 8) | (register, 0x40a0, 8) | inferred |
| 111 | 0x4cbd30 | (ram, 0xa81f80, 8) = copy((unique, 0x10000125, 8)) | (ram, 0xa81f80, 8) | (unique, 0x10000125, 8) | inferred |
| 112 | 0x4cbd48 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x4cbd48 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |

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

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbc14\n0x4cbc40"]
    BB1["Block 1\n0x4cbc40\n0x4cbc40"]
    BB2["Block 2\n0x4cbd30\n0x4cbd48"]
    BB3["Block 3\n0x4cbc90\n0x4cbc9c"]
    BB4["Block 4\n0x4cbca0\n0x4cbca8"]
    BB5["Block 5\n0x4cbcac\n0x4cbcb0"]
    BB6["Block 6\n0x4cbcb4\n0x4cbcbc"]
    BB7["Block 7\n0x4cbcc0\n0x4cbcc4"]
    BB8["Block 8\n0x4cbcc8\n0x4cbcdc"]
    BB9["Block 9\n0x4cbce0\n0x4cbce4"]
    BB10["Block 10\n0x4cbce8\n0x4cbce8"]
    BB11["Block 11\n0x4cbcec\n0x4cbcf8"]
    BB12["Block 12\n0x4cbcfc\n0x4cbd14"]
    BB13["Block 13\n0x4cbc58\n0x4cbc58"]
    BB14["Block 14\n0x4cbc5c\n0x4cbc6c"]
    BB15["Block 15\n0x4cbc6c\n0x4cbc6c"]
    BB16["Block 16\n0x4cbc6c\n0x4cbc78"]
    BB17["Block 17\n0x4cbc7c\n0x4cbc7c"]
    BB18["Block 18\n0x4cbc80\n0x4cbc88"]
    BB19["Block 19\n0x4cbd18\n0x4cbd28"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB1
    BB19 -->|"branch false"| BB1
    BB19 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cbc14 | 0x4cbc40 | 0 | 1 |
| 1 | 0x4cbc40 | 0x4cbc40 | 9 | 2 |
| 2 | 0x4cbd30 | 0x4cbd48 | 1 | 0 |
| 3 | 0x4cbc90 | 0x4cbc9c | 1 | 2 |
| 4 | 0x4cbca0 | 0x4cbca8 | 1 | 2 |
| 5 | 0x4cbcac | 0x4cbcb0 | 1 | 2 |
| 6 | 0x4cbcb4 | 0x4cbcbc | 1 | 2 |
| 7 | 0x4cbcc0 | 0x4cbcc4 | 1 | 2 |
| 8 | 0x4cbcc8 | 0x4cbcdc | 1 | 1 |
| 9 | 0x4cbce0 | 0x4cbce4 | 2 | 2 |
| 10 | 0x4cbce8 | 0x4cbce8 | 1 | 2 |
| 11 | 0x4cbcec | 0x4cbcf8 | 1 | 2 |
| 12 | 0x4cbcfc | 0x4cbd14 | 1 | 2 |
| 13 | 0x4cbc58 | 0x4cbc58 | 1 | 2 |
| 14 | 0x4cbc5c | 0x4cbc6c | 1 | 2 |
| 15 | 0x4cbc6c | 0x4cbc6c | 1 | 1 |
| 16 | 0x4cbc6c | 0x4cbc78 | 2 | 2 |
| 17 | 0x4cbc7c | 0x4cbc7c | 1 | 1 |
| 18 | 0x4cbc80 | 0x4cbc88 | 2 | 1 |
| 19 | 0x4cbd18 | 0x4cbd28 | 4 | 2 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbc14\n0x4cbc43"]
    BB1["Block 1\n0x4cbc44\n0x4cbc4f"]
    BB2["Block 2\n0x4cbc50\n0x4cbc53"]
    BB3["Block 3\n0x4cbc54\n0x4cbc57"]
    BB4["Block 4\n0x4cbc58\n0x4cbc5b"]
    BB5["Block 5\n0x4cbc5c\n0x4cbc7b"]
    BB6["Block 6\n0x4cbc7c\n0x4cbc7f"]
    BB7["Block 7\n0x4cbc80\n0x4cbc8b"]
    BB8["Block 8\n0x4cbc8c\n0x4cbc8f"]
    BB9["Block 9\n0x4cbc90\n0x4cbc9f"]
    BB10["Block 10\n0x4cbca0\n0x4cbcab"]
    BB11["Block 11\n0x4cbcac\n0x4cbcb3"]
    BB12["Block 12\n0x4cbcb4\n0x4cbcbf"]
    BB13["Block 13\n0x4cbcc0\n0x4cbcc7"]
    BB14["Block 14\n0x4cbcc8\n0x4cbcdf"]
    BB15["Block 15\n0x4cbce0\n0x4cbce7"]
    BB16["Block 16\n0x4cbce8\n0x4cbceb"]
    BB17["Block 17\n0x4cbcec\n0x4cbcfb"]
    BB18["Block 18\n0x4cbcfc\n0x4cbd17"]
    BB19["Block 19\n0x4cbd18\n0x4cbd2b"]
    BB20["Block 20\n0x4cbd2c\n0x4cbd2f"]
    BB21["Block 21\n0x4cbd30\n0x4cbd4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB9
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB21
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB4
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cbc14 | 0x4cbc43 | 12 |
| 1 | 0x4cbc44 | 0x4cbc4f | 3 |
| 2 | 0x4cbc50 | 0x4cbc53 | 1 |
| 3 | 0x4cbc54 | 0x4cbc57 | 1 |
| 4 | 0x4cbc58 | 0x4cbc5b | 1 |
| 5 | 0x4cbc5c | 0x4cbc7b | 8 |
| 6 | 0x4cbc7c | 0x4cbc7f | 1 |
| 7 | 0x4cbc80 | 0x4cbc8b | 3 |
| 8 | 0x4cbc8c | 0x4cbc8f | 1 |
| 9 | 0x4cbc90 | 0x4cbc9f | 4 |
| 10 | 0x4cbca0 | 0x4cbcab | 3 |
| 11 | 0x4cbcac | 0x4cbcb3 | 2 |
| 12 | 0x4cbcb4 | 0x4cbcbf | 3 |
| 13 | 0x4cbcc0 | 0x4cbcc7 | 2 |
| 14 | 0x4cbcc8 | 0x4cbcdf | 6 |
| 15 | 0x4cbce0 | 0x4cbce7 | 2 |
| 16 | 0x4cbce8 | 0x4cbceb | 1 |
| 17 | 0x4cbcec | 0x4cbcfb | 4 |
| 18 | 0x4cbcfc | 0x4cbd17 | 7 |
| 19 | 0x4cbd18 | 0x4cbd2b | 5 |
| 20 | 0x4cbd2c | 0x4cbd2f | 1 |
| 21 | 0x4cbd30 | 0x4cbd4b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 16 | 17 |
| 16 | 18 |
| 9 | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000186, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| call_arg | callee: (ram, 0x325660, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PostEntryExitsCreation["PostEntryExitsCreation"]
    PostEntryExitsCreation_caller["PostEntryExitsCreation"]
    PostEntryExitsCreation_caller --> PostEntryExitsCreation
    strncasecmp_callee["strncasecmp"]
    PostEntryExitsCreation -->|"call"| strncasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PostEntryExitsCreation` | `CEntryExitManager` | `0x32ccd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4cbd08` | No | Yes | strncasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947718` | — | — | DATA | No | Yes |
| `0x32ccdc` | CEntryExitManager::PostEntryExitsCreation | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871c18` | — | — | INDIRECTION | No | Yes |
| `0x8b4f30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CEntryExitManager::PostEntryExitsCreation | CEntryExitManager | WRITE | Yes | Yes |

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

