# Function: `FindTxdSlot`

> **Qualified Name:** `CTxdStore::FindTxdSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8ea0` |
| **Signature** | `int32 FindTxdSlot(char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x7f8ea0` .. `0x7f8f77` |

## Function Metadata

**Comment:**

TxdStore.cpp:177
DWARF DIE: 12e58e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8ea0
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: int32 FindTxdSlot(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* TxdStore.cpp:177
   DWARF DIE: 12e58e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CTxdStore::FindTxdSlot(char *pName)

{
  bool bVar1;
  uint32 uVar2;
  long lVar3;
  ulong uVar4;
  
                    /* Unresolved local var: uint32 key@[???]
                       Unresolved local var: TxdDef * pTxdDef@[???] */
  uVar2 = CKeyGen::GetUppercaseKey(pName);
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (-1 < ms_lastSlotFound) {
    uVar4 = (long)ms_lastSlotFound << 6 | 0xc;
    lVar3 = (long)ms_lastSlotFound;
    do {
                    /* Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
      if (((-1 < (char)ms_pTxdPool->m_aFlags[lVar3]) &&
          (*ms_pTxdPool->m_aStorage + uVar4 != (uint8 *)0xc)) &&
         (*(uint32 *)(*ms_pTxdPool->m_aStorage + uVar4) == uVar2)) goto LAB_007f8f68;
      uVar4 = uVar4 - 0x40;
      bVar1 = 0 < lVar3;
      lVar3 = lVar3 + -1;
    } while (bVar1);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: inline int32 GetSize(CPool<TxdDef,_TxdDef> * this) */
  if (ms_lastSlotFound + 1 < ms_pTxdPool->m_nSize) {
    lVar3 = (long)(ms_lastSlotFound + 1);
    uVar4 = lVar3 << 6 | 0xc;
    do {
                    /* Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
      if (((-1 < (char)ms_pTxdPool->m_aFlags[lVar3]) &&
          (*ms_pTxdPool->m_aStorage + uVar4 != (uint8 *)0xc)) &&
         (*(uint32 *)(*ms_pTxdPool->m_aStorage + uVar4) == uVar2)) {
LAB_007f8f68:
        ms_lastSlotFound = (int32)lVar3;
        return (int32)lVar3;
      }
      lVar3 = lVar3 + 1;
      uVar4 = uVar4 + 0x40;
    } while (lVar3 < ms_pTxdPool->m_nSize);
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8ea8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7f8ea8` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f8ea8` | **INDIRECT** | `(ram, 0xe28600, 4)` | `(ram, 0xe28600, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f8eb8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xe28600, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7f8ec4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xe28600, 4)` | Signed integer less-than (<) |
| 5 | `0x7f8ec4` | **CBRANCH** | `` | `(ram, 0x7f8f0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7f8ec8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7f8ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28568, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f8ed0` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x10000019, 8), (const, 0xc, 8)` | Bitwise OR |
| 9 | `0x7f8ed0` | **INT_LEFT** | `(unique, 0x10000019, 8)` | `(register, 0x4058, 8), (const, 0x6, 8)` | Left bit shift |
| 10 | `0x7f8ed4` | **COPY** | `(unique, 0x10000117, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 11 | `0x7f8ed8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7f8ed8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x7f8ed8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000117, 8), (unique, 0x1000011f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7f8ed8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x29600, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7f8edc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000127, 1)` | Signed integer less-than (<) |
| 16 | `0x7f8edc` | **CBRANCH** | `` | `(ram, 0x7f8efc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7f8edc` | **CAST** | `(unique, 0x10000127, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 18 | `0x7f8ee0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 19 | `0x7f8ee0` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f8ee4` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f8ee4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000d7, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7f8ee8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 23 | `0x7f8eec` | **CBRANCH** | `` | `(ram, 0x7f8efc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7f8ef0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 25 | `0x7f8ef0` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f8ef0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e7, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7f8ef0` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 28 | `0x7f8ef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 29 | `0x7f8ef8` | **CBRANCH** | `` | `(ram, 0x7f8f68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7f8f00` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 31 | `0x7f8f04` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x40, 8)` | Integer subtraction |
| 32 | `0x7f8f08` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 33 | `0x7f8f08` | **CBRANCH** | `` | `(ram, 0x7f8ed8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7f8f08` | **COPY** | `(unique, 0x1000011f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 35 | `0x7f8f0c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x7f8f0c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7f8f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xe28568, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7f8f10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe28600, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x7f8f18` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 40 | `0x7f8f18` | **CBRANCH** | `` | `(ram, 0x7f8f60, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7f8f1c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x7f8f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28568, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7f8f20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x7f8f28` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x10000059, 8), (const, 0xc, 8)` | Bitwise OR |
| 45 | `0x7f8f28` | **INT_LEFT** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Left bit shift |
| 46 | `0x7f8f2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7f8f2c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x7f8f2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7f8f2c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x29600, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7f8f30` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000130, 1)` | Signed integer less-than (<) |
| 51 | `0x7f8f30` | **CBRANCH** | `` | `(ram, 0x7f8f50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7f8f30` | **CAST** | `(unique, 0x10000130, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 53 | `0x7f8f34` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 54 | `0x7f8f34` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7f8f38` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7f8f38` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000f7, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7f8f3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 58 | `0x7f8f40` | **CBRANCH** | `` | `(ram, 0x7f8f50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7f8f44` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 60 | `0x7f8f44` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7f8f44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000107, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7f8f44` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 63 | `0x7f8f48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 64 | `0x7f8f4c` | **CBRANCH** | `` | `(ram, 0x7f8f68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7f8f50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 66 | `0x7f8f58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x40, 8)` | Integer addition |
| 67 | `0x7f8f5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 68 | `0x7f8f5c` | **CBRANCH** | `` | `(ram, 0x7f8f2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7f8f68` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x7f8f68` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7f8f6c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 72 | `0x7f8f6c` | **COPY** | `(ram, 0xe28600, 4)` | `(ram, 0xe28600, 4)` | Direct copy/assignment of a value |
| 73 | `0x7f8f6c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 74 | `0x7f8f74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 75 | `0x7f8f74` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 76 | `0x7f8f74` | **COPY** | `(ram, 0xe28600, 4)` | `(ram, 0xe28600, 4)` | Direct copy/assignment of a value |
| 77 | `0x7f8f74` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 78 | `0x7f8f74` | **COPY** | `(ram, 0xe28600, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 79 | `0x7f8f74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 203 | 555 | 352 |
| lVar3 | (unique, 0x10000117, 8) | ? | — | 558 | 677 | 119 |
| lVar3 | (unique, 0x1000011f, 8) | ? | — | 558 | 678 | 120 |
| lVar3 | (register, 0x4040, 8) | ? | — | 552 | 556 | 4 |
| lVar3 | (register, 0x4040, 8) | ? | — | 50 | 558 | 508 |
| lVar3 | (register, 0x4040, 8) | ? | — | 156 | 556 | 400 |
| lVar3 | (register, 0x4040, 8) | ? | — | 133 | 625 | 492 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 219 | 579 | 360 |
| uVar4 | (unique, 0x29600, 8) | ? | — | 41 | 582 | 541 |
| uVar4 | (unique, 0x29600, 8) | ? | — | 148 | 579 | 431 |
| uVar4 | (register, 0x4068, 8) | ? | — | 105 | 672 | 567 |
| uVar4 | (register, 0x4068, 8) | ? | — | 105 | 582 | 477 |
| uVar4 | (register, 0x4068, 8) | ? | — | 219 | 676 | 457 |
| bVar1 | (unique, 0x2800, 1) | ? | — | 108 | 109 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 8 | 194 | 186 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x7f8f68 | SUBPIECE@0x7f8f68 |
| lVar3 | (register, 0x4040, 8) | 0x7f8ed8 | PTRADD@0x7f8ed8, INT_ADD@0x7f8f00, INT_SLESS@0x7f8f08, MULTIEQUAL@0x7f8f68 |
| lVar3 | (register, 0x4040, 8) | 0x7f8f2c | PTRADD@0x7f8f2c, MULTIEQUAL@0x7f8f68, INT_ADD@0x7f8f50 |
| uVar4 | (register, 0x4068, 8) | 0x7f8ed8 | PTRADD@0x7f8ee4, PTRADD@0x7f8ef0, INT_SUB@0x7f8f04 |
| uVar4 | (register, 0x4068, 8) | 0x7f8f2c | PTRADD@0x7f8f38, PTRADD@0x7f8f44, INT_ADD@0x7f8f58 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 43

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8ea0 | — |
| block_1 | BlockNode | B1 | 0x7f8ec8 | — |
| block_2 | BlockNode | B2 | 0x7f8ed8 | — |
| block_3 | BlockNode | B3 | 0x7f8ee0 | — |
| block_4 | BlockNode | B4 | 0x7f8ef0 | — |
| block_5 | BlockNode | B5 | 0x7f8efc | — |
| block_6 | BlockNode | B6 | 0x7f8f0c | — |
| block_7 | BlockNode | B7 | 0x7f8f1c | — |
| block_8 | BlockNode | B8 | 0x7f8f2c | — |
| block_9 | BlockNode | B9 | 0x7f8f34 | — |
| block_10 | BlockNode | B10 | 0x7f8f44 | — |
| block_11 | BlockNode | B11 | 0x7f8f68 | — |
| block_12 | BlockNode | B12 | 0x7f8f50 | — |
| block_13 | BlockNode | B13 | 0x7f8f60 | — |
| stmt_0 | StmtNode | call | 0x7f8ea8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f8ea8 | 1 |
| expr_3 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f8ea8 | 2 |
| expr_5 | ExprNode | (ram, 0xe28600, 4) (ram, 0xe28600, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f8eb8 | 3 |
| expr_7 | ExprNode | (register, 0x4058, 8) (ram, 0xe28600, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f8ec4 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (ram, 0xe28600, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7f8ec4 | 5 |
| expr_11 | ExprNode | None (ram, 0x7f8f0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7f8ec8 | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f8ec8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (ram, 0xe28568, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f8ed0 | 8 |
| expr_17 | ExprNode | (unique, 0x29600, 8) (unique, 0x10000019, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f8ed0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 8) (register, 0x4058, 8), (const, 0x6, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f8ed4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000117, 8) (register, 0x4058, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f8ed8 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | load | 0x7f8ed8 | 12 |
| expr_25 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f8ed8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x10000117, 8), (unique, 0x1000011f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f8ed8 | 14 |
| expr_29 | ExprNode | (register, 0x4068, 8) (unique, 0x29600, 8), (register, 0x4068, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f8edc | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000127, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x7f8edc | 16 |
| expr_33 | ExprNode | None (ram, 0x7f8efc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f8edc | 17 |
| expr_35 | ExprNode | (unique, 0x10000127, 1) (unique, 0x4b700, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7f8ee0 | 18 |
| expr_37 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f8ee0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b7, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f8ee4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f8ee4 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d7, 8), (register, 0x4068, 8), (const, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x7f8ee8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7f8eec | 23 |
| expr_47 | ExprNode | None (ram, 0x7f8efc, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7f8ef0 | 24 |
| expr_49 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f8ef0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f8ef0 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e7, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x7f8ef0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000128, 8) (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f8ef4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7f8ef8 | 29 |
| expr_59 | ExprNode | None (ram, 0x7f8f68, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f8f00 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f8f04 | 31 |
| expr_63 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x40, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f8f08 | 32 |
| expr_65 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x7f8f08 | 33 |
| expr_67 | ExprNode | None (ram, 0x7f8ed8, 1), (unique, 0x2800, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f8f08 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7f8f0c | 35 |
| expr_71 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f8f0c | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f8f0c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (ram, 0xe28568, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f8f10 | 38 |
| expr_77 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe28600, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f8f18 | 39 |
| expr_79 | ExprNode | (unique, 0x2200, 1) (unique, 0x22f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7f8f18 | 40 |
| expr_81 | ExprNode | None (ram, 0x7f8f60, 1), (unique, 0x2200, 1) | — | — |
| stmt_82 | StmtNode | load | 0x7f8f1c | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f8f1c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (ram, 0xe28568, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f8f20 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f8f28 | 44 |
| expr_89 | ExprNode | (unique, 0x29600, 8) (unique, 0x10000059, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f8f28 | 45 |
| expr_91 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f8f2c | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_94 | StmtNode | load | 0x7f8f2c | 47 |
| expr_95 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f8f2c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f8f2c | 49 |
| expr_99 | ExprNode | (register, 0x4068, 8) (unique, 0x29600, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f8f30 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000130, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x7f8f30 | 51 |
| expr_103 | ExprNode | None (ram, 0x7f8f50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f8f30 | 52 |
| expr_105 | ExprNode | (unique, 0x10000130, 1) (unique, 0x4b700, 1) | — | — |
| stmt_106 | StmtNode | load | 0x7f8f34 | 53 |
| expr_107 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f8f34 | 54 |
| expr_109 | ExprNode | (unique, 0x100000cf, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f8f38 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f8f38 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000f7, 8), (register, 0x4068, 8), (const, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x7f8f3c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0xc, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x7f8f40 | 58 |
| expr_117 | ExprNode | None (ram, 0x7f8f50, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x7f8f44 | 59 |
| expr_119 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f8f44 | 60 |
| expr_121 | ExprNode | (unique, 0x10000107, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f8f44 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000107, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x7f8f44 | 62 |
| expr_125 | ExprNode | (unique, 0x10000131, 8) (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f8f48 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x7f8f4c | 64 |
| expr_129 | ExprNode | None (ram, 0x7f8f68, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f8f50 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f8f58 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x40, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f8f5c | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x7f8f5c | 68 |
| expr_137 | ExprNode | None (ram, 0x7f8f2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f8f68 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f8f68 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f8f6c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f8f6c | 72 |
| expr_145 | ExprNode | (ram, 0xe28600, 4) (ram, 0xe28600, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f8f6c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |
| stmt_148 | StmtNode | return | 0x7f8f74 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f8f74 | 75 |
| expr_151 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f8f74 | 76 |
| expr_153 | ExprNode | (ram, 0xe28600, 4) (ram, 0xe28600, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f8f74 | 77 |
| expr_155 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f8f74 | 78 |
| expr_157 | ExprNode | (ram, 0xe28600, 4) (register, 0x4040, 4) | — | — |
| stmt_158 | StmtNode | return | 0x7f8f74 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f8ea8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7f8ea8 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x8, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x8, 4) | inferred |
| 2 | 0x7f8ea8 | (ram, 0xe28600, 4) = indirect((ram, 0xe28600, 4), (const, 0x8, 4)) | (ram, 0xe28600, 4) | (ram, 0xe28600, 4), (const, 0x8, 4) | inferred |
| 3 | 0x7f8eb8 | (register, 0x4058, 8) = int_sext((ram, 0xe28600, 4)) | (register, 0x4058, 8) | (ram, 0xe28600, 4) | inferred |
| 4 | 0x7f8ec4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xe28600, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xe28600, 4) | inferred |
| 5 | 0x7f8ec4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f8f0c, 1) |  | (ram, 0x7f8f0c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x7f8ec8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7f8ec8 | (unique, 0xc200, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xe28568, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7f8ed0 | (unique, 0x29600, 8) = int_or((unique, 0x10000019, 8), (const, 0xc, 8)) | (unique, 0x29600, 8) | (unique, 0x10000019, 8), (const, 0xc, 8) | inferred |
| 9 | 0x7f8ed0 | (unique, 0x10000019, 8) = int_left((register, 0x4058, 8), (const, 0x6, 8)) | (unique, 0x10000019, 8) | (register, 0x4058, 8), (const, 0x6, 8) | inferred |
| 10 | 0x7f8ed4 | (unique, 0x10000117, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000117, 8) | (register, 0x4058, 8) | inferred |
| 11 | 0x7f8ed8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 12 | 0x7f8ed8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x7f8ed8 | (register, 0x4040, 8) = phi((unique, 0x10000117, 8), (unique, 0x1000011f, 8)) | (register, 0x4040, 8) | (unique, 0x10000117, 8), (unique, 0x1000011f, 8) | inferred |
| 14 | 0x7f8ed8 | (register, 0x4068, 8) = phi((unique, 0x29600, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x29600, 8), (register, 0x4068, 8) | inferred |
| 15 | 0x7f8edc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000127, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000127, 1) | inferred |
| 16 | 0x7f8edc | if ((unique, 0x30c00, 1)) goto (ram, 0x7f8efc, 1) |  | (ram, 0x7f8efc, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x7f8edc | (unique, 0x10000127, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000127, 1) | (unique, 0x4b700, 1) | inferred |
| 18 | 0x7f8ee0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 19 | 0x7f8ee0 | (unique, 0x100000b7, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7f8ee4 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7f8ee4 | (unique, 0x24100, 8) = ptradd((unique, 0x100000d7, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d7, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 22 | 0x7f8ee8 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0xc, 8) | inferred |
| 23 | 0x7f8eec | if ((register, 0x108, 1)) goto (ram, 0x7f8efc, 1) |  | (ram, 0x7f8efc, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7f8ef0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 25 | 0x7f8ef0 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7f8ef0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e7, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e7, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 27 | 0x7f8ef0 | (unique, 0x10000128, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000128, 8) | (unique, 0xe300, 8) | inferred |
| 28 | 0x7f8ef4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x7f8ef8 | if ((register, 0x108, 1)) goto (ram, 0x7f8f68, 1) |  | (ram, 0x7f8f68, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7f8f00 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 31 | 0x7f8f04 | (register, 0x4068, 8) = (register, 0x4068, 8) - (const, 0x40, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x40, 8) | exact |
| 32 | 0x7f8f08 | (unique, 0x2800, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2800, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x7f8f08 | if ((unique, 0x2800, 1)) goto (ram, 0x7f8ed8, 1) |  | (ram, 0x7f8ed8, 1), (unique, 0x2800, 1) | inferred |
| 34 | 0x7f8f08 | (unique, 0x1000011f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000011f, 8) | (register, 0x4040, 8) | inferred |
| 35 | 0x7f8f0c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x7f8f0c | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 37 | 0x7f8f0c | (unique, 0xc000, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xe28568, 8), (const, 0x10, 8) | inferred |
| 38 | 0x7f8f10 | (unique, 0x22f00, 4) = (ram, 0xe28600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe28600, 4), (const, 0x1, 4) | exact |
| 39 | 0x7f8f18 | (unique, 0x2200, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x4cd00, 4)) | (unique, 0x2200, 1) | (unique, 0x22f00, 4), (unique, 0x4cd00, 4) | inferred |
| 40 | 0x7f8f18 | if ((unique, 0x2200, 1)) goto (ram, 0x7f8f60, 1) |  | (ram, 0x7f8f60, 1), (unique, 0x2200, 1) | inferred |
| 41 | 0x7f8f1c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x7f8f1c | (unique, 0xc200, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xe28568, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7f8f20 | (register, 0x4040, 8) = int_sext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 44 | 0x7f8f28 | (unique, 0x29600, 8) = int_or((unique, 0x10000059, 8), (const, 0xc, 8)) | (unique, 0x29600, 8) | (unique, 0x10000059, 8), (const, 0xc, 8) | inferred |
| 45 | 0x7f8f28 | (unique, 0x10000059, 8) = int_left((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 46 | 0x7f8f2c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 47 | 0x7f8f2c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x7f8f2c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x7f8f2c | (register, 0x4068, 8) = phi((unique, 0x29600, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x29600, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x7f8f30 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000130, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000130, 1) | inferred |
| 51 | 0x7f8f30 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f8f50, 1) |  | (ram, 0x7f8f50, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x7f8f30 | (unique, 0x10000130, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000130, 1) | (unique, 0x4b700, 1) | inferred |
| 53 | 0x7f8f34 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 54 | 0x7f8f34 | (unique, 0x100000cf, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7f8f38 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7f8f38 | (unique, 0x24100, 8) = ptradd((unique, 0x100000f7, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000f7, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 57 | 0x7f8f3c | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0xc, 8) | inferred |
| 58 | 0x7f8f40 | if ((register, 0x108, 1)) goto (ram, 0x7f8f50, 1) |  | (ram, 0x7f8f50, 1), (register, 0x108, 1) | inferred |
| 59 | 0x7f8f44 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 60 | 0x7f8f44 | (unique, 0x10000107, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7f8f44 | (unique, 0xe300, 8) = ptradd((unique, 0x10000107, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000107, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 62 | 0x7f8f44 | (unique, 0x10000131, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000131, 8) | (unique, 0xe300, 8) | inferred |
| 63 | 0x7f8f48 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 64 | 0x7f8f4c | if ((register, 0x108, 1)) goto (ram, 0x7f8f68, 1) |  | (ram, 0x7f8f68, 1), (register, 0x108, 1) | inferred |
| 65 | 0x7f8f50 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 66 | 0x7f8f58 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x40, 8) | exact |
| 67 | 0x7f8f5c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 68 | 0x7f8f5c | if ((unique, 0x2400, 1)) goto (ram, 0x7f8f2c, 1) |  | (ram, 0x7f8f2c, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x7f8f68 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 70 | 0x7f8f68 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 71 | 0x7f8f6c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 72 | 0x7f8f6c | (ram, 0xe28600, 4) = copy((ram, 0xe28600, 4)) | (ram, 0xe28600, 4) | (ram, 0xe28600, 4) | inferred |
| 73 | 0x7f8f6c | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |
| 74 | 0x7f8f74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 75 | 0x7f8f74 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |
| 76 | 0x7f8f74 | (ram, 0xe28600, 4) = copy((ram, 0xe28600, 4)) | (ram, 0xe28600, 4) | (ram, 0xe28600, 4) | inferred |
| 77 | 0x7f8f74 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |
| 78 | 0x7f8f74 | (ram, 0xe28600, 4) = copy((register, 0x4040, 4)) | (ram, 0xe28600, 4) | (register, 0x4040, 4) | inferred |
| 79 | 0x7f8f74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8ea0\n0x7f8ec4"]
    BB1["Block 1\n0x7f8ec8\n0x7f8ed4"]
    BB2["Block 2\n0x7f8ed8\n0x7f8edc"]
    BB3["Block 3\n0x7f8ee0\n0x7f8eec"]
    BB4["Block 4\n0x7f8ef0\n0x7f8ef8"]
    BB5["Block 5\n0x7f8efc\n0x7f8f08"]
    BB6["Block 6\n0x7f8f0c\n0x7f8f18"]
    BB7["Block 7\n0x7f8f1c\n0x7f8f28"]
    BB8["Block 8\n0x7f8f2c\n0x7f8f30"]
    BB9["Block 9\n0x7f8f34\n0x7f8f40"]
    BB10["Block 10\n0x7f8f44\n0x7f8f4c"]
    BB11["Block 11\n0x7f8f68\n0x7f8f74"]
    BB12["Block 12\n0x7f8f50\n0x7f8f5c"]
    BB13["Block 13\n0x7f8f60\n0x7f8f74"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8ea0 | 0x7f8ec4 | 0 | 2 |
| 1 | 0x7f8ec8 | 0x7f8ed4 | 1 | 1 |
| 2 | 0x7f8ed8 | 0x7f8edc | 2 | 2 |
| 3 | 0x7f8ee0 | 0x7f8eec | 1 | 2 |
| 4 | 0x7f8ef0 | 0x7f8ef8 | 1 | 2 |
| 5 | 0x7f8efc | 0x7f8f08 | 3 | 2 |
| 6 | 0x7f8f0c | 0x7f8f18 | 2 | 2 |
| 7 | 0x7f8f1c | 0x7f8f28 | 1 | 1 |
| 8 | 0x7f8f2c | 0x7f8f30 | 2 | 2 |
| 9 | 0x7f8f34 | 0x7f8f40 | 1 | 2 |
| 10 | 0x7f8f44 | 0x7f8f4c | 1 | 2 |
| 11 | 0x7f8f68 | 0x7f8f74 | 2 | 0 |
| 12 | 0x7f8f50 | 0x7f8f5c | 3 | 2 |
| 13 | 0x7f8f60 | 0x7f8f74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8ea0\n0x7f8ec7"]
    BB1["Block 1\n0x7f8ec8\n0x7f8ed7"]
    BB2["Block 2\n0x7f8ed8\n0x7f8edf"]
    BB3["Block 3\n0x7f8ee0\n0x7f8eef"]
    BB4["Block 4\n0x7f8ef0\n0x7f8efb"]
    BB5["Block 5\n0x7f8efc\n0x7f8f0b"]
    BB6["Block 6\n0x7f8f0c\n0x7f8f1b"]
    BB7["Block 7\n0x7f8f1c\n0x7f8f2b"]
    BB8["Block 8\n0x7f8f2c\n0x7f8f33"]
    BB9["Block 9\n0x7f8f34\n0x7f8f43"]
    BB10["Block 10\n0x7f8f44\n0x7f8f4f"]
    BB11["Block 11\n0x7f8f50\n0x7f8f5f"]
    BB12["Block 12\n0x7f8f60\n0x7f8f67"]
    BB13["Block 13\n0x7f8f68\n0x7f8f6b"]
    BB14["Block 14\n0x7f8f6c\n0x7f8f77"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8ea0 | 0x7f8ec7 | 10 |
| 1 | 0x7f8ec8 | 0x7f8ed7 | 4 |
| 2 | 0x7f8ed8 | 0x7f8edf | 2 |
| 3 | 0x7f8ee0 | 0x7f8eef | 4 |
| 4 | 0x7f8ef0 | 0x7f8efb | 3 |
| 5 | 0x7f8efc | 0x7f8f0b | 4 |
| 6 | 0x7f8f0c | 0x7f8f1b | 4 |
| 7 | 0x7f8f1c | 0x7f8f2b | 4 |
| 8 | 0x7f8f2c | 0x7f8f33 | 2 |
| 9 | 0x7f8f34 | 0x7f8f43 | 4 |
| 10 | 0x7f8f44 | 0x7f8f4f | 3 |
| 11 | 0x7f8f50 | 0x7f8f5f | 4 |
| 12 | 0x7f8f60 | 0x7f8f67 | 2 |
| 13 | 0x7f8f68 | 0x7f8f6b | 1 |
| 14 | 0x7f8f6c | 0x7f8f77 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |
| 8 | 12 |
| 6 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTxdSlot["FindTxdSlot"]
    FindTxdSlot_caller["FindTxdSlot"]
    FindTxdSlot_caller --> FindTxdSlot
    GetUppercaseKey_callee["GetUppercaseKey"]
    FindTxdSlot -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x7f8ea8` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e50` | — | — | DATA | No | Yes |
| `0x32fb4c` | CTxdStore::FindTxdSlot | CTxdStore | COMPUTED_CALL | Yes | Yes |
| `0x887630` | — | — | INDIRECTION | No | Yes |
| `0x90eda8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTxdStore::FindTxdSlot | CTxdStore | WRITE | Yes | Yes |

## Class Context: `CTxdStore`

```mermaid
classDiagram
    class CTxdStore {
        undefined ?
        RemoveRefWithoutDelete()
        PushCurrentTxd()
        RemoveRef()
        AddTxdSlot()
        FinishLoadTxd()
    }
    note "No inheritance relations found"
```

