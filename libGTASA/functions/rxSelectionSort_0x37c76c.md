# Function: `_rxSelectionSort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37c76c` |
| **Signature** | `void _rxSelectionSort(void * elements, RwUInt32 numElements, RwUInt32 elementSize, RwUInt32 elementKeyOffset, RwUInt32 keyLo, RwUInt32 keyHi)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x37c76c` .. `0x37c8cf` |

## Function Metadata

**Comment:**

p2resort.cpp:298
DWARF DIE: 1167f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37c76c
 * Signature: void _rxSelectionSort(void * elements, RwUInt32 numElements, RwUInt32 elementSize, RwUInt32 elementKeyOffset, RwUInt32 keyLo, RwUInt32 keyHi)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: undefined8 * | undefined8
 * TYPE: long | long
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: ulong | ulong
 * TYPE: void * | void
 */

/* p2resort.cpp:298
   DWARF DIE: 1167f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rxSelectionSort(void *elements,RwUInt32 numElements,RwUInt32 elementSize,
                     RwUInt32 elementKeyOffset,RwUInt32 keyLo,RwUInt32 keyHi)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  RwUInt32 RVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  RwUInt32 RVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  if (elements != (void *)0x0) {
    uVar14 = (ulong)elementKeyOffset;
    uVar15 = (ulong)elementSize;
    if (((uVar14 + 4 <= uVar15) && (1 < numElements)) && (keyLo < keyHi)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt8 * elem@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwUInt32 n@[???]
                       Unresolved local var: RwUInt8 * minKeyPtr@[???]
                       Unresolved local var: RwUInt32 minKey@[???]
                       Unresolved local var: RwUInt8 * scan@[???] */
      uVar1 = (elementSize - 4 >> 2) + 1;
      lVar2 = (ulong)(elementSize - 4 & 0xfffffffc) + 4;
      lVar17 = (ulong)uVar1 - (ulong)(uVar1 & 7);
      lVar16 = 0;
      puVar19 = elements;
      puVar18 = elements;
      do {
        puVar18 = (undefined4 *)((long)puVar18 + uVar15);
        RVar7 = numElements - 1;
        if (RVar7 == 0) {
          return;
        }
        puVar9 = (undefined4 *)0x0;
        RVar20 = 1;
        puVar10 = puVar18;
        uVar12 = *(uint *)((long)puVar19 + uVar14);
        do {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: RwUInt32 key@[???] */
          RVar20 = RVar20 + 1;
          uVar5 = *(uint *)((long)puVar10 + uVar14);
          puVar8 = puVar10;
          if (uVar12 <= *(uint *)((long)puVar10 + uVar14)) {
            uVar5 = uVar12;
            puVar8 = puVar9;
          }
          puVar9 = puVar8;
          puVar10 = (undefined4 *)((long)puVar10 + uVar15);
          uVar12 = uVar5;
        } while (numElements != RVar20);
        if ((puVar9 != (undefined4 *)0x0) && (3 < elementSize)) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: RwUInt8 * _l@[???]
                       Unresolved local var: RwUInt8 * _r@[???]
                       Unresolved local var: RwUInt32 _elementSize@[???]
                       Begin: lexical_block_0_0_1_0 - Disjoint
                       Unresolved local var: RwUInt32 t0@[???]
                       Unresolved local var: RwUInt32 t1@[???] */
          puVar10 = puVar19;
          uVar12 = elementSize;
          if (((7 < uVar1) && (lVar17 != 0)) &&
             (((void *)((long)puVar9 + lVar2) <= (void *)((long)elements + lVar16 * uVar15) ||
              ((undefined4 *)((long)elements + lVar2 + lVar16 * uVar15) <= puVar9)))) {
            lVar11 = 0;
            lVar13 = lVar17;
            do {
              puVar3 = (undefined8 *)((long)puVar9 + lVar11);
              puVar4 = (undefined8 *)((long)puVar19 + lVar11);
              uVar21 = *puVar3;
              uVar23 = puVar3[3];
              uVar22 = puVar3[2];
              uVar25 = puVar4[1];
              uVar24 = *puVar4;
              uVar27 = puVar4[3];
              uVar26 = puVar4[2];
              lVar13 = lVar13 + -8;
              lVar11 = lVar11 + 0x20;
              puVar4[1] = puVar3[1];
              *puVar4 = uVar21;
              puVar4[3] = uVar23;
              puVar4[2] = uVar22;
              puVar3[1] = uVar25;
              *puVar3 = uVar24;
              puVar3[3] = uVar27;
              puVar3[2] = uVar26;
            } while (lVar13 != 0);
            puVar9 = puVar9 + lVar17;
            puVar10 = puVar19 + lVar17;
            uVar12 = elementSize + (int)lVar17 * -4;
            if ((uVar1 & 7) == 0) goto LAB_0037c8b4;
          }
          do {
            uVar6 = *puVar10;
            uVar12 = uVar12 - 4;
            *puVar10 = *puVar9;
            *puVar9 = uVar6;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          } while (3 < uVar12);
        }
LAB_0037c8b4:
        puVar19 = (undefined4 *)((long)puVar19 + uVar15);
        lVar16 = lVar16 + 1;
        numElements = RVar7;
      } while (RVar7 != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37c774` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x37c774` | **CBRANCH** | `` | `(ram, 0x37c8c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x37c778` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x37c77c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 4 | `0x37c780` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x37c788` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 6 | `0x37c788` | **CBRANCH** | `` | `(ram, 0x37c8c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x37c78c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 8 | `0x37c790` | **CBRANCH** | `` | `(ram, 0x37c8c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x37c794` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4020, 4), (register, 0x4028, 4)` | Unsigned integer less-than (<) |
| 10 | `0x37c798` | **CBRANCH** | `` | `(ram, 0x37c8c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x37c79c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Integer subtraction |
| 12 | `0x37c7a0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x37c7a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 14 | `0x37c7a4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x37c7a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x37c7a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x37c7ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer addition |
| 18 | `0x37c7b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 19 | `0x37c7b0` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x37c7b4` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8)` | Integer subtraction |
| 21 | `0x37c7b8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x37c7bc` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x10000054, 4)` | Integer addition |
| 23 | `0x37c7bc` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x37c7bc` | **INT_MULT** | `(unique, 0x10000054, 4)` | `(register, 0x4070, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 25 | `0x37c7c4` | **INT_ADD** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (register, 0x4048, 8)` | Integer addition |
| 26 | `0x37c7c4` | **CAST** | `(unique, 0x100001af, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 27 | `0x37c7c4` | **CAST** | `(register, 0x4088, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 28 | `0x37c7c8` | **COPY** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x37c7c8` | **COPY** | `(unique, 0x1000016b, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 30 | `0x37c7c8` | **COPY** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x37c7cc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x37c7cc` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x1000015b, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x37c7cc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x1000016b, 4), (unique, 0x1000016f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x37c7cc` | **MULTIEQUAL** | `(unique, 0x10000070, 8)` | `(unique, 0x1000018f, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x37c7d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 36 | `0x37c7d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x37c7d4` | **CBRANCH** | `` | `(ram, 0x37c8c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x37c7d8` | **INT_ADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (register, 0x4040, 8)` | Integer addition |
| 39 | `0x37c7d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x37c7d8` | **CAST** | `(unique, 0x100001bf, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 41 | `0x37c7d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 42 | `0x37c7dc` | **INT_MULT** | `(register, 0x4020, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 43 | `0x37c7e0` | **INT_ADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (register, 0x4020, 8)` | Integer addition |
| 44 | `0x37c7e0` | **CAST** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x37c7e0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 46 | `0x37c7e4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4020, 8)` | Integer addition |
| 47 | `0x37c7e8` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x37c7ec` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (unique, 0x24100, 8)` | Integer addition |
| 49 | `0x37c7ec` | **CAST** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x37c7ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 51 | `0x37c7f0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 52 | `0x37c7f4` | **COPY** | `(unique, 0x10000163, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 53 | `0x37c7f4` | **COPY** | `(unique, 0x10000173, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 54 | `0x37c7f8` | **INT_ADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (register, 0x4040, 8)` | Integer addition |
| 55 | `0x37c7f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x37c7f8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (unique, 0x10000078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x37c7f8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000163, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x37c7f8` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(unique, 0x10000173, 4), (unique, 0x10000177, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x37c7f8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x37c7f8` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 61 | `0x37c7f8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 62 | `0x37c7fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x37c800` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4038, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 64 | `0x37c804` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 65 | `0x37c804` | **COPY** | `(unique, 0x1000010b, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 66 | `0x37c804` | **COPY** | `(unique, 0x10000197, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 67 | `0x37c808` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000010b, 4), (unique, 0x1000010f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x37c808` | **MULTIEQUAL** | `(unique, 0x100001a7, 8)` | `(unique, 0x10000197, 8), (unique, 0x1000019f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x37c808` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x4038, 4)` | Direct copy/assignment of a value |
| 70 | `0x37c808` | **COPY** | `(unique, 0x1000019f, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 71 | `0x37c808` | **COPY** | `(unique, 0x10000078, 8)` | `(unique, 0x100001a7, 8)` | Direct copy/assignment of a value |
| 72 | `0x37c80c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 73 | `0x37c810` | **INT_ADD** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (register, 0x4048, 8)` | Integer addition |
| 74 | `0x37c810` | **CAST** | `(unique, 0x100001ff, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 75 | `0x37c810` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 76 | `0x37c814` | **CBRANCH** | `` | `(ram, 0x37c7f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x37c814` | **COPY** | `(unique, 0x10000177, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 78 | `0x37c818` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x37c818` | **CBRANCH** | `` | `(ram, 0x37c8b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x37c81c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 81 | `0x37c820` | **CBRANCH** | `` | `(ram, 0x37c8b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 82 | `0x37c824` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 83 | `0x37c828` | **CBRANCH** | `` | `(ram, 0x37c890, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 84 | `0x37c828` | **COPY** | `(unique, 0x10000143, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 85 | `0x37c828` | **COPY** | `(unique, 0x10000187, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 86 | `0x37c82c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x37c82c` | **CBRANCH** | `` | `(ram, 0x37c890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x37c830` | **INT_ADD** | `(unique, 0x10000217, 8)` | `(unique, 0x1000020f, 8), (unique, 0x23700, 8)` | Integer addition |
| 89 | `0x37c830` | **CAST** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 90 | `0x37c830` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000217, 8)` | Type cast without changing bit representation |
| 91 | `0x37c834` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 92 | `0x37c838` | **CBRANCH** | `` | `(ram, 0x37c84c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 93 | `0x37c83c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x10000078, 8)` | Unsigned integer less-than-or-equal (<=) |
| 94 | `0x37c848` | **CBRANCH** | `` | `(ram, 0x37c898, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 95 | `0x37c848` | **COPY** | `(unique, 0x10000113, 8)` | `(unique, 0x10000078, 8)` | Direct copy/assignment of a value |
| 96 | `0x37c84c` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x37c850` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x37c854` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000078, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x37c858` | **COPY** | `(unique, 0x10000153, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 100 | `0x37c85c` | **INT_ADD** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (register, 0x4028, 8)` | Integer addition |
| 101 | `0x37c85c` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x37c85c` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x10000153, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x37c85c` | **CAST** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 104 | `0x37c85c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 105 | `0x37c860` | **INT_ADD** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (register, 0x4028, 8)` | Integer addition |
| 106 | `0x37c860` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 107 | `0x37c860` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 108 | `0x37c864` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 109 | `0x37c864` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 110 | `0x37c864` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 111 | `0x37c864` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 112 | `0x37c864` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x37c864` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x37c864` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x37c868` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 116 | `0x37c868` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 117 | `0x37c868` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 118 | `0x37c868` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 119 | `0x37c868` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x37c868` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x37c868` | **PTRADD** | `(unique, 0x10000030, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x37c86c` | **INT_ADD** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 123 | `0x37c870` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x20, 8)` | Integer addition |
| 124 | `0x37c874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8)` | Store value to memory address |
| 125 | `0x37c874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8)` | Store value to memory address |
| 126 | `0x37c874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5028, 8)` | Store value to memory address |
| 127 | `0x37c874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8)` | Store value to memory address |
| 128 | `0x37c874` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x37c874` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x37c874` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x37c878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5048, 8)` | Store value to memory address |
| 132 | `0x37c878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 8)` | Store value to memory address |
| 133 | `0x37c878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5068, 8)` | Store value to memory address |
| 134 | `0x37c878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5060, 8)` | Store value to memory address |
| 135 | `0x37c878` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x37c878` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x37c878` | **PTRADD** | `(unique, 0x10000038, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x37c87c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x37c87c` | **CBRANCH** | `` | `(ram, 0x37c85c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 140 | `0x37c888` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 141 | `0x37c888` | **CBRANCH** | `` | `(ram, 0x37c898, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x37c888` | **COPY** | `(unique, 0x1000011b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 143 | `0x37c888` | **COPY** | `(unique, 0x10000133, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 144 | `0x37c888` | **COPY** | `(unique, 0x1000017f, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 145 | `0x37c898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 146 | `0x37c898` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000113, 8), (unique, 0x1000011b, 8), (unique, 0x10000123...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x37c898` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10000143, 8), (unique, 0x10000133, 8), (unique, 0x1000013b...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x37c898` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x10000187, 4), (unique, 0x1000017f, 4), (unique, 0x10000183...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x37c89c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 150 | `0x37c8a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4028, 4), (const, 0x4, 4)` | Integer subtraction |
| 151 | `0x37c8a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 152 | `0x37c8a8` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x37c8ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 154 | `0x37c8ac` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x37c8b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 156 | `0x37c8b0` | **CBRANCH** | `` | `(ram, 0x37c898, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x37c8b0` | **COPY** | `(unique, 0x10000123, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 158 | `0x37c8b0` | **COPY** | `(unique, 0x1000013b, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 159 | `0x37c8b0` | **COPY** | `(unique, 0x10000183, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 160 | `0x37c8b4` | **INT_ADD** | `(unique, 0x10000247, 8)` | `(unique, 0x1000023f, 8), (register, 0x4048, 8)` | Integer addition |
| 161 | `0x37c8b4` | **CAST** | `(unique, 0x1000023f, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 162 | `0x37c8b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 163 | `0x37c8b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 164 | `0x37c8c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 165 | `0x37c8c0` | **CBRANCH** | `` | `(ram, 0x37c7cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 166 | `0x37c8c0` | **COPY** | `(unique, 0x1000016f, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 167 | `0x37c8cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 168 | `0x37c8cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 63 | 191 | 128 |
| puVar4 | (unique, 0x24100, 8) | ? | — | 377 | 892 | 515 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 500 | 865 | 365 |
| uVar5 | (unique, 0x1000010b, 4) | ? | — | 500 | 849 | 349 |
| uVar5 | (unique, 0x1000010f, 4) | ? | — | 500 | 850 | 350 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 70 | 207 | 137 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 374 | 890 | 516 |
| puVar8 | (unique, 0x10000197, 8) | ? | — | 820 | 872 | 52 |
| puVar8 | (unique, 0x1000019f, 8) | ? | — | 820 | 873 | 53 |
| puVar8 | (unique, 0x100001a7, 8) | ? | — | 820 | 874 | 54 |
| puVar9 | (unique, 0x10000078, 8) | ? | — | 176 | 889 | 713 |
| puVar9 | (unique, 0x10000113, 8) | ? | — | 607 | 851 | 244 |
| puVar9 | (unique, 0x1000011b, 8) | ? | — | 607 | 852 | 245 |
| puVar9 | (unique, 0x10000123, 8) | ? | — | 607 | 853 | 246 |
| puVar9 | (register, 0x4018, 8) | ? | — | 611 | 873 | 262 |
| puVar9 | (register, 0x4018, 8) | ? | — | 116 | 611 | 495 |
| puVar9 | (register, 0x4018, 8) | ? | — | 338 | 845 | 507 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 341 | 362 | 21 |
| RVar7 | (unique, 0x78c00, 4) | ? | — | 91 | 863 | 772 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 343 | 868 | 525 |
| uVar12 | (unique, 0x10000173, 4) | ? | — | 802 | 864 | 62 |
| uVar12 | (unique, 0x10000177, 4) | ? | — | 802 | 865 | 63 |
| uVar12 | (unique, 0x1000017f, 4) | ? | — | 815 | 867 | 52 |
| uVar12 | (unique, 0x10000183, 4) | ? | — | 815 | 868 | 53 |
| uVar12 | (unique, 0x10000187, 4) | ? | — | 815 | 869 | 54 |
| uVar12 | (register, 0x4028, 4) | ? | — | 343 | 815 | 472 |
| uVar12 | (register, 0x4038, 4) | ? | — | 139 | 850 | 711 |
| lVar13 | (unique, 0x10000153, 8) | ? | — | 649 | 859 | 210 |
| lVar13 | (register, 0x4038, 8) | ? | — | 280 | 649 | 369 |
| lVar13 | (register, 0x4038, 8) | ? | — | 280 | 649 | 369 |
| puVar10 | (unique, 0x24100, 8) | ? | — | 698 | 886 | 188 |
| puVar10 | (unique, 0x10000133, 8) | ? | — | 617 | 855 | 238 |
| puVar10 | (unique, 0x1000013b, 8) | ? | — | 617 | 856 | 239 |
| puVar10 | (unique, 0x10000143, 8) | ? | — | 617 | 857 | 240 |
| puVar10 | (unique, 0x10000163, 8) | ? | — | 698 | 861 | 163 |
| puVar10 | (register, 0x4020, 8) | ? | — | 341 | 844 | 503 |
| puVar10 | (register, 0x40a0, 8) | ? | — | 698 | 885 | 187 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 284 | 631 | 347 |
| lVar11 | (register, 0x4028, 8) | ? | — | 253 | 631 | 378 |
| lVar11 | (register, 0x4028, 8) | ? | — | 234 | 631 | 397 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 313 | 658 | 345 |
| lVar16 | (register, 0x4050, 8) | ? | — | 101 | 658 | 557 |
| lVar16 | (register, 0x4050, 8) | ? | — | 77 | 658 | 581 |
| lVar17 | (register, 0x4070, 8) | ? | — | 76 | 859 | 783 |
| uVar14 | (register, 0x4040, 8) | ? | — | 11 | 129 | 118 |
| uVar15 | (register, 0x4048, 8) | ? | — | 19 | 306 | 287 |
| RVar20 | (unique, 0x22f00, 4) | ? | — | 135 | 806 | 671 |
| RVar20 | (register, 0x4098, 4) | ? | — | 135 | 806 | 671 |
| RVar20 | (register, 0x4098, 4) | ? | — | 806 | 807 | 1 |
| uVar21 | (register, 0x5000, 8) | ? | — | 374 | 377 | 3 |
| puVar18 | (unique, 0x10000070, 8) | ? | — | 819 | 875 | 56 |
| puVar18 | (unique, 0x1000018f, 8) | ? | — | 819 | 871 | 52 |
| puVar18 | (register, 0x4088, 8) | ? | — | 819 | 876 | 57 |
| puVar19 | (unique, 0x24100, 8) | ? | — | 680 | 894 | 214 |
| puVar19 | (unique, 0x1000015b, 8) | ? | — | 680 | 860 | 180 |
| puVar19 | (register, 0x4090, 8) | ? | — | 680 | 893 | 213 |
| uVar24 | (register, 0x5040, 8) | ? | — | 386 | 389 | 3 |
| uVar25 | (register, 0x5048, 8) | ? | — | 385 | 388 | 3 |
| uVar22 | (register, 0x5020, 8) | ? | — | 380 | 383 | 3 |
| uVar23 | (register, 0x5028, 8) | ? | — | 379 | 382 | 3 |
| elements | (register, 0x4000, 8) | ? | — | 9 | 881 | 872 |
| numElements | (unique, 0x1000016b, 4) | ? | — | 787 | 862 | 75 |
| numElements | (unique, 0x1000016f, 4) | ? | — | 787 | 863 | 76 |
| numElements | (register, 0x4008, 4) | ? | — | 91 | 787 | 696 |
| numElements | (register, 0x4008, 4) | ? | — | 33 | 862 | 829 |
| uVar26 | (register, 0x5060, 8) | ? | — | 392 | 395 | 3 |
| elementSize | (register, 0x4010, 4) | ? | — | 19 | 869 | 850 |
| uVar27 | (register, 0x5068, 8) | ? | — | 391 | 394 | 3 |
| elementKeyOffset | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| keyLo | (register, 0x4020, 4) | ? | — | 44 | 44 | 0 |
| keyHi | (register, 0x4028, 4) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| elements | void * | 1 |
| numElements | typedef RwUInt32 dword | 4 |
| elementSize | typedef RwUInt32 dword | 1 |
| elementKeyOffset | typedef RwUInt32 dword | 1 |
| keyLo | typedef RwUInt32 dword | 1 |
| keyHi | typedef RwUInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x3b200, 4) | 0x37c808 | COPY@0x37c814 |
| puVar8 | (unique, 0x100001a7, 8) | 0x37c808 | COPY@0x37c808 |
| puVar9 | (register, 0x4018, 8) | 0x37c7f8 | COPY@0x37c808 |
| puVar9 | (register, 0x4018, 8) | 0x37c898 | LOAD@0x37c898, PTRADD@0x37c8ac, STORE@0x37c8ac |
| uVar12 | (register, 0x4028, 4) | 0x37c898 | INT_SUB@0x37c8a0 |
| uVar12 | (register, 0x4038, 4) | 0x37c7f8 | INT_LESSEQUAL@0x37c800, COPY@0x37c808 |
| lVar13 | (register, 0x4038, 8) | 0x37c85c | INT_ADD@0x37c86c |
| puVar10 | (register, 0x4020, 8) | 0x37c898 | LOAD@0x37c89c, PTRADD@0x37c8a8, STORE@0x37c8a8 |
| puVar10 | (register, 0x40a0, 8) | 0x37c7f8 | CAST@0x37c7f8, COPY@0x37c804, CAST@0x37c810 |
| lVar11 | (register, 0x4028, 8) | 0x37c85c | INT_ADD@0x37c85c, INT_ADD@0x37c860, INT_ADD@0x37c870 |
| lVar16 | (register, 0x4050, 8) | 0x37c7cc | INT_MULT@0x37c7dc, INT_ADD@0x37c8b8 |
| RVar20 | (register, 0x4098, 4) | 0x37c7f8 | INT_ADD@0x37c7fc |
| puVar18 | (unique, 0x10000070, 8) | 0x37c7cc | CAST@0x37c7c4 |
| puVar19 | (register, 0x4090, 8) | 0x37c7cc | CAST@0x37c7d8, COPY@0x37c828, PTRADD@0x37c850, CAST@0x37c860, CAST@0x37c8b4 |
| numElements | (register, 0x4008, 4) | 0x37c7cc | INT_SUB@0x37c7d0, INT_NOTEQUAL@0x37c80c |

### SSA Def-Use Graph

Nodes: 71 | Edges: 205

## Decompiler AST

Nodes: 362 | Edges: 361

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37c76c | — |
| block_1 | BlockNode | B1 | 0x37c778 | — |
| block_2 | BlockNode | B2 | 0x37c78c | — |
| block_3 | BlockNode | B3 | 0x37c794 | — |
| block_4 | BlockNode | B4 | 0x37c79c | — |
| block_5 | BlockNode | B5 | 0x37c7cc | — |
| block_6 | BlockNode | B6 | 0x37c8c4 | — |
| block_7 | BlockNode | B7 | 0x37c7d8 | — |
| block_8 | BlockNode | B8 | 0x37c7f8 | — |
| block_9 | BlockNode | B9 | 0x37c804 | — |
| block_10 | BlockNode | B10 | 0x37c808 | — |
| block_11 | BlockNode | B11 | 0x37c818 | — |
| block_12 | BlockNode | B12 | 0x37c81c | — |
| block_13 | BlockNode | B13 | 0x37c824 | — |
| block_14 | BlockNode | B14 | 0x37c82c | — |
| block_15 | BlockNode | B15 | 0x37c830 | — |
| block_16 | BlockNode | B16 | 0x37c83c | — |
| block_17 | BlockNode | B17 | 0x37c84c | — |
| block_18 | BlockNode | B18 | 0x37c85c | — |
| block_19 | BlockNode | B19 | 0x37c880 | — |
| block_20 | BlockNode | B20 | 0x37c898 | — |
| block_21 | BlockNode | B21 | 0x37c8b4 | — |
| block_22 | BlockNode | B22 | 0x37c8c4 | — |
| stmt_0 | StmtNode | assignment | 0x37c774 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x37c774 | 1 |
| expr_3 | ExprNode | None (ram, 0x37c8c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x37c778 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4018, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37c77c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37c780 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37c788 | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x37c788 | 6 |
| expr_13 | ExprNode | None (ram, 0x37c8c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x37c78c | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x37c790 | 8 |
| expr_17 | ExprNode | None (ram, 0x37c8c4, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x37c794 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (register, 0x4020, 4), (register, 0x4028, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x37c798 | 10 |
| expr_21 | ExprNode | None (ram, 0x37c8c4, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x37c79c | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37c7a0 | 12 |
| expr_25 | ExprNode | (unique, 0x50c00, 4) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37c7a4 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37c7a4 | 14 |
| expr_29 | ExprNode | (register, 0x4068, 8) (unique, 0x24300, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37c7a8 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37c7a8 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37c7ac | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37c7b0 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37c7b0 | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37c7b4 | 20 |
| expr_41 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 8), (register, 0x4068, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37c7b8 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37c7bc | 22 |
| expr_45 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (unique, 0x10000054, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37c7bc | 23 |
| expr_47 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37c7bc | 24 |
| expr_49 | ExprNode | (unique, 0x10000054, 4) (register, 0x4070, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37c7c4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37c7c4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001af, 8) (unique, 0x10000070, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37c7c4 | 27 |
| expr_55 | ExprNode | (register, 0x4088, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37c7c8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37c7c8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000016b, 4) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37c7c8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37c7cc | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37c7cc | 32 |
| expr_65 | ExprNode | (register, 0x4090, 8) (unique, 0x1000015b, 8), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37c7cc | 33 |
| expr_67 | ExprNode | (register, 0x4008, 4) (unique, 0x1000016b, 4), (unique, 0x1000016f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37c7cc | 34 |
| expr_69 | ExprNode | (unique, 0x10000070, 8) (unique, 0x1000018f, 8), (register, 0x4088, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37c7d0 | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37c7d4 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x37c7d4 | 37 |
| expr_75 | ExprNode | None (ram, 0x37c8c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x37c7d8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | load | 0x37c7d8 | 39 |
| expr_79 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37c7d8 | 40 |
| expr_81 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4090, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37c7d8 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37c7dc | 42 |
| expr_85 | ExprNode | (register, 0x4020, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37c7e0 | 43 |
| expr_87 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (register, 0x4020, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37c7e0 | 44 |
| expr_89 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37c7e0 | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37c7e4 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4020, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x37c7e8 | 47 |
| expr_95 | ExprNode | (register, 0x4018, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37c7ec | 48 |
| expr_97 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37c7ec | 49 |
| expr_99 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37c7ec | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37c7f0 | 51 |
| expr_103 | ExprNode | (register, 0x4098, 4) (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37c7f4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000163, 8) (register, 0x4088, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37c7f4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000173, 4) (unique, 0x49a00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37c7f8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | load | 0x37c7f8 | 55 |
| expr_111 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37c7f8 | 56 |
| expr_113 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (unique, 0x10000078, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37c7f8 | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000163, 8), (unique, 0x24100, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37c7f8 | 58 |
| expr_117 | ExprNode | (register, 0x4038, 4) (unique, 0x10000173, 4), (unique, 0x10000177, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x37c7f8 | 59 |
| expr_119 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37c7f8 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ef, 8) (register, 0x40a0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37c7f8 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x37c7fc | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x37c800 | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (register, 0x4038, 4), (unique, 0x49a00, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x37c804 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x37c804 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x49a00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x37c804 | 66 |
| expr_133 | ExprNode | (unique, 0x10000197, 8) (register, 0x40a0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37c808 | 67 |
| expr_135 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000010b, 4), (unique, 0x1000010f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x37c808 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x10000197, 8), (unique, 0x1000019f, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37c808 | 69 |
| expr_139 | ExprNode | (unique, 0x1000010f, 4) (register, 0x4038, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x37c808 | 70 |
| expr_141 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4018, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37c808 | 71 |
| expr_143 | ExprNode | (unique, 0x10000078, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37c80c | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37c810 | 73 |
| expr_147 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37c810 | 74 |
| expr_149 | ExprNode | (unique, 0x100001ff, 8) (register, 0x40a0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x37c810 | 75 |
| expr_151 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000207, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x37c814 | 76 |
| expr_153 | ExprNode | None (ram, 0x37c7f8, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x37c814 | 77 |
| expr_155 | ExprNode | (unique, 0x10000177, 4) (unique, 0x3b200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37c818 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x37c818 | 79 |
| expr_159 | ExprNode | None (ram, 0x37c8b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x37c81c | 80 |
| expr_161 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (register, 0x4010, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x37c820 | 81 |
| expr_163 | ExprNode | None (ram, 0x37c8b4, 1), (register, 0x105, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x37c824 | 82 |
| expr_165 | ExprNode | (register, 0x105, 1) (const, 0x7, 4), (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x37c828 | 83 |
| expr_167 | ExprNode | None (ram, 0x37c890, 1), (register, 0x105, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x37c828 | 84 |
| expr_169 | ExprNode | (unique, 0x10000143, 8) (register, 0x4090, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37c828 | 85 |
| expr_171 | ExprNode | (unique, 0x10000187, 4) (register, 0x4010, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x37c82c | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x37c82c | 87 |
| expr_175 | ExprNode | None (ram, 0x37c890, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x37c830 | 88 |
| expr_177 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000020f, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37c830 | 89 |
| expr_179 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000078, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x37c830 | 90 |
| expr_181 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000217, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x37c834 | 91 |
| expr_183 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x37c838 | 92 |
| expr_185 | ExprNode | None (ram, 0x37c84c, 1), (register, 0x105, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x37c83c | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x10000078, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x37c848 | 94 |
| expr_189 | ExprNode | None (ram, 0x37c898, 1), (register, 0x105, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x37c848 | 95 |
| expr_191 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000078, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37c84c | 96 |
| expr_193 | ExprNode | (register, 0x4028, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37c850 | 97 |
| expr_195 | ExprNode | (unique, 0x24100, 8) (register, 0x4090, 8), (register, 0x4070, 8), (const, 0x... | — | — |
| stmt_196 | StmtNode | assignment | 0x37c854 | 98 |
| expr_197 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000078, 8), (register, 0x4070, 8), (const, ... | — | — |
| stmt_198 | StmtNode | assignment | 0x37c858 | 99 |
| expr_199 | ExprNode | (unique, 0x10000153, 8) (register, 0x4070, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37c85c | 100 |
| expr_201 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (register, 0x4028, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x37c85c | 101 |
| expr_203 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37c85c | 102 |
| expr_205 | ExprNode | (register, 0x4038, 8) (unique, 0x10000153, 8), (register, 0x4038, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37c85c | 103 |
| expr_207 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000078, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37c85c | 104 |
| expr_209 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000227, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37c860 | 105 |
| expr_211 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (register, 0x4028, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37c860 | 106 |
| expr_213 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4090, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x37c860 | 107 |
| expr_215 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000237, 8) | — | — |
| stmt_216 | StmtNode | load | 0x37c864 | 108 |
| expr_217 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_218 | StmtNode | load | 0x37c864 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_220 | StmtNode | load | 0x37c864 | 110 |
| expr_221 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_222 | StmtNode | load | 0x37c864 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37c864 | 112 |
| expr_225 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x37c864 | 113 |
| expr_227 | ExprNode | (unique, 0x10000000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x37c864 | 114 |
| expr_229 | ExprNode | (unique, 0x10000010, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | load | 0x37c868 | 115 |
| expr_231 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_232 | StmtNode | load | 0x37c868 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_234 | StmtNode | load | 0x37c868 | 117 |
| expr_235 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_236 | StmtNode | load | 0x37c868 | 118 |
| expr_237 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37c868 | 119 |
| expr_239 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x37c868 | 120 |
| expr_241 | ExprNode | (unique, 0x10000020, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37c868 | 121 |
| expr_243 | ExprNode | (unique, 0x10000030, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37c86c | 122 |
| expr_245 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37c870 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4028, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | store | 0x37c874 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8) | — | — |
| stmt_250 | StmtNode | store | 0x37c874 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | — | — |
| stmt_252 | StmtNode | store | 0x37c874 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5028, 8) | — | — |
| stmt_254 | StmtNode | store | 0x37c874 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x37c874 | 128 |
| expr_257 | ExprNode | (unique, 0x282300, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x37c874 | 129 |
| expr_259 | ExprNode | (unique, 0x10000008, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x37c874 | 130 |
| expr_261 | ExprNode | (unique, 0x10000018, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | store | 0x37c878 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5048, 8) | — | — |
| stmt_264 | StmtNode | store | 0x37c878 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 8) | — | — |
| stmt_266 | StmtNode | store | 0x37c878 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5068, 8) | — | — |
| stmt_268 | StmtNode | store | 0x37c878 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5060, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37c878 | 135 |
| expr_271 | ExprNode | (unique, 0x282300, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37c878 | 136 |
| expr_273 | ExprNode | (unique, 0x10000028, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37c878 | 137 |
| expr_275 | ExprNode | (unique, 0x10000038, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x37c87c | 138 |
| expr_277 | ExprNode | (unique, 0x31400, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x37c87c | 139 |
| expr_279 | ExprNode | None (ram, 0x37c85c, 1), (unique, 0x31400, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x37c888 | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x37c888 | 141 |
| expr_283 | ExprNode | None (ram, 0x37c898, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x37c888 | 142 |
| expr_285 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x24100, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x37c888 | 143 |
| expr_287 | ExprNode | (unique, 0x10000133, 8) (unique, 0x24100, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x37c888 | 144 |
| expr_289 | ExprNode | (unique, 0x1000017f, 4) (unique, 0x79a00, 4) | — | — |
| stmt_290 | StmtNode | load | 0x37c898 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37c898 | 146 |
| expr_293 | ExprNode | (register, 0x4018, 8) (unique, 0x10000113, 8), (unique, 0x1000011b, 8), (uniq... | — | — |
| stmt_294 | StmtNode | assignment | 0x37c898 | 147 |
| expr_295 | ExprNode | (register, 0x4020, 8) (unique, 0x10000143, 8), (unique, 0x10000133, 8), (uniq... | — | — |
| stmt_296 | StmtNode | assignment | 0x37c898 | 148 |
| expr_297 | ExprNode | (register, 0x4028, 4) (unique, 0x10000187, 4), (unique, 0x1000017f, 4), (uniq... | — | — |
| stmt_298 | StmtNode | load | 0x37c89c | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x37c8a0 | 150 |
| expr_301 | ExprNode | (unique, 0x78c00, 4) (register, 0x4028, 4), (const, 0x4, 4) | — | — |
| stmt_302 | StmtNode | store | 0x37c8a8 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x37c8a8 | 152 |
| expr_305 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | store | 0x37c8ac | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x37c8ac | 154 |
| expr_309 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x37c8b0 | 155 |
| expr_311 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x37c8b0 | 156 |
| expr_313 | ExprNode | None (ram, 0x37c898, 1), (unique, 0x1d00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x37c8b0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000123, 8) (register, 0x4018, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37c8b0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4020, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37c8b0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000183, 4) (unique, 0x78c00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x37c8b4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000023f, 8), (register, 0x4048, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x37c8b4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4090, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x37c8b4 | 162 |
| expr_325 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000247, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x37c8b8 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x37c8c0 | 164 |
| expr_329 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x37c8c0 | 165 |
| expr_331 | ExprNode | None (ram, 0x37c7cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x37c8c0 | 166 |
| expr_333 | ExprNode | (unique, 0x1000016f, 4) (unique, 0x78c00, 4) | — | — |
| stmt_334 | StmtNode | return | 0x37c8cc | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | return | 0x37c8cc | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37c774 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x37c774 | if ((unique, 0x31600, 1)) goto (ram, 0x37c8c4, 1) |  | (ram, 0x37c8c4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x37c778 | (register, 0x4040, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4040, 8) | (register, 0x4018, 4) | inferred |
| 3 | 0x37c77c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 4 | 0x37c780 | (register, 0x4048, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x37c788 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x1d00, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 6 | 0x37c788 | if ((unique, 0x1d00, 1)) goto (ram, 0x37c8c4, 1) |  | (ram, 0x37c8c4, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x37c78c | (register, 0x105, 1) = int_less((const, 0x1, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (register, 0x4008, 4) | inferred |
| 8 | 0x37c790 | if ((register, 0x105, 1)) goto (ram, 0x37c8c4, 1) |  | (ram, 0x37c8c4, 1), (register, 0x105, 1) | inferred |
| 9 | 0x37c794 | (register, 0x105, 1) = int_less((register, 0x4020, 4), (register, 0x4028, 4)) | (register, 0x105, 1) | (register, 0x4020, 4), (register, 0x4028, 4) | inferred |
| 10 | 0x37c798 | if ((register, 0x105, 1)) goto (ram, 0x37c8c4, 1) |  | (ram, 0x37c8c4, 1), (register, 0x105, 1) | inferred |
| 11 | 0x37c79c | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x4, 4) | exact |
| 12 | 0x37c7a0 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 13 | 0x37c7a4 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xfffffffc, 4) | inferred |
| 14 | 0x37c7a4 | (register, 0x4068, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4068, 8) | (unique, 0x24300, 4) | inferred |
| 15 | 0x37c7a8 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 16 | 0x37c7a8 | (register, 0x4058, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4058, 8) | (unique, 0x22f00, 4) | inferred |
| 17 | 0x37c7ac | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8) | exact |
| 18 | 0x37c7b0 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 19 | 0x37c7b0 | (register, 0x4068, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4068, 8) | (unique, 0x24300, 4) | inferred |
| 20 | 0x37c7b4 | (register, 0x4070, 8) = (register, 0x4058, 8) - (register, 0x4068, 8) | (register, 0x4070, 8) | (register, 0x4058, 8), (register, 0x4068, 8) | exact |
| 21 | 0x37c7b8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x37c7bc | (unique, 0x79a00, 4) = (register, 0x4010, 4) + (unique, 0x10000054, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x10000054, 4) | exact |
| 23 | 0x37c7bc | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 24 | 0x37c7bc | (unique, 0x10000054, 4) = int_mult((register, 0x4070, 4), (const, 0xfffffffc, 4)) | (unique, 0x10000054, 4) | (register, 0x4070, 4), (const, 0xfffffffc, 4) | inferred |
| 25 | 0x37c7c4 | (unique, 0x100001b7, 8) = (unique, 0x100001af, 8) + (register, 0x4048, 8) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (register, 0x4048, 8) | exact |
| 26 | 0x37c7c4 | (unique, 0x100001af, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x100001af, 8) | (unique, 0x10000070, 8) | inferred |
| 27 | 0x37c7c4 | (register, 0x4088, 8) = cast((unique, 0x100001b7, 8)) | (register, 0x4088, 8) | (unique, 0x100001b7, 8) | inferred |
| 28 | 0x37c7c8 | (unique, 0x1000015b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x37c7c8 | (unique, 0x1000016b, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000016b, 4) | (register, 0x4008, 4) | inferred |
| 30 | 0x37c7c8 | (unique, 0x1000018f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x37c7cc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x37c7cc | (register, 0x4090, 8) = phi((unique, 0x1000015b, 8), (unique, 0x24100, 8)) | (register, 0x4090, 8) | (unique, 0x1000015b, 8), (unique, 0x24100, 8) | inferred |
| 33 | 0x37c7cc | (register, 0x4008, 4) = phi((unique, 0x1000016b, 4), (unique, 0x1000016f, 4)) | (register, 0x4008, 4) | (unique, 0x1000016b, 4), (unique, 0x1000016f, 4) | inferred |
| 34 | 0x37c7cc | (unique, 0x10000070, 8) = phi((unique, 0x1000018f, 8), (register, 0x4088, 8)) | (unique, 0x10000070, 8) | (unique, 0x1000018f, 8), (register, 0x4088, 8) | inferred |
| 35 | 0x37c7d0 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 36 | 0x37c7d4 | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x37c7d4 | if ((unique, 0x31500, 1)) goto (ram, 0x37c8c4, 1) |  | (ram, 0x37c8c4, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x37c7d8 | (unique, 0x100001c7, 8) = (unique, 0x100001bf, 8) + (register, 0x4040, 8) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (register, 0x4040, 8) | exact |
| 39 | 0x37c7d8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x37c7d8 | (unique, 0x100001bf, 8) = cast((register, 0x4090, 8)) | (unique, 0x100001bf, 8) | (register, 0x4090, 8) | inferred |
| 41 | 0x37c7d8 | (unique, 0xe300, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c7, 8) | inferred |
| 42 | 0x37c7dc | (register, 0x4020, 8) = int_mult((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x4020, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 43 | 0x37c7e0 | (unique, 0x100001d7, 8) = (unique, 0x100001cf, 8) + (register, 0x4020, 8) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (register, 0x4020, 8) | exact |
| 44 | 0x37c7e0 | (unique, 0x100001cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x37c7e0 | (unique, 0x24100, 8) = cast((unique, 0x100001d7, 8)) | (unique, 0x24100, 8) | (unique, 0x100001d7, 8) | inferred |
| 46 | 0x37c7e4 | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x4020, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4020, 8) | exact |
| 47 | 0x37c7e8 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x37c7ec | (unique, 0x100001e7, 8) = (unique, 0x100001df, 8) + (unique, 0x24100, 8) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (unique, 0x24100, 8) | exact |
| 49 | 0x37c7ec | (unique, 0x100001df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x37c7ec | (unique, 0x24100, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0x24100, 8) | (unique, 0x100001e7, 8) | inferred |
| 51 | 0x37c7f0 | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 52 | 0x37c7f4 | (unique, 0x10000163, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000163, 8) | (register, 0x4088, 8) | inferred |
| 53 | 0x37c7f4 | (unique, 0x10000173, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x10000173, 4) | (unique, 0x49a00, 4) | inferred |
| 54 | 0x37c7f8 | (unique, 0x100001f7, 8) = (unique, 0x100001ef, 8) + (register, 0x4040, 8) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (register, 0x4040, 8) | exact |
| 55 | 0x37c7f8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x37c7f8 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (unique, 0x10000078, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (unique, 0x10000078, 8) | inferred |
| 57 | 0x37c7f8 | (register, 0x40a0, 8) = phi((unique, 0x10000163, 8), (unique, 0x24100, 8)) | (register, 0x40a0, 8) | (unique, 0x10000163, 8), (unique, 0x24100, 8) | inferred |
| 58 | 0x37c7f8 | (register, 0x4038, 4) = phi((unique, 0x10000173, 4), (unique, 0x10000177, 4)) | (register, 0x4038, 4) | (unique, 0x10000173, 4), (unique, 0x10000177, 4) | inferred |
| 59 | 0x37c7f8 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 60 | 0x37c7f8 | (unique, 0x100001ef, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001ef, 8) | (register, 0x40a0, 8) | inferred |
| 61 | 0x37c7f8 | (unique, 0xe300, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f7, 8) | inferred |
| 62 | 0x37c7fc | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 63 | 0x37c800 | (register, 0x105, 1) = int_lessequal((register, 0x4038, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (register, 0x4038, 4), (unique, 0x49a00, 4) | inferred |
| 64 | 0x37c804 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 65 | 0x37c804 | (unique, 0x1000010b, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x1000010b, 4) | (unique, 0x49a00, 4) | inferred |
| 66 | 0x37c804 | (unique, 0x10000197, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000197, 8) | (register, 0x40a0, 8) | inferred |
| 67 | 0x37c808 | (unique, 0x3b200, 4) = phi((unique, 0x1000010b, 4), (unique, 0x1000010f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000010b, 4), (unique, 0x1000010f, 4) | inferred |
| 68 | 0x37c808 | (unique, 0x100001a7, 8) = phi((unique, 0x10000197, 8), (unique, 0x1000019f, 8)) | (unique, 0x100001a7, 8) | (unique, 0x10000197, 8), (unique, 0x1000019f, 8) | inferred |
| 69 | 0x37c808 | (unique, 0x1000010f, 4) = copy((register, 0x4038, 4)) | (unique, 0x1000010f, 4) | (register, 0x4038, 4) | inferred |
| 70 | 0x37c808 | (unique, 0x1000019f, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000019f, 8) | (register, 0x4018, 8) | inferred |
| 71 | 0x37c808 | (unique, 0x10000078, 8) = copy((unique, 0x100001a7, 8)) | (unique, 0x10000078, 8) | (unique, 0x100001a7, 8) | inferred |
| 72 | 0x37c80c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (unique, 0x22f00, 4) | inferred |
| 73 | 0x37c810 | (unique, 0x10000207, 8) = (unique, 0x100001ff, 8) + (register, 0x4048, 8) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (register, 0x4048, 8) | exact |
| 74 | 0x37c810 | (unique, 0x100001ff, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001ff, 8) | (register, 0x40a0, 8) | inferred |
| 75 | 0x37c810 | (unique, 0x24100, 8) = cast((unique, 0x10000207, 8)) | (unique, 0x24100, 8) | (unique, 0x10000207, 8) | inferred |
| 76 | 0x37c814 | if ((register, 0x108, 1)) goto (ram, 0x37c7f8, 1) |  | (ram, 0x37c7f8, 1), (register, 0x108, 1) | inferred |
| 77 | 0x37c814 | (unique, 0x10000177, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000177, 4) | (unique, 0x3b200, 4) | inferred |
| 78 | 0x37c818 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 79 | 0x37c818 | if ((unique, 0x31600, 1)) goto (ram, 0x37c8b4, 1) |  | (ram, 0x37c8b4, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x37c81c | (register, 0x105, 1) = int_less((const, 0x3, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (register, 0x4010, 4) | inferred |
| 81 | 0x37c820 | if ((register, 0x105, 1)) goto (ram, 0x37c8b4, 1) |  | (ram, 0x37c8b4, 1), (register, 0x105, 1) | inferred |
| 82 | 0x37c824 | (register, 0x105, 1) = int_less((const, 0x7, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (unique, 0x22f00, 4) | inferred |
| 83 | 0x37c828 | if ((register, 0x105, 1)) goto (ram, 0x37c890, 1) |  | (ram, 0x37c890, 1), (register, 0x105, 1) | inferred |
| 84 | 0x37c828 | (unique, 0x10000143, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000143, 8) | (register, 0x4090, 8) | inferred |
| 85 | 0x37c828 | (unique, 0x10000187, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000187, 4) | (register, 0x4010, 4) | inferred |
| 86 | 0x37c82c | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 87 | 0x37c82c | if ((unique, 0x31600, 1)) goto (ram, 0x37c890, 1) |  | (ram, 0x37c890, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x37c830 | (unique, 0x10000217, 8) = (unique, 0x1000020f, 8) + (unique, 0x23700, 8) | (unique, 0x10000217, 8) | (unique, 0x1000020f, 8), (unique, 0x23700, 8) | exact |
| 89 | 0x37c830 | (unique, 0x1000020f, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000078, 8) | inferred |
| 90 | 0x37c830 | (unique, 0x24100, 8) = cast((unique, 0x10000217, 8)) | (unique, 0x24100, 8) | (unique, 0x10000217, 8) | inferred |
| 91 | 0x37c834 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 92 | 0x37c838 | if ((register, 0x105, 1)) goto (ram, 0x37c84c, 1) |  | (ram, 0x37c84c, 1), (register, 0x105, 1) | inferred |
| 93 | 0x37c83c | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x10000078, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x10000078, 8) | inferred |
| 94 | 0x37c848 | if ((register, 0x105, 1)) goto (ram, 0x37c898, 1) |  | (ram, 0x37c898, 1), (register, 0x105, 1) | inferred |
| 95 | 0x37c848 | (unique, 0x10000113, 8) = copy((unique, 0x10000078, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000078, 8) | inferred |
| 96 | 0x37c84c | (register, 0x4028, 8) = copy((const, 0x0, 8)) | (register, 0x4028, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x37c850 | (unique, 0x24100, 8) = ptradd((register, 0x4090, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4090, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 98 | 0x37c854 | (unique, 0x24100, 8) = ptradd((unique, 0x10000078, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000078, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 99 | 0x37c858 | (unique, 0x10000153, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000153, 8) | (register, 0x4070, 8) | inferred |
| 100 | 0x37c85c | (unique, 0x10000227, 8) = (unique, 0x1000021f, 8) + (register, 0x4028, 8) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (register, 0x4028, 8) | exact |
| 101 | 0x37c85c | (register, 0x4028, 8) = phi((register, 0x4028, 8), (unique, 0x23700, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x37c85c | (register, 0x4038, 8) = phi((unique, 0x10000153, 8), (register, 0x4038, 8)) | (register, 0x4038, 8) | (unique, 0x10000153, 8), (register, 0x4038, 8) | inferred |
| 103 | 0x37c85c | (unique, 0x1000021f, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000078, 8) | inferred |
| 104 | 0x37c85c | (unique, 0x24100, 8) = cast((unique, 0x10000227, 8)) | (unique, 0x24100, 8) | (unique, 0x10000227, 8) | inferred |
| 105 | 0x37c860 | (unique, 0x10000237, 8) = (unique, 0x1000022f, 8) + (register, 0x4028, 8) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (register, 0x4028, 8) | exact |
| 106 | 0x37c860 | (unique, 0x1000022f, 8) = cast((register, 0x4090, 8)) | (unique, 0x1000022f, 8) | (register, 0x4090, 8) | inferred |
| 107 | 0x37c860 | (unique, 0x24100, 8) = cast((unique, 0x10000237, 8)) | (unique, 0x24100, 8) | (unique, 0x10000237, 8) | inferred |
| 108 | 0x37c864 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 109 | 0x37c864 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 110 | 0x37c864 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 111 | 0x37c864 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 112 | 0x37c864 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 113 | 0x37c864 | (unique, 0x10000000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 114 | 0x37c864 | (unique, 0x10000010, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 115 | 0x37c868 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 116 | 0x37c868 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 117 | 0x37c868 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 118 | 0x37c868 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 119 | 0x37c868 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 120 | 0x37c868 | (unique, 0x10000020, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 121 | 0x37c868 | (unique, 0x10000030, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000030, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 122 | 0x37c86c | (register, 0x4038, 8) = (register, 0x4038, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 123 | 0x37c870 | (unique, 0x23700, 8) = (register, 0x4028, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x20, 8) | exact |
| 124 | 0x37c874 | *((unique, 0x10000008, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8) | exact |
| 125 | 0x37c874 | *((unique, 0x24100, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | exact |
| 126 | 0x37c874 | *((unique, 0x10000018, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5028, 8) | exact |
| 127 | 0x37c874 | *((unique, 0x282300, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8) | exact |
| 128 | 0x37c874 | (unique, 0x282300, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 129 | 0x37c874 | (unique, 0x10000008, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 130 | 0x37c874 | (unique, 0x10000018, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 131 | 0x37c878 | *((unique, 0x10000028, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5048, 8) | exact |
| 132 | 0x37c878 | *((unique, 0x24100, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 8) | exact |
| 133 | 0x37c878 | *((unique, 0x10000038, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5068, 8) | exact |
| 134 | 0x37c878 | *((unique, 0x282300, 8)) = (register, 0x5060, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5060, 8) | exact |
| 135 | 0x37c878 | (unique, 0x282300, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 136 | 0x37c878 | (unique, 0x10000028, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000028, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 137 | 0x37c878 | (unique, 0x10000038, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 138 | 0x37c87c | (unique, 0x31400, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 139 | 0x37c87c | if ((unique, 0x31400, 1)) goto (ram, 0x37c85c, 1) |  | (ram, 0x37c85c, 1), (unique, 0x31400, 1) | inferred |
| 140 | 0x37c888 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 141 | 0x37c888 | if ((unique, 0x31300, 1)) goto (ram, 0x37c898, 1) |  | (ram, 0x37c898, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x37c888 | (unique, 0x1000011b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000011b, 8) | (unique, 0x24100, 8) | inferred |
| 143 | 0x37c888 | (unique, 0x10000133, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000133, 8) | (unique, 0x24100, 8) | inferred |
| 144 | 0x37c888 | (unique, 0x1000017f, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000017f, 4) | (unique, 0x79a00, 4) | inferred |
| 145 | 0x37c898 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 146 | 0x37c898 | (register, 0x4018, 8) = phi((unique, 0x10000113, 8), (unique, 0x1000011b, 8), (unique, 0x10000123, 8), (unique, 0x10000078, 8), (unique, 0x10000078, 8)) | (register, 0x4018, 8) | (unique, 0x10000113, 8), (unique, 0x1000011b, 8), (unique, 0x100001... | inferred |
| 147 | 0x37c898 | (register, 0x4020, 8) = phi((unique, 0x10000143, 8), (unique, 0x10000133, 8), (unique, 0x1000013b, 8), (unique, 0x10000143, 8), (unique, 0x10000143, 8)) | (register, 0x4020, 8) | (unique, 0x10000143, 8), (unique, 0x10000133, 8), (unique, 0x100001... | inferred |
| 148 | 0x37c898 | (register, 0x4028, 4) = phi((unique, 0x10000187, 4), (unique, 0x1000017f, 4), (unique, 0x10000183, 4), (unique, 0x10000187, 4), (unique, 0x10000187, 4)) | (register, 0x4028, 4) | (unique, 0x10000187, 4), (unique, 0x1000017f, 4), (unique, 0x100001... | inferred |
| 149 | 0x37c89c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 150 | 0x37c8a0 | (unique, 0x78c00, 4) = (register, 0x4028, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4028, 4), (const, 0x4, 4) | exact |
| 151 | 0x37c8a8 | *((register, 0x4020, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4) | exact |
| 152 | 0x37c8a8 | (register, 0x4020, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 153 | 0x37c8ac | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 154 | 0x37c8ac | (register, 0x4018, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 155 | 0x37c8b0 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 156 | 0x37c8b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x37c898, 1) |  | (ram, 0x37c898, 1), (unique, 0x1d00, 1) | inferred |
| 157 | 0x37c8b0 | (unique, 0x10000123, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000123, 8) | (register, 0x4018, 8) | inferred |
| 158 | 0x37c8b0 | (unique, 0x1000013b, 8) = copy((register, 0x4020, 8)) | (unique, 0x1000013b, 8) | (register, 0x4020, 8) | inferred |
| 159 | 0x37c8b0 | (unique, 0x10000183, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000183, 4) | (unique, 0x78c00, 4) | inferred |
| 160 | 0x37c8b4 | (unique, 0x10000247, 8) = (unique, 0x1000023f, 8) + (register, 0x4048, 8) | (unique, 0x10000247, 8) | (unique, 0x1000023f, 8), (register, 0x4048, 8) | exact |
| 161 | 0x37c8b4 | (unique, 0x1000023f, 8) = cast((register, 0x4090, 8)) | (unique, 0x1000023f, 8) | (register, 0x4090, 8) | inferred |
| 162 | 0x37c8b4 | (unique, 0x24100, 8) = cast((unique, 0x10000247, 8)) | (unique, 0x24100, 8) | (unique, 0x10000247, 8) | inferred |
| 163 | 0x37c8b8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 164 | 0x37c8c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 165 | 0x37c8c0 | if ((unique, 0x31300, 1)) goto (ram, 0x37c7cc, 1) |  | (ram, 0x37c7cc, 1), (unique, 0x31300, 1) | inferred |
| 166 | 0x37c8c0 | (unique, 0x1000016f, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000016f, 4) | (unique, 0x78c00, 4) | inferred |
| 167 | 0x37c8cc | return  |  | (const, 0x0, 8) | inferred |
| 168 | 0x37c8cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x37c76c\n0x37c774"]
    BB1["Block 1\n0x37c778\n0x37c788"]
    BB2["Block 2\n0x37c78c\n0x37c790"]
    BB3["Block 3\n0x37c794\n0x37c798"]
    BB4["Block 4\n0x37c79c\n0x37c7c8"]
    BB5["Block 5\n0x37c7cc\n0x37c7d4"]
    BB6["Block 6\n0x37c8c4\n0x37c8cc"]
    BB7["Block 7\n0x37c7d8\n0x37c7f4"]
    BB8["Block 8\n0x37c7f8\n0x37c804"]
    BB9["Block 9\n0x37c804\n0x37c808"]
    BB10["Block 10\n0x37c808\n0x37c814"]
    BB11["Block 11\n0x37c818\n0x37c818"]
    BB12["Block 12\n0x37c81c\n0x37c820"]
    BB13["Block 13\n0x37c824\n0x37c828"]
    BB14["Block 14\n0x37c82c\n0x37c82c"]
    BB15["Block 15\n0x37c830\n0x37c838"]
    BB16["Block 16\n0x37c83c\n0x37c848"]
    BB17["Block 17\n0x37c84c\n0x37c858"]
    BB18["Block 18\n0x37c85c\n0x37c87c"]
    BB19["Block 19\n0x37c880\n0x37c888"]
    BB20["Block 20\n0x37c898\n0x37c8b0"]
    BB21["Block 21\n0x37c8b4\n0x37c8c0"]
    BB22["Block 22\n0x37c8c4\n0x37c8cc"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB22
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37c76c | 0x37c774 | 0 | 2 |
| 1 | 0x37c778 | 0x37c788 | 1 | 2 |
| 2 | 0x37c78c | 0x37c790 | 1 | 2 |
| 3 | 0x37c794 | 0x37c798 | 1 | 2 |
| 4 | 0x37c79c | 0x37c7c8 | 1 | 1 |
| 5 | 0x37c7cc | 0x37c7d4 | 2 | 2 |
| 6 | 0x37c8c4 | 0x37c8cc | 1 | 0 |
| 7 | 0x37c7d8 | 0x37c7f4 | 1 | 1 |
| 8 | 0x37c7f8 | 0x37c804 | 2 | 2 |
| 9 | 0x37c804 | 0x37c808 | 1 | 1 |
| 10 | 0x37c808 | 0x37c814 | 2 | 2 |
| 11 | 0x37c818 | 0x37c818 | 1 | 2 |
| 12 | 0x37c81c | 0x37c820 | 1 | 2 |
| 13 | 0x37c824 | 0x37c828 | 1 | 2 |
| 14 | 0x37c82c | 0x37c82c | 1 | 2 |
| 15 | 0x37c830 | 0x37c838 | 1 | 2 |
| 16 | 0x37c83c | 0x37c848 | 1 | 2 |
| 17 | 0x37c84c | 0x37c858 | 2 | 1 |
| 18 | 0x37c85c | 0x37c87c | 2 | 2 |
| 19 | 0x37c880 | 0x37c888 | 1 | 2 |
| 20 | 0x37c898 | 0x37c8b0 | 5 | 2 |
| 21 | 0x37c8b4 | 0x37c8c0 | 4 | 2 |
| 22 | 0x37c8c4 | 0x37c8cc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x37c76c\n0x37c777"]
    BB1["Block 1\n0x37c778\n0x37c78b"]
    BB2["Block 2\n0x37c78c\n0x37c793"]
    BB3["Block 3\n0x37c794\n0x37c79b"]
    BB4["Block 4\n0x37c79c\n0x37c7cb"]
    BB5["Block 5\n0x37c7cc\n0x37c7d7"]
    BB6["Block 6\n0x37c7d8\n0x37c7f7"]
    BB7["Block 7\n0x37c7f8\n0x37c817"]
    BB8["Block 8\n0x37c818\n0x37c81b"]
    BB9["Block 9\n0x37c81c\n0x37c823"]
    BB10["Block 10\n0x37c824\n0x37c82b"]
    BB11["Block 11\n0x37c82c\n0x37c82f"]
    BB12["Block 12\n0x37c830\n0x37c83b"]
    BB13["Block 13\n0x37c83c\n0x37c84b"]
    BB14["Block 14\n0x37c84c\n0x37c85b"]
    BB15["Block 15\n0x37c85c\n0x37c87f"]
    BB16["Block 16\n0x37c880\n0x37c88b"]
    BB17["Block 17\n0x37c88c\n0x37c88f"]
    BB18["Block 18\n0x37c890\n0x37c897"]
    BB19["Block 19\n0x37c898\n0x37c8b3"]
    BB20["Block 20\n0x37c8b4\n0x37c8c3"]
    BB21["Block 21\n0x37c8c4\n0x37c8cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB5
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37c76c | 0x37c777 | 3 |
| 1 | 0x37c778 | 0x37c78b | 5 |
| 2 | 0x37c78c | 0x37c793 | 2 |
| 3 | 0x37c794 | 0x37c79b | 2 |
| 4 | 0x37c79c | 0x37c7cb | 12 |
| 5 | 0x37c7cc | 0x37c7d7 | 3 |
| 6 | 0x37c7d8 | 0x37c7f7 | 8 |
| 7 | 0x37c7f8 | 0x37c817 | 8 |
| 8 | 0x37c818 | 0x37c81b | 1 |
| 9 | 0x37c81c | 0x37c823 | 2 |
| 10 | 0x37c824 | 0x37c82b | 2 |
| 11 | 0x37c82c | 0x37c82f | 1 |
| 12 | 0x37c830 | 0x37c83b | 3 |
| 13 | 0x37c83c | 0x37c84b | 4 |
| 14 | 0x37c84c | 0x37c85b | 4 |
| 15 | 0x37c85c | 0x37c87f | 9 |
| 16 | 0x37c880 | 0x37c88b | 3 |
| 17 | 0x37c88c | 0x37c88f | 1 |
| 18 | 0x37c890 | 0x37c897 | 2 |
| 19 | 0x37c898 | 0x37c8b3 | 7 |
| 20 | 0x37c8b4 | 0x37c8c3 | 4 |
| 21 | 0x37c8c4 | 0x37c8cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 13 | 20 |
| 11 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | elements | void * |
| parameter | numElements | typedef RwUInt32 dword |
| parameter | elementSize | typedef RwUInt32 dword |
| parameter | elementKeyOffset | typedef RwUInt32 dword |
| parameter | keyLo | typedef RwUInt32 dword |
| parameter | keyHi | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8691e0` | — | — | INDIRECTION | No | Yes |
| `0x8911d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rxSelectionSort | — | WRITE | Yes | Yes |
