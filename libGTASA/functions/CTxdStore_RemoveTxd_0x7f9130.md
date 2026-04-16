# Function: `RemoveTxd`

> **Qualified Name:** `CTxdStore::RemoveTxd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9130` |
| **Signature** | `void RemoveTxd(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7f9130` .. `0x7f91c3` |

## Function Metadata

**Comment:**

TxdStore.cpp:430
DWARF DIE: 12e5d30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9130
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void RemoveTxd(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryForAllTextures @ 0x32dce0 | (global)
 * CALLEE: RwTexDictionaryDestroy @ 0x329950 | (global)
 * TYPE: long | long
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: StorageType * | StorageType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TxdStore.cpp:430
   DWARF DIE: 12e5d30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTxdStore::RemoveTxd(int32 index)

{
  RwTexDictionary *dict;
  long lVar1;
  StorageType *pauVar2;
  
                    /* Unresolved local var: TxdDef * pTxdDef@[???] */
                    /* Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
  if ((char)ms_pTxdPool->m_aFlags[index] < '\0') {
    pauVar2 = (StorageType *)0x0;
    dict = _Reset;
  }
  else {
    pauVar2 = ms_pTxdPool->m_aStorage + index;
    dict = *(RwTexDictionary **)*pauVar2;
  }
  if (dict != (RwTexDictionary *)0x0) {
    RwTexDictionaryForAllTextures(dict,RemoveIfRefCountIsGreaterThanOne,(void *)0x0);
    RwTexDictionaryDestroy(*(RwTexDictionary **)*pauVar2);
  }
  lVar1 = (long)*(short *)(*pauVar2 + 10);
  if (lVar1 != -1) {
                    /* Begin: inline void RemoveRef(int32 index) */
    *(short *)(ms_pTxdPool->m_aStorage[lVar1] + 8) =
         *(short *)(ms_pTxdPool->m_aStorage[lVar1] + 8) + -1;
  }
  *(uint8 *)((long)pauVar2 + 0) = '\0';
  *(uint8 *)((long)pauVar2 + 1) = '\0';
  *(uint8 *)((long)pauVar2 + 2) = '\0';
  *(uint8 *)((long)pauVar2 + 3) = '\0';
  *(uint8 *)((long)pauVar2 + 4) = '\0';
  *(uint8 *)((long)pauVar2 + 5) = '\0';
  *(uint8 *)((long)pauVar2 + 6) = '\0';
  *(uint8 *)((long)pauVar2 + 7) = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9144` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f9144` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7f914c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7f914c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28568, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f9150` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7f9150` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x7f9154` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011a, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 7 | `0x7f9154` | **CBRANCH** | `` | `(ram, 0x7f91b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7f9154` | **CAST** | `(unique, 0x1000011a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 9 | `0x7f9158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 10 | `0x7f9158` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f915c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7f9160` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 13 | `0x7f9160` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f9160` | **CAST** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 15 | `0x7f9174` | **CALL** | `` | `(ram, 0x32dce0, 8), (unique, 0x10000049, 8), (unique, 0x10000020, 8),...` | Direct function call |
| 16 | `0x7f9174` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f9174` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f9174` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x7f90f4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f9178` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 20 | `0x7f9178` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f9178` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 22 | `0x7f917c` | **CALL** | `` | `(ram, 0x329950, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x7f917c` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f917c` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f9180` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 26 | `0x7f9180` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x7f9180` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7f9180` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7f9180` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7f9180` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000069, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7f9180` | **CAST** | `(unique, 0x1000012b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 32 | `0x7f9184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 33 | `0x7f9188` | **CBRANCH** | `` | `(ram, 0x7f91a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7f9190` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 35 | `0x7f9190` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f9198` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000133, 8)` | Load value from memory address |
| 37 | `0x7f9198` | **PTRADD** | `(unique, 0x10000099, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7f9198` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7f9198` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7f9198` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 41 | `0x7f919c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer addition |
| 42 | `0x7f91a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 43 | `0x7f91a0` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f91a0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f91a0` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7f91a0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7f91a0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7f91a0` | **CAST** | `(unique, 0x1000013b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 49 | `0x7f91a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x7f91a4` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f91a4` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7f91a4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f91a4` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7f91a4` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Integer addition |
| 55 | `0x7f91a4` | **INT_ADD** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x1, 8)` | Integer addition |
| 56 | `0x7f91a4` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x2, 8)` | Integer addition |
| 57 | `0x7f91a4` | **INT_ADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x3, 8)` | Integer addition |
| 58 | `0x7f91a4` | **INT_ADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x4, 8)` | Integer addition |
| 59 | `0x7f91a4` | **INT_ADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x5, 8)` | Integer addition |
| 60 | `0x7f91a4` | **INT_ADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x6, 8)` | Integer addition |
| 61 | `0x7f91a4` | **INT_ADD** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x7, 8)` | Integer addition |
| 62 | `0x7f91a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x7f91a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x7f91a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x7f91a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x7f91a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x7f91a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x7f91a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x7f91a4` | **CAST** | `(unique, 0x10000143, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 70 | `0x7f91a4` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 71 | `0x7f91a4` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 72 | `0x7f91a4` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 73 | `0x7f91a4` | **CAST** | `(unique, 0x10000163, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 74 | `0x7f91a4` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 75 | `0x7f91a4` | **CAST** | `(unique, 0x10000173, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 76 | `0x7f91a4` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 77 | `0x7f91a4` | **CAST** | `(unique, 0x10000183, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 78 | `0x7f91a4` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 79 | `0x7f91a4` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 80 | `0x7f91a4` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 81 | `0x7f91a4` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 82 | `0x7f91a4` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 83 | `0x7f91a4` | **CAST** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 84 | `0x7f91a4` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 85 | `0x7f91b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x7f91b0` | **COPY** | `(ram, 0x0, 8)` | `(ram, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x7f91b0` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |
| 88 | `0x7f91b4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x7f91bc` | **INT_NOTEQUAL** | `(unique, 0x10000048, 1)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x7f91bc` | **CBRANCH** | `` | `(ram, 0x7f9168, 1), (unique, 0x10000048, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7f91bc` | **MULTIEQUAL** | `(unique, 0x10000040, 8)` | `(register, 0x40a0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7f91bc` | **MULTIEQUAL** | `(unique, 0x10000049, 8)` | `(unique, 0x10000112, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7f91bc` | **COPY** | `(unique, 0x10000112, 8)` | `(ram, 0x0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 64 | 270 | 206 |
| dict | (unique, 0x10000049, 8) | ? | — | 57 | 257 | 200 |
| dict | (unique, 0x10000112, 8) | ? | — | 257 | 292 | 35 |
| dict | (register, 0x4000, 8) | ? | — | 49 | 257 | 208 |
| pauVar2 | (unique, 0x24100, 8) | ? | — | 255 | 259 | 4 |
| pauVar2 | (unique, 0x10000040, 8) | ? | — | 255 | 313 | 58 |
| pauVar2 | (register, 0x40a0, 8) | ? | — | 114 | 255 | 141 |
| index | (register, 0x4000, 4) | ? | — | 275 | 276 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dict | (unique, 0x10000049, 8) | 0x7f91bc | INT_NOTEQUAL@0x7f91bc, CALL@0x7f9174 |
| pauVar2 | (unique, 0x10000040, 8) | 0x7f91bc | PTRSUB@0x7f9178, PTRSUB@0x7f9180, CAST@0x7f91a4, CAST@0x7f91a4, CAST@0x7f91a4, CAST@0x7... |

### SSA Def-Use Graph

Nodes: 8 | Edges: 29

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9130 | — |
| block_1 | BlockNode | B1 | 0x7f91b4 | — |
| block_2 | BlockNode | B2 | 0x7f9158 | — |
| block_3 | BlockNode | B3 | 0x7f91bc | — |
| block_4 | BlockNode | B4 | 0x7f9168 | — |
| block_5 | BlockNode | B5 | 0x7f9180 | — |
| block_6 | BlockNode | B6 | 0x7f918c | — |
| block_7 | BlockNode | B7 | 0x7f91a4 | — |
| stmt_0 | StmtNode | assignment | 0x7f9144 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9144 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7f914c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f914c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0xe28568, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9150 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x7f9150 | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9154 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011a, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7f9154 | 7 |
| expr_15 | ExprNode | None (ram, 0x7f91b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f9154 | 8 |
| expr_17 | ExprNode | (unique, 0x1000011a, 1) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7f9158 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f9158 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f915c | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | load | 0x7f9160 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f9160 | 13 |
| expr_27 | ExprNode | (unique, 0x10000059, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f9160 | 14 |
| expr_29 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000059, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7f9174 | 15 |
| expr_31 | ExprNode | None (ram, 0x32dce0, 8), (unique, 0x10000049, 8), (unique, 0x10000020, 8), (c... | — | — |
| stmt_32 | StmtNode | assignment | 0x7f9174 | 16 |
| expr_33 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f9174 | 17 |
| expr_35 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f9174 | 18 |
| expr_37 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x7f90f4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7f9178 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f9178 | 20 |
| expr_41 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f9178 | 21 |
| expr_43 | ExprNode | (unique, 0x10000123, 8) (unique, 0x10000061, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7f917c | 22 |
| expr_45 | ExprNode | None (ram, 0x329950, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f917c | 23 |
| expr_47 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f917c | 24 |
| expr_49 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | load | 0x7f9180 | 25 |
| expr_51 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f9180 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f9180 | 27 |
| expr_55 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (ram, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f9180 | 28 |
| expr_57 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f9180 | 29 |
| expr_59 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f9180 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000069, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f9180 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f9184 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x7f9188 | 33 |
| expr_67 | ExprNode | None (ram, 0x7f91a4, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x7f9190 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f9190 | 35 |
| expr_71 | ExprNode | (unique, 0x10000038, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7f9198 | 36 |
| expr_73 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000133, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f9198 | 37 |
| expr_75 | ExprNode | (unique, 0x10000099, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x7f9198 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f9198 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a1, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f9198 | 40 |
| expr_81 | ExprNode | (unique, 0x10000133, 8) (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f919c | 41 |
| expr_83 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_84 | StmtNode | store | 0x7f91a0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (unique, 0x74a00, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f91a0 | 43 |
| expr_87 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f91a0 | 44 |
| expr_89 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x5f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f91a0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x7f91a0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f91a0 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b9, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f91a0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000013b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | store | 0x7f91a4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f91a4 | 50 |
| expr_101 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x62, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f91a4 | 51 |
| expr_103 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (ram, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f91a4 | 52 |
| expr_105 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x62, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f91a4 | 53 |
| expr_107 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f91a4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f91a4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f91a4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f91a4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x3, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f91a4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f91a4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x5, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f91a4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x6, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f91a4 | 61 |
| expr_123 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x7, 8) | — | — |
| stmt_124 | StmtNode | store | 0x7f91a4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x7f91a4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | store | 0x7f91a4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | store | 0x7f91a4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | store | 0x7f91a4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | store | 0x7f91a4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | store | 0x7f91a4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f91a4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f91a4 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f91a4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f91a4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f91a4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f91a4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f91a4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f91a4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f91a4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f91a4 | 78 |
| expr_157 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f91a4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f91a4 | 80 |
| expr_161 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f91a4 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f91a4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f91a4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f91a4 | 84 |
| expr_169 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_170 | StmtNode | return | 0x7f91b0 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f91b0 | 86 |
| expr_173 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f91b0 | 87 |
| expr_175 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f91b4 | 88 |
| expr_177 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f91bc | 89 |
| expr_179 | ExprNode | (unique, 0x10000048, 1) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x7f91bc | 90 |
| expr_181 | ExprNode | None (ram, 0x7f9168, 1), (unique, 0x10000048, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f91bc | 91 |
| expr_183 | ExprNode | (unique, 0x10000040, 8) (register, 0x40a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f91bc | 92 |
| expr_185 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000112, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f91bc | 93 |
| expr_187 | ExprNode | (unique, 0x10000112, 8) (ram, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9144 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x7f9144 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x7f914c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7f914c | (unique, 0xc200, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xe28568, 8), (const, 0x8, 8) | inferred |
| 4 | 0x7f9150 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 5 | 0x7f9150 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x7f9154 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000011a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011a, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7f9154 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f91b4, 1) |  | (ram, 0x7f91b4, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x7f9154 | (unique, 0x1000011a, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000011a, 1) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x7f9158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 10 | 0x7f9158 | (unique, 0x10000030, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7f915c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 12 | 0x7f9160 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 13 | 0x7f9160 | (unique, 0x10000059, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7f9160 | (unique, 0x1000011b, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000059, 8) | inferred |
| 15 | 0x7f9174 | (ram, 0x32dce0, 8)((unique, 0x10000049, 8), (unique, 0x10000020, 8), (const, 0x0, 8)) |  | (ram, 0x32dce0, 8), (unique, 0x10000049, 8), (unique, 0x10000020, 8... | inferred |
| 16 | 0x7f9174 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x39, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x39, 4) | inferred |
| 17 | 0x7f9174 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x39, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x39, 4) | inferred |
| 18 | 0x7f9174 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x7f90f4, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x7f90f4, 8) | inferred |
| 19 | 0x7f9178 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 20 | 0x7f9178 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7f9178 | (unique, 0x10000123, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x10000123, 8) | (unique, 0x10000061, 8) | inferred |
| 22 | 0x7f917c | (ram, 0x329950, 8)((register, 0x4000, 8)) |  | (ram, 0x329950, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x7f917c | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x3d, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x3d, 4) | inferred |
| 24 | 0x7f917c | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x3d, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x3d, 4) | inferred |
| 25 | 0x7f9180 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 26 | 0x7f9180 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 27 | 0x7f9180 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 28 | 0x7f9180 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 29 | 0x7f9180 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7f9180 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000069, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000069, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 31 | 0x7f9180 | (unique, 0x1000012b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000012b, 8) | (unique, 0xbe00, 8) | inferred |
| 32 | 0x7f9184 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 33 | 0x7f9188 | if ((register, 0x108, 1)) goto (ram, 0x7f91a4, 1) |  | (ram, 0x7f91a4, 1), (register, 0x108, 1) | inferred |
| 34 | 0x7f9190 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 35 | 0x7f9190 | (unique, 0x10000038, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7f9198 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000133, 8) | exact |
| 37 | 0x7f9198 | (unique, 0x10000099, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000099, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 38 | 0x7f9198 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7f9198 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000a1, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 40 | 0x7f9198 | (unique, 0x10000133, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000133, 8) | (unique, 0xbe00, 8) | inferred |
| 41 | 0x7f919c | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (const, 0xffff, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xffff, 2) | exact |
| 42 | 0x7f91a0 | *((unique, 0x1000013b, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (unique, 0x74a00, 2) | exact |
| 43 | 0x7f91a0 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x5f, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x5f, 4) | inferred |
| 44 | 0x7f91a0 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x5f, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x5f, 4) | inferred |
| 45 | 0x7f91a0 | (unique, 0x100000b1, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100000b1, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 46 | 0x7f91a0 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7f91a0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000b9, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 48 | 0x7f91a0 | (unique, 0x1000013b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000013b, 8) | (unique, 0xbe00, 8) | inferred |
| 49 | 0x7f91a4 | *((unique, 0x100000d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 1) | exact |
| 50 | 0x7f91a4 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x62, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x62, 4) | inferred |
| 51 | 0x7f91a4 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 52 | 0x7f91a4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x62, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x62, 4) | inferred |
| 53 | 0x7f91a4 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 54 | 0x7f91a4 | (unique, 0x1000014b, 8) = (unique, 0x10000143, 8) + (const, 0x0, 8) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | exact |
| 55 | 0x7f91a4 | (unique, 0x1000015b, 8) = (unique, 0x10000153, 8) + (const, 0x1, 8) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x1, 8) | exact |
| 56 | 0x7f91a4 | (unique, 0x1000016b, 8) = (unique, 0x10000163, 8) + (const, 0x2, 8) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x2, 8) | exact |
| 57 | 0x7f91a4 | (unique, 0x1000017b, 8) = (unique, 0x10000173, 8) + (const, 0x3, 8) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x3, 8) | exact |
| 58 | 0x7f91a4 | (unique, 0x1000018b, 8) = (unique, 0x10000183, 8) + (const, 0x4, 8) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x4, 8) | exact |
| 59 | 0x7f91a4 | (unique, 0x1000019b, 8) = (unique, 0x10000193, 8) + (const, 0x5, 8) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x5, 8) | exact |
| 60 | 0x7f91a4 | (unique, 0x100001ab, 8) = (unique, 0x100001a3, 8) + (const, 0x6, 8) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x6, 8) | exact |
| 61 | 0x7f91a4 | (unique, 0x100001bb, 8) = (unique, 0x100001b3, 8) + (const, 0x7, 8) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x7, 8) | exact |
| 62 | 0x7f91a4 | *((unique, 0x100000da, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 1) | exact |
| 63 | 0x7f91a4 | *((unique, 0x100000e2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 1) | exact |
| 64 | 0x7f91a4 | *((unique, 0x100000ea, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 1) | exact |
| 65 | 0x7f91a4 | *((unique, 0x100000f2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 1) | exact |
| 66 | 0x7f91a4 | *((unique, 0x100000fa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 1) | exact |
| 67 | 0x7f91a4 | *((unique, 0x10000102, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 1) | exact |
| 68 | 0x7f91a4 | *((unique, 0x1000010a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 1) | exact |
| 69 | 0x7f91a4 | (unique, 0x10000143, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000040, 8) | inferred |
| 70 | 0x7f91a4 | (unique, 0x100000d2, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000014b, 8) | inferred |
| 71 | 0x7f91a4 | (unique, 0x10000153, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000040, 8) | inferred |
| 72 | 0x7f91a4 | (unique, 0x100000da, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000015b, 8) | inferred |
| 73 | 0x7f91a4 | (unique, 0x10000163, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000040, 8) | inferred |
| 74 | 0x7f91a4 | (unique, 0x100000e2, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000016b, 8) | inferred |
| 75 | 0x7f91a4 | (unique, 0x10000173, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000040, 8) | inferred |
| 76 | 0x7f91a4 | (unique, 0x100000ea, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000017b, 8) | inferred |
| 77 | 0x7f91a4 | (unique, 0x10000183, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000040, 8) | inferred |
| 78 | 0x7f91a4 | (unique, 0x100000f2, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000018b, 8) | inferred |
| 79 | 0x7f91a4 | (unique, 0x10000193, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000040, 8) | inferred |
| 80 | 0x7f91a4 | (unique, 0x100000fa, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000019b, 8) | inferred |
| 81 | 0x7f91a4 | (unique, 0x100001a3, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000040, 8) | inferred |
| 82 | 0x7f91a4 | (unique, 0x10000102, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0x10000102, 8) | (unique, 0x100001ab, 8) | inferred |
| 83 | 0x7f91a4 | (unique, 0x100001b3, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10000040, 8) | inferred |
| 84 | 0x7f91a4 | (unique, 0x1000010a, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100001bb, 8) | inferred |
| 85 | 0x7f91b0 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x7f91b0 | (ram, 0x0, 8) = copy((ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8) | inferred |
| 87 | 0x7f91b0 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |
| 88 | 0x7f91b4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x7f91bc | (unique, 0x10000048, 1) = int_notequal((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000048, 1) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7f91bc | if ((unique, 0x10000048, 1)) goto (ram, 0x7f9168, 1) |  | (ram, 0x7f9168, 1), (unique, 0x10000048, 1) | inferred |
| 91 | 0x7f91bc | (unique, 0x10000040, 8) = phi((register, 0x40a0, 8), (unique, 0x24100, 8)) | (unique, 0x10000040, 8) | (register, 0x40a0, 8), (unique, 0x24100, 8) | inferred |
| 92 | 0x7f91bc | (unique, 0x10000049, 8) = phi((unique, 0x10000112, 8), (register, 0x4000, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000112, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x7f91bc | (unique, 0x10000112, 8) = copy((ram, 0x0, 8)) | (unique, 0x10000112, 8) | (ram, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9130\n0x7f9154"]
    BB1["Block 1\n0x7f91b4\n0x7f91bc"]
    BB2["Block 2\n0x7f9158\n0x7f9164"]
    BB3["Block 3\n0x7f91bc\n0x7f91bc"]
    BB4["Block 4\n0x7f9168\n0x7f917c"]
    BB5["Block 5\n0x7f9180\n0x7f9188"]
    BB6["Block 6\n0x7f918c\n0x7f91a0"]
    BB7["Block 7\n0x7f91a4\n0x7f91b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9130 | 0x7f9154 | 0 | 2 |
| 1 | 0x7f91b4 | 0x7f91bc | 1 | 1 |
| 2 | 0x7f9158 | 0x7f9164 | 1 | 1 |
| 3 | 0x7f91bc | 0x7f91bc | 2 | 2 |
| 4 | 0x7f9168 | 0x7f917c | 1 | 1 |
| 5 | 0x7f9180 | 0x7f9188 | 2 | 2 |
| 6 | 0x7f918c | 0x7f91a0 | 1 | 1 |
| 7 | 0x7f91a4 | 0x7f91b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9130\n0x7f9157"]
    BB1["Block 1\n0x7f9158\n0x7f9167"]
    BB2["Block 2\n0x7f9168\n0x7f917f"]
    BB3["Block 3\n0x7f9180\n0x7f918b"]
    BB4["Block 4\n0x7f918c\n0x7f91a3"]
    BB5["Block 5\n0x7f91a4\n0x7f91b3"]
    BB6["Block 6\n0x7f91b4\n0x7f91bf"]
    BB7["Block 7\n0x7f91c0\n0x7f91c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9130 | 0x7f9157 | 10 |
| 1 | 0x7f9158 | 0x7f9167 | 4 |
| 2 | 0x7f9168 | 0x7f917f | 6 |
| 3 | 0x7f9180 | 0x7f918b | 3 |
| 4 | 0x7f918c | 0x7f91a3 | 6 |
| 5 | 0x7f91a4 | 0x7f91b3 | 4 |
| 6 | 0x7f91b4 | 0x7f91bf | 3 |
| 7 | 0x7f91c0 | 0x7f91c3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dce0, 8) |
| call_arg | callee: (ram, 0x329950, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0x100000ea, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveTxd["RemoveTxd"]
    RemoveTxd_caller["RemoveTxd"]
    RemoveTxd_caller --> RemoveTxd
    RwTexDictionaryForAllTextures_callee["RwTexDictionaryForAllTextures"]
    RemoveTxd -->|"call"| RwTexDictionaryForAllTextures_callee
    RwTexDictionaryDestroy_callee["RwTexDictionaryDestroy"]
    RemoveTxd -->|"call"| RwTexDictionaryDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveTxd` | `CTxdStore` | `0x330c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryForAllTextures` | `—` | `0x32dce0` | `0x7f9174` | No | Yes | RwTexDictionaryForAllTextures |
| `RwTexDictionaryDestroy` | `—` | `0x329950` | `0x7f917c` | No | Yes | RwTexDictionaryDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9496b8` | — | — | DATA | No | Yes |
| `0x330c1c` | CTxdStore::RemoveTxd | CTxdStore | COMPUTED_CALL | Yes | Yes |
| `0x887688` | — | — | INDIRECTION | No | Yes |
| `0x90eec8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTxdStore::RemoveTxd | CTxdStore | WRITE | Yes | Yes |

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

