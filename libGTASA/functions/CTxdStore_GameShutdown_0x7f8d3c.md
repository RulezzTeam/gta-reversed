# Function: `GameShutdown`

> **Qualified Name:** `CTxdStore::GameShutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8d3c` |
| **Signature** | `void GameShutdown(CTxdStore * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x7f8d3c` .. `0x7f8df3` |

## Function Metadata

**Comment:**

TxdStore.cpp:106
DWARF DIE: 12e56d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8d3c
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void GameShutdown(CTxdStore * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryDestroy @ 0x329950 | (global)
 * TYPE: CTxdStore * | CTxdStore
 * TYPE: CPool<TxdDef,_TxdDef> * | CPool<TxdDef,_TxdDef>
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 */

/* TxdStore.cpp:106
   DWARF DIE: 12e56d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CTxdStore::GameShutdown(CTxdStore *this)

{
  long lVar1;
  CPool<TxdDef,_TxdDef> *pCVar2;
  int iVar3;
  uint8 *puVar4;
  StorageType *pauVar5;
  StorageType *pauVar6;
  long lVar7;
  
  lVar7 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline bool IsValidSlot(int32 index) */
                    /* Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
    puVar4 = ms_pTxdPool->m_aFlags;
    if (((-1 < (char)puVar4[lVar7]) &&
        (pauVar6 = ms_pTxdPool->m_aStorage + lVar7, pauVar6 != (StorageType *)0x0)) &&
       (*(short *)(*pauVar6 + 8) == 0)) {
                    /* Begin: inline void RemoveTxdSlot(int32 index)
                       Unresolved local var: TxdDef * pTxdDef@[???] */
      if (*(RwTexDictionary **)*pauVar6 == (RwTexDictionary *)0x0) {
LAB_007f8d9c:
        pauVar5 = ms_pTxdPool->m_aStorage;
        pauVar6 = pauVar5 + lVar7;
      }
      else {
        RwTexDictionaryDestroy(*(RwTexDictionary **)*pauVar6);
        puVar4 = ms_pTxdPool->m_aFlags;
                    /* Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
        if (-1 < (char)puVar4[lVar7]) goto LAB_007f8d9c;
        pauVar5 = ms_pTxdPool->m_aStorage;
        pauVar6 = (StorageType *)0x0;
      }
      pCVar2 = ms_pTxdPool;
                    /* Begin: inline void Delete(CPool<TxdDef,_TxdDef> * this,
                       anon_struct_64_7_92ed9169 * pT)
                       Unresolved local var: int32 index@[???] */
      lVar1 = ((long)pauVar6 - (long)pauVar5) * 0x4000000 >> 0x20;
                    /* Begin: inline void SetIsFree(CPool<TxdDef,_TxdDef> * this, int32 index, bool
                       bIsFree) */
      puVar4[lVar1] = puVar4[lVar1] | 0x80;
      iVar3 = (int)((ulong)((long)pauVar6 - (long)pauVar5) >> 6);
      if (iVar3 < pCVar2->m_nFreeIndex) {
        pCVar2->m_nFreeIndex = iVar3;
      }
    }
    lVar7 = lVar7 + 1;
    if (lVar7 == 5000) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8d54` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7f8d5c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x7f8d5c` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7f8d60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7f8d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28568, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f8d64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7f8d64` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x7f8d68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000b3, 1)` | Signed integer less-than (<) |
| 8 | `0x7f8d68` | **CBRANCH** | `` | `(ram, 0x7f8dd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7f8d68` | **CAST** | `(unique, 0x100000b3, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 10 | `0x7f8d6c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 11 | `0x7f8d6c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f8d70` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4098, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7f8d74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x7f8d74` | **CBRANCH** | `` | `(ram, 0x7f8dd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7f8d78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 16 | `0x7f8d78` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f8d78` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7f8d78` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 19 | `0x7f8d7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 20 | `0x7f8d7c` | **CBRANCH** | `` | `(ram, 0x7f8dd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7f8d80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 22 | `0x7f8d80` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7f8d80` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 24 | `0x7f8d84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x7f8d84` | **CBRANCH** | `` | `(ram, 0x7f8d9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7f8d88` | **CALL** | `` | `(ram, 0x329950, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x7f8d88` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f8d90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x7f8d90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28568, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7f8d94` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7f8d94` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x7f8d98` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000c4, 1)` | Signed integer less-than (<) |
| 33 | `0x7f8d98` | **CBRANCH** | `` | `(ram, 0x7f8da8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7f8d98` | **CAST** | `(unique, 0x100000c4, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 35 | `0x7f8d9c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 36 | `0x7f8d9c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7f8d9c` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7f8d9c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7f8da0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4098, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7f8da4` | **BRANCH** | `` | `(ram, 0x7f8db0, 1)` | Unconditional jump to target address |
| 41 | `0x7f8da8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 42 | `0x7f8da8` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7f8dac` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x7f8db0` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x100000c5, 8), (unique, 0x100000cd, 8)` | Integer subtraction |
| 45 | `0x7f8db0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7f8db0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7f8db0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7f8db0` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7f8db0` | **COPY** | `(unique, 0x100000ab, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 50 | `0x7f8db0` | **CAST** | `(unique, 0x100000c5, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 51 | `0x7f8db0` | **CAST** | `(unique, 0x100000cd, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 52 | `0x7f8db4` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4050, 8), (const, 0x4000000, 8)` | Integer multiplication |
| 53 | `0x7f8db4` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x6bc00, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 54 | `0x7f8db8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7f8db8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x7f8dbc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 57 | `0x7f8dc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7f8dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 59 | `0x7f8dc0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f8dc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x7f8dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7f8dc8` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x100000d5, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 63 | `0x7f8dc8` | **CAST** | `(unique, 0x100000d5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 64 | `0x7f8dcc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x7f8dd0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 66 | `0x7f8dd0` | **CBRANCH** | `` | `(ram, 0x7f8dd8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7f8dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 68 | `0x7f8dd4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f8dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7f8dd8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 71 | `0x7f8dd8` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7f8ddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1388, 8)` | Integer equality comparison (==) |
| 73 | `0x7f8de0` | **CBRANCH** | `` | `(ram, 0x7f8d5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7f8df0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x7f8df0` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar2 | (unique, 0x100000ab, 8) | ? | — | 420 | 427 | 7 |
| lVar1 | (unique, 0x6bc00, 8) | ? | — | 97 | 111 | 14 |
| pauVar6 | (unique, 0x24100, 8) | ? | — | 52 | 425 | 373 |
| pauVar6 | (unique, 0x24100, 8) | ? | — | 339 | 426 | 87 |
| pauVar6 | (register, 0x4058, 8) | ? | — | 339 | 432 | 93 |
| pauVar6 | (register, 0x4058, 8) | ? | — | 168 | 339 | 171 |
| pauVar5 | (register, 0x4050, 8) | ? | — | 330 | 433 | 103 |
| pauVar5 | (register, 0x4050, 8) | ? | — | 81 | 426 | 345 |
| pauVar5 | (register, 0x4050, 8) | ? | — | 167 | 330 | 163 |
| puVar4 | (register, 0x4048, 8) | ? | — | 102 | 325 | 223 |
| puVar4 | (register, 0x4048, 8) | ? | — | 324 | 325 | 1 |
| puVar4 | (register, 0x4048, 8) | ? | — | 30 | 324 | 294 |
| puVar4 | (register, 0x4048, 8) | ? | — | 68 | 325 | 257 |
| iVar3 | (register, 0x4048, 4) | ? | — | 127 | 319 | 192 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 134 | 350 | 216 |
| lVar7 | (register, 0x4098, 8) | ? | — | 34 | 426 | 392 |
| lVar7 | (register, 0x4098, 8) | ? | — | 25 | 350 | 325 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTxdStore * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar6 | (register, 0x4058, 8) | 0x7f8db0 | CAST@0x7f8db0 |
| pauVar5 | (register, 0x4050, 8) | 0x7f8db0 | CAST@0x7f8db0 |
| puVar4 | (register, 0x4048, 8) | 0x7f8db0 | PTRADD@0x7f8db8, PTRADD@0x7f8dc0 |
| puVar4 | (register, 0x4048, 8) | 0x7f8d9c | MULTIEQUAL@0x7f8db0 |
| lVar7 | (register, 0x4098, 8) | 0x7f8d5c | PTRADD@0x7f8d64, PTRADD@0x7f8d70, PTRADD@0x7f8d94, PTRADD@0x7f8da0, INT_ADD@0x7f8dd8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 49

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8d3c | — |
| block_1 | BlockNode | B1 | 0x7f8d5c | — |
| block_2 | BlockNode | B2 | 0x7f8d6c | — |
| block_3 | BlockNode | B3 | 0x7f8d78 | — |
| block_4 | BlockNode | B4 | 0x7f8d80 | — |
| block_5 | BlockNode | B5 | 0x7f8d88 | — |
| block_6 | BlockNode | B6 | 0x7f8da8 | — |
| block_7 | BlockNode | B7 | 0x7f8d9c | — |
| block_8 | BlockNode | B8 | 0x7f8db0 | — |
| block_9 | BlockNode | B9 | 0x7f8dd4 | — |
| block_10 | BlockNode | B10 | 0x7f8dd8 | — |
| block_11 | BlockNode | B11 | 0x7f8de4 | — |
| stmt_0 | StmtNode | assignment | 0x7f8d54 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f8d5c | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f8d5c | 2 |
| expr_5 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7f8d60 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f8d60 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (ram, 0xe28568, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f8d64 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | load | 0x7f8d64 | 6 |
| expr_13 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f8d68 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000b3, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7f8d68 | 8 |
| expr_17 | ExprNode | None (ram, 0x7f8dd8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f8d68 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x4b700, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7f8d6c | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f8d6c | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f8d70 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x7f8d74 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7f8d74 | 14 |
| expr_29 | ExprNode | None (ram, 0x7f8dd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7f8d78 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f8d78 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f8d78 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008b, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f8d78 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f8d7c | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x7f8d7c | 20 |
| expr_41 | ExprNode | None (ram, 0x7f8dd8, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7f8d80 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f8d80 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f8d80 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f8d84 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7f8d84 | 25 |
| expr_51 | ExprNode | None (ram, 0x7f8d9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x7f8d88 | 26 |
| expr_53 | ExprNode | None (ram, 0x329950, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f8d88 | 27 |
| expr_55 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | load | 0x7f8d90 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f8d90 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (ram, 0xe28568, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f8d94 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_62 | StmtNode | load | 0x7f8d94 | 31 |
| expr_63 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f8d98 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000c4, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x7f8d98 | 33 |
| expr_67 | ExprNode | None (ram, 0x7f8da8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f8d98 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x4b700, 1) | — | — |
| stmt_70 | StmtNode | load | 0x7f8d9c | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f8d9c | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f8d9c | 37 |
| expr_75 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f8d9c | 38 |
| expr_77 | ExprNode | (unique, 0x10000063, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f8da0 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_80 | StmtNode | branch | 0x7f8da4 | 40 |
| expr_81 | ExprNode | None (ram, 0x7f8db0, 1) | — | — |
| stmt_82 | StmtNode | load | 0x7f8da8 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f8da8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006b, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f8dac | 43 |
| expr_87 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f8db0 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (unique, 0x100000c5, 8), (unique, 0x100000cd, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f8db0 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f8db0 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f8db0 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (register, 0x4058, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f8db0 | 48 |
| expr_97 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f8db0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ab, 8) (ram, 0xe28568, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f8db0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4058, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f8db0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4050, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f8db4 | 52 |
| expr_105 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4050, 8), (const, 0x4000000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f8db4 | 53 |
| expr_107 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x6bc00, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f8db8 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7f8db8 | 55 |
| expr_111 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f8dbc | 56 |
| expr_113 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f8dc0 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | store | 0x7f8dc0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f8dc0 | 59 |
| expr_119 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x70, 4) | — | — |
| stmt_120 | StmtNode | load | 0x7f8dc4 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f8dc4 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8), (const, 0x14, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f8dc8 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (unique, 0x100000d5, 8), (const, 0x6, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f8dc8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4050, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f8dcc | 64 |
| expr_129 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f8dd0 | 65 |
| expr_131 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7f8dd0 | 66 |
| expr_133 | ExprNode | None (ram, 0x7f8dd8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_134 | StmtNode | store | 0x7f8dd4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f8dd4 | 68 |
| expr_137 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x82, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f8dd4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8), (const, 0x14, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f8dd8 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f8dd8 | 71 |
| expr_143 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)... | — | — |
| stmt_144 | StmtNode | assignment | 0x7f8ddc | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1388, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x7f8de0 | 73 |
| expr_147 | ExprNode | None (ram, 0x7f8d5c, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | return | 0x7f8df0 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f8df0 | 75 |
| expr_151 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f8d54 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7f8d5c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x7f8d5c | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 3 | 0x7f8d60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7f8d60 | (unique, 0xc200, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xe28568, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7f8d64 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 6 | 0x7f8d64 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x7f8d68 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000b3, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000b3, 1) | inferred |
| 8 | 0x7f8d68 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f8dd8, 1) |  | (ram, 0x7f8dd8, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x7f8d68 | (unique, 0x100000b3, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000b3, 1) | (unique, 0x4b700, 1) | inferred |
| 10 | 0x7f8d6c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 11 | 0x7f8d6c | (unique, 0x1000004b, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7f8d70 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4098, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4098, 8), (const, 0x40, 8) | inferred |
| 13 | 0x7f8d74 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7f8d74 | if ((unique, 0x31600, 1)) goto (ram, 0x7f8dd8, 1) |  | (ram, 0x7f8dd8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x7f8d78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 16 | 0x7f8d78 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7f8d78 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000008b, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 18 | 0x7f8d78 | (unique, 0x100000b4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000b4, 8) | (unique, 0xbe00, 8) | inferred |
| 19 | 0x7f8d7c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 20 | 0x7f8d7c | if ((unique, 0x31300, 1)) goto (ram, 0x7f8dd8, 1) |  | (ram, 0x7f8dd8, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x7f8d80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 22 | 0x7f8d80 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7f8d80 | (unique, 0x100000bc, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000009b, 8) | inferred |
| 24 | 0x7f8d84 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7f8d84 | if ((unique, 0x31600, 1)) goto (ram, 0x7f8d9c, 1) |  | (ram, 0x7f8d9c, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x7f8d88 | (ram, 0x329950, 8)((register, 0x4000, 8)) |  | (ram, 0x329950, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x7f8d88 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x40, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x40, 4) | inferred |
| 28 | 0x7f8d90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x7f8d90 | (unique, 0xc200, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xe28568, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7f8d94 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 31 | 0x7f8d94 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x7f8d98 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000c4, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000c4, 1) | inferred |
| 33 | 0x7f8d98 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f8da8, 1) |  | (ram, 0x7f8da8, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x7f8d98 | (unique, 0x100000c4, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000c4, 1) | (unique, 0x4b700, 1) | inferred |
| 35 | 0x7f8d9c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 36 | 0x7f8d9c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 37 | 0x7f8d9c | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 38 | 0x7f8d9c | (unique, 0x10000063, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7f8da0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4098, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4098, 8), (const, 0x40, 8) | inferred |
| 40 | 0x7f8da4 | branch((ram, 0x7f8db0, 1)) |  | (ram, 0x7f8db0, 1) | inferred |
| 41 | 0x7f8da8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 42 | 0x7f8da8 | (unique, 0x1000006b, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7f8dac | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x7f8db0 | (register, 0x4050, 8) = (unique, 0x100000c5, 8) - (unique, 0x100000cd, 8) | (register, 0x4050, 8) | (unique, 0x100000c5, 8), (unique, 0x100000cd, 8) | exact |
| 45 | 0x7f8db0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 46 | 0x7f8db0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 47 | 0x7f8db0 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (register, 0x4058, 8) | inferred |
| 48 | 0x7f8db0 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 49 | 0x7f8db0 | (unique, 0x100000ab, 8) = copy((ram, 0xe28568, 8)) | (unique, 0x100000ab, 8) | (ram, 0xe28568, 8) | inferred |
| 50 | 0x7f8db0 | (unique, 0x100000c5, 8) = cast((register, 0x4058, 8)) | (unique, 0x100000c5, 8) | (register, 0x4058, 8) | inferred |
| 51 | 0x7f8db0 | (unique, 0x100000cd, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000cd, 8) | (register, 0x4050, 8) | inferred |
| 52 | 0x7f8db4 | (unique, 0x6bc00, 8) = int_mult((register, 0x4050, 8), (const, 0x4000000, 8)) | (unique, 0x6bc00, 8) | (register, 0x4050, 8), (const, 0x4000000, 8) | inferred |
| 53 | 0x7f8db4 | (unique, 0x6bc00, 8) = int_sright((unique, 0x6bc00, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x6bc00, 8), (const, 0x20, 8) | inferred |
| 54 | 0x7f8db8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 55 | 0x7f8db8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x7f8dbc | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 57 | 0x7f8dc0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 58 | 0x7f8dc0 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 59 | 0x7f8dc0 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x70, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x70, 4) | inferred |
| 60 | 0x7f8dc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x7f8dc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8), (const, 0x14, 8) | inferred |
| 62 | 0x7f8dc8 | (register, 0x4048, 8) = int_right((unique, 0x100000d5, 8), (const, 0x6, 8)) | (register, 0x4048, 8) | (unique, 0x100000d5, 8), (const, 0x6, 8) | inferred |
| 63 | 0x7f8dc8 | (unique, 0x100000d5, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000d5, 8) | (register, 0x4050, 8) | inferred |
| 64 | 0x7f8dcc | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 65 | 0x7f8dd0 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 66 | 0x7f8dd0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f8dd8, 1) |  | (ram, 0x7f8dd8, 1), (unique, 0x2b00, 1) | inferred |
| 67 | 0x7f8dd4 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 68 | 0x7f8dd4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x82, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x82, 4) | inferred |
| 69 | 0x7f8dd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8), (const, 0x14, 8) | inferred |
| 70 | 0x7f8dd8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 71 | 0x7f8dd8 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0... | inferred |
| 72 | 0x7f8ddc | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x1388, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1388, 8) | inferred |
| 73 | 0x7f8de0 | if ((register, 0x108, 1)) goto (ram, 0x7f8d5c, 1) |  | (ram, 0x7f8d5c, 1), (register, 0x108, 1) | inferred |
| 74 | 0x7f8df0 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x7f8df0 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8d3c\n0x7f8d58"]
    BB1["Block 1\n0x7f8d5c\n0x7f8d68"]
    BB2["Block 2\n0x7f8d6c\n0x7f8d74"]
    BB3["Block 3\n0x7f8d78\n0x7f8d7c"]
    BB4["Block 4\n0x7f8d80\n0x7f8d84"]
    BB5["Block 5\n0x7f8d88\n0x7f8d98"]
    BB6["Block 6\n0x7f8da8\n0x7f8dac"]
    BB7["Block 7\n0x7f8d9c\n0x7f8da4"]
    BB8["Block 8\n0x7f8db0\n0x7f8dd0"]
    BB9["Block 9\n0x7f8dd4\n0x7f8dd4"]
    BB10["Block 10\n0x7f8dd8\n0x7f8de0"]
    BB11["Block 11\n0x7f8de4\n0x7f8df0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8d3c | 0x7f8d58 | 0 | 1 |
| 1 | 0x7f8d5c | 0x7f8d68 | 2 | 2 |
| 2 | 0x7f8d6c | 0x7f8d74 | 1 | 2 |
| 3 | 0x7f8d78 | 0x7f8d7c | 1 | 2 |
| 4 | 0x7f8d80 | 0x7f8d84 | 1 | 2 |
| 5 | 0x7f8d88 | 0x7f8d98 | 1 | 2 |
| 6 | 0x7f8da8 | 0x7f8dac | 1 | 1 |
| 7 | 0x7f8d9c | 0x7f8da4 | 2 | 1 |
| 8 | 0x7f8db0 | 0x7f8dd0 | 2 | 2 |
| 9 | 0x7f8dd4 | 0x7f8dd4 | 1 | 1 |
| 10 | 0x7f8dd8 | 0x7f8de0 | 5 | 2 |
| 11 | 0x7f8de4 | 0x7f8df0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8d3c\n0x7f8d5b"]
    BB1["Block 1\n0x7f8d5c\n0x7f8d6b"]
    BB2["Block 2\n0x7f8d6c\n0x7f8d77"]
    BB3["Block 3\n0x7f8d78\n0x7f8d7f"]
    BB4["Block 4\n0x7f8d80\n0x7f8d87"]
    BB5["Block 5\n0x7f8d88\n0x7f8d9b"]
    BB6["Block 6\n0x7f8d9c\n0x7f8da7"]
    BB7["Block 7\n0x7f8da8\n0x7f8daf"]
    BB8["Block 8\n0x7f8db0\n0x7f8dd3"]
    BB9["Block 9\n0x7f8dd4\n0x7f8dd7"]
    BB10["Block 10\n0x7f8dd8\n0x7f8de3"]
    BB11["Block 11\n0x7f8de4\n0x7f8df3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8d3c | 0x7f8d5b | 8 |
| 1 | 0x7f8d5c | 0x7f8d6b | 4 |
| 2 | 0x7f8d6c | 0x7f8d77 | 3 |
| 3 | 0x7f8d78 | 0x7f8d7f | 2 |
| 4 | 0x7f8d80 | 0x7f8d87 | 2 |
| 5 | 0x7f8d88 | 0x7f8d9b | 5 |
| 6 | 0x7f8d9c | 0x7f8da7 | 3 |
| 7 | 0x7f8da8 | 0x7f8daf | 2 |
| 8 | 0x7f8db0 | 0x7f8dd3 | 9 |
| 9 | 0x7f8dd4 | 0x7f8dd7 | 1 |
| 10 | 0x7f8dd8 | 0x7f8de3 | 3 |
| 11 | 0x7f8de4 | 0x7f8df3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 8 | 9 |
| 1 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTxdStore * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329950, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GameShutdown["GameShutdown"]
    GameShutdown_caller["GameShutdown"]
    GameShutdown_caller --> GameShutdown
    RwTexDictionaryDestroy_callee["RwTexDictionaryDestroy"]
    GameShutdown -->|"call"| RwTexDictionaryDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GameShutdown` | `CTxdStore` | `0x32b510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryDestroy` | `—` | `0x329950` | `0x7f8d88` | No | Yes | RwTexDictionaryDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b38` | — | — | DATA | No | Yes |
| `0x32b51c` | CTxdStore::GameShutdown | CTxdStore | COMPUTED_CALL | Yes | Yes |
| `0x887618` | — | — | INDIRECTION | No | Yes |
| `0x90ed50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTxdStore::GameShutdown | CTxdStore | WRITE | Yes | Yes |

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

