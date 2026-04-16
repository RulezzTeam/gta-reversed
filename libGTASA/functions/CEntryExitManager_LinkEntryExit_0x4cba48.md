# Function: `LinkEntryExit`

> **Qualified Name:** `CEntryExitManager::LinkEntryExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cba48` |
| **Signature** | `void LinkEntryExit(CEntryExit * pEntryExit)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x4cba48` .. `0x4cbb43` |

## Function Metadata

**Comment:**

entryexits.cpp:681
DWARF DIE: 54873b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cba48
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void LinkEntryExit(CEntryExit * pEntryExit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncasecmp @ 0x325660 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CEntryExitPool * | CEntryExitPool
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 */

/* entryexits.cpp:681
   DWARF DIE: 54873b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEntryExitManager::LinkEntryExit(CEntryExit *pEntryExit)

{
  CEntryExit *pCVar1;
  CEntryExitPool *pCVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  uint8 *puVar6;
  long lVar7;
  uint8 *puVar8;
  StorageType *pauVar9;
  
                    /* Unresolved local var: CEntryExit * pOtherEE@[???]
                       Unresolved local var: int32 index@[???] */
  pCVar2 = mp_poolEntryExits;
                    /* Begin: inline int32 GetEntryExitIndex(char * pName, uint16 flagsSet, uint16
                       flagsClear)
                       Unresolved local var: int32 i@[???] */
                    /* Begin: inline int32 GetSize(CPool<CEntryExit,_CEntryExit> * this) */
  iVar5 = mp_poolEntryExits->m_nSize;
  if (iVar5 != 0) {
    puVar6 = mp_poolEntryExits->m_aFlags;
    lVar4 = (long)iVar5;
    lVar7 = lVar4 << 0x20;
    puVar8 = puVar6 + lVar4;
    lVar4 = lVar4 * 0x40 + -0x10;
    do {
      puVar8 = puVar8 + -1;
      lVar7 = lVar7 + -0x100000000;
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
      if ((((-1 < (char)*puVar8) &&
           (pauVar9 = pCVar2->m_aStorage, *pauVar9 + lVar4 != (uint8 *)0x30)) &&
          ((*(ushort *)(*pauVar9 + lVar4) & 0x4004) == 0x4000)) &&
         (iVar3 = strncasecmp((char *)(pauVar9[-1] + lVar4 + 0x10),pEntryExit->cTitle,8), iVar3 == 0
         )) {
        if (iVar5 == 0) {
          return;
        }
                    /* Begin: inline CEntryExit * GetEntryExit(int32 index)
                       Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
        pCVar1 = (CEntryExit *)0x0;
        if (-1 < (char)puVar6[lVar7 >> 0x20]) {
          pCVar1 = (CEntryExit *)(*pauVar9 + (lVar7 >> 0x1a));
        }
        pEntryExit->pLink = pCVar1;
        if (pCVar1->pLink == (CEntryExit *)0x0) {
          pCVar1->pLink = pEntryExit;
        }
        pCVar1->openTime = '\0';
        pCVar1->shutTime = '\x18';
        return;
      }
      iVar5 = iVar5 + -1;
      lVar4 = lVar4 + -0x40;
    } while (iVar5 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cba48` | **COPY** | `(unique, 0x10000101, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 1 | `0x4cba74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4cba74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4cba78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4cba78` | **CBRANCH** | `` | `(ram, 0x4cbaf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4cba7c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4cba7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4cba80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4cba88` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 4)` | Left bit shift |
| 9 | `0x4cba88` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000049, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 10 | `0x4cba8c` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer multiplication |
| 11 | `0x4cba90` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4cba94` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 13 | `0x4cba98` | **PTRADD** | `(register, 0x40d0, 8)` | `(unique, 0x10000051, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4cbaa0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 15 | `0x4cbaa0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4cbaa0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4cbaa0` | **MULTIEQUAL** | `(unique, 0x10000049, 8)` | `(unique, 0x8800, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4cbaa0` | **MULTIEQUAL** | `(unique, 0x10000051, 8)` | `(unique, 0x24100, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4cbaa0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4cbaa4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000119, 1)` | Signed integer less-than (<) |
| 21 | `0x4cbaa4` | **CBRANCH** | `` | `(ram, 0x4cbae0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4cbaa4` | **CAST** | `(unique, 0x10000119, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 23 | `0x4cbaa8` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 24 | `0x4cbaa8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4cbaac` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4cbaac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000099, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4cbab0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4cbab4` | **CBRANCH** | `` | `(ram, 0x4cbae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4cbab8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 30 | `0x4cbab8` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4cbab8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a9, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4cbab8` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 33 | `0x4cbabc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a900, 2), (const, 0x4004, 2)` | Bitwise AND |
| 34 | `0x4cbac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x4000, 2)` | Integer equality comparison (==) |
| 35 | `0x4cbac4` | **CBRANCH** | `` | `(ram, 0x4cbae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4cbacc` | **INT_ADD** | `(unique, 0x100000c1, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Integer addition |
| 37 | `0x4cbacc` | **PTRADD** | `(unique, 0x100000c9, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4cbacc` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4cbacc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000d1, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4cbad8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x10000122, 8), (unique, 0x1000012a, 8),...` | Direct function call |
| 41 | `0x4cbad8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cbad8` | **CAST** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x4cbad8` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x4cbadc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x4cbadc` | **CBRANCH** | `` | `(ram, 0x4cbb10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4cbae0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4cbae4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 48 | `0x4cbae8` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 49 | `0x4cbaf0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x4cbaf0` | **CBRANCH** | `` | `(ram, 0x4cbaa0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4cbaf4` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4cbb0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x4cbb0c` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 54 | `0x4cbb0c` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 55 | `0x4cbb0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x4cbb0c` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 57 | `0x4cbb0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x4cbb10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x4cbb10` | **CBRANCH** | `` | `(ram, 0x4cbaf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4cbb14` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 61 | `0x4cbb18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4cbb18` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x4cbb1c` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x40b8, 8), (const, 0x1a, 4)` | Signed (arithmetic) right bit shift |
| 64 | `0x4cbb1c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4cbb1c` | **PTRADD** | `(unique, 0x10000132, 8)` | `(unique, 0x100000e1, 8), (unique, 0x8c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4cbb1c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 67 | `0x4cbb20` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x1000013a, 1)` | Signed integer less-than (<) |
| 68 | `0x4cbb20` | **CAST** | `(unique, 0x1000013a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 69 | `0x4cbb24` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x4cbb24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4cbb24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000109, 8), (unique, 0x10000111, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4cbb24` | **COPY** | `(unique, 0x10000109, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 73 | `0x4cbb24` | **COPY** | `(unique, 0x10000111, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 74 | `0x4cbb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 75 | `0x4cbb28` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4cbb28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4cbb2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x4cbb2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x3b500, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4cbb30` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x4cbb30` | **CBRANCH** | `` | `(ram, 0x4cbb38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4cbb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 82 | `0x4cbb34` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4cbb34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x3b500, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4cbb38` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4cbb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x4cbb3c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4cbb3c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x3b500, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4cbb3c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x3b500, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4cbb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x18, 1)` | Store value to memory address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | ? | — | 56 | 71 | 15 |
| lVar4 | (register, 0x40c8, 8) | ? | — | 150 | 522 | 372 |
| lVar4 | (register, 0x40c8, 8) | ? | — | 75 | 403 | 328 |
| lVar4 | (register, 0x40c8, 8) | ? | — | 150 | 403 | 253 |
| iVar3 | (register, 0x4000, 4) | ? | — | 138 | 139 | 1 |
| pCVar2 | (unique, 0x10000101, 8) | ? | — | 511 | 531 | 20 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 227 | 529 | 302 |
| pCVar1 | (unique, 0x10000109, 8) | ? | — | 307 | 532 | 225 |
| pCVar1 | (unique, 0x10000111, 8) | ? | — | 307 | 533 | 226 |
| pEntryExit | (register, 0x4000, 8) | ? | — | 233 | 537 | 304 |
| puVar8 | (unique, 0x24100, 8) | ? | — | 71 | 432 | 361 |
| puVar8 | (unique, 0x10000051, 8) | ? | — | 76 | 432 | 356 |
| puVar8 | (register, 0x40d0, 8) | ? | — | 76 | 432 | 356 |
| lVar7 | (unique, 0x8800, 8) | ? | — | 59 | 431 | 372 |
| lVar7 | (unique, 0x10000049, 8) | ? | — | 63 | 431 | 368 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 63 | 431 | 368 |
| puVar6 | (register, 0x40b0, 8) | ? | — | 55 | 199 | 144 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 50 | 415 | 365 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 148 | 415 | 267 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 148 | 415 | 267 |
| pauVar9 | (register, 0x40e0, 8) | ? | — | 87 | 526 | 439 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntryExit | CEntryExit * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40c8, 8) | 0x4cbaa0 | PTRADD@0x4cbaac, PTRADD@0x4cbab8, INT_ADD@0x4cbacc, INT_ADD@0x4cbae8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4cbb24 | STORE@0x4cbb28, PTRSUB@0x4cbb2c, PTRSUB@0x4cbb34, PTRSUB@0x4cbb3c, PTRSUB@0x4cbb3c |
| puVar8 | (unique, 0x10000051, 8) | 0x4cbaa0 | PTRADD@0x4cba98 |
| lVar7 | (unique, 0x10000049, 8) | 0x4cbaa0 | INT_ADD@0x4cba88 |
| iVar5 | (register, 0x40a0, 4) | 0x4cbaa0 | INT_EQUAL@0x4cbb10, INT_ADD@0x4cbae4 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 63

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cba48 | — |
| block_1 | BlockNode | B1 | 0x4cba7c | — |
| block_2 | BlockNode | B2 | 0x4cbaa0 | — |
| block_3 | BlockNode | B3 | 0x4cbaa8 | — |
| block_4 | BlockNode | B4 | 0x4cbab8 | — |
| block_5 | BlockNode | B5 | 0x4cbac8 | — |
| block_6 | BlockNode | B6 | 0x4cbb10 | — |
| block_7 | BlockNode | B7 | 0x4cbb14 | — |
| block_8 | BlockNode | B8 | 0x4cbb24 | — |
| block_9 | BlockNode | B9 | 0x4cbb24 | — |
| block_10 | BlockNode | B10 | 0x4cbb34 | — |
| block_11 | BlockNode | B11 | 0x4cbaf4 | — |
| block_12 | BlockNode | B12 | 0x4cbaf4 | — |
| block_13 | BlockNode | B13 | 0x4cbae0 | — |
| block_14 | BlockNode | B14 | 0x4cbaf4 | — |
| stmt_0 | StmtNode | assignment | 0x4cba48 | 0 |
| expr_1 | ExprNode | (unique, 0x10000101, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4cba74 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cba74 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cba78 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4cba78 | 4 |
| expr_9 | ExprNode | None (ram, 0x4cbaf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4cba7c | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cba7c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cba80 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cba88 | 8 |
| expr_17 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cba88 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000049, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cba8c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cba90 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x4cba94 | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cba98 | 13 |
| expr_27 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000051, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_28 | StmtNode | load | 0x4cbaa0 | 14 |
| expr_29 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cbaa0 | 15 |
| expr_31 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cbaa0 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cbaa0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000049, 8) (unique, 0x8800, 8), (register, 0x40b8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cbaa0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000051, 8) (unique, 0x24100, 8), (register, 0x40d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cbaa0 | 19 |
| expr_39 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cbaa4 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000119, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4cbaa4 | 21 |
| expr_43 | ExprNode | None (ram, 0x4cbae0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cbaa4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000119, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4cbaa8 | 23 |
| expr_47 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cbaa8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cbaac | 25 |
| expr_51 | ExprNode | (unique, 0x10000099, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cbaac | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000099, 8), (register, 0x40c8, 8), (const, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x4cbab0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4cbab4 | 28 |
| expr_57 | ExprNode | None (ram, 0x4cbae0, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4cbab8 | 29 |
| expr_59 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cbab8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a9, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cbab8 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a9, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x4cbab8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cbabc | 33 |
| expr_67 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a900, 2), (const, 0x4004, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cbac0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 2), (const, 0x4000, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x4cbac4 | 35 |
| expr_71 | ExprNode | None (ram, 0x4cbae0, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cbacc | 36 |
| expr_73 | ExprNode | (unique, 0x100000c1, 8) (register, 0x40c8, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cbacc | 37 |
| expr_75 | ExprNode | (unique, 0x100000c9, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_76 | StmtNode | assignment | 0x4cbacc | 38 |
| expr_77 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cbacc | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d1, 8), (unique, 0x100000c1, 8), (cons... | — | — |
| stmt_80 | StmtNode | call | 0x4cbad8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (unique, 0x10000122, 8), (unique, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x4cbad8 | 41 |
| expr_83 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x8a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cbad8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cbad8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cbadc | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4cbadc | 45 |
| expr_91 | ExprNode | None (ram, 0x4cbb10, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cbae0 | 46 |
| expr_93 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)... | — | — |
| stmt_94 | StmtNode | assignment | 0x4cbae4 | 47 |
| expr_95 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cbae8 | 48 |
| expr_97 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cbaf0 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4cbaf0 | 50 |
| expr_101 | ExprNode | None (ram, 0x4cbaa0, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cbaf4 | 51 |
| expr_103 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_104 | StmtNode | return | 0x4cbb0c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cbb0c | 53 |
| expr_107 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cbb0c | 54 |
| expr_109 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_110 | StmtNode | return | 0x4cbb0c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cbb0c | 56 |
| expr_113 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_114 | StmtNode | return | 0x4cbb0c | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cbb10 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4cbb10 | 59 |
| expr_119 | ExprNode | None (ram, 0x4cbaf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cbb14 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cbb18 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_124 | StmtNode | load | 0x4cbb18 | 62 |
| expr_125 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cbb1c | 63 |
| expr_127 | ExprNode | (unique, 0x8c00, 8) (register, 0x40b8, 8), (const, 0x1a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cbb1c | 64 |
| expr_129 | ExprNode | (unique, 0x100000e1, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cbb1c | 65 |
| expr_131 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000e1, 8), (unique, 0x8c00, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x4cbb1c | 66 |
| expr_133 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000132, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cbb20 | 67 |
| expr_135 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x1000013a, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cbb20 | 68 |
| expr_137 | ExprNode | (unique, 0x1000013a, 1) (unique, 0x4b700, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cbb24 | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x4cbb24 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cbb24 | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000109, 8), (unique, 0x10000111, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4cbb24 | 72 |
| expr_145 | ExprNode | (unique, 0x10000109, 8) (unique, 0x3b500, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cbb24 | 73 |
| expr_147 | ExprNode | (unique, 0x10000111, 8) (unique, 0x24100, 8) | — | — |
| stmt_148 | StmtNode | store | 0x4cbb28 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cbb28 | 75 |
| expr_151 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xe3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cbb28 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4cbb2c | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cbb2c | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x3b500, 8), (const, 0x38, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cbb30 | 79 |
| expr_159 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x4cbb30 | 80 |
| expr_161 | ExprNode | None (ram, 0x4cbb38, 1), (unique, 0x31400, 1) | — | — |
| stmt_162 | StmtNode | store | 0x4cbb34 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cbb34 | 82 |
| expr_165 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xe9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cbb34 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x3b500, 8), (const, 0x38, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cbb38 | 84 |
| expr_169 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_170 | StmtNode | store | 0x4cbb3c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cbb3c | 86 |
| expr_173 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xef, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cbb3c | 87 |
| expr_175 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x3b500, 8), (const, 0x34, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4cbb3c | 88 |
| expr_177 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x3b500, 8), (const, 0x35, 8) | — | — |
| stmt_178 | StmtNode | store | 0x4cbb3c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x18, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cba48 | (unique, 0x10000101, 8) = copy((ram, 0xa81f80, 8)) | (unique, 0x10000101, 8) | (ram, 0xa81f80, 8) | inferred |
| 1 | 0x4cba74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4cba74 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4cba78 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4cba78 | if ((unique, 0x31500, 1)) goto (ram, 0x4cbaf4, 1) |  | (ram, 0x4cbaf4, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4cba7c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4cba7c | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4cba80 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x4cba88 | (unique, 0x8800, 8) = int_left((register, 0x4040, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x20, 4) | inferred |
| 9 | 0x4cba88 | (register, 0x40b8, 8) = (unique, 0x10000049, 8) + (const, 0xffffffff00000000, 8) | (register, 0x40b8, 8) | (unique, 0x10000049, 8), (const, 0xffffffff00000000, 8) | exact |
| 10 | 0x4cba8c | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (const, 0x40, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 11 | 0x4cba90 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4cba94 | (register, 0x40c8, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff0, 8) | (register, 0x40c8, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 13 | 0x4cba98 | (register, 0x40d0, 8) = ptradd((unique, 0x10000051, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x40d0, 8) | (unique, 0x10000051, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 14 | 0x4cbaa0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 15 | 0x4cbaa0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 16 | 0x4cbaa0 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 17 | 0x4cbaa0 | (unique, 0x10000049, 8) = phi((unique, 0x8800, 8), (register, 0x40b8, 8)) | (unique, 0x10000049, 8) | (unique, 0x8800, 8), (register, 0x40b8, 8) | inferred |
| 18 | 0x4cbaa0 | (unique, 0x10000051, 8) = phi((unique, 0x24100, 8), (register, 0x40d0, 8)) | (unique, 0x10000051, 8) | (unique, 0x24100, 8), (register, 0x40d0, 8) | inferred |
| 19 | 0x4cbaa0 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 20 | 0x4cbaa4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000119, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000119, 1) | inferred |
| 21 | 0x4cbaa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cbae0, 1) |  | (ram, 0x4cbae0, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x4cbaa4 | (unique, 0x10000119, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000119, 1) | (unique, 0x4ab00, 1) | inferred |
| 23 | 0x4cbaa8 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 24 | 0x4cbaa8 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4cbaac | (unique, 0x10000099, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4cbaac | (unique, 0x24100, 8) = ptradd((unique, 0x10000099, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000099, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4cbab0 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x30, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 28 | 0x4cbab4 | if ((register, 0x108, 1)) goto (ram, 0x4cbae0, 1) |  | (ram, 0x4cbae0, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4cbab8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 30 | 0x4cbab8 | (unique, 0x100000a9, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4cbab8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a9, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a9, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 32 | 0x4cbab8 | (unique, 0x1000011a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000011a, 8) | (unique, 0xe300, 8) | inferred |
| 33 | 0x4cbabc | (unique, 0x24900, 2) = int_and((unique, 0x4a900, 2), (const, 0x4004, 2)) | (unique, 0x24900, 2) | (unique, 0x4a900, 2), (const, 0x4004, 2) | inferred |
| 34 | 0x4cbac0 | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (const, 0x4000, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x4000, 2) | inferred |
| 35 | 0x4cbac4 | if ((register, 0x108, 1)) goto (ram, 0x4cbae0, 1) |  | (ram, 0x4cbae0, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4cbacc | (unique, 0x100000c1, 8) = (register, 0x40c8, 8) + (const, 0x10, 8) | (unique, 0x100000c1, 8) | (register, 0x40c8, 8), (const, 0x10, 8) | exact |
| 37 | 0x4cbacc | (unique, 0x100000c9, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)) | (unique, 0x100000c9, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x40... | inferred |
| 38 | 0x4cbacc | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4cbacc | (register, 0x4000, 8) = ptradd((unique, 0x100000d1, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (unique, 0x100000d1, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 40 | 0x4cbad8 | (register, 0x4000, 4) = (ram, 0x325660, 8)((unique, 0x10000122, 8), (unique, 0x1000012a, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (unique, 0x10000122, 8), (unique, 0x1000012a, 8... | inferred |
| 41 | 0x4cbad8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x8a, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x8a, 4) | inferred |
| 42 | 0x4cbad8 | (unique, 0x10000122, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x4cbad8 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x4cbadc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 45 | 0x4cbadc | if ((unique, 0x31500, 1)) goto (ram, 0x4cbb10, 1) |  | (ram, 0x4cbb10, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x4cbae0 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0... | inferred |
| 47 | 0x4cbae4 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 48 | 0x4cbae8 | (register, 0x40c8, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffc0, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffc0, 8) | exact |
| 49 | 0x4cbaf0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 50 | 0x4cbaf0 | if ((unique, 0x31300, 1)) goto (ram, 0x4cbaa0, 1) |  | (ram, 0x4cbaa0, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x4cbaf4 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 52 | 0x4cbb0c | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x4cbb0c | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 54 | 0x4cbb0c | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 55 | 0x4cbb0c | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x4cbb0c | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 57 | 0x4cbb0c | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x4cbb10 | (unique, 0x31500, 1) = int_equal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 59 | 0x4cbb10 | if ((unique, 0x31500, 1)) goto (ram, 0x4cbaf4, 1) |  | (ram, 0x4cbaf4, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x4cbb14 | (register, 0x4040, 8) = int_sright((register, 0x40b8, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 61 | 0x4cbb18 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 62 | 0x4cbb18 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x4cbb1c | (unique, 0x8c00, 8) = int_sright((register, 0x40b8, 8), (const, 0x1a, 4)) | (unique, 0x8c00, 8) | (register, 0x40b8, 8), (const, 0x1a, 4) | inferred |
| 64 | 0x4cbb1c | (unique, 0x100000e1, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4cbb1c | (unique, 0x10000132, 8) = ptradd((unique, 0x100000e1, 8), (unique, 0x8c00, 8), (const, 0x1, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000e1, 8), (unique, 0x8c00, 8), (const, 0x1, 8) | inferred |
| 66 | 0x4cbb1c | (unique, 0x24100, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x24100, 8) | (unique, 0x10000132, 8) | inferred |
| 67 | 0x4cbb20 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x1000013a, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x1000013a, 1) | inferred |
| 68 | 0x4cbb20 | (unique, 0x1000013a, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000013a, 1) | (unique, 0x4b700, 1) | inferred |
| 69 | 0x4cbb24 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x4cbb24 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 71 | 0x4cbb24 | (unique, 0x3b500, 8) = phi((unique, 0x10000109, 8), (unique, 0x10000111, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000109, 8), (unique, 0x10000111, 8) | inferred |
| 72 | 0x4cbb24 | (unique, 0x10000109, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000109, 8) | (unique, 0x3b500, 8) | inferred |
| 73 | 0x4cbb24 | (unique, 0x10000111, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000111, 8) | (unique, 0x24100, 8) | inferred |
| 74 | 0x4cbb28 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 75 | 0x4cbb28 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xe3, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xe3, 4) | inferred |
| 76 | 0x4cbb28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 77 | 0x4cbb2c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x4cbb2c | (unique, 0xc200, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x3b500, 8), (const, 0x38, 8) | inferred |
| 79 | 0x4cbb30 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4cbb30 | if ((unique, 0x31400, 1)) goto (ram, 0x4cbb38, 1) |  | (ram, 0x4cbb38, 1), (unique, 0x31400, 1) | inferred |
| 81 | 0x4cbb34 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 82 | 0x4cbb34 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xe9, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xe9, 4) | inferred |
| 83 | 0x4cbb34 | (unique, 0xc200, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x3b500, 8), (const, 0x38, 8) | inferred |
| 84 | 0x4cbb38 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 85 | 0x4cbb3c | *((unique, 0x100000f1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 1) | exact |
| 86 | 0x4cbb3c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xef, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xef, 4) | inferred |
| 87 | 0x4cbb3c | (unique, 0x100000f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x34, 8)) | (unique, 0x100000f1, 8) | (unique, 0x3b500, 8), (const, 0x34, 8) | inferred |
| 88 | 0x4cbb3c | (unique, 0x100000f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x35, 8)) | (unique, 0x100000f9, 8) | (unique, 0x3b500, 8), (const, 0x35, 8) | inferred |
| 89 | 0x4cbb3c | *((unique, 0x100000f9, 8)) = (const, 0x18, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x18, 1) | exact |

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

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4cba48\n0x4cba78"]
    BB1["Block 1\n0x4cba7c\n0x4cba9c"]
    BB2["Block 2\n0x4cbaa0\n0x4cbaa4"]
    BB3["Block 3\n0x4cbaa8\n0x4cbab4"]
    BB4["Block 4\n0x4cbab8\n0x4cbac4"]
    BB5["Block 5\n0x4cbac8\n0x4cbadc"]
    BB6["Block 6\n0x4cbb10\n0x4cbb10"]
    BB7["Block 7\n0x4cbb14\n0x4cbb24"]
    BB8["Block 8\n0x4cbb24\n0x4cbb24"]
    BB9["Block 9\n0x4cbb24\n0x4cbb30"]
    BB10["Block 10\n0x4cbb34\n0x4cbb34"]
    BB11["Block 11\n0x4cbaf4\n0x4cbb40"]
    BB12["Block 12\n0x4cbaf4\n0x4cbb0c"]
    BB13["Block 13\n0x4cbae0\n0x4cbaf0"]
    BB14["Block 14\n0x4cbaf4\n0x4cbb0c"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cba48 | 0x4cba78 | 0 | 2 |
| 1 | 0x4cba7c | 0x4cba9c | 1 | 1 |
| 2 | 0x4cbaa0 | 0x4cbaa4 | 2 | 2 |
| 3 | 0x4cbaa8 | 0x4cbab4 | 1 | 2 |
| 4 | 0x4cbab8 | 0x4cbac4 | 1 | 2 |
| 5 | 0x4cbac8 | 0x4cbadc | 1 | 2 |
| 6 | 0x4cbb10 | 0x4cbb10 | 1 | 2 |
| 7 | 0x4cbb14 | 0x4cbb24 | 1 | 2 |
| 8 | 0x4cbb24 | 0x4cbb24 | 1 | 1 |
| 9 | 0x4cbb24 | 0x4cbb30 | 2 | 2 |
| 10 | 0x4cbb34 | 0x4cbb34 | 1 | 1 |
| 11 | 0x4cbaf4 | 0x4cbb40 | 2 | 0 |
| 12 | 0x4cbaf4 | 0x4cbb0c | 1 | 0 |
| 13 | 0x4cbae0 | 0x4cbaf0 | 4 | 2 |
| 14 | 0x4cbaf4 | 0x4cbb0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4cba48\n0x4cba7b"]
    BB1["Block 1\n0x4cba7c\n0x4cba9f"]
    BB2["Block 2\n0x4cbaa0\n0x4cbaa7"]
    BB3["Block 3\n0x4cbaa8\n0x4cbab7"]
    BB4["Block 4\n0x4cbab8\n0x4cbac7"]
    BB5["Block 5\n0x4cbac8\n0x4cbadf"]
    BB6["Block 6\n0x4cbae0\n0x4cbaf3"]
    BB7["Block 7\n0x4cbaf4\n0x4cbb0f"]
    BB8["Block 8\n0x4cbb10\n0x4cbb13"]
    BB9["Block 9\n0x4cbb14\n0x4cbb33"]
    BB10["Block 10\n0x4cbb34\n0x4cbb37"]
    BB11["Block 11\n0x4cbb38\n0x4cbb43"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cba48 | 0x4cba7b | 13 |
| 1 | 0x4cba7c | 0x4cba9f | 9 |
| 2 | 0x4cbaa0 | 0x4cbaa7 | 2 |
| 3 | 0x4cbaa8 | 0x4cbab7 | 4 |
| 4 | 0x4cbab8 | 0x4cbac7 | 4 |
| 5 | 0x4cbac8 | 0x4cbadf | 6 |
| 6 | 0x4cbae0 | 0x4cbaf3 | 5 |
| 7 | 0x4cbaf4 | 0x4cbb0f | 7 |
| 8 | 0x4cbb10 | 0x4cbb13 | 1 |
| 9 | 0x4cbb14 | 0x4cbb33 | 8 |
| 10 | 0x4cbb34 | 0x4cbb37 | 1 |
| 11 | 0x4cbb38 | 0x4cbb43 | 3 |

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
| 9 | 10 |
| 2 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntryExit | CEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325660, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |

## Call Graph

```mermaid
flowchart LR
    LinkEntryExit["LinkEntryExit"]
    strncasecmp_callee["strncasecmp"]
    LinkEntryExit -->|"call"| strncasecmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4cbad8` | No | Yes | strncasecmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871c08` | — | — | INDIRECTION | No | Yes |
| `0x8b4ed8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CEntryExitManager::LinkEntryExit | CEntryExitManager | WRITE | Yes | Yes |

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

