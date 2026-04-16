# Function: `TriStripMarkTriUsed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c52a8` |
| **Signature** | `void TriStripMarkTriUsed(TriBinEntry * tri, TriBinList * binListArray, RwInt32 currentAttempt)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x3c52a8` .. `0x3c53cb` |

## Function Metadata

**Comment:**

bameshop.cpp:637
DWARF DIE: 1c4863
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c52a8
 * Signature: void TriStripMarkTriUsed(TriBinEntry * tri, TriBinList * binListArray, RwInt32 currentAttempt)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: TriBinEntry * | TriBinEntry
 * TYPE: TriBinList * | TriBinList
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bameshop.cpp:637
   DWARF DIE: 1c4863
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void TriStripMarkTriUsed(TriBinEntry *tri,TriBinList *binListArray,RwInt32 currentAttempt)

{
  long lVar1;
  TriBinEntry *pTVar2;
  byte bVar3;
  long lVar4;
  TriBinEntry *pTVar5;
  
                    /* Unresolved local var: TriBinEntry * newTri@[???]
                       Unresolved local var: RwUInt8 i@[???] */
  if (currentAttempt < 4) {
    tri->used2 = 1;
    return;
  }
  tri->used = 1;
  if (binListArray[tri->adjCount].head == tri) {
    binListArray[tri->adjCount].head = tri->next;
    if (binListArray[tri->adjCount].head != (TriBinEntry *)0x0) {
      (binListArray[tri->adjCount].head)->prev = (TriBinEntry *)0x0;
    }
  }
  else {
    if (tri->next != (TriBinEntry *)0x0) {
      tri->next->prev = tri->prev;
    }
    if (tri->prev != (TriBinEntry *)0x0) {
      tri->prev->next = tri->next;
    }
  }
  lVar1 = 8;
  do {
    lVar4 = *(long *)((long)tri->edge + lVar1 + -8);
    pTVar2 = *(TriBinEntry **)(lVar4 + 8);
    if (((pTVar2 != (TriBinEntry *)0x0 && pTVar2 != tri) && (pTVar2->used == 0)) ||
       ((pTVar2 = *(TriBinEntry **)(lVar4 + 0x10), pTVar2 != (TriBinEntry *)0x0 &&
        (pTVar2->used == 0)))) {
      if (binListArray[pTVar2->adjCount].head == pTVar2) {
        binListArray[pTVar2->adjCount].head = pTVar2->next;
        if (binListArray[pTVar2->adjCount].head != (TriBinEntry *)0x0) {
          (binListArray[pTVar2->adjCount].head)->prev = (TriBinEntry *)0x0;
        }
      }
      else {
        if (pTVar2->next != (TriBinEntry *)0x0) {
          pTVar2->next->prev = pTVar2->prev;
        }
        if (pTVar2->prev != (TriBinEntry *)0x0) {
          pTVar2->prev->next = pTVar2->next;
        }
      }
      bVar3 = pTVar2->adjCount - 1;
      pTVar2->adjCount = bVar3;
      pTVar5 = binListArray[bVar3].head;
      pTVar2->next = pTVar5;
      if (pTVar5 != (TriBinEntry *)0x0) {
        pTVar5->prev = pTVar2;
        bVar3 = pTVar2->adjCount;
      }
      binListArray[bVar3].head = pTVar2;
      pTVar2->prev = (TriBinEntry *)0x0;
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c52ac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 1 | `0x3c52ac` | **CBRANCH** | `` | `(ram, 0x3c52bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3c52b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 3 | `0x3c52b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c52b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x3c52bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x3c52bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3c52bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3c52bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x3c52c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 10 | `0x3c52c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3c52c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 12 | `0x3c52c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3c52c8` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c52cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 15 | `0x3c52d0` | **CBRANCH** | `` | `(ram, 0x3c52f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3c52d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x3c52d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c52d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3c52d8` | **CBRANCH** | `` | `(ram, 0x3c52e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3c52dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3c52dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3c52e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 23 | `0x3c52e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c52e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x3c52e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3c52e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x3c52e8` | **CBRANCH** | `` | `(ram, 0x3c5310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3c52ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3c52ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3c52f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 31 | `0x3c52f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3c52f4` | **BRANCH** | `` | `(ram, 0x3c5310, 1)` | Unconditional jump to target address |
| 33 | `0x3c52f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x3c52f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3c52fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (register, 0x4048, 8)` | Store value to memory address |
| 36 | `0x3c52fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3c52fc` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3c5300` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x3c5300` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x3c5300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3c5304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 42 | `0x3c5304` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3c5304` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3c5308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x3c5308` | **CBRANCH** | `` | `(ram, 0x3c5310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3c530c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x3c530c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c5310` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 49 | `0x3c5314` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x3c5314` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3c5314` | **INT_ADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 52 | `0x3c5314` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3c5314` | **INT_ADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (unique, 0x100000ce, 8)` | Integer addition |
| 54 | `0x3c5314` | **CAST** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 55 | `0x3c5314` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 56 | `0x3c5318` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 57 | `0x3c5318` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x3c5318` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 59 | `0x3c531c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x3c5320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 61 | `0x3c5324` | **CBRANCH** | `` | `(ram, 0x3c5330, 1), (unique, 0x10000035, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3c5324` | **BOOL_AND** | `(unique, 0x10000035, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 63 | `0x3c5328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x3c5328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3c532c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x3c532c` | **CBRANCH** | `` | `(ram, 0x3c5340, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3c5330` | **INT_ADD** | `(unique, 0x100001e0, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Integer addition |
| 68 | `0x3c5330` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x3c5330` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 70 | `0x3c5334` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x3c5334` | **CBRANCH** | `` | `(ram, 0x3c53bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3c5338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x3c5338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3c533c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x3c533c` | **CBRANCH** | `` | `(ram, 0x3c53bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3c5340` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x3c5340` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3c5340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3c5340` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x3c5340` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x3c5344` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 82 | `0x3c5344` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3c5344` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3c5348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 85 | `0x3c534c` | **CBRANCH** | `` | `(ram, 0x3c5374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3c5350` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x3c5350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3c5354` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x3c5354` | **CBRANCH** | `` | `(ram, 0x3c5360, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3c5358` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x3c5358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3c535c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 93 | `0x3c535c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3c5360` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x3c5360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3c5364` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x3c5364` | **CBRANCH** | `` | `(ram, 0x3c538c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3c5368` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x3c5368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3c536c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 101 | `0x3c536c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3c5370` | **BRANCH** | `` | `(ram, 0x3c538c, 1)` | Unconditional jump to target address |
| 103 | `0x3c5374` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x3c5374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3c5378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (register, 0x4058, 8)` | Store value to memory address |
| 106 | `0x3c5378` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3c5378` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3c537c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x3c537c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x3c537c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3c5380` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 112 | `0x3c5380` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3c5380` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3c5384` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x3c5384` | **CBRANCH** | `` | `(ram, 0x3c538c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3c5388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 117 | `0x3c5388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3c538c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x3c538c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3c5390` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer subtraction |
| 121 | `0x3c5394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 122 | `0x3c5394` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3c5398` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x3c539c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 125 | `0x3c539c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3c539c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3c53a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 128 | `0x3c53a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3c53a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x3c53a4` | **CBRANCH** | `` | `(ram, 0x3c53b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3c53a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 132 | `0x3c53a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3c53ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x3c53ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3c53b0` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x78c00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3c53b4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x3c53b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8), (register, 0x4048, 8)` | Store value to memory address |
| 138 | `0x3c53b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3c53b4` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3c53b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 141 | `0x3c53b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3c53bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 143 | `0x3c53c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 144 | `0x3c53c4` | **CBRANCH** | `` | `(ram, 0x3c5314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3c53c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BOOL_AND | Boolean AND |
| INT_SUB | Integer subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x4050, 8) | ? | — | 62 | 103 | 41 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 168 | 416 | 248 |
| bVar3 | (unique, 0x78c00, 1) | ? | — | 154 | 416 | 262 |
| bVar3 | (register, 0x4050, 1) | ? | — | 173 | 416 | 243 |
| pTVar2 | (register, 0x4048, 8) | ? | — | 124 | 467 | 343 |
| pTVar2 | (register, 0x4048, 8) | ? | — | 64 | 440 | 376 |
| pTVar2 | (register, 0x4048, 8) | ? | — | 104 | 441 | 337 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 184 | 360 | 176 |
| lVar1 | (register, 0x4040, 8) | ? | — | 184 | 437 | 253 |
| lVar1 | (register, 0x4040, 8) | ? | — | 57 | 360 | 303 |
| pTVar5 | (register, 0x4058, 8) | ? | — | 160 | 463 | 303 |
| tri | (register, 0x4000, 8) | ? | — | 34 | 438 | 404 |
| binListArray | (register, 0x4008, 8) | ? | — | 422 | 465 | 43 |
| currentAttempt | (register, 0x4010, 4) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tri | TriBinEntry * | 1 |
| binListArray | TriBinList * | 1 |
| currentAttempt | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4050, 1) | 0x3c53b0 | INT_ZEXT@0x3c53b4 |
| pTVar2 | (register, 0x4048, 8) | 0x3c5340 | PTRSUB@0x3c5340, INT_EQUAL@0x3c5348, PTRSUB@0x3c5374, PTRSUB@0x3c537c, PTRSUB@0x3c5350,... |
| lVar1 | (register, 0x4040, 8) | 0x3c5314 | INT_ADD@0x3c5314, INT_ADD@0x3c53bc |

### SSA Def-Use Graph

Nodes: 14 | Edges: 69

## Decompiler AST

Nodes: 319 | Edges: 318

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c52a8 | — |
| block_1 | BlockNode | B1 | 0x3c52bc | — |
| block_2 | BlockNode | B2 | 0x3c52f8 | — |
| block_3 | BlockNode | B3 | 0x3c530c | — |
| block_4 | BlockNode | B4 | 0x3c52d4 | — |
| block_5 | BlockNode | B5 | 0x3c52dc | — |
| block_6 | BlockNode | B6 | 0x3c52e4 | — |
| block_7 | BlockNode | B7 | 0x3c52ec | — |
| block_8 | BlockNode | B8 | 0x3c5310 | — |
| block_9 | BlockNode | B9 | 0x3c5314 | — |
| block_10 | BlockNode | B10 | 0x3c5328 | — |
| block_11 | BlockNode | B11 | 0x3c5330 | — |
| block_12 | BlockNode | B12 | 0x3c5338 | — |
| block_13 | BlockNode | B13 | 0x3c5340 | — |
| block_14 | BlockNode | B14 | 0x3c5374 | — |
| block_15 | BlockNode | B15 | 0x3c5388 | — |
| block_16 | BlockNode | B16 | 0x3c5350 | — |
| block_17 | BlockNode | B17 | 0x3c5358 | — |
| block_18 | BlockNode | B18 | 0x3c5360 | — |
| block_19 | BlockNode | B19 | 0x3c5368 | — |
| block_20 | BlockNode | B20 | 0x3c538c | — |
| block_21 | BlockNode | B21 | 0x3c53a8 | — |
| block_22 | BlockNode | B22 | 0x3c53b0 | — |
| block_23 | BlockNode | B23 | 0x3c53bc | — |
| block_24 | BlockNode | B24 | 0x3c53c8 | — |
| block_25 | BlockNode | B25 | 0x3c52b0 | — |
| stmt_0 | StmtNode | assignment | 0x3c52ac | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4010, 4), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3c52ac | 1 |
| expr_3 | ExprNode | None (ram, 0x3c52bc, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | store | 0x3c52b4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c52b4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_8 | StmtNode | return | 0x3c52b8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c52bc | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c52bc | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c52bc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c52bc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | store | 0x3c52c4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c52c4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3c52c8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c52c8 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_26 | StmtNode | assignment | 0x3c52c8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c52cc | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3c52d0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3c52f8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3c52d4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c52d4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c52d8 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3c52d8 | 19 |
| expr_39 | ExprNode | None (ram, 0x3c52e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3c52dc | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c52dc | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3c52e0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c52e0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3c52e4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c52e4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c52e8 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3c52e8 | 27 |
| expr_55 | ExprNode | None (ram, 0x3c5310, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x3c52ec | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c52ec | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3c52f0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c52f0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3c52f4 | 32 |
| expr_65 | ExprNode | None (ram, 0x3c5310, 1) | — | — |
| stmt_66 | StmtNode | load | 0x3c52f8 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c52f8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3c52fc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (register, 0x4048, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c52fc | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_74 | StmtNode | assignment | 0x3c52fc | 37 |
| expr_75 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3c5300 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c5300 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c5300 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3c5304 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c5304 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | assignment | 0x3c5304 | 43 |
| expr_87 | ExprNode | (unique, 0x100000be, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c5308 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3c5308 | 45 |
| expr_91 | ExprNode | None (ram, 0x3c5310, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | store | 0x3c530c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c530c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c5310 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3c5314 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c5314 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c5314 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c5314 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c5314 | 53 |
| expr_107 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c5314 | 54 |
| expr_109 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c5314 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c5318 | 56 |
| expr_113 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3c5318 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c5318 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c531c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c5320 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3c5324 | 61 |
| expr_123 | ExprNode | None (ram, 0x3c5330, 1), (unique, 0x10000035, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c5324 | 62 |
| expr_125 | ExprNode | (unique, 0x10000035, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x3c5328 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c5328 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c532c | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3c532c | 66 |
| expr_133 | ExprNode | None (ram, 0x3c5340, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c5330 | 67 |
| expr_135 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3c5330 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c5330 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c5334 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3c5334 | 71 |
| expr_143 | ExprNode | None (ram, 0x3c53bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x3c5338 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c5338 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c533c | 74 |
| expr_149 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3c533c | 75 |
| expr_151 | ExprNode | None (ram, 0x3c53bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_152 | StmtNode | load | 0x3c5340 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c5340 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c5340 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c5340 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c5340 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | load | 0x3c5344 | 81 |
| expr_163 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c5344 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_166 | StmtNode | assignment | 0x3c5344 | 83 |
| expr_167 | ExprNode | (unique, 0x10000106, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c5348 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x3c534c | 85 |
| expr_171 | ExprNode | None (ram, 0x3c5374, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x3c5350 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c5350 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c5354 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x3c5354 | 89 |
| expr_179 | ExprNode | None (ram, 0x3c5360, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | load | 0x3c5358 | 90 |
| expr_181 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c5358 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | store | 0x3c535c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c535c | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3c5360 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c5360 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c5364 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x3c5364 | 97 |
| expr_195 | ExprNode | None (ram, 0x3c538c, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | load | 0x3c5368 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c5368 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3c536c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c536c | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x3c5370 | 102 |
| expr_205 | ExprNode | None (ram, 0x3c538c, 1) | — | — |
| stmt_206 | StmtNode | load | 0x3c5374 | 103 |
| expr_207 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c5374 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | store | 0x3c5378 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014e, 8), (register, 0x4058, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c5378 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_214 | StmtNode | assignment | 0x3c5378 | 107 |
| expr_215 | ExprNode | (unique, 0x1000014e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x3c537c | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c537c | 109 |
| expr_219 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c537c | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_222 | StmtNode | load | 0x3c5380 | 111 |
| expr_223 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000166, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c5380 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_226 | StmtNode | assignment | 0x3c5380 | 113 |
| expr_227 | ExprNode | (unique, 0x10000166, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c5384 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x3c5384 | 115 |
| expr_231 | ExprNode | None (ram, 0x3c538c, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | store | 0x3c5388 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c5388 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3c538c | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c538c | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c5390 | 120 |
| expr_241 | ExprNode | (unique, 0x78c00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_242 | StmtNode | store | 0x3c5394 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c5394 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c5398 | 123 |
| expr_247 | ExprNode | (register, 0x4058, 8) (unique, 0x78c00, 1) | — | — |
| stmt_248 | StmtNode | load | 0x3c539c | 124 |
| expr_249 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c539c | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x8... | — | — |
| stmt_252 | StmtNode | assignment | 0x3c539c | 126 |
| expr_253 | ExprNode | (unique, 0x1000018e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | store | 0x3c53a0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c53a0 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c53a4 | 129 |
| expr_259 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x3c53a4 | 130 |
| expr_261 | ExprNode | None (ram, 0x3c53b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_262 | StmtNode | store | 0x3c53a8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c53a8 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3c53ac | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c53ac | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c53b0 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 1) (unique, 0x78c00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c53b4 | 136 |
| expr_273 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 1) | — | — |
| stmt_274 | StmtNode | store | 0x3c53b4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b6, 8), (register, 0x4048, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c53b4 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c53b4 | 139 |
| expr_279 | ExprNode | (unique, 0x100001b6, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | store | 0x3c53b8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c53b8 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c53bc | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c53c0 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x3c53c4 | 144 |
| expr_289 | ExprNode | None (ram, 0x3c5314, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | return | 0x3c53c8 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c52ac | (unique, 0x2800, 1) = int_sless((register, 0x4010, 4), (const, 0x4, 4)) | (unique, 0x2800, 1) | (register, 0x4010, 4), (const, 0x4, 4) | inferred |
| 1 | 0x3c52ac | if ((unique, 0x2800, 1)) goto (ram, 0x3c52bc, 1) |  | (ram, 0x3c52bc, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x3c52b4 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 3 | 0x3c52b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 4 | 0x3c52b8 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x3c52bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x3c52bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 7 | 0x3c52bc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x3c52bc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x3c52c4 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 10 | 0x3c52c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x3c52c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 12 | 0x3c52c8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3c52c8 | (unique, 0x1000005e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3c52cc | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x3c52d0 | if ((register, 0x108, 1)) goto (ram, 0x3c52f8, 1) |  | (ram, 0x3c52f8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3c52d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x3c52d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x3c52d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3c52d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c52e4, 1) |  | (ram, 0x3c52e4, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3c52dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3c52dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x3c52e0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 23 | 0x3c52e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 24 | 0x3c52e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x3c52e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 26 | 0x3c52e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3c52e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5310, 1) |  | (ram, 0x3c5310, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x3c52ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3c52ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x3c52f0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 31 | 0x3c52f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 32 | 0x3c52f4 | branch((ram, 0x3c5310, 1)) |  | (ram, 0x3c5310, 1) | inferred |
| 33 | 0x3c52f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x3c52f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x3c52fc | *((unique, 0x100000a6, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (register, 0x4048, 8) | exact |
| 36 | 0x3c52fc | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 37 | 0x3c52fc | (unique, 0x100000a6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3c5300 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x3c5300 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x3c5300 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 41 | 0x3c5304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 42 | 0x3c5304 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 43 | 0x3c5304 | (unique, 0x100000be, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3c5308 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3c5308 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5310, 1) |  | (ram, 0x3c5310, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x3c530c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 47 | 0x3c530c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 48 | 0x3c5310 | (register, 0x4040, 8) = copy((const, 0x8, 8)) | (register, 0x4040, 8) | (const, 0x8, 8) | inferred |
| 49 | 0x3c5314 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x3c5314 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x3c5314 | (unique, 0x100000ce, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100000ce, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 52 | 0x3c5314 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3c5314 | (unique, 0x100001d0, 8) = (unique, 0x100001c8, 8) + (unique, 0x100000ce, 8) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (unique, 0x100000ce, 8) | exact |
| 54 | 0x3c5314 | (unique, 0x100001c8, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000d6, 8) | inferred |
| 55 | 0x3c5314 | (unique, 0xe300, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d0, 8) | inferred |
| 56 | 0x3c5318 | (unique, 0x100001d8, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x100001d8, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 57 | 0x3c5318 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x3c5318 | (unique, 0xc200, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d8, 8) | inferred |
| 59 | 0x3c531c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3c5320 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x3c5324 | if ((unique, 0x10000035, 1)) goto (ram, 0x3c5330, 1) |  | (ram, 0x3c5330, 1), (unique, 0x10000035, 1) | inferred |
| 62 | 0x3c5324 | (unique, 0x10000035, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000035, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 63 | 0x3c5328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x3c5328 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 65 | 0x3c532c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x3c532c | if ((unique, 0x31500, 1)) goto (ram, 0x3c5340, 1) |  | (ram, 0x3c5340, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x3c5330 | (unique, 0x100001e0, 8) = (register, 0x4050, 8) + (const, 0x10, 8) | (unique, 0x100001e0, 8) | (register, 0x4050, 8), (const, 0x10, 8) | exact |
| 68 | 0x3c5330 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x3c5330 | (unique, 0xc200, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e0, 8) | inferred |
| 70 | 0x3c5334 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3c5334 | if ((unique, 0x31600, 1)) goto (ram, 0x3c53bc, 1) |  | (ram, 0x3c53bc, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x3c5338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x3c5338 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 74 | 0x3c533c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x3c533c | if ((unique, 0x31300, 1)) goto (ram, 0x3c53bc, 1) |  | (ram, 0x3c53bc, 1), (unique, 0x31300, 1) | inferred |
| 76 | 0x3c5340 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x3c5340 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 78 | 0x3c5340 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 79 | 0x3c5340 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x3c5340 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x3c5344 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 82 | 0x3c5344 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 83 | 0x3c5344 | (unique, 0x10000106, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 84 | 0x3c5348 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 85 | 0x3c534c | if ((register, 0x108, 1)) goto (ram, 0x3c5374, 1) |  | (ram, 0x3c5374, 1), (register, 0x108, 1) | inferred |
| 86 | 0x3c5350 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x3c5350 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 88 | 0x3c5354 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 89 | 0x3c5354 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5360, 1) |  | (ram, 0x3c5360, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x3c5358 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x3c5358 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 92 | 0x3c535c | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 93 | 0x3c535c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 94 | 0x3c5360 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x3c5360 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 96 | 0x3c5364 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3c5364 | if ((unique, 0x31600, 1)) goto (ram, 0x3c538c, 1) |  | (ram, 0x3c538c, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x3c5368 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x3c5368 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 100 | 0x3c536c | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 101 | 0x3c536c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 102 | 0x3c5370 | branch((ram, 0x3c538c, 1)) |  | (ram, 0x3c538c, 1) | inferred |
| 103 | 0x3c5374 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x3c5374 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 105 | 0x3c5378 | *((unique, 0x1000014e, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (register, 0x4058, 8) | exact |
| 106 | 0x3c5378 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 107 | 0x3c5378 | (unique, 0x1000014e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3c537c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x3c537c | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 110 | 0x3c537c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 111 | 0x3c5380 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 112 | 0x3c5380 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 113 | 0x3c5380 | (unique, 0x10000166, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 114 | 0x3c5384 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3c5384 | if ((unique, 0x31600, 1)) goto (ram, 0x3c538c, 1) |  | (ram, 0x3c538c, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x3c5388 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 117 | 0x3c5388 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 118 | 0x3c538c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x3c538c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 120 | 0x3c5390 | (unique, 0x78c00, 1) = (unique, 0x4a100, 1) - (const, 0x1, 1) | (unique, 0x78c00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 121 | 0x3c5394 | *((unique, 0xbc00, 8)) = (unique, 0x78c00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | exact |
| 122 | 0x3c5394 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 123 | 0x3c5398 | (register, 0x4058, 8) = int_zext((unique, 0x78c00, 1)) | (register, 0x4058, 8) | (unique, 0x78c00, 1) | inferred |
| 124 | 0x3c539c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 125 | 0x3c539c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 126 | 0x3c539c | (unique, 0x1000018e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3c53a0 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 128 | 0x3c53a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 129 | 0x3c53a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 130 | 0x3c53a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c53b0, 1) |  | (ram, 0x3c53b0, 1), (unique, 0x31600, 1) | inferred |
| 131 | 0x3c53a8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 132 | 0x3c53a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 133 | 0x3c53ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x3c53ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 135 | 0x3c53b0 | (register, 0x4050, 1) = phi((unique, 0x78c00, 1), (unique, 0x4a100, 1)) | (register, 0x4050, 1) | (unique, 0x78c00, 1), (unique, 0x4a100, 1) | inferred |
| 136 | 0x3c53b4 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 1)) | (unique, 0xab00, 8) | (register, 0x4050, 1) | inferred |
| 137 | 0x3c53b4 | *((unique, 0x100001b6, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b6, 8), (register, 0x4048, 8) | exact |
| 138 | 0x3c53b4 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 139 | 0x3c53b4 | (unique, 0x100001b6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 140 | 0x3c53b8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 141 | 0x3c53b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 142 | 0x3c53bc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 143 | 0x3c53c0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 144 | 0x3c53c4 | if ((register, 0x108, 1)) goto (ram, 0x3c5314, 1) |  | (ram, 0x3c5314, 1), (register, 0x108, 1) | inferred |
| 145 | 0x3c53c8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3c52a8\n0x3c52ac"]
    BB1["Block 1\n0x3c52bc\n0x3c52d0"]
    BB2["Block 2\n0x3c52f8\n0x3c5308"]
    BB3["Block 3\n0x3c530c\n0x3c530c"]
    BB4["Block 4\n0x3c52d4\n0x3c52d8"]
    BB5["Block 5\n0x3c52dc\n0x3c52e0"]
    BB6["Block 6\n0x3c52e4\n0x3c52e8"]
    BB7["Block 7\n0x3c52ec\n0x3c52f4"]
    BB8["Block 8\n0x3c5310\n0x3c5310"]
    BB9["Block 9\n0x3c5314\n0x3c5324"]
    BB10["Block 10\n0x3c5328\n0x3c532c"]
    BB11["Block 11\n0x3c5330\n0x3c5334"]
    BB12["Block 12\n0x3c5338\n0x3c533c"]
    BB13["Block 13\n0x3c5340\n0x3c534c"]
    BB14["Block 14\n0x3c5374\n0x3c5384"]
    BB15["Block 15\n0x3c5388\n0x3c5388"]
    BB16["Block 16\n0x3c5350\n0x3c5354"]
    BB17["Block 17\n0x3c5358\n0x3c535c"]
    BB18["Block 18\n0x3c5360\n0x3c5364"]
    BB19["Block 19\n0x3c5368\n0x3c5370"]
    BB20["Block 20\n0x3c538c\n0x3c53a4"]
    BB21["Block 21\n0x3c53a8\n0x3c53ac"]
    BB22["Block 22\n0x3c53b0\n0x3c53b8"]
    BB23["Block 23\n0x3c53bc\n0x3c53c4"]
    BB24["Block 24\n0x3c53c8\n0x3c53c8"]
    BB25["Block 25\n0x3c52b0\n0x3c52b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c52a8 | 0x3c52ac | 0 | 2 |
| 1 | 0x3c52bc | 0x3c52d0 | 1 | 2 |
| 2 | 0x3c52f8 | 0x3c5308 | 1 | 2 |
| 3 | 0x3c530c | 0x3c530c | 1 | 1 |
| 4 | 0x3c52d4 | 0x3c52d8 | 1 | 2 |
| 5 | 0x3c52dc | 0x3c52e0 | 1 | 1 |
| 6 | 0x3c52e4 | 0x3c52e8 | 2 | 2 |
| 7 | 0x3c52ec | 0x3c52f4 | 1 | 1 |
| 8 | 0x3c5310 | 0x3c5310 | 4 | 1 |
| 9 | 0x3c5314 | 0x3c5324 | 2 | 2 |
| 10 | 0x3c5328 | 0x3c532c | 1 | 2 |
| 11 | 0x3c5330 | 0x3c5334 | 2 | 2 |
| 12 | 0x3c5338 | 0x3c533c | 1 | 2 |
| 13 | 0x3c5340 | 0x3c534c | 2 | 2 |
| 14 | 0x3c5374 | 0x3c5384 | 1 | 2 |
| 15 | 0x3c5388 | 0x3c5388 | 1 | 1 |
| 16 | 0x3c5350 | 0x3c5354 | 1 | 2 |
| 17 | 0x3c5358 | 0x3c535c | 1 | 1 |
| 18 | 0x3c5360 | 0x3c5364 | 2 | 2 |
| 19 | 0x3c5368 | 0x3c5370 | 1 | 1 |
| 20 | 0x3c538c | 0x3c53a4 | 4 | 2 |
| 21 | 0x3c53a8 | 0x3c53ac | 1 | 1 |
| 22 | 0x3c53b0 | 0x3c53b8 | 2 | 1 |
| 23 | 0x3c53bc | 0x3c53c4 | 3 | 2 |
| 24 | 0x3c53c8 | 0x3c53c8 | 1 | 0 |
| 25 | 0x3c52b0 | 0x3c52b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3c52a8\n0x3c52af"]
    BB1["Block 1\n0x3c52b0\n0x3c52bb"]
    BB2["Block 2\n0x3c52bc\n0x3c52d3"]
    BB3["Block 3\n0x3c52d4\n0x3c52db"]
    BB4["Block 4\n0x3c52dc\n0x3c52e3"]
    BB5["Block 5\n0x3c52e4\n0x3c52eb"]
    BB6["Block 6\n0x3c52ec\n0x3c52f7"]
    BB7["Block 7\n0x3c52f8\n0x3c530b"]
    BB8["Block 8\n0x3c530c\n0x3c530f"]
    BB9["Block 9\n0x3c5310\n0x3c5313"]
    BB10["Block 10\n0x3c5314\n0x3c5327"]
    BB11["Block 11\n0x3c5328\n0x3c532f"]
    BB12["Block 12\n0x3c5330\n0x3c5337"]
    BB13["Block 13\n0x3c5338\n0x3c533f"]
    BB14["Block 14\n0x3c5340\n0x3c534f"]
    BB15["Block 15\n0x3c5350\n0x3c5357"]
    BB16["Block 16\n0x3c5358\n0x3c535f"]
    BB17["Block 17\n0x3c5360\n0x3c5367"]
    BB18["Block 18\n0x3c5368\n0x3c5373"]
    BB19["Block 19\n0x3c5374\n0x3c5387"]
    BB20["Block 20\n0x3c5388\n0x3c538b"]
    BB21["Block 21\n0x3c538c\n0x3c53a7"]
    BB22["Block 22\n0x3c53a8\n0x3c53af"]
    BB23["Block 23\n0x3c53b0\n0x3c53bb"]
    BB24["Block 24\n0x3c53bc\n0x3c53c7"]
    BB25["Block 25\n0x3c53c8\n0x3c53cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB10
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c52a8 | 0x3c52af | 2 |
| 1 | 0x3c52b0 | 0x3c52bb | 3 |
| 2 | 0x3c52bc | 0x3c52d3 | 6 |
| 3 | 0x3c52d4 | 0x3c52db | 2 |
| 4 | 0x3c52dc | 0x3c52e3 | 2 |
| 5 | 0x3c52e4 | 0x3c52eb | 2 |
| 6 | 0x3c52ec | 0x3c52f7 | 3 |
| 7 | 0x3c52f8 | 0x3c530b | 5 |
| 8 | 0x3c530c | 0x3c530f | 1 |
| 9 | 0x3c5310 | 0x3c5313 | 1 |
| 10 | 0x3c5314 | 0x3c5327 | 5 |
| 11 | 0x3c5328 | 0x3c532f | 2 |
| 12 | 0x3c5330 | 0x3c5337 | 2 |
| 13 | 0x3c5338 | 0x3c533f | 2 |
| 14 | 0x3c5340 | 0x3c534f | 4 |
| 15 | 0x3c5350 | 0x3c5357 | 2 |
| 16 | 0x3c5358 | 0x3c535f | 2 |
| 17 | 0x3c5360 | 0x3c5367 | 2 |
| 18 | 0x3c5368 | 0x3c5373 | 3 |
| 19 | 0x3c5374 | 0x3c5387 | 5 |
| 20 | 0x3c5388 | 0x3c538b | 1 |
| 21 | 0x3c538c | 0x3c53a7 | 7 |
| 22 | 0x3c53a8 | 0x3c53af | 2 |
| 23 | 0x3c53b0 | 0x3c53bb | 3 |
| 24 | 0x3c53bc | 0x3c53c7 | 3 |
| 25 | 0x3c53c8 | 0x3c53cb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 13 | 20 |
| 20 | 21 |
| 20 | 22 |
| 9 | 23 |
| 23 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tri | TriBinEntry * |
| parameter | binListArray | TriBinList * |
| parameter | currentAttempt | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000014e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001b6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TriStripMarkTriUsed["TriStripMarkTriUsed"]
    BuildMeshGenerateExhaustiveTriStrip_caller["BuildMeshGenerateExhaustiveTriStrip"]
    BuildMeshGenerateExhaustiveTriStrip_caller --> TriStripMarkTriUsed
    TriStripMeshGenerate_caller["TriStripMeshGenerate"]
    TriStripMeshGenerate_caller --> TriStripMarkTriUsed
    TriStripFollow_caller["TriStripFollow"]
    TriStripFollow_caller --> TriStripMarkTriUsed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildMeshGenerateExhaustiveTriStrip` | `—` | `0x3c13fc` |
| `TriStripMeshGenerate` | `—` | `0x3c03c4` |
| `TriStripFollow` | `—` | `0x3c53cc` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b290` | — | — | INDIRECTION | No | Yes |
| `0x8994e8` | — | — | DATA | No | Yes |
| `0x3c0d08` | TriStripMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c547c` | TriStripFollow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c1b08` | BuildMeshGenerateExhaustiveTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
