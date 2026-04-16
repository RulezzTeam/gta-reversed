# Function: `Load`

> **Qualified Name:** `CVehicleRecording::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec6ec` |
| **Signature** | `void Load(RwStream * pStream, Int32 Index, Int32 FileSize)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x4ec6ec` .. `0x4ec7e7` |

## Function Metadata

**Comment:**

record.cpp:1328
DWARF DIE: 5ca894
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ec6ec
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void Load(RwStream * pStream, Int32 Index, Int32 FileSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * TYPE: long | long
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: int * | int
 * TYPE: RwStream * | RwStream
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: UInt8 * * | UInt8
 * TYPE: ulong | ulong
 */

/* record.cpp:1328
   DWARF DIE: 5ca894
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::Load(RwStream *pStream,Int32 Index,Int32 FileSize)

{
  long lVar1;
  int *piVar2;
  RwUInt32 RVar3;
  UInt8 *pUVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  UInt8 **ppUVar8;
  
                    /* Unresolved local var: Int32 IndexInFile@[???] */
  pUVar4 = CMemoryMgr::Malloc((long)FileSize);
  ppUVar8 = &StreamingArray[Index].pRecordingData;
  *ppUVar8 = pUVar4;
  RVar3 = RwStreamRead(pStream,pUVar4,9999999);
  StreamingArray[Index].RecordingDataSize = RVar3;
  RwStreamClose(pStream,(void *)0x0);
  iVar5 = StreamingArray[Index].RecordingDataSize;
  if (iVar5 < 1) {
    pUVar4 = *ppUVar8;
  }
  else {
    pUVar4 = *ppUVar8;
    iVar7 = 0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVehicleStateEachFrame * pVehState@[???] */
      if ((iVar7 != 0) && (*(int *)(pUVar4 + iVar7) == 0)) {
        StreamingArray[Index].RecordingDataSize = iVar7;
        iVar5 = iVar7;
      }
      iVar7 = iVar7 + 0x20;
    } while (iVar7 < iVar5);
  }
                    /* Begin: inline void SmoothRecording(Int32 Index)
                       Unresolved local var: Int32 IndexInArray@[???]
                       Unresolved local var: UInt8 * pRecording@[???] */
  if (0x20 < (long)iVar5 - 0x20U) {
    uVar6 = 0x20;
    do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: CVehicleStateEachFrame * pCurrentState@[???] */
      piVar2 = (int *)(pUVar4 + uVar6);
      lVar1 = uVar6 + 0x20;
      uVar6 = (ulong)(int)lVar1;
      *piVar2 = (int)((float)(uint)(*(int *)(pUVar4 + lVar1) + piVar2[-8]) * 0.5);
    } while (uVar6 < (long)StreamingArray[Index].RecordingDataSize - 0x20U);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec700` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4ec708` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x4ec720` | **INT_SEXT** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4ec720` | **INT_SEXT** | `(unique, 0x100000e6, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4ec720` | **INT_SEXT** | `(unique, 0x100000ee, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4ec720` | **INT_SEXT** | `(unique, 0x100000f6, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4ec730` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x4ec730` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ec730` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000036, 8), (unique, 0x100000de, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4ec730` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ec734` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 11 | `0x4ec738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 12 | `0x4ec738` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ec738` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000046, 8), (unique, 0x100000e6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4ec738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4ec744` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4ec744` | **PTRADD** | `(unique, 0x100000be, 8)` | `(unique, 0x10000056, 8), (unique, 0x100000ee, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4ec744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4ec748` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 19 | `0x4ec74c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x4ec74c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4ec74c` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(unique, 0x10000066, 8), (unique, 0x100000f6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4ec74c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ec754` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 24 | `0x4ec754` | **CBRANCH** | `` | `(ram, 0x4ec784, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4ec758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 26 | `0x4ec75c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x4ec760` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x4ec760` | **CBRANCH** | `` | `(ram, 0x4ec774, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4ec760` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4ec760` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4ec760` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 32 | `0x4ec764` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x4ec764` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4ec764` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 35 | `0x4ec764` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 36 | `0x4ec768` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x4ec768` | **CBRANCH** | `` | `(ram, 0x4ec774, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4ec768` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 39 | `0x4ec770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 4)` | Store value to memory address |
| 40 | `0x4ec770` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 41 | `0x4ec774` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x20, 4)` | Integer addition |
| 42 | `0x4ec774` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4), (unique, 0x10000106...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4ec77c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 44 | `0x4ec77c` | **CBRANCH** | `` | `(ram, 0x4ec760, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4ec784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 46 | `0x4ec788` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x4ec788` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4ec788` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4ec78c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer subtraction |
| 50 | `0x4ec790` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x20, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 51 | `0x4ec794` | **CBRANCH** | `` | `(ram, 0x4ec7d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4ec798` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 53 | `0x4ec7a0` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4ec7a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4ec7a0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 56 | `0x4ec7a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 57 | `0x4ec7a8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 58 | `0x4ec7a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4ec7ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4ec7ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 61 | `0x4ec7ac` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 62 | `0x4ec7b0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x4ec7b0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x4ec7b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49100, 4)` | Integer addition |
| 65 | `0x4ec7b8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000122, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x4ec7b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 67 | `0x4ec7b8` | **CAST** | `(unique, 0x10000122, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 68 | `0x4ec7bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 69 | `0x4ec7c0` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 70 | `0x4ec7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 4)` | Store value to memory address |
| 71 | `0x4ec7c8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 72 | `0x4ec7c8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x4ec7cc` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer subtraction |
| 74 | `0x4ec7d0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 75 | `0x4ec7d4` | **CBRANCH** | `` | `(ram, 0x4ec7a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4ec7e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 144 | 379 | 235 |
| RVar3 | (register, 0x4000, 4) | ? | — | 48 | 50 | 2 |
| piVar2 | (unique, 0x24100, 8) | ? | — | 179 | 547 | 368 |
| pStream | (register, 0x4000, 8) | ? | — | 48 | 61 | 13 |
| FileSize | (register, 0x4010, 4) | ? | — | 23 | 23 | 0 |
| Index | (register, 0x4008, 4) | ? | — | 539 | 542 | 3 |
| ppUVar8 | (register, 0x40a8, 8) | ? | — | 46 | 532 | 486 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 63 | 484 | 421 |
| iVar5 | (unique, 0x100000fe, 4) | ? | — | 485 | 543 | 58 |
| iVar5 | (unique, 0x10000102, 4) | ? | — | 485 | 544 | 59 |
| iVar5 | (unique, 0x10000106, 4) | ? | — | 485 | 545 | 60 |
| iVar5 | (register, 0x4048, 4) | ? | — | 484 | 544 | 60 |
| iVar5 | (register, 0x4048, 4) | ? | — | 114 | 483 | 369 |
| iVar5 | (register, 0x4048, 4) | ? | — | 111 | 485 | 374 |
| pUVar4 | (register, 0x4000, 8) | ? | — | 26 | 48 | 22 |
| pUVar4 | (register, 0x4040, 8) | ? | — | 137 | 371 | 234 |
| pUVar4 | (register, 0x4040, 8) | ? | — | 213 | 371 | 158 |
| pUVar4 | (register, 0x4040, 8) | ? | — | 79 | 371 | 292 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 98 | 489 | 391 |
| iVar7 | (register, 0x4050, 4) | ? | — | 82 | 545 | 463 |
| iVar7 | (register, 0x4050, 4) | ? | — | 488 | 489 | 1 |
| uVar6 | (register, 0x4048, 8) | ? | — | 137 | 387 | 250 |
| uVar6 | (register, 0x4048, 8) | ? | — | 128 | 387 | 259 |
| uVar6 | (register, 0x4048, 8) | ? | — | 157 | 387 | 230 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |
| FileSize | typedef Int32 sdword | 1 |
| Index | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x4048, 4) | 0x4ec760 | COPY@0x4ec760, COPY@0x4ec768 |
| iVar5 | (register, 0x4048, 4) | 0x4ec788 | INT_SEXT@0x4ec788 |
| iVar5 | (register, 0x4048, 4) | 0x4ec774 | MULTIEQUAL@0x4ec760, INT_SLESS@0x4ec77c, MULTIEQUAL@0x4ec788 |
| pUVar4 | (register, 0x4040, 8) | 0x4ec788 | PTRADD@0x4ec7a0, PTRADD@0x4ec7ac |
| iVar7 | (register, 0x4050, 4) | 0x4ec760 | INT_NOTEQUAL@0x4ec760, INT_SEXT@0x4ec764, STORE@0x4ec770, COPY@0x4ec770, INT_ADD@0x4ec774 |
| uVar6 | (register, 0x4048, 8) | 0x4ec7a0 | PTRADD@0x4ec7a0, INT_ADD@0x4ec7a4 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 68

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ec6ec | — |
| block_1 | BlockNode | B1 | 0x4ec784 | — |
| block_2 | BlockNode | B2 | 0x4ec758 | — |
| block_3 | BlockNode | B3 | 0x4ec760 | — |
| block_4 | BlockNode | B4 | 0x4ec764 | — |
| block_5 | BlockNode | B5 | 0x4ec76c | — |
| block_6 | BlockNode | B6 | 0x4ec774 | — |
| block_7 | BlockNode | B7 | 0x4ec788 | — |
| block_8 | BlockNode | B8 | 0x4ec798 | — |
| block_9 | BlockNode | B9 | 0x4ec7a0 | — |
| block_10 | BlockNode | B10 | 0x4ec7d8 | — |
| stmt_0 | StmtNode | assignment | 0x4ec700 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4ec708 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ec720 | 2 |
| expr_5 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ec720 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ec720 | 4 |
| expr_9 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ec720 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | store | 0x4ec730 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ec730 | 7 |
| expr_15 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ec730 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000036, 8), (unique, 0x100000de, 8), (co... | — | — |
| stmt_18 | StmtNode | assignment | 0x4ec730 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4ec734 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_22 | StmtNode | store | 0x4ec738 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ec738 | 12 |
| expr_25 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ec738 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000046, 8), (unique, 0x100000e6, 8), (co... | — | — |
| stmt_28 | StmtNode | assignment | 0x4ec738 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ec744 | 15 |
| expr_31 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ec744 | 16 |
| expr_33 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000056, 8), (unique, 0x100000ee, 8), (co... | — | — |
| stmt_34 | StmtNode | assignment | 0x4ec744 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000be, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4ec748 | 18 |
| expr_37 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4ec74c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ec74c | 20 |
| expr_41 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ec74c | 21 |
| expr_43 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x10000066, 8), (unique, 0x100000f6, 8), (co... | — | — |
| stmt_44 | StmtNode | assignment | 0x4ec74c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ec754 | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4ec754 | 24 |
| expr_49 | ExprNode | None (ram, 0x4ec784, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | load | 0x4ec758 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ec75c | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ec760 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4ec760 | 28 |
| expr_57 | ExprNode | None (ram, 0x4ec774, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ec760 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ec760 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ec760 | 31 |
| expr_63 | ExprNode | (unique, 0x100000fe, 4) (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ec764 | 32 |
| expr_65 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ec764 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4ec764 | 34 |
| expr_69 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ec764 | 35 |
| expr_71 | ExprNode | (unique, 0x1000010a, 8) (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ec768 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4ec768 | 37 |
| expr_75 | ExprNode | None (ram, 0x4ec774, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ec768 | 38 |
| expr_77 | ExprNode | (unique, 0x10000102, 4) (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | store | 0x4ec770 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ec770 | 40 |
| expr_81 | ExprNode | (unique, 0x10000106, 4) (register, 0x4050, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ec774 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x20, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ec774 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (unique, 0x100000fe, 4), (unique, 0x10000102, 4), (uniq... | — | — |
| stmt_86 | StmtNode | assignment | 0x4ec77c | 43 |
| expr_87 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4ec77c | 44 |
| expr_89 | ExprNode | None (ram, 0x4ec760, 1), (unique, 0x2400, 1) | — | — |
| stmt_90 | StmtNode | load | 0x4ec784 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ec788 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ec788 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ec788 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ec78c | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ec790 | 50 |
| expr_101 | ExprNode | (register, 0x105, 1) (const, 0x20, 8), (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4ec794 | 51 |
| expr_103 | ExprNode | None (ram, 0x4ec7d8, 1), (register, 0x105, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ec798 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ec7a0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000112, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x4ec7a0 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ec7a0 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000112, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ec7a4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4ec7a8 | 57 |
| expr_115 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ec7a8 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (co... | — | — |
| stmt_118 | StmtNode | assignment | 0x4ec7ac | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4ec7ac | 60 |
| expr_121 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ec7ac | 61 |
| expr_123 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ec7b0 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ec7b0 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ec7b4 | 64 |
| expr_129 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x49100, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ec7b8 | 65 |
| expr_131 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x10000122, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ec7b8 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ec7b8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000122, 4) (unique, 0x23d00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ec7bc | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ec7c0 | 69 |
| expr_139 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | store | 0x4ec7c4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 4) | — | — |
| stmt_142 | StmtNode | load | 0x4ec7c8 | 71 |
| expr_143 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ec7c8 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ec7cc | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ec7d0 | 74 |
| expr_149 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4ec7d4 | 75 |
| expr_151 | ExprNode | None (ram, 0x4ec7a0, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | return | 0x4ec7e4 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ec700 | (register, 0x4000, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4000, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x4ec708 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x4ec720 | (unique, 0x100000de, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000de, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x4ec720 | (unique, 0x100000e6, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000e6, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x4ec720 | (unique, 0x100000ee, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000ee, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x4ec720 | (unique, 0x100000f6, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000f6, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x4ec730 | *((register, 0x40a8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4000, 8) | exact |
| 7 | 0x4ec730 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 8 | 0x4ec730 | (unique, 0x1000009e, 8) = ptradd((unique, 0x10000036, 8), (unique, 0x100000de, 8), (const, 0x18, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000036, 8), (unique, 0x100000de, 8), (const, 0x18, 8) | inferred |
| 9 | 0x4ec730 | (register, 0x40a8, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4ec734 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x98967f, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 11 | 0x4ec738 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 12 | 0x4ec738 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 13 | 0x4ec738 | (unique, 0x100000ae, 8) = ptradd((unique, 0x10000046, 8), (unique, 0x100000e6, 8), (const, 0x18, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000046, 8), (unique, 0x100000e6, 8), (const, 0x18, 8) | inferred |
| 14 | 0x4ec738 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x10, 8) | inferred |
| 15 | 0x4ec744 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 16 | 0x4ec744 | (unique, 0x100000be, 8) = ptradd((unique, 0x10000056, 8), (unique, 0x100000ee, 8), (const, 0x18, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000056, 8), (unique, 0x100000ee, 8), (const, 0x18, 8) | inferred |
| 17 | 0x4ec744 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000be, 8), (const, 0x10, 8) | inferred |
| 18 | 0x4ec748 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4ec74c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x4ec74c | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 21 | 0x4ec74c | (unique, 0x100000ce, 8) = ptradd((unique, 0x10000066, 8), (unique, 0x100000f6, 8), (const, 0x18, 8)) | (unique, 0x100000ce, 8) | (unique, 0x10000066, 8), (unique, 0x100000f6, 8), (const, 0x18, 8) | inferred |
| 22 | 0x4ec74c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x10, 8) | inferred |
| 23 | 0x4ec754 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 24 | 0x4ec754 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ec784, 1) |  | (ram, 0x4ec784, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x4ec758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 26 | 0x4ec75c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x4ec760 | (unique, 0x31500, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 28 | 0x4ec760 | if ((unique, 0x31500, 1)) goto (ram, 0x4ec774, 1) |  | (ram, 0x4ec774, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x4ec760 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 30 | 0x4ec760 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 31 | 0x4ec760 | (unique, 0x100000fe, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000fe, 4) | (register, 0x4048, 4) | inferred |
| 32 | 0x4ec764 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 33 | 0x4ec764 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 34 | 0x4ec764 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 35 | 0x4ec764 | (unique, 0x1000010a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000010a, 8) | (unique, 0xe300, 8) | inferred |
| 36 | 0x4ec768 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x4ec768 | if ((unique, 0x31300, 1)) goto (ram, 0x4ec774, 1) |  | (ram, 0x4ec774, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x4ec768 | (unique, 0x10000102, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000102, 4) | (register, 0x4048, 4) | inferred |
| 39 | 0x4ec770 | *((unique, 0x23700, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 4) | exact |
| 40 | 0x4ec770 | (unique, 0x10000106, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000106, 4) | (register, 0x4050, 4) | inferred |
| 41 | 0x4ec774 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x20, 4) | exact |
| 42 | 0x4ec774 | (register, 0x4048, 4) = phi((unique, 0x100000fe, 4), (unique, 0x10000102, 4), (unique, 0x10000106, 4)) | (register, 0x4048, 4) | (unique, 0x100000fe, 4), (unique, 0x10000102, 4), (unique, 0x100001... | inferred |
| 43 | 0x4ec77c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 44 | 0x4ec77c | if ((unique, 0x2400, 1)) goto (ram, 0x4ec760, 1) |  | (ram, 0x4ec760, 1), (unique, 0x2400, 1) | inferred |
| 45 | 0x4ec784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 46 | 0x4ec788 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 47 | 0x4ec788 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 48 | 0x4ec788 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 49 | 0x4ec78c | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x20, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 50 | 0x4ec790 | (register, 0x105, 1) = int_less((const, 0x20, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (const, 0x20, 8), (register, 0x4048, 8) | inferred |
| 51 | 0x4ec794 | if ((register, 0x105, 1)) goto (ram, 0x4ec7d8, 1) |  | (ram, 0x4ec7d8, 1), (register, 0x105, 1) | inferred |
| 52 | 0x4ec798 | (register, 0x4048, 8) = copy((const, 0x20, 8)) | (register, 0x4048, 8) | (const, 0x20, 8) | inferred |
| 53 | 0x4ec7a0 | (unique, 0x10000112, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x10000112, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4ec7a0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 55 | 0x4ec7a0 | (unique, 0x24100, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x24100, 8) | (unique, 0x10000112, 8) | inferred |
| 56 | 0x4ec7a4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 57 | 0x4ec7a8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 58 | 0x4ec7a8 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4ec7ac | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 60 | 0x4ec7ac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 61 | 0x4ec7ac | (unique, 0x1000011a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000011a, 8) | (unique, 0xe300, 8) | inferred |
| 62 | 0x4ec7b0 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 63 | 0x4ec7b0 | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 64 | 0x4ec7b4 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x49100, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x49100, 4) | exact |
| 65 | 0x4ec7b8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000122, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000122, 4) | inferred |
| 66 | 0x4ec7b8 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 67 | 0x4ec7b8 | (unique, 0x10000122, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000122, 4) | (unique, 0x23d00, 4) | inferred |
| 68 | 0x4ec7bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 69 | 0x4ec7c0 | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 70 | 0x4ec7c4 | *((unique, 0x24100, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 4) | exact |
| 71 | 0x4ec7c8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 72 | 0x4ec7c8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 73 | 0x4ec7cc | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x20, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x20, 8) | exact |
| 74 | 0x4ec7d0 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 75 | 0x4ec7d4 | if ((register, 0x105, 1)) goto (ram, 0x4ec7a0, 1) |  | (ram, 0x4ec7a0, 1), (register, 0x105, 1) | inferred |
| 76 | 0x4ec7e4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec6ec\n0x4ec754"]
    BB1["Block 1\n0x4ec784\n0x4ec784"]
    BB2["Block 2\n0x4ec758\n0x4ec75c"]
    BB3["Block 3\n0x4ec760\n0x4ec760"]
    BB4["Block 4\n0x4ec764\n0x4ec768"]
    BB5["Block 5\n0x4ec76c\n0x4ec770"]
    BB6["Block 6\n0x4ec774\n0x4ec77c"]
    BB7["Block 7\n0x4ec788\n0x4ec794"]
    BB8["Block 8\n0x4ec798\n0x4ec79c"]
    BB9["Block 9\n0x4ec7a0\n0x4ec7d4"]
    BB10["Block 10\n0x4ec7d8\n0x4ec7e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec6ec | 0x4ec754 | 0 | 2 |
| 1 | 0x4ec784 | 0x4ec784 | 1 | 1 |
| 2 | 0x4ec758 | 0x4ec75c | 1 | 1 |
| 3 | 0x4ec760 | 0x4ec760 | 2 | 2 |
| 4 | 0x4ec764 | 0x4ec768 | 1 | 2 |
| 5 | 0x4ec76c | 0x4ec770 | 1 | 1 |
| 6 | 0x4ec774 | 0x4ec77c | 3 | 2 |
| 7 | 0x4ec788 | 0x4ec794 | 2 | 2 |
| 8 | 0x4ec798 | 0x4ec79c | 1 | 1 |
| 9 | 0x4ec7a0 | 0x4ec7d4 | 2 | 2 |
| 10 | 0x4ec7d8 | 0x4ec7e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec6ec\n0x4ec757"]
    BB1["Block 1\n0x4ec758\n0x4ec75f"]
    BB2["Block 2\n0x4ec760\n0x4ec763"]
    BB3["Block 3\n0x4ec764\n0x4ec76b"]
    BB4["Block 4\n0x4ec76c\n0x4ec773"]
    BB5["Block 5\n0x4ec774\n0x4ec77f"]
    BB6["Block 6\n0x4ec780\n0x4ec783"]
    BB7["Block 7\n0x4ec784\n0x4ec787"]
    BB8["Block 8\n0x4ec788\n0x4ec797"]
    BB9["Block 9\n0x4ec798\n0x4ec79f"]
    BB10["Block 10\n0x4ec7a0\n0x4ec7d7"]
    BB11["Block 11\n0x4ec7d8\n0x4ec7e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ec6ec | 0x4ec757 | 27 |
| 1 | 0x4ec758 | 0x4ec75f | 2 |
| 2 | 0x4ec760 | 0x4ec763 | 1 |
| 3 | 0x4ec764 | 0x4ec76b | 2 |
| 4 | 0x4ec76c | 0x4ec773 | 2 |
| 5 | 0x4ec774 | 0x4ec77f | 3 |
| 6 | 0x4ec780 | 0x4ec783 | 1 |
| 7 | 0x4ec784 | 0x4ec787 | 1 |
| 8 | 0x4ec788 | 0x4ec797 | 4 |
| 9 | 0x4ec798 | 0x4ec79f | 2 |
| 10 | 0x4ec7a0 | 0x4ec7d7 | 14 |
| 11 | 0x4ec7d8 | 0x4ec7e7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |
| parameter | FileSize | typedef Int32 sdword |
| parameter | Index | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    Malloc_callee["Malloc"]
    Load -->|"call"| Malloc_callee
    RwStreamRead_callee["RwStreamRead"]
    Load -->|"call"| RwStreamRead_callee
    RwStreamClose_callee["RwStreamClose"]
    Load -->|"call"| RwStreamClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CVehicleRecording` | `0x32b800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4ec708` | No | Yes | Malloc |
| `RwStreamRead` | `—` | `0x3291a0` | `0x4ec734` | No | Yes | RwStreamRead |
| `RwStreamClose` | `—` | `0x325d20` | `0x4ec748` | No | Yes | RwStreamClose |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946cb0` | — | — | DATA | No | Yes |
| `0x32b80c` | CVehicleRecording::Load | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x872780` | — | — | INDIRECTION | No | Yes |
| `0x8b7fa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicleRecording::Load | CVehicleRecording | WRITE | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

