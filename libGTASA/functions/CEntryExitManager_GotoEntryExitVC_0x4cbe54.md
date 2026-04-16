# Function: `GotoEntryExitVC`

> **Qualified Name:** `CEntryExitManager::GotoEntryExitVC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cbe54` |
| **Signature** | `void GotoEntryExitVC(char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x4cbe54` .. `0x4cbf43` |

## Function Metadata

**Comment:**

entryexits.cpp:771
DWARF DIE: 5489cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cbe54
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void GotoEntryExitVC(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncasecmp @ 0x325660 | <EXTERNAL>
 * CALLEE: GotoEntryExit @ 0x4cbd4c | CEntryExitManager
 * TYPE: char * | char
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: CEntryExitPool * | CEntryExitPool
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 */

/* entryexits.cpp:771
   DWARF DIE: 5489cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEntryExitManager::GotoEntryExitVC(char *pName)

{
  CEntryExit *pEE;
  CEntryExitPool *pCVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  uint8 *puVar5;
  long lVar6;
  uint8 *puVar7;
  StorageType *pauVar8;
  
                    /* Unresolved local var: int32 index@[???] */
  pCVar1 = mp_poolEntryExits;
                    /* Begin: inline int32 GetEntryExitIndex(char * pName, uint16 flagsSet, uint16
                       flagsClear)
                       Unresolved local var: int32 i@[???] */
                    /* Begin: inline int32 GetSize(CPool<CEntryExit,_CEntryExit> * this) */
  iVar4 = mp_poolEntryExits->m_nSize;
  if (iVar4 != 0) {
    puVar5 = mp_poolEntryExits->m_aFlags;
    lVar3 = (long)iVar4;
    lVar6 = lVar3 << 0x20;
    puVar7 = puVar5 + lVar3;
    lVar3 = lVar3 * 0x40 + -0x10;
    do {
      puVar7 = puVar7 + -1;
      lVar6 = lVar6 + -0x100000000;
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
      if ((((-1 < (char)*puVar7) &&
           (pauVar8 = pCVar1->m_aStorage, *pauVar8 + lVar3 != (uint8 *)0x30)) &&
          (((*pauVar8)[lVar3] >> 2 & 1) == 0)) &&
         (iVar2 = strncasecmp((char *)(pauVar8[-1] + lVar3 + 0x10),pName,8), iVar2 == 0)) {
        if (iVar4 == 0) {
          return;
        }
                    /* Begin: inline CEntryExit * GetEntryExit(int32 index)
                       Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
        pEE = (CEntryExit *)0x0;
        if (-1 < (char)puVar5[lVar6 >> 0x20]) {
          pEE = (CEntryExit *)(*pauVar8 + (lVar6 >> 0x1a));
        }
        GotoEntryExit(pEE);
        return;
      }
      iVar4 = iVar4 + -1;
      lVar3 = lVar3 + -0x40;
    } while (iVar4 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cbe54` | **COPY** | `(unique, 0x100000d7, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 1 | `0x4cbe80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4cbe80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4cbe84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4cbe84` | **CBRANCH** | `` | `(ram, 0x4cbef4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4cbe88` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4cbe88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4cbe8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4cbe94` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 4)` | Left bit shift |
| 9 | `0x4cbe94` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000050, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 10 | `0x4cbe98` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer multiplication |
| 11 | `0x4cbe9c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4cbea0` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 13 | `0x4cbea4` | **PTRADD** | `(register, 0x40d0, 8)` | `(unique, 0x10000058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4cbea8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 15 | `0x4cbea8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4cbea8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4cbea8` | **MULTIEQUAL** | `(unique, 0x10000050, 8)` | `(unique, 0x8800, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4cbea8` | **MULTIEQUAL** | `(unique, 0x10000058, 8)` | `(unique, 0x24100, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4cbea8` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4cbeac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000ef, 1)` | Signed integer less-than (<) |
| 21 | `0x4cbeac` | **CBRANCH** | `` | `(ram, 0x4cbee0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4cbeac` | **CAST** | `(unique, 0x100000ef, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 23 | `0x4cbeb0` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 24 | `0x4cbeb0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4cbeb4` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4cbeb4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000007f, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4cbeb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4cbebc` | **CBRANCH** | `` | `(ram, 0x4cbee0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4cbec0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x4cbec0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4cbec0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008f, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4cbec4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x4cbec4` | **CBRANCH** | `` | `(ram, 0x4cbee0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4cbec4` | **INT_RIGHT** | `(unique, 0x1000004e, 1)` | `(unique, 0x4a300, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x4cbec4` | **INT_AND** | `(unique, 0x1000004f, 1)` | `(unique, 0x1000004e, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x4cbecc` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Integer addition |
| 37 | `0x4cbecc` | **PTRADD** | `(unique, 0x100000af, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4cbecc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4cbecc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000b7, 8), (unique, 0x100000a7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4cbed8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x100000f0, 8), (register, 0x4000, 8), (...` | Direct function call |
| 41 | `0x4cbed8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cbed8` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x4cbedc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x4cbedc` | **CBRANCH** | `` | `(ram, 0x4cbf10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4cbee0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4cbee4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x4cbee8` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 48 | `0x4cbef0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x4cbef0` | **CBRANCH** | `` | `(ram, 0x4cbea8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4cbef4` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4cbf0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x4cbf0c` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 53 | `0x4cbf0c` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 54 | `0x4cbf0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x4cbf10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x4cbf10` | **CBRANCH** | `` | `(ram, 0x4cbef4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4cbf14` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 58 | `0x4cbf18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4cbf18` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x4cbf1c` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x40b8, 8), (const, 0x1a, 4)` | Signed (arithmetic) right bit shift |
| 61 | `0x4cbf1c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4cbf1c` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000c7, 8), (unique, 0x8c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4cbf1c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 64 | `0x4cbf34` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x10000100, 1)` | Signed integer less-than (<) |
| 65 | `0x4cbf34` | **CAST** | `(unique, 0x10000100, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 66 | `0x4cbf38` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x4cbf38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4cbf38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000df, 8), (unique, 0x100000e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4cbf38` | **COPY** | `(unique, 0x100000df, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 70 | `0x4cbf38` | **COPY** | `(unique, 0x100000e7, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 71 | `0x4cbf40` | **CALL** | `` | `(ram, 0x4cbd4c, 8), (unique, 0x3b500, 8)` | Direct function call |
| 72 | `0x4cbf40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x4cbf40` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4cbf40` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |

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
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| INT_SRIGHT | Signed (arithmetic) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4000, 8) | ? | — | 124 | 124 | 0 |
| pEE | (unique, 0x3b500, 8) | ? | — | 241 | 291 | 50 |
| pEE | (unique, 0x100000df, 8) | ? | — | 291 | 511 | 220 |
| pEE | (unique, 0x100000e7, 8) | ? | — | 291 | 512 | 221 |
| pCVar1 | (unique, 0x100000d7, 8) | ? | — | 497 | 510 | 13 |
| iVar2 | (register, 0x4000, 4) | ? | — | 124 | 125 | 1 |
| lVar3 | (register, 0x4040, 8) | ? | — | 53 | 68 | 15 |
| lVar3 | (register, 0x40c8, 8) | ? | — | 136 | 504 | 368 |
| lVar3 | (register, 0x40c8, 8) | ? | — | 72 | 393 | 321 |
| lVar3 | (register, 0x40c8, 8) | ? | — | 136 | 393 | 257 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 47 | 403 | 356 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 134 | 403 | 269 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 134 | 403 | 269 |
| puVar5 | (register, 0x40b0, 8) | ? | — | 52 | 181 | 129 |
| lVar6 | (unique, 0x8800, 8) | ? | — | 56 | 418 | 362 |
| lVar6 | (unique, 0x10000050, 8) | ? | — | 60 | 418 | 358 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 60 | 418 | 358 |
| puVar7 | (unique, 0x24100, 8) | ? | — | 68 | 419 | 351 |
| puVar7 | (unique, 0x10000058, 8) | ? | — | 73 | 419 | 346 |
| puVar7 | (register, 0x40d0, 8) | ? | — | 73 | 419 | 346 |
| pauVar8 | (register, 0x40d8, 8) | ? | — | 83 | 508 | 425 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEE | (unique, 0x3b500, 8) | 0x4cbf38 | CALL@0x4cbf40 |
| lVar3 | (register, 0x40c8, 8) | 0x4cbea8 | PTRADD@0x4cbeb4, PTRADD@0x4cbec0, INT_ADD@0x4cbecc, INT_ADD@0x4cbee8 |
| iVar4 | (register, 0x40a0, 4) | 0x4cbea8 | INT_EQUAL@0x4cbf10, INT_ADD@0x4cbee4 |
| lVar6 | (unique, 0x10000050, 8) | 0x4cbea8 | INT_ADD@0x4cbe94 |
| puVar7 | (unique, 0x10000058, 8) | 0x4cbea8 | PTRADD@0x4cbea4 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 57

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cbe54 | — |
| block_1 | BlockNode | B1 | 0x4cbe88 | — |
| block_2 | BlockNode | B2 | 0x4cbea8 | — |
| block_3 | BlockNode | B3 | 0x4cbeb0 | — |
| block_4 | BlockNode | B4 | 0x4cbec0 | — |
| block_5 | BlockNode | B5 | 0x4cbec8 | — |
| block_6 | BlockNode | B6 | 0x4cbf10 | — |
| block_7 | BlockNode | B7 | 0x4cbf14 | — |
| block_8 | BlockNode | B8 | 0x4cbf38 | — |
| block_9 | BlockNode | B9 | 0x4cbf38 | — |
| block_10 | BlockNode | B10 | 0x4cbef4 | — |
| block_11 | BlockNode | B11 | 0x4cbee0 | — |
| block_12 | BlockNode | B12 | 0x4cbef4 | — |
| stmt_0 | StmtNode | assignment | 0x4cbe54 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d7, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4cbe80 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cbe80 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cbe84 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4cbe84 | 4 |
| expr_9 | ExprNode | None (ram, 0x4cbef4, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4cbe88 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cbe88 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cbe8c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cbe94 | 8 |
| expr_17 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cbe94 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000050, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cbe98 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cbe9c | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x4cbea0 | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cbea4 | 13 |
| expr_27 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_28 | StmtNode | load | 0x4cbea8 | 14 |
| expr_29 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cbea8 | 15 |
| expr_31 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cbea8 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cbea8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000050, 8) (unique, 0x8800, 8), (register, 0x40b8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cbea8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000058, 8) (unique, 0x24100, 8), (register, 0x40d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cbea8 | 19 |
| expr_39 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cbeac | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000ef, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4cbeac | 21 |
| expr_43 | ExprNode | None (ram, 0x4cbee0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cbeac | 22 |
| expr_45 | ExprNode | (unique, 0x100000ef, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4cbeb0 | 23 |
| expr_47 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cbeb0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000076, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cbeb4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007f, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cbeb4 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000007f, 8), (register, 0x40c8, 8), (const, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x4cbeb8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4cbebc | 28 |
| expr_57 | ExprNode | None (ram, 0x4cbee0, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4cbec0 | 29 |
| expr_59 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cbec0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008f, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cbec0 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008f, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x4cbec4 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004f, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x4cbec4 | 33 |
| expr_67 | ExprNode | None (ram, 0x4cbee0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cbec4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x4a300, 1), (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cbec4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x1000004e, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cbecc | 36 |
| expr_73 | ExprNode | (unique, 0x100000a7, 8) (register, 0x40c8, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cbecc | 37 |
| expr_75 | ExprNode | (unique, 0x100000af, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_76 | StmtNode | assignment | 0x4cbecc | 38 |
| expr_77 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cbecc | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b7, 8), (unique, 0x100000a7, 8), (cons... | — | — |
| stmt_80 | StmtNode | call | 0x4cbed8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (unique, 0x100000f0, 8), (register,... | — | — |
| stmt_82 | StmtNode | assignment | 0x4cbed8 | 41 |
| expr_83 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x7c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cbed8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cbedc | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4cbedc | 44 |
| expr_89 | ExprNode | None (ram, 0x4cbf10, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cbee0 | 45 |
| expr_91 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)... | — | — |
| stmt_92 | StmtNode | assignment | 0x4cbee4 | 46 |
| expr_93 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cbee8 | 47 |
| expr_95 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cbef0 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4cbef0 | 49 |
| expr_99 | ExprNode | None (ram, 0x4cbea8, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cbef4 | 50 |
| expr_101 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_102 | StmtNode | return | 0x4cbf0c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cbf0c | 52 |
| expr_105 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cbf0c | 53 |
| expr_107 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_108 | StmtNode | return | 0x4cbf0c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cbf10 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4cbf10 | 56 |
| expr_113 | ExprNode | None (ram, 0x4cbef4, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cbf14 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cbf18 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | load | 0x4cbf18 | 59 |
| expr_119 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cbf1c | 60 |
| expr_121 | ExprNode | (unique, 0x8c00, 8) (register, 0x40b8, 8), (const, 0x1a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cbf1c | 61 |
| expr_123 | ExprNode | (unique, 0x100000c7, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cbf1c | 62 |
| expr_125 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000c7, 8), (unique, 0x8c00, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x4cbf1c | 63 |
| expr_127 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cbf34 | 64 |
| expr_129 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x10000100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cbf34 | 65 |
| expr_131 | ExprNode | (unique, 0x10000100, 1) (unique, 0x4b700, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cbf38 | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x4cbf38 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cbf38 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000df, 8), (unique, 0x100000e7, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cbf38 | 69 |
| expr_139 | ExprNode | (unique, 0x100000df, 8) (unique, 0x3b500, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cbf38 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x24100, 8) | — | — |
| stmt_142 | StmtNode | call | 0x4cbf40 | 71 |
| expr_143 | ExprNode | None (ram, 0x4cbd4c, 8), (unique, 0x3b500, 8) | — | — |
| stmt_144 | StmtNode | return | 0x4cbf40 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cbf40 | 73 |
| expr_147 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xf1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cbf40 | 74 |
| expr_149 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cbe54 | (unique, 0x100000d7, 8) = copy((ram, 0xa81f80, 8)) | (unique, 0x100000d7, 8) | (ram, 0xa81f80, 8) | inferred |
| 1 | 0x4cbe80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4cbe80 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4cbe84 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4cbe84 | if ((unique, 0x31500, 1)) goto (ram, 0x4cbef4, 1) |  | (ram, 0x4cbef4, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4cbe88 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4cbe88 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4cbe8c | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x4cbe94 | (unique, 0x8800, 8) = int_left((register, 0x4040, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x20, 4) | inferred |
| 9 | 0x4cbe94 | (register, 0x40b8, 8) = (unique, 0x10000050, 8) + (const, 0xffffffff00000000, 8) | (register, 0x40b8, 8) | (unique, 0x10000050, 8), (const, 0xffffffff00000000, 8) | exact |
| 10 | 0x4cbe98 | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (const, 0x40, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 11 | 0x4cbe9c | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4cbea0 | (register, 0x40c8, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff0, 8) | (register, 0x40c8, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 13 | 0x4cbea4 | (register, 0x40d0, 8) = ptradd((unique, 0x10000058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x40d0, 8) | (unique, 0x10000058, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 14 | 0x4cbea8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 15 | 0x4cbea8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 16 | 0x4cbea8 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 17 | 0x4cbea8 | (unique, 0x10000050, 8) = phi((unique, 0x8800, 8), (register, 0x40b8, 8)) | (unique, 0x10000050, 8) | (unique, 0x8800, 8), (register, 0x40b8, 8) | inferred |
| 18 | 0x4cbea8 | (unique, 0x10000058, 8) = phi((unique, 0x24100, 8), (register, 0x40d0, 8)) | (unique, 0x10000058, 8) | (unique, 0x24100, 8), (register, 0x40d0, 8) | inferred |
| 19 | 0x4cbea8 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 20 | 0x4cbeac | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000ef, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000ef, 1) | inferred |
| 21 | 0x4cbeac | if ((unique, 0x30c00, 1)) goto (ram, 0x4cbee0, 1) |  | (ram, 0x4cbee0, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x4cbeac | (unique, 0x100000ef, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100000ef, 1) | (unique, 0x4ab00, 1) | inferred |
| 23 | 0x4cbeb0 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 24 | 0x4cbeb0 | (unique, 0x10000076, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4cbeb4 | (unique, 0x1000007f, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4cbeb4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000007f, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000007f, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4cbeb8 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x30, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 28 | 0x4cbebc | if ((register, 0x108, 1)) goto (ram, 0x4cbee0, 1) |  | (ram, 0x4cbee0, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4cbec0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x4cbec0 | (unique, 0x1000008f, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4cbec0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008f, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008f, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 32 | 0x4cbec4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004f, 1), (const, 0x0, 1) | inferred |
| 33 | 0x4cbec4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cbee0, 1) |  | (ram, 0x4cbee0, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x4cbec4 | (unique, 0x1000004e, 1) = int_right((unique, 0x4a300, 1), (const, 0x2, 4)) | (unique, 0x1000004e, 1) | (unique, 0x4a300, 1), (const, 0x2, 4) | inferred |
| 35 | 0x4cbec4 | (unique, 0x1000004f, 1) = int_and((unique, 0x1000004e, 1), (const, 0x1, 1)) | (unique, 0x1000004f, 1) | (unique, 0x1000004e, 1), (const, 0x1, 1) | inferred |
| 36 | 0x4cbecc | (unique, 0x100000a7, 8) = (register, 0x40c8, 8) + (const, 0x10, 8) | (unique, 0x100000a7, 8) | (register, 0x40c8, 8), (const, 0x10, 8) | exact |
| 37 | 0x4cbecc | (unique, 0x100000af, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)) | (unique, 0x100000af, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x40... | inferred |
| 38 | 0x4cbecc | (unique, 0x100000b7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4cbecc | (register, 0x4000, 8) = ptradd((unique, 0x100000b7, 8), (unique, 0x100000a7, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (unique, 0x100000b7, 8), (unique, 0x100000a7, 8), (const, 0x1, 8) | inferred |
| 40 | 0x4cbed8 | (register, 0x4000, 4) = (ram, 0x325660, 8)((unique, 0x100000f0, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (unique, 0x100000f0, 8), (register, 0x4000, 8),... | inferred |
| 41 | 0x4cbed8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x7c, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x7c, 4) | inferred |
| 42 | 0x4cbed8 | (unique, 0x100000f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x4cbedc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x4cbedc | if ((unique, 0x31500, 1)) goto (ram, 0x4cbf10, 1) |  | (ram, 0x4cbf10, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x4cbee0 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0... | inferred |
| 46 | 0x4cbee4 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 47 | 0x4cbee8 | (register, 0x40c8, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffc0, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffc0, 8) | exact |
| 48 | 0x4cbef0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x4cbef0 | if ((unique, 0x31300, 1)) goto (ram, 0x4cbea8, 1) |  | (ram, 0x4cbea8, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x4cbef4 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 51 | 0x4cbf0c | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x4cbf0c | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 53 | 0x4cbf0c | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 54 | 0x4cbf0c | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x4cbf10 | (unique, 0x31500, 1) = int_equal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 56 | 0x4cbf10 | if ((unique, 0x31500, 1)) goto (ram, 0x4cbef4, 1) |  | (ram, 0x4cbef4, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x4cbf14 | (register, 0x4040, 8) = int_sright((register, 0x40b8, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 58 | 0x4cbf18 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 59 | 0x4cbf18 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x4cbf1c | (unique, 0x8c00, 8) = int_sright((register, 0x40b8, 8), (const, 0x1a, 4)) | (unique, 0x8c00, 8) | (register, 0x40b8, 8), (const, 0x1a, 4) | inferred |
| 61 | 0x4cbf1c | (unique, 0x100000c7, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4cbf1c | (unique, 0x100000f8, 8) = ptradd((unique, 0x100000c7, 8), (unique, 0x8c00, 8), (const, 0x1, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000c7, 8), (unique, 0x8c00, 8), (const, 0x1, 8) | inferred |
| 63 | 0x4cbf1c | (unique, 0x24100, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000f8, 8) | inferred |
| 64 | 0x4cbf34 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x10000100, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x10000100, 1) | inferred |
| 65 | 0x4cbf34 | (unique, 0x10000100, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000100, 1) | (unique, 0x4b700, 1) | inferred |
| 66 | 0x4cbf38 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x4cbf38 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 68 | 0x4cbf38 | (unique, 0x3b500, 8) = phi((unique, 0x100000df, 8), (unique, 0x100000e7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000df, 8), (unique, 0x100000e7, 8) | inferred |
| 69 | 0x4cbf38 | (unique, 0x100000df, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100000df, 8) | (unique, 0x3b500, 8) | inferred |
| 70 | 0x4cbf38 | (unique, 0x100000e7, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100000e7, 8) | (unique, 0x24100, 8) | inferred |
| 71 | 0x4cbf40 | (ram, 0x4cbd4c, 8)((unique, 0x3b500, 8)) |  | (ram, 0x4cbd4c, 8), (unique, 0x3b500, 8) | inferred |
| 72 | 0x4cbf40 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x4cbf40 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xf1, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xf1, 4) | inferred |
| 74 | 0x4cbf40 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |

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

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbe54\n0x4cbe84"]
    BB1["Block 1\n0x4cbe88\n0x4cbea4"]
    BB2["Block 2\n0x4cbea8\n0x4cbeac"]
    BB3["Block 3\n0x4cbeb0\n0x4cbebc"]
    BB4["Block 4\n0x4cbec0\n0x4cbec4"]
    BB5["Block 5\n0x4cbec8\n0x4cbedc"]
    BB6["Block 6\n0x4cbf10\n0x4cbf10"]
    BB7["Block 7\n0x4cbf14\n0x4cbf38"]
    BB8["Block 8\n0x4cbf38\n0x4cbf38"]
    BB9["Block 9\n0x4cbf38\n0x4cbf40"]
    BB10["Block 10\n0x4cbef4\n0x4cbf0c"]
    BB11["Block 11\n0x4cbee0\n0x4cbef0"]
    BB12["Block 12\n0x4cbef4\n0x4cbf0c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cbe54 | 0x4cbe84 | 0 | 2 |
| 1 | 0x4cbe88 | 0x4cbea4 | 1 | 1 |
| 2 | 0x4cbea8 | 0x4cbeac | 2 | 2 |
| 3 | 0x4cbeb0 | 0x4cbebc | 1 | 2 |
| 4 | 0x4cbec0 | 0x4cbec4 | 1 | 2 |
| 5 | 0x4cbec8 | 0x4cbedc | 1 | 2 |
| 6 | 0x4cbf10 | 0x4cbf10 | 1 | 2 |
| 7 | 0x4cbf14 | 0x4cbf38 | 1 | 2 |
| 8 | 0x4cbf38 | 0x4cbf38 | 1 | 1 |
| 9 | 0x4cbf38 | 0x4cbf40 | 2 | 0 |
| 10 | 0x4cbef4 | 0x4cbf0c | 1 | 0 |
| 11 | 0x4cbee0 | 0x4cbef0 | 4 | 2 |
| 12 | 0x4cbef4 | 0x4cbf0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbe54\n0x4cbe87"]
    BB1["Block 1\n0x4cbe88\n0x4cbea7"]
    BB2["Block 2\n0x4cbea8\n0x4cbeaf"]
    BB3["Block 3\n0x4cbeb0\n0x4cbebf"]
    BB4["Block 4\n0x4cbec0\n0x4cbec7"]
    BB5["Block 5\n0x4cbec8\n0x4cbedf"]
    BB6["Block 6\n0x4cbee0\n0x4cbef3"]
    BB7["Block 7\n0x4cbef4\n0x4cbf0f"]
    BB8["Block 8\n0x4cbf10\n0x4cbf13"]
    BB9["Block 9\n0x4cbf14\n0x4cbf43"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cbe54 | 0x4cbe87 | 13 |
| 1 | 0x4cbe88 | 0x4cbea7 | 8 |
| 2 | 0x4cbea8 | 0x4cbeaf | 2 |
| 3 | 0x4cbeb0 | 0x4cbebf | 4 |
| 4 | 0x4cbec0 | 0x4cbec7 | 2 |
| 5 | 0x4cbec8 | 0x4cbedf | 6 |
| 6 | 0x4cbee0 | 0x4cbef3 | 5 |
| 7 | 0x4cbef4 | 0x4cbf0f | 7 |
| 8 | 0x4cbf10 | 0x4cbf13 | 1 |
| 9 | 0x4cbf14 | 0x4cbf43 | 12 |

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
| 2 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325660, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4cbd4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GotoEntryExitVC["GotoEntryExitVC"]
    strncasecmp_callee["strncasecmp"]
    GotoEntryExitVC -->|"call"| strncasecmp_callee
    GotoEntryExit_callee["GotoEntryExit"]
    GotoEntryExitVC -->|"call"| GotoEntryExit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4cbed8` | No | Yes | strncasecmp |
| `GotoEntryExit` | `CEntryExitManager` | `0x4cbd4c` | `0x4cbf40` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871c28` | — | — | INDIRECTION | No | Yes |
| `0x8b4f80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CEntryExitManager::GotoEntryExitVC | CEntryExitManager | WRITE | Yes | Yes |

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

