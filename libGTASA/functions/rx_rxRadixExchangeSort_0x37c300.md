# Function: `_rx_rxRadixExchangeSort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37c300` |
| **Signature** | `void _rx_rxRadixExchangeSort(void * elements, RwUInt32 numElements, RwUInt32 elementSize, RwUInt32 elementKeyOffset, RwUInt32 keyLo, RwUInt32 keyHi)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 283 |
| **Body Range** | `0x37c300` .. `0x37c76b` |

## Function Metadata

**Comment:**

p2resort.cpp:219
DWARF DIE: 116572
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37c300
 * Signature: void _rx_rxRadixExchangeSort(void * elements, RwUInt32 numElements, RwUInt32 elementSize, RwUInt32 elementKeyOffset, RwUInt32 keyLo, RwUInt32 keyHi)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: undefined8 * | undefined8
 * TYPE: int | int
 */

/* p2resort.cpp:219
   DWARF DIE: 116572
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rx_rxRadixExchangeSort
               (void *elements,RwUInt32 numElements,RwUInt32 elementSize,RwUInt32 elementKeyOffset,
               RwUInt32 keyLo,RwUInt32 keyHi)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  long *plVar16;
  ulong uVar17;
  uint uVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  long lVar27;
  long lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  void *local_360;
  long local_358;
  int local_350;
  long alStack_348 [93];
  
  if (elements == (void *)0x0) {
    return;
  }
  uVar8 = (ulong)elementKeyOffset;
  uVar9 = (ulong)elementSize;
  if (uVar9 < uVar8 + 4) {
    return;
  }
  if (keyHi <= keyLo) {
    return;
  }
  if (5 < numElements) {
    uVar14 = 0xffffffff;
    do {
                    /* Begin: inline RwUInt32 _msbitpos(RwUInt32 un) */
      keyHi = keyHi >> 1;
      uVar14 = uVar14 + 1;
    } while (keyHi != 0);
                    /* Begin: inline void _repartition(RwUInt8 * l, RwUInt8 * r, RwUInt32
                       elementSize, RwUInt32 elementKeyOffset, RwUInt32 partitioningBit)
                       Unresolved local var: StackEntry[32] stack@[DW_OP_fbreg: 0]
                       Unresolved local var: StackEntry * stackptr@[???] */
    local_360 = elements;
    local_358 = (long)elements + (ulong)((numElements - 1) * elementSize);
    uVar10 = (elementSize - 4 >> 2) + 1;
    local_350 = 1 << (ulong)(uVar14 & 0x1f);
    lVar20 = (ulong)(elementSize - 4 & 0xfffffffc) + 4;
    lVar21 = (ulong)uVar10 - (ulong)(uVar10 & 7);
    lVar11 = -uVar9;
    plVar16 = alStack_348;
    do {
      puVar5 = (undefined4 *)plVar16[-3];
      puVar7 = (undefined4 *)plVar16[-2];
      uVar14 = *(uint *)(plVar16 + -1);
      puVar23 = puVar5;
      plVar16 = plVar16 + -3;
      puVar25 = puVar7;
      do {
        do {
          if ((*(uint *)((long)puVar23 + uVar8) & uVar14) != 0) {
LAB_0037c3c0:
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwUInt8 * savel@[???]
                       Unresolved local var: RwUInt8 * saver@[???] */
            if ((*(uint *)((long)puVar7 + uVar8) & uVar14) != 0) goto code_r0x0037c3cc;
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RwUInt8 * _l@[???]
                       Unresolved local var: RwUInt8 * _r@[???]
                       Unresolved local var: RwUInt32 _elementSize@[???] */
            if (elementSize < 4) goto LAB_0037c484;
                    /* Begin: lexical_block_1_0_0_0 - Disjoint
                       Unresolved local var: RwUInt32 t0@[???]
                       Unresolved local var: RwUInt32 t1@[???] */
            puVar24 = puVar7;
            puVar26 = puVar23;
            uVar18 = elementSize;
            if (((uVar10 < 8) || (lVar21 == 0)) ||
               ((puVar7 < (undefined4 *)((long)puVar23 + lVar20) &&
                (puVar23 < (undefined4 *)((long)puVar7 + lVar20))))) goto LAB_0037c468;
            lVar6 = 0;
            lVar27 = lVar21;
            do {
              puVar22 = (undefined8 *)((long)puVar23 + lVar6);
              puVar1 = (undefined8 *)((long)puVar7 + lVar6);
              uVar29 = *puVar22;
              uVar31 = puVar22[3];
              uVar30 = puVar22[2];
              uVar33 = puVar1[1];
              uVar32 = *puVar1;
              uVar35 = puVar1[3];
              uVar34 = puVar1[2];
              lVar27 = lVar27 + -8;
              lVar6 = lVar6 + 0x20;
              puVar1[1] = puVar22[1];
              *puVar1 = uVar29;
              puVar1[3] = uVar31;
              puVar1[2] = uVar30;
              puVar22[1] = uVar33;
              *puVar22 = uVar32;
              puVar22[3] = uVar35;
              puVar22[2] = uVar34;
            } while (lVar27 != 0);
            puVar24 = puVar7 + lVar21;
            puVar26 = puVar23 + lVar21;
            uVar18 = elementSize + (int)lVar21 * -4;
            if ((uVar10 & 7) != 0) {
LAB_0037c468:
              do {
                uVar2 = *puVar24;
                uVar18 = uVar18 - 4;
                *puVar24 = *puVar26;
                *puVar26 = uVar2;
                puVar24 = puVar24 + 1;
                puVar26 = puVar26 + 1;
              } while (3 < uVar18);
            }
LAB_0037c484:
            puVar7 = (undefined4 *)((long)puVar7 + lVar11);
          }
          puVar23 = (undefined4 *)((long)puVar23 + uVar9);
        } while (puVar23 <= puVar7);
LAB_0037c4a8:
        uVar14 = uVar14 >> 1;
        if (uVar14 == 0) break;
                    /* Begin: lexical_block_1_0_1
                       Unresolved local var: RwUInt8 * defer_l@[???] */
        if ((undefined4 *)((long)puVar7 + uVar9 + (ulong)(elementSize * 5)) <= puVar25) {
          *plVar16 = (long)puVar7 + uVar9;
          plVar16[1] = (long)puVar25;
          *(uint *)(plVar16 + 2) = uVar14;
          plVar16 = plVar16 + 3;
        }
        puVar7 = (undefined4 *)((long)puVar23 + lVar11);
        puVar23 = puVar5;
        puVar25 = puVar7;
      } while ((undefined4 *)((long)puVar5 + (ulong)(elementSize * 5)) <= puVar7);
    } while ((void **)plVar16 != &local_360);
  }
  if (numElements < 2) {
    return;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 minKeyIndex@[???]
                       Unresolved local var: RwUInt32 minKey@[???] */
  uVar10 = numElements - 1;
  uVar14 = uVar10;
  if (3 < uVar10) {
    uVar14 = 4;
  }
  iVar19 = -5;
  if (0xfffffffa < -numElements && numElements != 5) {
    iVar19 = -numElements;
  }
  uVar15 = -iVar19 - 2;
  uVar18 = elementSize * uVar15;
  uVar12 = *(uint *)((long)elements + uVar8 + uVar14 * elementSize);
  do {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: RwUInt32 key@[???] */
    uVar3 = *(uint *)((long)elements + uVar8 + uVar18);
    uVar18 = uVar18 - elementSize;
    uVar4 = uVar15;
    if (uVar12 <= uVar3) {
      uVar3 = uVar12;
      uVar4 = uVar14;
    }
    uVar14 = uVar4;
    uVar15 = uVar15 - 1;
    uVar12 = uVar3;
  } while (uVar15 != 0xffffffff);
  if ((uVar14 != 0) && (3 < elementSize)) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: RwUInt32 _elementSize@[???]
                       Unresolved local var: RwUInt8 * _l@[???]
                       Unresolved local var: RwUInt8 * _r@[???] */
    uVar17 = (ulong)(uVar14 * elementSize);
                    /* Begin: lexical_block_2_1_0 - Disjoint
                       Unresolved local var: RwUInt32 t0@[???]
                       Unresolved local var: RwUInt32 t1@[???] */
    uVar14 = (elementSize - 4 >> 2) + 1;
    puVar7 = (undefined4 *)((long)elements + uVar17);
    puVar23 = elements;
    uVar18 = elementSize;
    if (7 < uVar14) {
      lVar20 = (ulong)uVar14 - (ulong)(uVar14 & 7);
      if ((lVar20 != 0) &&
         ((uVar13 = (ulong)(elementSize - 4 & 0xfffffffc),
          (undefined4 *)((long)elements + uVar13 + 4) <= puVar7 ||
          ((void *)((long)elements + uVar13 + uVar17 + 4) <= elements)))) {
        lVar11 = lVar20 * 4;
        iVar19 = (int)lVar20;
        puVar7 = puVar7 + lVar20;
        puVar22 = elements;
        do {
          puVar1 = (undefined8 *)(uVar17 + (long)puVar22);
          uVar29 = *puVar22;
          uVar31 = puVar22[3];
          uVar30 = puVar22[2];
          uVar33 = puVar1[1];
          uVar32 = *puVar1;
          uVar35 = puVar1[3];
          uVar34 = puVar1[2];
          lVar20 = lVar20 + -8;
          puVar1[1] = puVar22[1];
          *puVar1 = uVar29;
          puVar1[3] = uVar31;
          puVar1[2] = uVar30;
          puVar22[1] = uVar33;
          *puVar22 = uVar32;
          puVar22[3] = uVar35;
          puVar22[2] = uVar34;
          puVar22 = puVar22 + 4;
        } while (lVar20 != 0);
        puVar23 = (undefined4 *)((long)elements + lVar11);
        uVar18 = elementSize + iVar19 * -4;
        if ((uVar14 & 7) == 0) goto LAB_0037c604;
      }
    }
    do {
      uVar2 = *puVar7;
      uVar18 = uVar18 - 4;
      *puVar7 = *puVar23;
      *puVar23 = uVar2;
      puVar7 = puVar7 + 1;
      puVar23 = puVar23 + 1;
    } while (3 < uVar18);
  }
LAB_0037c604:
                    /* Begin: inline void _insertionsort(RwUInt8 * elements, RwUInt32 numElements,
                       RwUInt32 elementSize, RwUInt32 elementKeyOffset) */
  if (uVar10 != 0) {
    uVar17 = (ulong)(elementSize - 4 & 0xfffffffc);
    uVar14 = (elementSize - 4 >> 2) + 1;
    lVar11 = (ulong)uVar14 - (ulong)(uVar14 & 7);
    lVar20 = 0;
    puVar7 = elements;
    do {
      puVar23 = (undefined4 *)((long)puVar7 + uVar9);
                    /* Begin: lexical_block_2_2_0 - Disjoint
                       Unresolved local var: RwUInt8 * p@[???]
                       Unresolved local var: RwUInt32 keyToPlace@[???] */
      uVar18 = *(uint *)((long)puVar23 + uVar8);
      if (uVar18 < *(uint *)((long)puVar7 + uVar8)) {
        lVar6 = lVar20 * uVar9;
        lVar21 = 0;
        puVar25 = puVar23;
        do {
          if (3 < elementSize) {
            puVar5 = puVar7;
            uVar15 = elementSize;
            if (((7 < uVar14) && (lVar11 != 0)) &&
               ((lVar27 = lVar21 * -uVar9,
                (long)elements + uVar17 + 4 + lVar6 + lVar27 <=
                (long)elements + lVar6 + uVar9 + lVar27 ||
                ((long)elements + uVar17 + uVar9 + 4 + lVar6 + lVar27 <=
                 (ulong)((long)elements + lVar6 + lVar27))))) {
              lVar27 = 0;
                    /* Begin: lexical_block_2_2_0_0
                       Unresolved local var: RwUInt8 * _r@[???]
                       Unresolved local var: RwUInt8 * _l@[???]
                       Unresolved local var: RwUInt32 _elementSize@[???]
                       Begin: lexical_block_2_2_0_0_0 - Disjoint
                       Unresolved local var: RwUInt32 t0@[???]
                       Unresolved local var: RwUInt32 t1@[???] */
              puVar25 = puVar25 + lVar11;
              lVar28 = lVar11;
              do {
                puVar22 = (undefined8 *)((long)puVar7 + lVar27);
                puVar1 = (undefined8 *)((long)puVar7 + lVar27 + uVar9);
                uVar29 = *puVar22;
                uVar31 = puVar22[3];
                uVar30 = puVar22[2];
                uVar33 = puVar1[1];
                uVar32 = *puVar1;
                uVar35 = puVar1[3];
                uVar34 = puVar1[2];
                lVar28 = lVar28 + -8;
                lVar27 = lVar27 + 0x20;
                puVar1[1] = puVar22[1];
                *puVar1 = uVar29;
                puVar1[3] = uVar31;
                puVar1[2] = uVar30;
                puVar22[1] = uVar33;
                *puVar22 = uVar32;
                puVar22[3] = uVar35;
                puVar22[2] = uVar34;
              } while (lVar28 != 0);
              puVar5 = puVar7 + lVar11;
              uVar15 = elementSize + (int)lVar11 * -4;
              if ((uVar14 & 7) == 0) goto LAB_0037c72c;
            }
            do {
              uVar2 = *puVar25;
              uVar15 = uVar15 - 4;
              *puVar25 = *puVar5;
              *puVar5 = uVar2;
              puVar25 = puVar25 + 1;
              puVar5 = puVar5 + 1;
            } while (3 < uVar15);
          }
LAB_0037c72c:
          puVar5 = (undefined4 *)((long)puVar7 + -uVar9);
          lVar21 = lVar21 + 1;
          puVar25 = puVar7;
          puVar7 = puVar5;
        } while (uVar18 < *(uint *)((long)puVar5 + uVar8));
      }
      uVar10 = uVar10 - 1;
      lVar20 = lVar20 + 1;
      puVar7 = puVar23;
    } while (uVar10 != 0);
  }
  return;
code_r0x0037c3cc:
  puVar7 = (undefined4 *)((long)puVar7 + lVar11);
  if (puVar7 < puVar23) goto LAB_0037c4a8;
  goto LAB_0037c3c0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37c318` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffca0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37c31c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x37c31c` | **CBRANCH** | `` | `(ram, 0x37c74c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x37c320` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x37c324` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 5 | `0x37c328` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x37c330` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 7 | `0x37c330` | **CBRANCH** | `` | `(ram, 0x37c74c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x37c334` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4028, 4), (register, 0x4020, 4)` | Unsigned integer less-than-or-equal (<=) |
| 9 | `0x37c338` | **CBRANCH** | `` | `(ram, 0x37c74c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x37c33c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 11 | `0x37c340` | **CBRANCH** | `` | `(ram, 0x37c4e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x37c344` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 13 | `0x37c348` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x78c00, 4), (register, 0x4010, 4)` | Integer multiplication |
| 14 | `0x37c348` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x37c34c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 16 | `0x37c350` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4028, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x37c350` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x37c350` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x37c354` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x37c358` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x37c358` | **CBRANCH** | `` | `(ram, 0x37c350, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x37c35c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000537, 8), (register, 0x4050, 8)` | Integer addition |
| 23 | `0x37c35c` | **CAST** | `(unique, 0x10000537, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x37c360` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Integer subtraction |
| 25 | `0x37c368` | **COPY** | `(stack, 0xfffffffffffffca0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x37c368` | **COPY** | `(stack, 0xfffffffffffffca8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 27 | `0x37c36c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x37c370` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 29 | `0x37c370` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x37c370` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 31 | `0x37c374` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 32 | `0x37c374` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x37c378` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x37c378` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x37c37c` | **COPY** | `(stack, 0xfffffffffffffcb0, 4)` | `(unique, 0x4f200, 4)` | Direct copy/assignment of a value |
| 36 | `0x37c380` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x37c384` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 38 | `0x37c384` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x37c38c` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4070, 8), (register, 0x4080, 8)` | Integer subtraction |
| 40 | `0x37c390` | **INT_2COMP** | `(register, 0x4058, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 41 | `0x37c394` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000178, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x37c394` | **INT_MULT** | `(unique, 0x10000178, 4)` | `(register, 0x4010, 4), (const, 0x5, 4)` | Integer multiplication |
| 43 | `0x37c398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x37c39c` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x100000e8, 4)` | Integer addition |
| 45 | `0x37c39c` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x37c39c` | **INT_MULT** | `(unique, 0x100000e8, 4)` | `(register, 0x4088, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 47 | `0x37c3a4` | **LOAD** | `(unique, 0x1000053f, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 48 | `0x37c3a4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x37c3a4` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x37c3a4` | **CAST** | `(register, 0x4020, 8)` | `(unique, 0x1000053f, 8)` | Type cast without changing bit representation |
| 51 | `0x37c3a8` | **LOAD** | `(unique, 0x10000547, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x37c3a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x37c3a8` | **CAST** | `(register, 0x4038, 8)` | `(unique, 0x10000547, 8)` | Type cast without changing bit representation |
| 54 | `0x37c3ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8)` | Load value from memory address |
| 55 | `0x37c3ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x37c3ac` | **CAST** | `(unique, 0x1000054f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 57 | `0x37c3b0` | **INT_ADD** | `(unique, 0x1000055f, 8)` | `(unique, 0x10000557, 8), (register, 0x4060, 8)` | Integer addition |
| 58 | `0x37c3b0` | **COPY** | `(unique, 0x10000403, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 59 | `0x37c3b0` | **COPY** | `(unique, 0x10000517, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 60 | `0x37c3b0` | **COPY** | `(unique, 0x10000527, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 61 | `0x37c3b0` | **CAST** | `(unique, 0x10000557, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 62 | `0x37c3b0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000055f, 8)` | Type cast without changing bit representation |
| 63 | `0x37c3c0` | **INT_ADD** | `(unique, 0x1000057f, 8)` | `(unique, 0x10000577, 8), (register, 0x4040, 8)` | Integer addition |
| 64 | `0x37c3c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x37c3c0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x37c3c0` | **CAST** | `(unique, 0x10000577, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 67 | `0x37c3c0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000057f, 8)` | Type cast without changing bit representation |
| 68 | `0x37c3c4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x4028, 4)` | Bitwise AND |
| 69 | `0x37c3c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x37c3c8` | **CBRANCH** | `` | `(ram, 0x37c3dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x37c3cc` | **INT_ADD** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000587, 8), (register, 0x4058, 8)` | Integer addition |
| 72 | `0x37c3cc` | **CAST** | `(unique, 0x10000587, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 73 | `0x37c3cc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000058f, 8)` | Type cast without changing bit representation |
| 74 | `0x37c3d4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | Unsigned integer less-than (<) |
| 75 | `0x37c3d4` | **CBRANCH** | `` | `(ram, 0x37c3c0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 76 | `0x37c3dc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 77 | `0x37c3e0` | **CBRANCH** | `` | `(ram, 0x37c484, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 78 | `0x37c3e4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 79 | `0x37c3f4` | **CBRANCH** | `` | `(ram, 0x37c468, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 80 | `0x37c3f4` | **COPY** | `(unique, 0x10000423, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 81 | `0x37c3f4` | **COPY** | `(unique, 0x10000453, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 82 | `0x37c3f4` | **COPY** | `(unique, 0x100004cb, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 83 | `0x37c404` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x37c404` | **CBRANCH** | `` | `(ram, 0x37c468, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x37c408` | **INT_ADD** | `(unique, 0x1000059f, 8)` | `(unique, 0x10000597, 8), (unique, 0x23700, 8)` | Integer addition |
| 86 | `0x37c408` | **CAST** | `(unique, 0x10000597, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 87 | `0x37c408` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000059f, 8)` | Type cast without changing bit representation |
| 88 | `0x37c40c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 89 | `0x37c410` | **CBRANCH** | `` | `(ram, 0x37c42c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 90 | `0x37c414` | **INT_ADD** | `(unique, 0x100005af, 8)` | `(unique, 0x100005a7, 8), (unique, 0x23700, 8)` | Integer addition |
| 91 | `0x37c414` | **CAST** | `(unique, 0x100005a7, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 92 | `0x37c414` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005af, 8)` | Type cast without changing bit representation |
| 93 | `0x37c418` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 94 | `0x37c428` | **CBRANCH** | `` | `(ram, 0x37c468, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 95 | `0x37c42c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x37c430` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x37c434` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x37c438` | **COPY** | `(unique, 0x100004b3, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 99 | `0x37c43c` | **INT_ADD** | `(unique, 0x100005bf, 8)` | `(unique, 0x100005b7, 8), (register, 0x40b8, 8)` | Integer addition |
| 100 | `0x37c43c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x37c43c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100004b3, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x37c43c` | **CAST** | `(unique, 0x100005b7, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 103 | `0x37c43c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005bf, 8)` | Type cast without changing bit representation |
| 104 | `0x37c440` | **INT_ADD** | `(unique, 0x100005cf, 8)` | `(unique, 0x100005c7, 8), (register, 0x40b8, 8)` | Integer addition |
| 105 | `0x37c440` | **CAST** | `(unique, 0x100005c7, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 106 | `0x37c440` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005cf, 8)` | Type cast without changing bit representation |
| 107 | `0x37c444` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 108 | `0x37c444` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 109 | `0x37c444` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 110 | `0x37c444` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 111 | `0x37c444` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x37c444` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x37c444` | **PTRADD** | `(unique, 0x10000030, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x37c448` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 115 | `0x37c448` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 116 | `0x37c448` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 117 | `0x37c448` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 118 | `0x37c448` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x37c448` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x37c448` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x37c44c` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 122 | `0x37c450` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 123 | `0x37c454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5008, 8)` | Store value to memory address |
| 124 | `0x37c454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8)` | Store value to memory address |
| 125 | `0x37c454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x5028, 8)` | Store value to memory address |
| 126 | `0x37c454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8)` | Store value to memory address |
| 127 | `0x37c454` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x37c454` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x37c454` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x37c458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5048, 8)` | Store value to memory address |
| 131 | `0x37c458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 8)` | Store value to memory address |
| 132 | `0x37c458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5068, 8)` | Store value to memory address |
| 133 | `0x37c458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5060, 8)` | Store value to memory address |
| 134 | `0x37c458` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x37c458` | **PTRADD** | `(unique, 0x10000088, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x37c458` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x37c45c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x37c45c` | **CBRANCH** | `` | `(ram, 0x37c43c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 139 | `0x37c464` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 140 | `0x37c464` | **CBRANCH** | `` | `(ram, 0x37c484, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x37c464` | **COPY** | `(unique, 0x1000043b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 142 | `0x37c464` | **COPY** | `(unique, 0x1000046b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 143 | `0x37c464` | **COPY** | `(unique, 0x100004d7, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 144 | `0x37c468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 145 | `0x37c468` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000423, 8), (unique, 0x10000423, 8), (unique, 0x10000423...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x37c468` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000453, 8), (unique, 0x10000453, 8), (unique, 0x10000453...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x37c468` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100004cb, 4), (unique, 0x100004cb, 4), (unique, 0x100004cb...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x37c46c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 149 | `0x37c470` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x4, 4)` | Integer subtraction |
| 150 | `0x37c478` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 151 | `0x37c478` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x37c47c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 153 | `0x37c47c` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x37c480` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 155 | `0x37c480` | **CBRANCH** | `` | `(ram, 0x37c468, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x37c480` | **COPY** | `(unique, 0x10000443, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 157 | `0x37c480` | **COPY** | `(unique, 0x10000473, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 158 | `0x37c488` | **INT_ADD** | `(unique, 0x100005df, 8)` | `(unique, 0x100005d7, 8), (register, 0x4058, 8)` | Integer addition |
| 159 | `0x37c488` | **CAST** | `(unique, 0x100005d7, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 160 | `0x37c488` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005df, 8)` | Type cast without changing bit representation |
| 161 | `0x37c48c` | **BRANCH** | `` | `(ram, 0x37c4a0, 1)` | Unconditional jump to target address |
| 162 | `0x37c490` | **INT_ADD** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000567, 8), (register, 0x4040, 8)` | Integer addition |
| 163 | `0x37c490` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 164 | `0x37c490` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100003fb, 8), (unique, 0x10000403, 8), (unique, 0x1000040b...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x37c490` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4038, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x37c490` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000050f, 8), (unique, 0x10000517, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x37c490` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x1000051f, 8), (unique, 0x10000527, 8), (unique, 0x1000052f...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x37c490` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (unique, 0x48f00, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x37c490` | **CAST** | `(unique, 0x10000567, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 170 | `0x37c490` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000056f, 8)` | Type cast without changing bit representation |
| 171 | `0x37c494` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x4028, 4)` | Bitwise AND |
| 172 | `0x37c498` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 173 | `0x37c498` | **CBRANCH** | `` | `(ram, 0x37c3c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 174 | `0x37c49c` | **INT_ADD** | `(unique, 0x100005ef, 8)` | `(unique, 0x100005e7, 8), (register, 0x4048, 8)` | Integer addition |
| 175 | `0x37c49c` | **CAST** | `(unique, 0x100005e7, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 176 | `0x37c49c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100005ef, 8)` | Type cast without changing bit representation |
| 177 | `0x37c4a0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x24100, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x37c4a4` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4098, 8), (register, 0x40a0, 8)` | Unsigned integer less-than-or-equal (<=) |
| 179 | `0x37c4a4` | **CBRANCH** | `` | `(ram, 0x37c490, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 180 | `0x37c4a4` | **COPY** | `(unique, 0x100003fb, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 181 | `0x37c4a4` | **COPY** | `(unique, 0x1000050f, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 182 | `0x37c4a4` | **COPY** | `(unique, 0x1000051f, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 183 | `0x37c4a8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4028, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 184 | `0x37c4a8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x37c4a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x37c4ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 187 | `0x37c4ac` | **CBRANCH** | `` | `(ram, 0x37c4d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 188 | `0x37c4b0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005f7, 8), (register, 0x4048, 8)` | Integer addition |
| 189 | `0x37c4b0` | **CAST** | `(unique, 0x100005f7, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 190 | `0x37c4b4` | **INT_ADD** | `(unique, 0x100005ff, 8)` | `(unique, 0x24100, 8), (register, 0x4060, 8)` | Integer addition |
| 191 | `0x37c4b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005ff, 8)` | Type cast without changing bit representation |
| 192 | `0x37c4b8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4038, 8)` | Unsigned integer less-than-or-equal (<=) |
| 193 | `0x37c4bc` | **CBRANCH** | `` | `(ram, 0x37c4cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 194 | `0x37c4c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 195 | `0x37c4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000607, 8)` | Store value to memory address |
| 196 | `0x37c4c0` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x37c4c0` | **CAST** | `(unique, 0x10000607, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 198 | `0x37c4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060f, 8), (unique, 0x50c00, 4)` | Store value to memory address |
| 199 | `0x37c4c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x37c4c4` | **CAST** | `(unique, 0x1000060f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 201 | `0x37c4c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x37c4cc` | **INT_ADD** | `(unique, 0x1000061f, 8)` | `(unique, 0x10000617, 8), (register, 0x4058, 8)` | Integer addition |
| 203 | `0x37c4cc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x37c4cc` | **CAST** | `(unique, 0x10000617, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 205 | `0x37c4cc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000061f, 8)` | Type cast without changing bit representation |
| 206 | `0x37c4d0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 207 | `0x37c4d4` | **CBRANCH** | `` | `(ram, 0x37c3b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 208 | `0x37c4d4` | **COPY** | `(unique, 0x1000040b, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 209 | `0x37c4d4` | **COPY** | `(unique, 0x1000052f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 210 | `0x37c4d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000627, 8), (register, 0x8, 8)` | Integer inequality comparison (!=) |
| 211 | `0x37c4d8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x37c4d8` | **CAST** | `(unique, 0x10000627, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 213 | `0x37c4dc` | **CBRANCH** | `` | `(ram, 0x37c3a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x37c4e0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 215 | `0x37c4e4` | **CBRANCH** | `` | `(ram, 0x37c74c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 216 | `0x37c4e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 217 | `0x37c4f0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 218 | `0x37c4f4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4008, 4)` | Two's complement negation (unary minus) |
| 219 | `0x37c4f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 220 | `0x37c4f8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 221 | `0x37c4f8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000397, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x37c4f8` | **COPY** | `(unique, 0x10000397, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 223 | `0x37c4fc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffffffa, 4), (unique, 0x56900, 4)` | Unsigned integer less-than (<) |
| 224 | `0x37c4fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 225 | `0x37c500` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (register, 0x4010, 4)` | Integer multiplication |
| 226 | `0x37c500` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x37c508` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| 228 | `0x37c50c` | **INT_ADD** | `(unique, 0x10000637, 8)` | `(unique, 0x1000062f, 8), (unique, 0x1000025b, 8)` | Integer addition |
| 229 | `0x37c50c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 230 | `0x37c50c` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8)` | Integer addition |
| 231 | `0x37c50c` | **CAST** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 232 | `0x37c50c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000637, 8)` | Type cast without changing bit representation |
| 233 | `0x37c510` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000018d, 1)` | Conditional branch based on boolean condition |
| 234 | `0x37c510` | **INT_2COMP** | `(unique, 0x3d300, 4)` | `(register, 0x4008, 4)` | Two's complement negation (unary minus) |
| 235 | `0x37c510` | **MULTIEQUAL** | `(unique, 0x3d300, 4)` | `(register, 0x4068, 4), (unique, 0x3d300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x37c510` | **BOOL_AND** | `(unique, 0x1000018d, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 237 | `0x37c518` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000118, 4), (const, 0x2, 4)` | Integer subtraction |
| 238 | `0x37c518` | **INT_2COMP** | `(unique, 0x10000118, 4)` | `(unique, 0x3d300, 4)` | Two's complement negation (unary minus) |
| 239 | `0x37c51c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4010, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 240 | `0x37c51c` | **COPY** | `(unique, 0x100004c3, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 241 | `0x37c520` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 242 | `0x37c520` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x3b200, 4), (unique, 0x10000180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x37c520` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x100004c3, 4), (unique, 0x100004c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x37c520` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x79a00, 4), (unique, 0x1000017c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x37c520` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x55e00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x37c524` | **INT_ADD** | `(unique, 0x10000647, 8)` | `(unique, 0x1000063f, 8), (unique, 0x10000263, 8)` | Integer addition |
| 247 | `0x37c524` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 248 | `0x37c524` | **INT_ADD** | `(unique, 0x10000263, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8)` | Integer addition |
| 249 | `0x37c524` | **CAST** | `(unique, 0x1000063f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 250 | `0x37c524` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000647, 8)` | Type cast without changing bit representation |
| 251 | `0x37c528` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4070, 4), (register, 0x4010, 4)` | Integer subtraction |
| 252 | `0x37c52c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4060, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 253 | `0x37c530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 254 | `0x37c530` | **COPY** | `(unique, 0x1000038f, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 255 | `0x37c530` | **COPY** | `(unique, 0x10000503, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 256 | `0x37c534` | **INT_SUB** | `(unique, 0x1000017c, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer subtraction |
| 257 | `0x37c538` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000038f, 4), (unique, 0x10000393, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x37c538` | **MULTIEQUAL** | `(unique, 0x1000050b, 4)` | `(unique, 0x10000503, 4), (unique, 0x10000507, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x37c538` | **COPY** | `(unique, 0x10000393, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 260 | `0x37c538` | **COPY** | `(unique, 0x10000507, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 261 | `0x37c538` | **COPY** | `(unique, 0x10000180, 4)` | `(unique, 0x1000050b, 4)` | Direct copy/assignment of a value |
| 262 | `0x37c53c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000017c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 263 | `0x37c540` | **CBRANCH** | `` | `(ram, 0x37c520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x37c540` | **COPY** | `(unique, 0x100004c7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 265 | `0x37c544` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000180, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 266 | `0x37c544` | **CBRANCH** | `` | `(ram, 0x37c604, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 267 | `0x37c548` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 268 | `0x37c548` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Integer subtraction |
| 269 | `0x37c54c` | **CBRANCH** | `` | `(ram, 0x37c604, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 270 | `0x37c550` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x10000180, 4), (register, 0x4010, 4)` | Integer multiplication |
| 271 | `0x37c550` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 272 | `0x37c554` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x7a800, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 273 | `0x37c558` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 274 | `0x37c55c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 275 | `0x37c560` | **INT_ADD** | `(unique, 0x10000657, 8)` | `(unique, 0x1000064f, 8), (register, 0x4068, 8)` | Integer addition |
| 276 | `0x37c560` | **CAST** | `(unique, 0x1000064f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 277 | `0x37c560` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000657, 8)` | Type cast without changing bit representation |
| 278 | `0x37c564` | **CBRANCH** | `` | `(ram, 0x37c5e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 279 | `0x37c564` | **COPY** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 280 | `0x37c564` | **COPY** | `(unique, 0x100004e7, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 281 | `0x37c568` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 282 | `0x37c56c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 283 | `0x37c56c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 284 | `0x37c570` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4078, 8)` | Integer subtraction |
| 285 | `0x37c574` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x37c574` | **CBRANCH** | `` | `(ram, 0x37c5e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 287 | `0x37c578` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x7a800, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 288 | `0x37c578` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 289 | `0x37c580` | **INT_ADD** | `(unique, 0x10000667, 8)` | `(unique, 0x1000065f, 8), (unique, 0x1000026b, 8)` | Integer addition |
| 290 | `0x37c580` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer addition |
| 291 | `0x37c580` | **CAST** | `(unique, 0x1000065f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 292 | `0x37c580` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000667, 8)` | Type cast without changing bit representation |
| 293 | `0x37c584` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 294 | `0x37c588` | **CBRANCH** | `` | `(ram, 0x37c5a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 295 | `0x37c58c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8)` | Integer addition |
| 296 | `0x37c594` | **INT_ADD** | `(unique, 0x10000677, 8)` | `(unique, 0x1000066f, 8), (unique, 0x10000273, 8)` | Integer addition |
| 297 | `0x37c594` | **INT_ADD** | `(unique, 0x10000273, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 298 | `0x37c594` | **CAST** | `(unique, 0x1000066f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 299 | `0x37c594` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000677, 8)` | Type cast without changing bit representation |
| 300 | `0x37c5a4` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 301 | `0x37c5a4` | **CBRANCH** | `` | `(ram, 0x37c5e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 302 | `0x37c5a4` | **COPY** | `(unique, 0x100003ab, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 303 | `0x37c5a8` | **INT_MULT** | `(register, 0x4070, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 304 | `0x37c5ac` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x10000138, 4)` | Integer addition |
| 305 | `0x37c5ac` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x37c5ac` | **INT_MULT** | `(unique, 0x10000138, 4)` | `(register, 0x4080, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 307 | `0x37c5b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x37c5b4` | **INT_ADD** | `(unique, 0x10000687, 8)` | `(unique, 0x1000067f, 8), (register, 0x4070, 8)` | Integer addition |
| 309 | `0x37c5b4` | **CAST** | `(unique, 0x1000067f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 310 | `0x37c5b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000687, 8)` | Type cast without changing bit representation |
| 311 | `0x37c5b8` | **COPY** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 312 | `0x37c5bc` | **INT_ADD** | `(unique, 0x10000697, 8)` | `(register, 0x4068, 8), (unique, 0x1000068f, 8)` | Integer addition |
| 313 | `0x37c5bc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x37c5bc` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100003eb, 8), (unique, 0x100003f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x37c5bc` | **CAST** | `(unique, 0x1000068f, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 316 | `0x37c5bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000697, 8)` | Type cast without changing bit representation |
| 317 | `0x37c5c0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 318 | `0x37c5c0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 319 | `0x37c5c0` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 320 | `0x37c5c0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 321 | `0x37c5c0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x37c5c0` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x37c5c0` | **PTRADD** | `(unique, 0x10000038, 8)` | `(register, 0x4088, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x37c5c4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 325 | `0x37c5c4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 326 | `0x37c5c4` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 327 | `0x37c5c4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 328 | `0x37c5c4` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x37c5c4` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x37c5c4` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x37c5c8` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 332 | `0x37c5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5008, 8)` | Store value to memory address |
| 333 | `0x37c5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8)` | Store value to memory address |
| 334 | `0x37c5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5028, 8)` | Store value to memory address |
| 335 | `0x37c5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8)` | Store value to memory address |
| 336 | `0x37c5cc` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x37c5cc` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x37c5cc` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x37c5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5048, 8)` | Store value to memory address |
| 340 | `0x37c5d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (register, 0x5040, 8)` | Store value to memory address |
| 341 | `0x37c5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x5068, 8)` | Store value to memory address |
| 342 | `0x37c5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5060, 8)` | Store value to memory address |
| 343 | `0x37c5d0` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x37c5d0` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x37c5d0` | **PTRADD** | `(unique, 0x10000078, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x37c5d0` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4088, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x37c5d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 348 | `0x37c5d4` | **CBRANCH** | `` | `(ram, 0x37c5bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 349 | `0x37c5d4` | **COPY** | `(unique, 0x100003f3, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 350 | `0x37c5d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 351 | `0x37c5d8` | **CBRANCH** | `` | `(ram, 0x37c5e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 352 | `0x37c5d8` | **COPY** | `(unique, 0x100003b3, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 353 | `0x37c5d8` | **COPY** | `(unique, 0x100003cb, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 354 | `0x37c5d8` | **COPY** | `(unique, 0x100004df, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 355 | `0x37c5e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 356 | `0x37c5e8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100003ab, 8), (unique, 0x100003b3, 8), (unique, 0x100003bb...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x37c5e8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100003db, 8), (unique, 0x100003cb, 8), (unique, 0x100003d3...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x37c5e8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x100004e7, 4), (unique, 0x100004df, 4), (unique, 0x100004e3...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x37c5ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 360 | `0x37c5f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x4, 4)` | Integer subtraction |
| 361 | `0x37c5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 362 | `0x37c5f8` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x37c5fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 364 | `0x37c5fc` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x37c600` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 366 | `0x37c600` | **CBRANCH** | `` | `(ram, 0x37c5e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 367 | `0x37c600` | **COPY** | `(unique, 0x100003bb, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 368 | `0x37c600` | **COPY** | `(unique, 0x100003d3, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 369 | `0x37c600` | **COPY** | `(unique, 0x100004e3, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 370 | `0x37c604` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 371 | `0x37c604` | **CBRANCH** | `` | `(ram, 0x37c74c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 372 | `0x37c608` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Integer subtraction |
| 373 | `0x37c60c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 374 | `0x37c610` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 375 | `0x37c610` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 376 | `0x37c614` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 377 | `0x37c614` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 378 | `0x37c618` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4048, 8)` | Integer addition |
| 379 | `0x37c61c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer addition |
| 380 | `0x37c620` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 381 | `0x37c624` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 382 | `0x37c624` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 383 | `0x37c628` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4068, 8), (register, 0x4080, 8)` | Integer subtraction |
| 384 | `0x37c62c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 385 | `0x37c630` | **INT_2COMP** | `(register, 0x4060, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 386 | `0x37c634` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x10000158, 4)` | Integer addition |
| 387 | `0x37c634` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 388 | `0x37c634` | **INT_MULT** | `(unique, 0x10000158, 4)` | `(register, 0x4088, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 389 | `0x37c63c` | **COPY** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 390 | `0x37c640` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x1000039b, 8), (unique, 0x100003a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x37c640` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x37c640` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x37c644` | **INT_ADD** | `(unique, 0x100006a7, 8)` | `(unique, 0x1000069f, 8), (register, 0x4048, 8)` | Integer addition |
| 394 | `0x37c644` | **CAST** | `(unique, 0x1000069f, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 395 | `0x37c644` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006a7, 8)` | Type cast without changing bit representation |
| 396 | `0x37c648` | **INT_ADD** | `(unique, 0x100006b7, 8)` | `(unique, 0x100006af, 8), (register, 0x4040, 8)` | Integer addition |
| 397 | `0x37c648` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 398 | `0x37c648` | **CAST** | `(unique, 0x100006af, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 399 | `0x37c648` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006b7, 8)` | Type cast without changing bit representation |
| 400 | `0x37c64c` | **INT_ADD** | `(unique, 0x100006c7, 8)` | `(unique, 0x100006bf, 8), (register, 0x4040, 8)` | Integer addition |
| 401 | `0x37c64c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 402 | `0x37c64c` | **CAST** | `(unique, 0x100006bf, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 403 | `0x37c64c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006c7, 8)` | Type cast without changing bit representation |
| 404 | `0x37c654` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 405 | `0x37c654` | **CBRANCH** | `` | `(ram, 0x37c740, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 406 | `0x37c658` | **INT_MULT** | `(register, 0x4030, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer multiplication |
| 407 | `0x37c65c` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 408 | `0x37c660` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4030, 8), (register, 0x4048, 8)` | Integer addition |
| 409 | `0x37c664` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4030, 8)` | Integer addition |
| 410 | `0x37c668` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4030, 8)` | Integer addition |
| 411 | `0x37c670` | **BRANCH** | `` | `(ram, 0x37c6b8, 1)` | Unconditional jump to target address |
| 412 | `0x37c670` | **COPY** | `(unique, 0x10000413, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 413 | `0x37c670` | **COPY** | `(unique, 0x100004a3, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 414 | `0x37c674` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 415 | `0x37c678` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x37c67c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x37c684` | **COPY** | `(unique, 0x100004bb, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 418 | `0x37c688` | **INT_ADD** | `(unique, 0x100006ff, 8)` | `(unique, 0x100006f7, 8), (register, 0x40c0, 8)` | Integer addition |
| 419 | `0x37c688` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x37c688` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x100004bb, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x37c688` | **CAST** | `(unique, 0x100006f7, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 422 | `0x37c688` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006ff, 8)` | Type cast without changing bit representation |
| 423 | `0x37c68c` | **INT_ADD** | `(unique, 0x1000070f, 8)` | `(unique, 0x10000707, 8), (unique, 0x1000030b, 8)` | Integer addition |
| 424 | `0x37c68c` | **INT_ADD** | `(unique, 0x1000030b, 8)` | `(register, 0x40c0, 8), (register, 0x4048, 8)` | Integer addition |
| 425 | `0x37c68c` | **CAST** | `(unique, 0x10000707, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 426 | `0x37c68c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000070f, 8)` | Type cast without changing bit representation |
| 427 | `0x37c690` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 428 | `0x37c690` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 429 | `0x37c690` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 430 | `0x37c690` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 431 | `0x37c690` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x37c690` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x37c690` | **PTRADD** | `(unique, 0x10000040, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x37c694` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 435 | `0x37c694` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 436 | `0x37c694` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 437 | `0x37c694` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 438 | `0x37c694` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x37c694` | **PTRADD** | `(unique, 0x10000070, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x37c694` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x37c698` | **INT_ADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 442 | `0x37c69c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Integer addition |
| 443 | `0x37c6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5008, 8)` | Store value to memory address |
| 444 | `0x37c6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8)` | Store value to memory address |
| 445 | `0x37c6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5028, 8)` | Store value to memory address |
| 446 | `0x37c6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8)` | Store value to memory address |
| 447 | `0x37c6a0` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x37c6a0` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x37c6a0` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x37c6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5048, 8)` | Store value to memory address |
| 451 | `0x37c6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 8)` | Store value to memory address |
| 452 | `0x37c6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5068, 8)` | Store value to memory address |
| 453 | `0x37c6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5060, 8)` | Store value to memory address |
| 454 | `0x37c6a4` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x37c6a4` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x37c6a4` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x37c6a8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 458 | `0x37c6a8` | **CBRANCH** | `` | `(ram, 0x37c688, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 459 | `0x37c6b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 460 | `0x37c6b0` | **CBRANCH** | `` | `(ram, 0x37c710, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 461 | `0x37c6b0` | **COPY** | `(unique, 0x10000483, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 462 | `0x37c6b0` | **COPY** | `(unique, 0x100004f3, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 463 | `0x37c6b8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 464 | `0x37c6b8` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x37c6b8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000413, 8), (unique, 0x1000041b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x37c6b8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100004a3, 8), (unique, 0x100004ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x37c6c4` | **CBRANCH** | `` | `(ram, 0x37c72c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 468 | `0x37c6c8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 469 | `0x37c6cc` | **CBRANCH** | `` | `(ram, 0x37c708, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 470 | `0x37c6cc` | **COPY** | `(unique, 0x1000048b, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 471 | `0x37c6cc` | **COPY** | `(unique, 0x100004f7, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 472 | `0x37c6d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 473 | `0x37c6d0` | **CBRANCH** | `` | `(ram, 0x37c708, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 474 | `0x37c6d4` | **INT_MULT** | `(register, 0x40b8, 8)` | `(register, 0x4028, 8), (register, 0x4060, 8)` | Integer multiplication |
| 475 | `0x37c6d8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x40b8, 8)` | Integer addition |
| 476 | `0x37c6dc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x40b8, 8)` | Integer addition |
| 477 | `0x37c6e0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006cf, 8), (unique, 0x24100, 8)` | Integer addition |
| 478 | `0x37c6e0` | **CAST** | `(unique, 0x100006cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 479 | `0x37c6e4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006d7, 8), (unique, 0x24100, 8)` | Integer addition |
| 480 | `0x37c6e4` | **CAST** | `(unique, 0x100006d7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 481 | `0x37c6e8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 482 | `0x37c6ec` | **CBRANCH** | `` | `(ram, 0x37c674, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 483 | `0x37c6f0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x40b8, 8)` | Integer addition |
| 484 | `0x37c6f4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4030, 8), (register, 0x40b8, 8)` | Integer addition |
| 485 | `0x37c6f8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006df, 8), (unique, 0x24100, 8)` | Integer addition |
| 486 | `0x37c6f8` | **CAST** | `(unique, 0x100006df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 487 | `0x37c6fc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006e7, 8), (unique, 0x24100, 8)` | Integer addition |
| 488 | `0x37c6fc` | **CAST** | `(unique, 0x100006e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 489 | `0x37c700` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x100006ef, 8)` | Unsigned integer less-than-or-equal (<=) |
| 490 | `0x37c700` | **CAST** | `(unique, 0x100006ef, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 491 | `0x37c704` | **CBRANCH** | `` | `(ram, 0x37c674, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 492 | `0x37c710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 493 | `0x37c710` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000044b, 8), (unique, 0x24100, 8), (register, 0x40a8, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x37c710` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000047b, 8), (unique, 0x10000483, 8), (unique, 0x1000048b...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x37c710` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100004ef, 4), (unique, 0x100004f3, 4), (unique, 0x100004f7...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x37c714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 497 | `0x37c718` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x4, 4)` | Integer subtraction |
| 498 | `0x37c720` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 499 | `0x37c720` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x37c724` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 501 | `0x37c724` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x37c728` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 503 | `0x37c728` | **CBRANCH** | `` | `(ram, 0x37c710, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 504 | `0x37c728` | **COPY** | `(unique, 0x1000044b, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 505 | `0x37c728` | **COPY** | `(unique, 0x1000047b, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 506 | `0x37c728` | **COPY** | `(unique, 0x100004ef, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 507 | `0x37c72c` | **INT_ADD** | `(unique, 0x1000071f, 8)` | `(unique, 0x10000717, 8), (register, 0x4060, 8)` | Integer addition |
| 508 | `0x37c72c` | **CAST** | `(unique, 0x10000717, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 509 | `0x37c72c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000071f, 8)` | Type cast without changing bit representation |
| 510 | `0x37c730` | **INT_ADD** | `(unique, 0x1000072f, 8)` | `(unique, 0x10000727, 8), (register, 0x4040, 8)` | Integer addition |
| 511 | `0x37c730` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 512 | `0x37c730` | **CAST** | `(unique, 0x10000727, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 513 | `0x37c730` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000072f, 8)` | Type cast without changing bit representation |
| 514 | `0x37c734` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x1, 8)` | Integer addition |
| 515 | `0x37c73c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 516 | `0x37c73c` | **CBRANCH** | `` | `(ram, 0x37c6b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 517 | `0x37c73c` | **COPY** | `(unique, 0x1000041b, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 518 | `0x37c73c` | **COPY** | `(unique, 0x100004ab, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 519 | `0x37c740` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 520 | `0x37c744` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 521 | `0x37c748` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 522 | `0x37c748` | **CBRANCH** | `` | `(ram, 0x37c640, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 523 | `0x37c748` | **COPY** | `(unique, 0x100003a3, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 524 | `0x37c768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 525 | `0x37c768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 526 | `0x37c768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 527 | `0x37c768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 528 | `0x37c768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1719 | 3184 | 1465 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 364 | 3143 | 2779 |
| uVar3 | (unique, 0x1000038f, 4) | ? | — | 1719 | 3143 | 1424 |
| uVar3 | (unique, 0x10000393, 4) | ? | — | 1719 | 3144 | 1425 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 1171 | 1192 | 21 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 973 | 994 | 21 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 784 | 805 | 21 |
| puVar5 | (unique, 0x24100, 8) | ? | — | 3180 | 3269 | 89 |
| puVar5 | (unique, 0x1000047b, 8) | ? | — | 2371 | 3174 | 803 |
| puVar5 | (unique, 0x10000483, 8) | ? | — | 2371 | 3175 | 804 |
| puVar5 | (unique, 0x1000048b, 8) | ? | — | 2371 | 3176 | 805 |
| puVar5 | (register, 0x4020, 8) | ? | — | 3159 | 3211 | 52 |
| puVar5 | (register, 0x40b8, 8) | ? | — | 781 | 3126 | 2345 |
| uVar4 | (unique, 0x10000503, 4) | ? | — | 2871 | 3199 | 328 |
| uVar4 | (unique, 0x10000507, 4) | ? | — | 2871 | 3200 | 329 |
| uVar4 | (unique, 0x1000050b, 4) | ? | — | 2871 | 3201 | 330 |
| puVar7 | (unique, 0x24100, 8) | ? | — | 2319 | 3228 | 909 |
| puVar7 | (unique, 0x24100, 8) | ? | — | 1027 | 3218 | 2191 |
| puVar7 | (unique, 0x24100, 8) | ? | — | 256 | 3236 | 2980 |
| puVar7 | (unique, 0x24100, 8) | ? | — | 468 | 3243 | 2775 |
| puVar7 | (unique, 0x24100, 8) | ? | — | 3094 | 3149 | 55 |
| puVar7 | (unique, 0x1000039b, 8) | ? | — | 2119 | 3146 | 1027 |
| puVar7 | (unique, 0x100003a3, 8) | ? | — | 2119 | 3147 | 1028 |
| puVar7 | (unique, 0x100003ab, 8) | ? | — | 2191 | 3148 | 957 |
| puVar7 | (unique, 0x100003b3, 8) | ? | — | 2191 | 3149 | 958 |
| puVar7 | (unique, 0x100003bb, 8) | ? | — | 2191 | 3150 | 959 |
| puVar7 | (unique, 0x100004a3, 8) | ? | — | 2373 | 3179 | 806 |
| puVar7 | (unique, 0x100004ab, 8) | ? | — | 2373 | 3180 | 807 |
| puVar7 | (register, 0x4018, 8) | ? | — | 2119 | 3256 | 1137 |
| puVar7 | (register, 0x4038, 8) | ? | — | 2326 | 3209 | 883 |
| puVar7 | (register, 0x4058, 8) | ? | — | 973 | 3108 | 2135 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 2325 | 3231 | 906 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 1069 | 3227 | 2158 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 203 | 2326 | 2123 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 2319 | 2326 | 7 |
| puVar7 | (register, 0x40b8, 8) | ? | — | 2373 | 3267 | 894 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 1150 | 2376 | 1226 |
| lVar6 | (register, 0x4030, 8) | ? | — | 648 | 750 | 102 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 1119 | 2376 | 1257 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 1100 | 2376 | 1276 |
| uVar9 | (register, 0x4048, 8) | ? | — | 44 | 3112 | 3068 |
| uVar8 | (register, 0x4040, 8) | ? | — | 36 | 3091 | 3055 |
| lVar11 | (register, 0x4058, 8) | ? | — | 139 | 1206 | 1067 |
| lVar11 | (register, 0x4070, 8) | ? | — | 513 | 527 | 14 |
| lVar11 | (register, 0x4088, 8) | ? | — | 608 | 3182 | 2574 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 122 | 1043 | 921 |
| uVar10 | (unique, 0x78c00, 4) | ? | — | 289 | 3145 | 2856 |
| uVar10 | (unique, 0x78c00, 4) | ? | — | 841 | 2801 | 1960 |
| uVar10 | (register, 0x4050, 4) | ? | — | 841 | 2801 | 1960 |
| uVar13 | (register, 0x4060, 8) | ? | — | 453 | 3092 | 2639 |
| uVar12 | (unique, 0x100004c3, 4) | ? | — | 2809 | 3183 | 374 |
| uVar12 | (unique, 0x100004c7, 4) | ? | — | 2809 | 3184 | 375 |
| uVar12 | (register, 0x4060, 4) | ? | — | 368 | 3144 | 2776 |
| uVar15 | (unique, 0x78c00, 4) | ? | — | 786 | 3194 | 2408 |
| uVar15 | (unique, 0x79a00, 4) | ? | — | 346 | 2815 | 2469 |
| uVar15 | (unique, 0x1000017c, 4) | ? | — | 394 | 2869 | 2475 |
| uVar15 | (unique, 0x100004ef, 4) | ? | — | 2864 | 3194 | 330 |
| uVar15 | (unique, 0x100004f3, 4) | ? | — | 2864 | 3195 | 331 |
| uVar15 | (unique, 0x100004f7, 4) | ? | — | 2864 | 3196 | 332 |
| uVar15 | (register, 0x4068, 4) | ? | — | 2815 | 3199 | 384 |
| uVar15 | (register, 0x40c0, 4) | ? | — | 786 | 2864 | 2078 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 89 | 2774 | 2685 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 423 | 447 | 24 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 581 | 688 | 107 |
| uVar14 | (unique, 0x3b200, 4) | ? | — | 319 | 2805 | 2486 |
| uVar14 | (unique, 0x3b200, 4) | ? | — | 307 | 1723 | 1416 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 164 | 3065 | 2901 |
| uVar14 | (unique, 0x50c00, 4) | ? | — | 205 | 3065 | 2860 |
| uVar14 | (unique, 0x10000180, 4) | ? | — | 401 | 3201 | 2800 |
| uVar14 | (unique, 0x10000397, 4) | ? | — | 1723 | 3145 | 1422 |
| uVar14 | (register, 0x4028, 4) | ? | — | 182 | 3065 | 2883 |
| uVar14 | (register, 0x4058, 4) | ? | — | 2805 | 3200 | 395 |
| uVar14 | (register, 0x4068, 4) | ? | — | 89 | 2774 | 2685 |
| uVar14 | (register, 0x4068, 4) | ? | — | 2774 | 2775 | 1 |
| uVar17 | (register, 0x4068, 8) | ? | — | 417 | 535 | 118 |
| uVar17 | (register, 0x4078, 8) | ? | — | 577 | 595 | 18 |
| plVar16 | (unique, 0x23700, 8) | ? | — | 2241 | 3067 | 826 |
| plVar16 | (unique, 0x23700, 8) | ? | — | 2237 | 3089 | 852 |
| plVar16 | (unique, 0x1000050f, 8) | ? | — | 3063 | 3202 | 139 |
| plVar16 | (unique, 0x10000517, 8) | ? | — | 3063 | 3203 | 140 |
| plVar16 | (register, 0x4068, 8) | ? | — | 2241 | 3070 | 829 |
| plVar16 | (register, 0x4068, 8) | ? | — | 2239 | 3237 | 998 |
| plVar16 | (register, 0x4068, 8) | ? | — | 2237 | 3063 | 826 |
| plVar16 | (register, 0x4068, 8) | ? | — | 237 | 3202 | 2965 |
| elements | (register, 0x4000, 8) | ? | — | 34 | 3261 | 3227 |
| numElements | (register, 0x4008, 4) | ? | — | 68 | 341 | 273 |
| elementSize | (register, 0x4010, 4) | ? | — | 44 | 3196 | 3152 |
| elementKeyOffset | (register, 0x4018, 4) | ? | — | 36 | 36 | 0 |
| keyLo | (register, 0x4020, 4) | ? | — | 57 | 57 | 0 |
| keyHi | (unique, 0x50c00, 4) | ? | — | 84 | 2767 | 2683 |
| keyHi | (register, 0x4028, 4) | ? | — | 84 | 2767 | 2683 |
| keyHi | (register, 0x4028, 4) | ? | — | 57 | 2767 | 2710 |
| local_360 | (stack, 0xfffffffffffffca0, 8) | ? | — | 108 | 108 | 0 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 1232 | 3226 | 1994 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 1226 | 3251 | 2025 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 1229 | 3266 | 2037 |
| uVar35 | (register, 0x5068, 8) | ? | — | 1270 | 1285 | 15 |
| uVar35 | (register, 0x5068, 8) | ? | — | 1273 | 1279 | 6 |
| uVar35 | (register, 0x5068, 8) | ? | — | 1276 | 1282 | 6 |
| uVar34 | (register, 0x5060, 8) | ? | — | 1271 | 1286 | 15 |
| uVar34 | (register, 0x5060, 8) | ? | — | 1274 | 1280 | 6 |
| uVar34 | (register, 0x5060, 8) | ? | — | 1277 | 1283 | 6 |
| local_350 | (stack, 0xfffffffffffffcb0, 4) | ? | — | 127 | 127 | 0 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 110 | 110 | 0 |
| iVar19 | (unique, 0x3d300, 4) | ? | — | 1724 | 2813 | 1089 |
| iVar19 | (unique, 0x3d300, 4) | ? | — | 341 | 1724 | 1383 |
| iVar19 | (register, 0x4068, 4) | ? | — | 1724 | 2807 | 1083 |
| iVar19 | (register, 0x4080, 4) | ? | — | 2284 | 2829 | 545 |
| uVar18 | (unique, 0x49a00, 4) | ? | — | 628 | 839 | 211 |
| uVar18 | (unique, 0x55e00, 4) | ? | — | 348 | 2818 | 2470 |
| uVar18 | (unique, 0x78c00, 4) | ? | — | 1173 | 2853 | 1680 |
| uVar18 | (unique, 0x78c00, 4) | ? | — | 975 | 3191 | 2216 |
| uVar18 | (unique, 0x79a00, 4) | ? | — | 366 | 2818 | 2452 |
| uVar18 | (unique, 0x100004cb, 4) | ? | — | 2853 | 3185 | 332 |
| uVar18 | (unique, 0x100004d7, 4) | ? | — | 2853 | 3188 | 335 |
| uVar18 | (unique, 0x100004df, 4) | ? | — | 2859 | 3190 | 331 |
| uVar18 | (unique, 0x100004e3, 4) | ? | — | 2859 | 3191 | 332 |
| uVar18 | (unique, 0x100004e7, 4) | ? | — | 2859 | 3192 | 333 |
| uVar18 | (register, 0x4060, 4) | ? | — | 975 | 2859 | 1884 |
| uVar18 | (register, 0x4070, 4) | ? | — | 350 | 2818 | 2468 |
| uVar18 | (register, 0x40b8, 4) | ? | — | 1173 | 2853 | 1680 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 825 | 2150 | 1325 |
| lVar21 | (register, 0x4028, 8) | ? | — | 701 | 2150 | 1449 |
| lVar21 | (register, 0x4028, 8) | ? | — | 649 | 2150 | 1501 |
| lVar21 | (register, 0x4088, 8) | ? | — | 138 | 3181 | 3043 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 131 | 1082 | 951 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 846 | 2193 | 1347 |
| lVar20 | (register, 0x4058, 8) | ? | — | 648 | 2193 | 1545 |
| lVar20 | (register, 0x4058, 8) | ? | — | 609 | 2193 | 1584 |
| lVar20 | (register, 0x4080, 8) | ? | — | 555 | 2287 | 1732 |
| lVar20 | (register, 0x4080, 8) | ? | — | 449 | 3094 | 2645 |
| lVar20 | (register, 0x4080, 8) | ? | — | 555 | 2287 | 1732 |
| puVar23 | (unique, 0x24100, 8) | ? | — | 3147 | 3254 | 107 |
| puVar23 | (unique, 0x100003cb, 8) | ? | — | 2263 | 3152 | 889 |
| puVar23 | (unique, 0x100003d3, 8) | ? | — | 2263 | 3153 | 890 |
| puVar23 | (unique, 0x100003db, 8) | ? | — | 2263 | 3154 | 891 |
| puVar23 | (unique, 0x100003fb, 8) | ? | — | 2311 | 3158 | 847 |
| puVar23 | (unique, 0x10000403, 8) | ? | — | 2311 | 3159 | 848 |
| puVar23 | (unique, 0x1000040b, 8) | ? | — | 2311 | 3160 | 849 |
| puVar23 | (register, 0x4070, 8) | ? | — | 970 | 3109 | 2139 |
| puVar23 | (register, 0x4098, 8) | ? | — | 2312 | 3235 | 923 |
| puVar23 | (register, 0x4098, 8) | ? | — | 203 | 3230 | 3027 |
| puVar23 | (register, 0x4098, 8) | ? | — | 1027 | 3229 | 2202 |
| puVar22 | (unique, 0x24100, 8) | ? | — | 1217 | 3224 | 2007 |
| puVar22 | (unique, 0x24100, 8) | ? | — | 1223 | 3264 | 2041 |
| puVar22 | (unique, 0x100003eb, 8) | ? | — | 2295 | 3156 | 861 |
| puVar22 | (unique, 0x100003f3, 8) | ? | — | 2295 | 3157 | 862 |
| puVar22 | (register, 0x4088, 8) | ? | — | 1220 | 3250 | 2030 |
| puVar25 | (unique, 0x24100, 8) | ? | — | 2350 | 3110 | 760 |
| puVar25 | (unique, 0x10000413, 8) | ? | — | 2332 | 3161 | 829 |
| puVar25 | (unique, 0x1000041b, 8) | ? | — | 2332 | 3162 | 830 |
| puVar25 | (unique, 0x1000044b, 8) | ? | — | 2350 | 3168 | 818 |
| puVar25 | (unique, 0x1000051f, 8) | ? | — | 3064 | 3204 | 140 |
| puVar25 | (unique, 0x10000527, 8) | ? | — | 3064 | 3205 | 141 |
| puVar25 | (unique, 0x1000052f, 8) | ? | — | 3064 | 3206 | 142 |
| puVar25 | (register, 0x4038, 8) | ? | — | 223 | 3233 | 3010 |
| puVar25 | (register, 0x40a8, 8) | ? | — | 2332 | 3110 | 778 |
| puVar25 | (register, 0x40b0, 8) | ? | — | 784 | 3125 | 2341 |
| puVar24 | (unique, 0x10000423, 8) | ? | — | 2336 | 3163 | 827 |
| puVar24 | (unique, 0x1000043b, 8) | ? | — | 2336 | 3166 | 830 |
| puVar24 | (unique, 0x10000443, 8) | ? | — | 2336 | 3167 | 831 |
| puVar24 | (register, 0x40a8, 8) | ? | — | 1171 | 3085 | 1914 |
| lVar27 | (unique, 0x23700, 8) | ? | — | 951 | 2393 | 1442 |
| lVar27 | (unique, 0x100004b3, 8) | ? | — | 2398 | 3181 | 783 |
| lVar27 | (register, 0x40b8, 8) | ? | — | 701 | 750 | 49 |
| lVar27 | (register, 0x40c0, 8) | ? | — | 1146 | 2398 | 1252 |
| lVar27 | (register, 0x40c0, 8) | ? | — | 1146 | 2398 | 1252 |
| lVar27 | (register, 0x40c0, 8) | ? | — | 920 | 3112 | 2192 |
| lVar27 | (register, 0x40c0, 8) | ? | — | 894 | 2393 | 1499 |
| puVar26 | (unique, 0x10000453, 8) | ? | — | 2356 | 3169 | 813 |
| puVar26 | (unique, 0x1000046b, 8) | ? | — | 2356 | 3172 | 816 |
| puVar26 | (unique, 0x10000473, 8) | ? | — | 2356 | 3173 | 817 |
| puVar26 | (register, 0x40b0, 8) | ? | — | 1168 | 3086 | 1918 |
| uVar29 | (register, 0x5000, 8) | ? | — | 1217 | 1232 | 15 |
| uVar29 | (register, 0x5000, 8) | ? | — | 1220 | 1226 | 6 |
| uVar29 | (register, 0x5000, 8) | ? | — | 1223 | 1229 | 6 |
| lVar28 | (unique, 0x100004bb, 8) | ? | — | 2428 | 3182 | 754 |
| lVar28 | (register, 0x40d0, 8) | ? | — | 947 | 2428 | 1481 |
| lVar28 | (register, 0x40d0, 8) | ? | — | 947 | 2428 | 1481 |
| uVar31 | (register, 0x5028, 8) | ? | — | 1234 | 1249 | 15 |
| uVar31 | (register, 0x5028, 8) | ? | — | 1237 | 1243 | 6 |
| uVar31 | (register, 0x5028, 8) | ? | — | 1240 | 1246 | 6 |
| uVar30 | (register, 0x5020, 8) | ? | — | 1235 | 1250 | 15 |
| uVar30 | (register, 0x5020, 8) | ? | — | 1238 | 1244 | 6 |
| uVar30 | (register, 0x5020, 8) | ? | — | 1241 | 1247 | 6 |
| uVar33 | (register, 0x5048, 8) | ? | — | 1252 | 1267 | 15 |
| uVar33 | (register, 0x5048, 8) | ? | — | 1255 | 1261 | 6 |
| uVar33 | (register, 0x5048, 8) | ? | — | 1258 | 1264 | 6 |
| uVar32 | (register, 0x5040, 8) | ? | — | 1253 | 1268 | 15 |
| uVar32 | (register, 0x5040, 8) | ? | — | 1256 | 1262 | 6 |
| uVar32 | (register, 0x5040, 8) | ? | — | 1259 | 1265 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| elements | void * | 1 |
| numElements | typedef RwUInt32 dword | 1 |
| elementSize | typedef RwUInt32 dword | 1 |
| elementKeyOffset | typedef RwUInt32 dword | 1 |
| keyLo | typedef RwUInt32 dword | 1 |
| keyHi | typedef RwUInt32 dword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 4) | 0x37c538 | COPY@0x37c540 |
| puVar5 | (register, 0x40b8, 8) | 0x37c710 | LOAD@0x37c710, PTRADD@0x37c724, STORE@0x37c724 |
| uVar4 | (unique, 0x1000050b, 4) | 0x37c538 | COPY@0x37c538 |
| puVar7 | (register, 0x4018, 8) | 0x37c640 | CAST@0x37c644, CAST@0x37c64c, COPY@0x37c670 |
| puVar7 | (register, 0x4058, 8) | 0x37c5e8 | LOAD@0x37c5ec, PTRADD@0x37c5f8, STORE@0x37c5f8 |
| puVar7 | (register, 0x40a0, 8) | 0x37c4a8 | CAST@0x37c4b0 |
| puVar7 | (register, 0x40a0, 8) | 0x37c3c0 | CAST@0x37c3c0, CAST@0x37c3cc, COPY@0x37c3f4, INT_LESS@0x37c40c, CAST@0x37c414, PTRADD@0... |
| puVar7 | (register, 0x40a0, 8) | 0x37c4a0 | MULTIEQUAL@0x37c490, INT_LESSEQUAL@0x37c4a4, MULTIEQUAL@0x37c4a8 |
| puVar7 | (register, 0x40a0, 8) | 0x37c490 | MULTIEQUAL@0x37c3c0, MULTIEQUAL@0x37c4a0 |
| puVar7 | (register, 0x40b8, 8) | 0x37c6b8 | COPY@0x37c6cc, PTRADD@0x37c67c, CAST@0x37c688, CAST@0x37c68c, CAST@0x37c72c, COPY@0x37c73c |
| lVar6 | (register, 0x40b8, 8) | 0x37c43c | INT_ADD@0x37c43c, INT_ADD@0x37c440, INT_ADD@0x37c450 |
| uVar10 | (register, 0x4050, 4) | 0x37c640 | INT_SUB@0x37c740 |
| uVar12 | (register, 0x4060, 4) | 0x37c520 | INT_LESSEQUAL@0x37c52c, COPY@0x37c538 |
| uVar15 | (register, 0x4068, 4) | 0x37c520 | COPY@0x37c530, INT_SUB@0x37c534 |
| uVar15 | (register, 0x40c0, 4) | 0x37c710 | INT_SUB@0x37c718 |
| uVar14 | (unique, 0x3b200, 4) | 0x37c4f8 | INT_MULT@0x37c500, MULTIEQUAL@0x37c520 |
| uVar14 | (register, 0x4028, 4) | 0x37c490 | MULTIEQUAL@0x37c490, INT_AND@0x37c494, INT_AND@0x37c3c4, INT_RIGHT@0x37c4a8 |
| uVar14 | (register, 0x4058, 4) | 0x37c520 | COPY@0x37c538 |
| uVar14 | (register, 0x4068, 4) | 0x37c350 | INT_ADD@0x37c354 |
| plVar16 | (register, 0x4068, 8) | 0x37c3a4 | PTRADD@0x37c3a4, PTRADD@0x37c3a8, PTRADD@0x37c3ac |
| plVar16 | (register, 0x4068, 8) | 0x37c4d8 | MULTIEQUAL@0x37c3a4, CAST@0x37c4d8 |
| plVar16 | (register, 0x4068, 8) | 0x37c4cc | MULTIEQUAL@0x37c490, MULTIEQUAL@0x37c4d8 |
| plVar16 | (register, 0x4068, 8) | 0x37c490 | COPY@0x37c4a4, STORE@0x37c4c0, PTRADD@0x37c4c0, PTRADD@0x37c4c4, PTRADD@0x37c4c8, MULTI... |
| keyHi | (register, 0x4028, 4) | 0x37c350 | INT_RIGHT@0x37c350 |
| iVar19 | (unique, 0x3d300, 4) | 0x37c510 | INT_2COMP@0x37c518 |
| uVar18 | (register, 0x4060, 4) | 0x37c5e8 | INT_SUB@0x37c5f0 |
| uVar18 | (register, 0x4070, 4) | 0x37c520 | INT_ZEXT@0x37c520, INT_SUB@0x37c528 |
| uVar18 | (register, 0x40b8, 4) | 0x37c468 | INT_SUB@0x37c470 |
| lVar21 | (register, 0x4028, 8) | 0x37c6b8 | INT_MULT@0x37c6d4, INT_ADD@0x37c734 |
| lVar20 | (register, 0x4058, 8) | 0x37c640 | INT_MULT@0x37c658, INT_ADD@0x37c744 |
| lVar20 | (register, 0x4080, 8) | 0x37c5bc | INT_ADD@0x37c5c8 |
| puVar23 | (register, 0x4070, 8) | 0x37c5e8 | LOAD@0x37c5e8, PTRADD@0x37c5fc, STORE@0x37c5fc |
| puVar23 | (register, 0x4098, 8) | 0x37c4a8 | CAST@0x37c4cc |
| puVar23 | (register, 0x4098, 8) | 0x37c490 | CAST@0x37c490, INT_LESS@0x37c3d4, COPY@0x37c3f4, CAST@0x37c408, INT_LESS@0x37c418, PTRA... |
| puVar22 | (register, 0x4088, 8) | 0x37c5bc | CAST@0x37c5bc, PTRADD@0x37c5c0, LOAD@0x37c5c0, PTRADD@0x37c5c0, PTRADD@0x37c5c0, PTRADD... |
| puVar25 | (register, 0x4038, 8) | 0x37c490 | COPY@0x37c4a4, INT_LESSEQUAL@0x37c4b8, CAST@0x37c4c0 |
| puVar25 | (register, 0x40a8, 8) | 0x37c6b8 | PTRADD@0x37c678, MULTIEQUAL@0x37c710, MULTIEQUAL@0x37c710, MULTIEQUAL@0x37c710 |
| puVar25 | (register, 0x40b0, 8) | 0x37c710 | LOAD@0x37c714, PTRADD@0x37c720, STORE@0x37c720 |
| puVar24 | (register, 0x40a8, 8) | 0x37c468 | LOAD@0x37c46c, PTRADD@0x37c478, STORE@0x37c478 |
| lVar27 | (register, 0x40c0, 8) | 0x37c43c | INT_ADD@0x37c44c |
| lVar27 | (register, 0x40c0, 8) | 0x37c688 | INT_ADD@0x37c688, INT_ADD@0x37c68c, INT_ADD@0x37c69c |
| puVar26 | (register, 0x40b0, 8) | 0x37c468 | LOAD@0x37c468, PTRADD@0x37c47c, STORE@0x37c47c |
| lVar28 | (register, 0x40d0, 8) | 0x37c688 | INT_ADD@0x37c698 |

### SSA Def-Use Graph

Nodes: 191 | Edges: 620

## Decompiler AST

Nodes: 1125 | Edges: 1124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37c300 | — |
| block_1 | BlockNode | B1 | 0x37c74c | — |
| block_2 | BlockNode | B2 | 0x37c320 | — |
| block_3 | BlockNode | B3 | 0x37c74c | — |
| block_4 | BlockNode | B4 | 0x37c334 | — |
| block_5 | BlockNode | B5 | 0x37c74c | — |
| block_6 | BlockNode | B6 | 0x37c33c | — |
| block_7 | BlockNode | B7 | 0x37c344 | — |
| block_8 | BlockNode | B8 | 0x37c350 | — |
| block_9 | BlockNode | B9 | 0x37c35c | — |
| block_10 | BlockNode | B10 | 0x37c3a4 | — |
| block_11 | BlockNode | B11 | 0x37c490 | — |
| block_12 | BlockNode | B12 | 0x37c3c0 | — |
| block_13 | BlockNode | B13 | 0x37c3cc | — |
| block_14 | BlockNode | B14 | 0x37c3dc | — |
| block_15 | BlockNode | B15 | 0x37c3e4 | — |
| block_16 | BlockNode | B16 | 0x37c3f8 | — |
| block_17 | BlockNode | B17 | 0x37c408 | — |
| block_18 | BlockNode | B18 | 0x37c414 | — |
| block_19 | BlockNode | B19 | 0x37c42c | — |
| block_20 | BlockNode | B20 | 0x37c43c | — |
| block_21 | BlockNode | B21 | 0x37c460 | — |
| block_22 | BlockNode | B22 | 0x37c468 | — |
| block_23 | BlockNode | B23 | 0x37c484 | — |
| block_24 | BlockNode | B24 | 0x37c4a0 | — |
| block_25 | BlockNode | B25 | 0x37c4a8 | — |
| block_26 | BlockNode | B26 | 0x37c4b0 | — |
| block_27 | BlockNode | B27 | 0x37c4c0 | — |
| block_28 | BlockNode | B28 | 0x37c4cc | — |
| block_29 | BlockNode | B29 | 0x37c4d8 | — |
| block_30 | BlockNode | B30 | 0x37c4e0 | — |
| block_31 | BlockNode | B31 | 0x37c74c | — |
| block_32 | BlockNode | B32 | 0x37c4e8 | — |
| block_33 | BlockNode | B33 | 0x37c4f8 | — |
| block_34 | BlockNode | B34 | 0x37c4f8 | — |
| block_35 | BlockNode | B35 | 0x37c510 | — |
| block_36 | BlockNode | B36 | 0x37c510 | — |
| block_37 | BlockNode | B37 | 0x37c520 | — |
| block_38 | BlockNode | B38 | 0x37c530 | — |
| block_39 | BlockNode | B39 | 0x37c538 | — |
| block_40 | BlockNode | B40 | 0x37c544 | — |
| block_41 | BlockNode | B41 | 0x37c548 | — |
| block_42 | BlockNode | B42 | 0x37c550 | — |
| block_43 | BlockNode | B43 | 0x37c568 | — |
| block_44 | BlockNode | B44 | 0x37c578 | — |
| block_45 | BlockNode | B45 | 0x37c58c | — |
| block_46 | BlockNode | B46 | 0x37c5a8 | — |
| block_47 | BlockNode | B47 | 0x37c5bc | — |
| block_48 | BlockNode | B48 | 0x37c5d8 | — |
| block_49 | BlockNode | B49 | 0x37c5e8 | — |
| block_50 | BlockNode | B50 | 0x37c604 | — |
| block_51 | BlockNode | B51 | 0x37c608 | — |
| block_52 | BlockNode | B52 | 0x37c640 | — |
| block_53 | BlockNode | B53 | 0x37c658 | — |
| block_54 | BlockNode | B54 | 0x37c6b8 | — |
| block_55 | BlockNode | B55 | 0x37c6c8 | — |
| block_56 | BlockNode | B56 | 0x37c6d0 | — |
| block_57 | BlockNode | B57 | 0x37c6d4 | — |
| block_58 | BlockNode | B58 | 0x37c6f0 | — |
| block_59 | BlockNode | B59 | 0x37c674 | — |
| block_60 | BlockNode | B60 | 0x37c688 | — |
| block_61 | BlockNode | B61 | 0x37c6ac | — |
| block_62 | BlockNode | B62 | 0x37c710 | — |
| block_63 | BlockNode | B63 | 0x37c72c | — |
| block_64 | BlockNode | B64 | 0x37c740 | — |
| block_65 | BlockNode | B65 | 0x37c74c | — |
| stmt_0 | StmtNode | assignment | 0x37c318 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffca0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37c31c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x37c31c | 2 |
| expr_5 | ExprNode | None (ram, 0x37c74c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x37c320 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4018, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x37c324 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37c328 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37c330 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x37c330 | 7 |
| expr_15 | ExprNode | None (ram, 0x37c74c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x37c334 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (register, 0x4028, 4), (register, 0x4020, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x37c338 | 9 |
| expr_19 | ExprNode | None (ram, 0x37c74c, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x37c33c | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x37c340 | 11 |
| expr_23 | ExprNode | None (ram, 0x37c4e0, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x37c344 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37c348 | 13 |
| expr_27 | ExprNode | (unique, 0x55e00, 4) (unique, 0x78c00, 4), (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37c348 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (unique, 0x55e00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37c34c | 15 |
| expr_31 | ExprNode | (register, 0x4068, 4) (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37c350 | 16 |
| expr_33 | ExprNode | (unique, 0x50c00, 4) (register, 0x4028, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37c350 | 17 |
| expr_35 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (unique, 0x50c00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37c350 | 18 |
| expr_37 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37c354 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37c358 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x37c358 | 21 |
| expr_43 | ExprNode | None (ram, 0x37c350, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x37c35c | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000537, 8), (register, 0x4050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37c35c | 23 |
| expr_47 | ExprNode | (unique, 0x10000537, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37c360 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37c368 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffca0, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37c368 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffca8, 8) (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37c36c | 27 |
| expr_55 | ExprNode | (unique, 0x50c00, 4) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37c370 | 28 |
| expr_57 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37c370 | 29 |
| expr_59 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37c370 | 30 |
| expr_61 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37c374 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37c374 | 32 |
| expr_65 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37c378 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37c378 | 34 |
| expr_69 | ExprNode | (register, 0x4070, 8) (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37c37c | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffcb0, 4) (unique, 0x4f200, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37c380 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37c384 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37c384 | 38 |
| expr_77 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37c38c | 39 |
| expr_79 | ExprNode | (register, 0x4088, 8) (register, 0x4070, 8), (register, 0x4080, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37c390 | 40 |
| expr_81 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37c394 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (unique, 0x10000178, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37c394 | 42 |
| expr_85 | ExprNode | (unique, 0x10000178, 4) (register, 0x4010, 4), (const, 0x5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37c398 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37c39c | 44 |
| expr_89 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (unique, 0x100000e8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37c39c | 45 |
| expr_91 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37c39c | 46 |
| expr_93 | ExprNode | (unique, 0x100000e8, 4) (register, 0x4088, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_94 | StmtNode | load | 0x37c3a4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000053f, 8) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37c3a4 | 48 |
| expr_97 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (register, 0x4068, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37c3a4 | 49 |
| expr_99 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), ... | — | — |
| stmt_100 | StmtNode | assignment | 0x37c3a4 | 50 |
| expr_101 | ExprNode | (register, 0x4020, 8) (unique, 0x1000053f, 8) | — | — |
| stmt_102 | StmtNode | load | 0x37c3a8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000547, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37c3a8 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_106 | StmtNode | assignment | 0x37c3a8 | 53 |
| expr_107 | ExprNode | (register, 0x4038, 8) (unique, 0x10000547, 8) | — | — |
| stmt_108 | StmtNode | load | 0x37c3ac | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000054f, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37c3ac | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_112 | StmtNode | assignment | 0x37c3ac | 56 |
| expr_113 | ExprNode | (unique, 0x1000054f, 8) (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37c3b0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x10000557, 8), (register, 0x4060, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37c3b0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000403, 8) (register, 0x4020, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37c3b0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000517, 8) (register, 0x4068, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37c3b0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000527, 8) (register, 0x4038, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37c3b0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000557, 8) (register, 0x4020, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x37c3b0 | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000055f, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37c3c0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x10000577, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | load | 0x37c3c0 | 64 |
| expr_129 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37c3c0 | 65 |
| expr_131 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37c3c0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000577, 8) (register, 0x40a0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37c3c0 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000057f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37c3c4 | 68 |
| expr_137 | ExprNode | (unique, 0x24900, 4) (unique, 0x49a00, 4), (register, 0x4028, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x37c3c8 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x37c3c8 | 70 |
| expr_141 | ExprNode | None (ram, 0x37c3dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x37c3cc | 71 |
| expr_143 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x10000587, 8), (register, 0x4058, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37c3cc | 72 |
| expr_145 | ExprNode | (unique, 0x10000587, 8) (register, 0x40a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x37c3cc | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000058f, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37c3d4 | 74 |
| expr_149 | ExprNode | (unique, 0x2000, 1) (unique, 0x24100, 8), (register, 0x4098, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x37c3d4 | 75 |
| expr_151 | ExprNode | None (ram, 0x37c3c0, 1), (unique, 0x2000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x37c3dc | 76 |
| expr_153 | ExprNode | (register, 0x105, 1) (register, 0x4010, 4), (const, 0x4, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x37c3e0 | 77 |
| expr_155 | ExprNode | None (ram, 0x37c484, 1), (register, 0x105, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x37c3e4 | 78 |
| expr_157 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x37c3f4 | 79 |
| expr_159 | ExprNode | None (ram, 0x37c468, 1), (register, 0x105, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x37c3f4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000423, 8) (register, 0x40a0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x37c3f4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000453, 8) (register, 0x4098, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37c3f4 | 82 |
| expr_165 | ExprNode | (unique, 0x100004cb, 4) (register, 0x4010, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37c404 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x37c404 | 84 |
| expr_169 | ExprNode | None (ram, 0x37c468, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x37c408 | 85 |
| expr_171 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x10000597, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37c408 | 86 |
| expr_173 | ExprNode | (unique, 0x10000597, 8) (register, 0x4098, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x37c408 | 87 |
| expr_175 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000059f, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x37c40c | 88 |
| expr_177 | ExprNode | (register, 0x105, 1) (register, 0x40a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x37c410 | 89 |
| expr_179 | ExprNode | None (ram, 0x37c42c, 1), (register, 0x105, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x37c414 | 90 |
| expr_181 | ExprNode | (unique, 0x100005af, 8) (unique, 0x100005a7, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x37c414 | 91 |
| expr_183 | ExprNode | (unique, 0x100005a7, 8) (register, 0x40a0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x37c414 | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005af, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37c418 | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (register, 0x4098, 8), (unique, 0x24100, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x37c428 | 94 |
| expr_189 | ExprNode | None (ram, 0x37c468, 1), (register, 0x105, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x37c42c | 95 |
| expr_191 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37c430 | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (register, 0x4088, 8), (const, 0x... | — | — |
| stmt_194 | StmtNode | assignment | 0x37c434 | 97 |
| expr_195 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (register, 0x4088, 8), (const, 0x... | — | — |
| stmt_196 | StmtNode | assignment | 0x37c438 | 98 |
| expr_197 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4088, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x37c43c | 99 |
| expr_199 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x100005b7, 8), (register, 0x40b8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37c43c | 100 |
| expr_201 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x37c43c | 101 |
| expr_203 | ExprNode | (register, 0x40c0, 8) (unique, 0x100004b3, 8), (register, 0x40c0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37c43c | 102 |
| expr_205 | ExprNode | (unique, 0x100005b7, 8) (register, 0x4098, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37c43c | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005bf, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37c440 | 104 |
| expr_209 | ExprNode | (unique, 0x100005cf, 8) (unique, 0x100005c7, 8), (register, 0x40b8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37c440 | 105 |
| expr_211 | ExprNode | (unique, 0x100005c7, 8) (register, 0x40a0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37c440 | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005cf, 8) | — | — |
| stmt_214 | StmtNode | load | 0x37c444 | 107 |
| expr_215 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_216 | StmtNode | load | 0x37c444 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_218 | StmtNode | load | 0x37c444 | 109 |
| expr_219 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_220 | StmtNode | load | 0x37c444 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37c444 | 111 |
| expr_223 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37c444 | 112 |
| expr_225 | ExprNode | (unique, 0x10000000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x37c444 | 113 |
| expr_227 | ExprNode | (unique, 0x10000030, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x37c448 | 114 |
| expr_229 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_230 | StmtNode | load | 0x37c448 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_232 | StmtNode | load | 0x37c448 | 116 |
| expr_233 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_234 | StmtNode | load | 0x37c448 | 117 |
| expr_235 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37c448 | 118 |
| expr_237 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37c448 | 119 |
| expr_239 | ExprNode | (unique, 0x10000060, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x37c448 | 120 |
| expr_241 | ExprNode | (unique, 0x10000090, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37c44c | 121 |
| expr_243 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37c450 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | store | 0x37c454 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5008, 8) | — | — |
| stmt_248 | StmtNode | store | 0x37c454 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | — | — |
| stmt_250 | StmtNode | store | 0x37c454 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x5028, 8) | — | — |
| stmt_252 | StmtNode | store | 0x37c454 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x37c454 | 127 |
| expr_255 | ExprNode | (unique, 0x282300, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x37c454 | 128 |
| expr_257 | ExprNode | (unique, 0x10000028, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x37c454 | 129 |
| expr_259 | ExprNode | (unique, 0x10000058, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x37c458 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5048, 8) | — | — |
| stmt_262 | StmtNode | store | 0x37c458 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 8) | — | — |
| stmt_264 | StmtNode | store | 0x37c458 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5068, 8) | — | — |
| stmt_266 | StmtNode | store | 0x37c458 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5060, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x37c458 | 134 |
| expr_269 | ExprNode | (unique, 0x282300, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37c458 | 135 |
| expr_271 | ExprNode | (unique, 0x10000088, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37c458 | 136 |
| expr_273 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37c45c | 137 |
| expr_275 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x37c45c | 138 |
| expr_277 | ExprNode | None (ram, 0x37c43c, 1), (unique, 0x31400, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x37c464 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x37c464 | 140 |
| expr_281 | ExprNode | None (ram, 0x37c484, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x37c464 | 141 |
| expr_283 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x24100, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x37c464 | 142 |
| expr_285 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x24100, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x37c464 | 143 |
| expr_287 | ExprNode | (unique, 0x100004d7, 4) (unique, 0x79a00, 4) | — | — |
| stmt_288 | StmtNode | load | 0x37c468 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x37c468 | 145 |
| expr_291 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000423, 8), (unique, 0x10000423, 8), (uniq... | — | — |
| stmt_292 | StmtNode | assignment | 0x37c468 | 146 |
| expr_293 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000453, 8), (unique, 0x10000453, 8), (uniq... | — | — |
| stmt_294 | StmtNode | assignment | 0x37c468 | 147 |
| expr_295 | ExprNode | (register, 0x40b8, 4) (unique, 0x100004cb, 4), (unique, 0x100004cb, 4), (uniq... | — | — |
| stmt_296 | StmtNode | load | 0x37c46c | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x37c470 | 149 |
| expr_299 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | store | 0x37c478 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x37c478 | 151 |
| expr_303 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | store | 0x37c47c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x37c47c | 153 |
| expr_307 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x37c480 | 154 |
| expr_309 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x37c480 | 155 |
| expr_311 | ExprNode | None (ram, 0x37c468, 1), (unique, 0x1d00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x37c480 | 156 |
| expr_313 | ExprNode | (unique, 0x10000443, 8) (register, 0x40a8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x37c480 | 157 |
| expr_315 | ExprNode | (unique, 0x10000473, 8) (register, 0x40b0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37c488 | 158 |
| expr_317 | ExprNode | (unique, 0x100005df, 8) (unique, 0x100005d7, 8), (register, 0x4058, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37c488 | 159 |
| expr_319 | ExprNode | (unique, 0x100005d7, 8) (register, 0x40a0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x37c488 | 160 |
| expr_321 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005df, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x37c48c | 161 |
| expr_323 | ExprNode | None (ram, 0x37c4a0, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x37c490 | 162 |
| expr_325 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x10000567, 8), (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | load | 0x37c490 | 163 |
| expr_327 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x37c490 | 164 |
| expr_329 | ExprNode | (register, 0x4098, 8) (unique, 0x100003fb, 8), (unique, 0x10000403, 8), (uniq... | — | — |
| stmt_330 | StmtNode | assignment | 0x37c490 | 165 |
| expr_331 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4038, 8), (unique, ... | — | — |
| stmt_332 | StmtNode | assignment | 0x37c490 | 166 |
| expr_333 | ExprNode | (register, 0x4068, 8) (unique, 0x1000050f, 8), (unique, 0x10000517, 8), (regi... | — | — |
| stmt_334 | StmtNode | assignment | 0x37c490 | 167 |
| expr_335 | ExprNode | (register, 0x4038, 8) (unique, 0x1000051f, 8), (unique, 0x10000527, 8), (uniq... | — | — |
| stmt_336 | StmtNode | assignment | 0x37c490 | 168 |
| expr_337 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_338 | StmtNode | assignment | 0x37c490 | 169 |
| expr_339 | ExprNode | (unique, 0x10000567, 8) (register, 0x4098, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x37c490 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000056f, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x37c494 | 171 |
| expr_343 | ExprNode | (unique, 0x24900, 4) (unique, 0x49a00, 4), (register, 0x4028, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x37c498 | 172 |
| expr_345 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x37c498 | 173 |
| expr_347 | ExprNode | None (ram, 0x37c3c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x37c49c | 174 |
| expr_349 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x100005e7, 8), (register, 0x4048, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x37c49c | 175 |
| expr_351 | ExprNode | (unique, 0x100005e7, 8) (register, 0x4098, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x37c49c | 176 |
| expr_353 | ExprNode | (register, 0x4098, 8) (unique, 0x100005ef, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x37c4a0 | 177 |
| expr_355 | ExprNode | (register, 0x40a0, 8) (unique, 0x24100, 8), (register, 0x40a0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x37c4a4 | 178 |
| expr_357 | ExprNode | (unique, 0x2000, 1) (register, 0x4098, 8), (register, 0x40a0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x37c4a4 | 179 |
| expr_359 | ExprNode | None (ram, 0x37c490, 1), (unique, 0x2000, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x37c4a4 | 180 |
| expr_361 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4098, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x37c4a4 | 181 |
| expr_363 | ExprNode | (unique, 0x1000050f, 8) (register, 0x4068, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x37c4a4 | 182 |
| expr_365 | ExprNode | (unique, 0x1000051f, 8) (register, 0x4038, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x37c4a8 | 183 |
| expr_367 | ExprNode | (unique, 0x50c00, 4) (register, 0x4028, 4), (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x37c4a8 | 184 |
| expr_369 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x37c4a8 | 185 |
| expr_371 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x37c4ac | 186 |
| expr_373 | ExprNode | (unique, 0x31500, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x37c4ac | 187 |
| expr_375 | ExprNode | None (ram, 0x37c4d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x37c4b0 | 188 |
| expr_377 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005f7, 8), (register, 0x4048, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x37c4b0 | 189 |
| expr_379 | ExprNode | (unique, 0x100005f7, 8) (register, 0x40a0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x37c4b4 | 190 |
| expr_381 | ExprNode | (unique, 0x100005ff, 8) (unique, 0x24100, 8), (register, 0x4060, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x37c4b4 | 191 |
| expr_383 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005ff, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x37c4b8 | 192 |
| expr_385 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4038, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x37c4bc | 193 |
| expr_387 | ExprNode | None (ram, 0x37c4cc, 1), (register, 0x105, 1) | — | — |
| stmt_388 | StmtNode | store | 0x37c4c0 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x24100, 8) | — | — |
| stmt_390 | StmtNode | store | 0x37c4c0 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000607, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x37c4c0 | 196 |
| expr_393 | ExprNode | (unique, 0x74100, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x37c4c0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000607, 8) (register, 0x4038, 8) | — | — |
| stmt_396 | StmtNode | store | 0x37c4c4 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060f, 8), (unique, 0x50c00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x37c4c4 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x37c4c4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000060f, 8) (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x37c4c8 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x37c4cc | 202 |
| expr_405 | ExprNode | (unique, 0x1000061f, 8) (unique, 0x10000617, 8), (register, 0x4058, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x37c4cc | 203 |
| expr_407 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x37c4cc | 204 |
| expr_409 | ExprNode | (unique, 0x10000617, 8) (register, 0x4098, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x37c4cc | 205 |
| expr_411 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000061f, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x37c4d0 | 206 |
| expr_413 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x37c4d4 | 207 |
| expr_415 | ExprNode | None (ram, 0x37c3b4, 1), (register, 0x105, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x37c4d4 | 208 |
| expr_417 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4020, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x37c4d4 | 209 |
| expr_419 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x24100, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x37c4d8 | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (unique, 0x10000627, 8), (register, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x37c4d8 | 211 |
| expr_423 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x37c4d8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000627, 8) (register, 0x4068, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x37c4dc | 213 |
| expr_427 | ExprNode | None (ram, 0x37c3a4, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x37c4e0 | 214 |
| expr_429 | ExprNode | (register, 0x105, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x37c4e4 | 215 |
| expr_431 | ExprNode | None (ram, 0x37c74c, 1), (register, 0x105, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x37c4e8 | 216 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37c318 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffca0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffca0, 8) | inferred |
| 1 | 0x37c31c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x37c31c | if ((unique, 0x31600, 1)) goto (ram, 0x37c74c, 1) |  | (ram, 0x37c74c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x37c320 | (register, 0x4040, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4040, 8) | (register, 0x4018, 4) | inferred |
| 4 | 0x37c324 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 5 | 0x37c328 | (register, 0x4048, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 6 | 0x37c330 | (unique, 0x1d00, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x1d00, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x37c330 | if ((unique, 0x1d00, 1)) goto (ram, 0x37c74c, 1) |  | (ram, 0x37c74c, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x37c334 | (register, 0x105, 1) = int_lessequal((register, 0x4028, 4), (register, 0x4020, 4)) | (register, 0x105, 1) | (register, 0x4028, 4), (register, 0x4020, 4) | inferred |
| 9 | 0x37c338 | if ((register, 0x105, 1)) goto (ram, 0x37c74c, 1) |  | (ram, 0x37c74c, 1), (register, 0x105, 1) | inferred |
| 10 | 0x37c33c | (register, 0x105, 1) = int_less((const, 0x5, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (register, 0x4008, 4) | inferred |
| 11 | 0x37c340 | if ((register, 0x105, 1)) goto (ram, 0x37c4e0, 1) |  | (ram, 0x37c4e0, 1), (register, 0x105, 1) | inferred |
| 12 | 0x37c344 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 13 | 0x37c348 | (unique, 0x55e00, 4) = int_mult((unique, 0x78c00, 4), (register, 0x4010, 4)) | (unique, 0x55e00, 4) | (unique, 0x78c00, 4), (register, 0x4010, 4) | inferred |
| 14 | 0x37c348 | (register, 0x4050, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4050, 8) | (unique, 0x55e00, 4) | inferred |
| 15 | 0x37c34c | (register, 0x4068, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4068, 4) | (const, 0xffffffff, 4) | inferred |
| 16 | 0x37c350 | (unique, 0x50c00, 4) = int_right((register, 0x4028, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x4028, 4), (const, 0x1, 4) | inferred |
| 17 | 0x37c350 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (unique, 0x50c00, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (unique, 0x50c00, 4) | inferred |
| 18 | 0x37c350 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x22f00, 4) | inferred |
| 19 | 0x37c354 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 20 | 0x37c358 | (unique, 0x31300, 1) = int_notequal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x37c358 | if ((unique, 0x31300, 1)) goto (ram, 0x37c350, 1) |  | (ram, 0x37c350, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x37c35c | (unique, 0x24100, 8) = (unique, 0x10000537, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (unique, 0x10000537, 8), (register, 0x4050, 8) | exact |
| 23 | 0x37c35c | (unique, 0x10000537, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000537, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x37c360 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x4, 4) | exact |
| 25 | 0x37c368 | (stack, 0xfffffffffffffca0, 8) = copy((register, 0x4000, 8)) | (stack, 0xfffffffffffffca0, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x37c368 | (stack, 0xfffffffffffffca8, 8) = copy((unique, 0x24100, 8)) | (stack, 0xfffffffffffffca8, 8) | (unique, 0x24100, 8) | inferred |
| 27 | 0x37c36c | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 28 | 0x37c370 | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 29 | 0x37c370 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 30 | 0x37c370 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 31 | 0x37c374 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xfffffffc, 4) | inferred |
| 32 | 0x37c374 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 33 | 0x37c378 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 34 | 0x37c378 | (register, 0x4070, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4070, 8) | (unique, 0x22f00, 4) | inferred |
| 35 | 0x37c37c | (stack, 0xfffffffffffffcb0, 4) = copy((unique, 0x4f200, 4)) | (stack, 0xfffffffffffffcb0, 4) | (unique, 0x4f200, 4) | inferred |
| 36 | 0x37c380 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x4, 8) | exact |
| 37 | 0x37c384 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 38 | 0x37c384 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 39 | 0x37c38c | (register, 0x4088, 8) = (register, 0x4070, 8) - (register, 0x4080, 8) | (register, 0x4088, 8) | (register, 0x4070, 8), (register, 0x4080, 8) | exact |
| 40 | 0x37c390 | (register, 0x4058, 8) = int_2comp((register, 0x4048, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8) | inferred |
| 41 | 0x37c394 | (register, 0x4060, 8) = int_zext((unique, 0x10000178, 4)) | (register, 0x4060, 8) | (unique, 0x10000178, 4) | inferred |
| 42 | 0x37c394 | (unique, 0x10000178, 4) = int_mult((register, 0x4010, 4), (const, 0x5, 4)) | (unique, 0x10000178, 4) | (register, 0x4010, 4), (const, 0x5, 4) | inferred |
| 43 | 0x37c398 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb8, 8) | inferred |
| 44 | 0x37c39c | (unique, 0x79a00, 4) = (register, 0x4010, 4) + (unique, 0x100000e8, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x100000e8, 4) | exact |
| 45 | 0x37c39c | (register, 0x4088, 4) = subpiece((register, 0x4088, 8), (const, 0x0, 4)) | (register, 0x4088, 4) | (register, 0x4088, 8), (const, 0x0, 4) | inferred |
| 46 | 0x37c39c | (unique, 0x100000e8, 4) = int_mult((register, 0x4088, 4), (const, 0xfffffffc, 4)) | (unique, 0x100000e8, 4) | (register, 0x4088, 4), (const, 0xfffffffc, 4) | inferred |
| 47 | 0x37c3a4 | (unique, 0x1000053f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000053f, 8) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 48 | 0x37c3a4 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (register, 0x4068, 8) | inferred |
| 49 | 0x37c3a4 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8) | inferred |
| 50 | 0x37c3a4 | (register, 0x4020, 8) = cast((unique, 0x1000053f, 8)) | (register, 0x4020, 8) | (unique, 0x1000053f, 8) | inferred |
| 51 | 0x37c3a8 | (unique, 0x10000547, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000547, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x37c3a8 | (unique, 0xc200, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 53 | 0x37c3a8 | (register, 0x4038, 8) = cast((unique, 0x10000547, 8)) | (register, 0x4038, 8) | (unique, 0x10000547, 8) | inferred |
| 54 | 0x37c3ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000054f, 8) | exact |
| 55 | 0x37c3ac | (unique, 0xc000, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 56 | 0x37c3ac | (unique, 0x1000054f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000054f, 8) | (unique, 0xc000, 8) | inferred |
| 57 | 0x37c3b0 | (unique, 0x1000055f, 8) = (unique, 0x10000557, 8) + (register, 0x4060, 8) | (unique, 0x1000055f, 8) | (unique, 0x10000557, 8), (register, 0x4060, 8) | exact |
| 58 | 0x37c3b0 | (unique, 0x10000403, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000403, 8) | (register, 0x4020, 8) | inferred |
| 59 | 0x37c3b0 | (unique, 0x10000517, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000517, 8) | (register, 0x4068, 8) | inferred |
| 60 | 0x37c3b0 | (unique, 0x10000527, 8) = copy((register, 0x4038, 8)) | (unique, 0x10000527, 8) | (register, 0x4038, 8) | inferred |
| 61 | 0x37c3b0 | (unique, 0x10000557, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000557, 8) | (register, 0x4020, 8) | inferred |
| 62 | 0x37c3b0 | (unique, 0x24100, 8) = cast((unique, 0x1000055f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000055f, 8) | inferred |
| 63 | 0x37c3c0 | (unique, 0x1000057f, 8) = (unique, 0x10000577, 8) + (register, 0x4040, 8) | (unique, 0x1000057f, 8) | (unique, 0x10000577, 8), (register, 0x4040, 8) | exact |
| 64 | 0x37c3c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x37c3c0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x24100, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x24100, 8) | inferred |
| 66 | 0x37c3c0 | (unique, 0x10000577, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000577, 8) | (register, 0x40a0, 8) | inferred |
| 67 | 0x37c3c0 | (unique, 0xe300, 8) = cast((unique, 0x1000057f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000057f, 8) | inferred |
| 68 | 0x37c3c4 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x4028, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x4028, 4) | inferred |
| 69 | 0x37c3c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 70 | 0x37c3c8 | if ((unique, 0x31500, 1)) goto (ram, 0x37c3dc, 1) |  | (ram, 0x37c3dc, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x37c3cc | (unique, 0x1000058f, 8) = (unique, 0x10000587, 8) + (register, 0x4058, 8) | (unique, 0x1000058f, 8) | (unique, 0x10000587, 8), (register, 0x4058, 8) | exact |
| 72 | 0x37c3cc | (unique, 0x10000587, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000587, 8) | (register, 0x40a0, 8) | inferred |
| 73 | 0x37c3cc | (unique, 0x24100, 8) = cast((unique, 0x1000058f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000058f, 8) | inferred |
| 74 | 0x37c3d4 | (unique, 0x2000, 1) = int_less((unique, 0x24100, 8), (register, 0x4098, 8)) | (unique, 0x2000, 1) | (unique, 0x24100, 8), (register, 0x4098, 8) | inferred |
| 75 | 0x37c3d4 | if ((unique, 0x2000, 1)) goto (ram, 0x37c3c0, 1) |  | (ram, 0x37c3c0, 1), (unique, 0x2000, 1) | inferred |
| 76 | 0x37c3dc | (register, 0x105, 1) = int_less((register, 0x4010, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (const, 0x4, 4) | inferred |
| 77 | 0x37c3e0 | if ((register, 0x105, 1)) goto (ram, 0x37c484, 1) |  | (ram, 0x37c484, 1), (register, 0x105, 1) | inferred |
| 78 | 0x37c3e4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 79 | 0x37c3f4 | if ((register, 0x105, 1)) goto (ram, 0x37c468, 1) |  | (ram, 0x37c468, 1), (register, 0x105, 1) | inferred |
| 80 | 0x37c3f4 | (unique, 0x10000423, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000423, 8) | (register, 0x40a0, 8) | inferred |
| 81 | 0x37c3f4 | (unique, 0x10000453, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000453, 8) | (register, 0x4098, 8) | inferred |
| 82 | 0x37c3f4 | (unique, 0x100004cb, 4) = copy((register, 0x4010, 4)) | (unique, 0x100004cb, 4) | (register, 0x4010, 4) | inferred |
| 83 | 0x37c404 | (unique, 0x31600, 1) = int_equal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 84 | 0x37c404 | if ((unique, 0x31600, 1)) goto (ram, 0x37c468, 1) |  | (ram, 0x37c468, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x37c408 | (unique, 0x1000059f, 8) = (unique, 0x10000597, 8) + (unique, 0x23700, 8) | (unique, 0x1000059f, 8) | (unique, 0x10000597, 8), (unique, 0x23700, 8) | exact |
| 86 | 0x37c408 | (unique, 0x10000597, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000597, 8) | (register, 0x4098, 8) | inferred |
| 87 | 0x37c408 | (unique, 0x24100, 8) = cast((unique, 0x1000059f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000059f, 8) | inferred |
| 88 | 0x37c40c | (register, 0x105, 1) = int_less((register, 0x40a0, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x40a0, 8), (unique, 0x24100, 8) | inferred |
| 89 | 0x37c410 | if ((register, 0x105, 1)) goto (ram, 0x37c42c, 1) |  | (ram, 0x37c42c, 1), (register, 0x105, 1) | inferred |
| 90 | 0x37c414 | (unique, 0x100005af, 8) = (unique, 0x100005a7, 8) + (unique, 0x23700, 8) | (unique, 0x100005af, 8) | (unique, 0x100005a7, 8), (unique, 0x23700, 8) | exact |
| 91 | 0x37c414 | (unique, 0x100005a7, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100005a7, 8) | (register, 0x40a0, 8) | inferred |
| 92 | 0x37c414 | (unique, 0x24100, 8) = cast((unique, 0x100005af, 8)) | (unique, 0x24100, 8) | (unique, 0x100005af, 8) | inferred |
| 93 | 0x37c418 | (register, 0x105, 1) = int_less((register, 0x4098, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4098, 8), (unique, 0x24100, 8) | inferred |
| 94 | 0x37c428 | if ((register, 0x105, 1)) goto (ram, 0x37c468, 1) |  | (ram, 0x37c468, 1), (register, 0x105, 1) | inferred |
| 95 | 0x37c42c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x37c430 | (unique, 0x24100, 8) = ptradd((register, 0x40a0, 8), (register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 97 | 0x37c434 | (unique, 0x24100, 8) = ptradd((register, 0x4098, 8), (register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 98 | 0x37c438 | (unique, 0x100004b3, 8) = copy((register, 0x4088, 8)) | (unique, 0x100004b3, 8) | (register, 0x4088, 8) | inferred |
| 99 | 0x37c43c | (unique, 0x100005bf, 8) = (unique, 0x100005b7, 8) + (register, 0x40b8, 8) | (unique, 0x100005bf, 8) | (unique, 0x100005b7, 8), (register, 0x40b8, 8) | exact |
| 100 | 0x37c43c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x37c43c | (register, 0x40c0, 8) = phi((unique, 0x100004b3, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x100004b3, 8), (register, 0x40c0, 8) | inferred |
| 102 | 0x37c43c | (unique, 0x100005b7, 8) = cast((register, 0x4098, 8)) | (unique, 0x100005b7, 8) | (register, 0x4098, 8) | inferred |
| 103 | 0x37c43c | (unique, 0x24100, 8) = cast((unique, 0x100005bf, 8)) | (unique, 0x24100, 8) | (unique, 0x100005bf, 8) | inferred |
| 104 | 0x37c440 | (unique, 0x100005cf, 8) = (unique, 0x100005c7, 8) + (register, 0x40b8, 8) | (unique, 0x100005cf, 8) | (unique, 0x100005c7, 8), (register, 0x40b8, 8) | exact |
| 105 | 0x37c440 | (unique, 0x100005c7, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100005c7, 8) | (register, 0x40a0, 8) | inferred |
| 106 | 0x37c440 | (unique, 0x24100, 8) = cast((unique, 0x100005cf, 8)) | (unique, 0x24100, 8) | (unique, 0x100005cf, 8) | inferred |
| 107 | 0x37c444 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 108 | 0x37c444 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 109 | 0x37c444 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 110 | 0x37c444 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 111 | 0x37c444 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 112 | 0x37c444 | (unique, 0x10000000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 113 | 0x37c444 | (unique, 0x10000030, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000030, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 114 | 0x37c448 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 115 | 0x37c448 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 116 | 0x37c448 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 117 | 0x37c448 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 118 | 0x37c448 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 119 | 0x37c448 | (unique, 0x10000060, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 120 | 0x37c448 | (unique, 0x10000090, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000090, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 121 | 0x37c44c | (register, 0x40c0, 8) = (register, 0x40c0, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 122 | 0x37c450 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | exact |
| 123 | 0x37c454 | *((unique, 0x10000028, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5008, 8) | exact |
| 124 | 0x37c454 | *((unique, 0x24100, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | exact |
| 125 | 0x37c454 | *((unique, 0x10000058, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x5028, 8) | exact |
| 126 | 0x37c454 | *((unique, 0x282300, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8) | exact |
| 127 | 0x37c454 | (unique, 0x282300, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 128 | 0x37c454 | (unique, 0x10000028, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000028, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 129 | 0x37c454 | (unique, 0x10000058, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000058, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 130 | 0x37c458 | *((unique, 0x10000088, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5048, 8) | exact |
| 131 | 0x37c458 | *((unique, 0x24100, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 8) | exact |
| 132 | 0x37c458 | *((unique, 0x100000b8, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5068, 8) | exact |
| 133 | 0x37c458 | *((unique, 0x282300, 8)) = (register, 0x5060, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5060, 8) | exact |
| 134 | 0x37c458 | (unique, 0x282300, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 135 | 0x37c458 | (unique, 0x10000088, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 136 | 0x37c458 | (unique, 0x100000b8, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100000b8, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 137 | 0x37c45c | (unique, 0x31400, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 138 | 0x37c45c | if ((unique, 0x31400, 1)) goto (ram, 0x37c43c, 1) |  | (ram, 0x37c43c, 1), (unique, 0x31400, 1) | inferred |
| 139 | 0x37c464 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 140 | 0x37c464 | if ((unique, 0x31500, 1)) goto (ram, 0x37c484, 1) |  | (ram, 0x37c484, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x37c464 | (unique, 0x1000043b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000043b, 8) | (unique, 0x24100, 8) | inferred |
| 142 | 0x37c464 | (unique, 0x1000046b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000046b, 8) | (unique, 0x24100, 8) | inferred |
| 143 | 0x37c464 | (unique, 0x100004d7, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100004d7, 4) | (unique, 0x79a00, 4) | inferred |
| 144 | 0x37c468 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 145 | 0x37c468 | (register, 0x40a8, 8) = phi((unique, 0x10000423, 8), (unique, 0x10000423, 8), (unique, 0x10000423, 8), (unique, 0x1000043b, 8), (unique, 0x10000443, 8)) | (register, 0x40a8, 8) | (unique, 0x10000423, 8), (unique, 0x10000423, 8), (unique, 0x100004... | inferred |
| 146 | 0x37c468 | (register, 0x40b0, 8) = phi((unique, 0x10000453, 8), (unique, 0x10000453, 8), (unique, 0x10000453, 8), (unique, 0x1000046b, 8), (unique, 0x10000473, 8)) | (register, 0x40b0, 8) | (unique, 0x10000453, 8), (unique, 0x10000453, 8), (unique, 0x100004... | inferred |
| 147 | 0x37c468 | (register, 0x40b8, 4) = phi((unique, 0x100004cb, 4), (unique, 0x100004cb, 4), (unique, 0x100004cb, 4), (unique, 0x100004d7, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (unique, 0x100004cb, 4), (unique, 0x100004cb, 4), (unique, 0x100004... | inferred |
| 148 | 0x37c46c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 149 | 0x37c470 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x4, 4) | exact |
| 150 | 0x37c478 | *((register, 0x40a8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x48f00, 4) | exact |
| 151 | 0x37c478 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 152 | 0x37c47c | *((register, 0x40b0, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x48f00, 4) | exact |
| 153 | 0x37c47c | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 154 | 0x37c480 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 155 | 0x37c480 | if ((unique, 0x1d00, 1)) goto (ram, 0x37c468, 1) |  | (ram, 0x37c468, 1), (unique, 0x1d00, 1) | inferred |
| 156 | 0x37c480 | (unique, 0x10000443, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000443, 8) | (register, 0x40a8, 8) | inferred |
| 157 | 0x37c480 | (unique, 0x10000473, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000473, 8) | (register, 0x40b0, 8) | inferred |
| 158 | 0x37c488 | (unique, 0x100005df, 8) = (unique, 0x100005d7, 8) + (register, 0x4058, 8) | (unique, 0x100005df, 8) | (unique, 0x100005d7, 8), (register, 0x4058, 8) | exact |
| 159 | 0x37c488 | (unique, 0x100005d7, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100005d7, 8) | (register, 0x40a0, 8) | inferred |
| 160 | 0x37c488 | (unique, 0x24100, 8) = cast((unique, 0x100005df, 8)) | (unique, 0x24100, 8) | (unique, 0x100005df, 8) | inferred |
| 161 | 0x37c48c | branch((ram, 0x37c4a0, 1)) |  | (ram, 0x37c4a0, 1) | inferred |
| 162 | 0x37c490 | (unique, 0x1000056f, 8) = (unique, 0x10000567, 8) + (register, 0x4040, 8) | (unique, 0x1000056f, 8) | (unique, 0x10000567, 8), (register, 0x4040, 8) | exact |
| 163 | 0x37c490 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 164 | 0x37c490 | (register, 0x4098, 8) = phi((unique, 0x100003fb, 8), (unique, 0x10000403, 8), (unique, 0x1000040b, 8)) | (register, 0x4098, 8) | (unique, 0x100003fb, 8), (unique, 0x10000403, 8), (unique, 0x100004... | inferred |
| 165 | 0x37c490 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4038, 8), (unique, 0x24100, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4038, 8), (unique, 0x24100, 8) | inferred |
| 166 | 0x37c490 | (register, 0x4068, 8) = phi((unique, 0x1000050f, 8), (unique, 0x10000517, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x1000050f, 8), (unique, 0x10000517, 8), (register, 0x4068... | inferred |
| 167 | 0x37c490 | (register, 0x4038, 8) = phi((unique, 0x1000051f, 8), (unique, 0x10000527, 8), (unique, 0x1000052f, 8)) | (register, 0x4038, 8) | (unique, 0x1000051f, 8), (unique, 0x10000527, 8), (unique, 0x100005... | inferred |
| 168 | 0x37c490 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (unique, 0x48f00, 4), (unique, 0x50c00, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (unique, 0x48f00, 4), (unique, 0x50c00, 4) | inferred |
| 169 | 0x37c490 | (unique, 0x10000567, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000567, 8) | (register, 0x4098, 8) | inferred |
| 170 | 0x37c490 | (unique, 0xe300, 8) = cast((unique, 0x1000056f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000056f, 8) | inferred |
| 171 | 0x37c494 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x4028, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x4028, 4) | inferred |
| 172 | 0x37c498 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 173 | 0x37c498 | if ((unique, 0x31300, 1)) goto (ram, 0x37c3c0, 1) |  | (ram, 0x37c3c0, 1), (unique, 0x31300, 1) | inferred |
| 174 | 0x37c49c | (unique, 0x100005ef, 8) = (unique, 0x100005e7, 8) + (register, 0x4048, 8) | (unique, 0x100005ef, 8) | (unique, 0x100005e7, 8), (register, 0x4048, 8) | exact |
| 175 | 0x37c49c | (unique, 0x100005e7, 8) = cast((register, 0x4098, 8)) | (unique, 0x100005e7, 8) | (register, 0x4098, 8) | inferred |
| 176 | 0x37c49c | (register, 0x4098, 8) = cast((unique, 0x100005ef, 8)) | (register, 0x4098, 8) | (unique, 0x100005ef, 8) | inferred |
| 177 | 0x37c4a0 | (register, 0x40a0, 8) = phi((unique, 0x24100, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x24100, 8), (register, 0x40a0, 8) | inferred |
| 178 | 0x37c4a4 | (unique, 0x2000, 1) = int_lessequal((register, 0x4098, 8), (register, 0x40a0, 8)) | (unique, 0x2000, 1) | (register, 0x4098, 8), (register, 0x40a0, 8) | inferred |
| 179 | 0x37c4a4 | if ((unique, 0x2000, 1)) goto (ram, 0x37c490, 1) |  | (ram, 0x37c490, 1), (unique, 0x2000, 1) | inferred |
| 180 | 0x37c4a4 | (unique, 0x100003fb, 8) = copy((register, 0x4098, 8)) | (unique, 0x100003fb, 8) | (register, 0x4098, 8) | inferred |
| 181 | 0x37c4a4 | (unique, 0x1000050f, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000050f, 8) | (register, 0x4068, 8) | inferred |
| 182 | 0x37c4a4 | (unique, 0x1000051f, 8) = copy((register, 0x4038, 8)) | (unique, 0x1000051f, 8) | (register, 0x4038, 8) | inferred |
| 183 | 0x37c4a8 | (unique, 0x50c00, 4) = int_right((register, 0x4028, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x4028, 4), (const, 0x1, 4) | inferred |
| 184 | 0x37c4a8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 185 | 0x37c4a8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x24100, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x24100, 8) | inferred |
| 186 | 0x37c4ac | (unique, 0x31500, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 187 | 0x37c4ac | if ((unique, 0x31500, 1)) goto (ram, 0x37c4d8, 1) |  | (ram, 0x37c4d8, 1), (unique, 0x31500, 1) | inferred |
| 188 | 0x37c4b0 | (unique, 0x24100, 8) = (unique, 0x100005f7, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x100005f7, 8), (register, 0x4048, 8) | exact |
| 189 | 0x37c4b0 | (unique, 0x100005f7, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100005f7, 8) | (register, 0x40a0, 8) | inferred |
| 190 | 0x37c4b4 | (unique, 0x100005ff, 8) = (unique, 0x24100, 8) + (register, 0x4060, 8) | (unique, 0x100005ff, 8) | (unique, 0x24100, 8), (register, 0x4060, 8) | exact |
| 191 | 0x37c4b4 | (unique, 0x24100, 8) = cast((unique, 0x100005ff, 8)) | (unique, 0x24100, 8) | (unique, 0x100005ff, 8) | inferred |
| 192 | 0x37c4b8 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4038, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4038, 8) | inferred |
| 193 | 0x37c4bc | if ((register, 0x105, 1)) goto (ram, 0x37c4cc, 1) |  | (ram, 0x37c4cc, 1), (register, 0x105, 1) | inferred |
| 194 | 0x37c4c0 | *((register, 0x4068, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x24100, 8) | exact |
| 195 | 0x37c4c0 | *((unique, 0x74100, 8)) = (unique, 0x10000607, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000607, 8) | exact |
| 196 | 0x37c4c0 | (unique, 0x74100, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 197 | 0x37c4c0 | (unique, 0x10000607, 8) = cast((register, 0x4038, 8)) | (unique, 0x10000607, 8) | (register, 0x4038, 8) | inferred |
| 198 | 0x37c4c4 | *((unique, 0x1000060f, 8)) = (unique, 0x50c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060f, 8), (unique, 0x50c00, 4) | exact |
| 199 | 0x37c4c4 | (unique, 0xc000, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 200 | 0x37c4c4 | (unique, 0x1000060f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000060f, 8) | (unique, 0xc000, 8) | inferred |
| 201 | 0x37c4c8 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 202 | 0x37c4cc | (unique, 0x1000061f, 8) = (unique, 0x10000617, 8) + (register, 0x4058, 8) | (unique, 0x1000061f, 8) | (unique, 0x10000617, 8), (register, 0x4058, 8) | exact |
| 203 | 0x37c4cc | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 204 | 0x37c4cc | (unique, 0x10000617, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000617, 8) | (register, 0x4098, 8) | inferred |
| 205 | 0x37c4cc | (unique, 0x24100, 8) = cast((unique, 0x1000061f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000061f, 8) | inferred |
| 206 | 0x37c4d0 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 207 | 0x37c4d4 | if ((register, 0x105, 1)) goto (ram, 0x37c3b4, 1) |  | (ram, 0x37c3b4, 1), (register, 0x105, 1) | inferred |
| 208 | 0x37c4d4 | (unique, 0x1000040b, 8) = copy((register, 0x4020, 8)) | (unique, 0x1000040b, 8) | (register, 0x4020, 8) | inferred |
| 209 | 0x37c4d4 | (unique, 0x1000052f, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000052f, 8) | (unique, 0x24100, 8) | inferred |
| 210 | 0x37c4d8 | (register, 0x108, 1) = int_notequal((unique, 0x10000627, 8), (register, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x10000627, 8), (register, 0x8, 8) | inferred |
| 211 | 0x37c4d8 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 212 | 0x37c4d8 | (unique, 0x10000627, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000627, 8) | (register, 0x4068, 8) | inferred |
| 213 | 0x37c4dc | if ((register, 0x108, 1)) goto (ram, 0x37c3a4, 1) |  | (ram, 0x37c3a4, 1), (register, 0x108, 1) | inferred |
| 214 | 0x37c4e0 | (register, 0x105, 1) = int_less((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 215 | 0x37c4e4 | if ((register, 0x105, 1)) goto (ram, 0x37c74c, 1) |  | (ram, 0x37c74c, 1), (register, 0x105, 1) | inferred |
| 216 | 0x37c4e8 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 217 | 0x37c4f0 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 218 | 0x37c4f4 | (unique, 0x56900, 4) = int_2comp((register, 0x4008, 4)) | (unique, 0x56900, 4) | (register, 0x4008, 4) | inferred |
| 219 | 0x37c4f8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 220 | 0x37c4f8 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 221 | 0x37c4f8 | (unique, 0x3b200, 4) = phi((unique, 0x10000397, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000397, 4), (unique, 0x3b200, 4) | inferred |
| 222 | 0x37c4f8 | (unique, 0x10000397, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000397, 4) | (unique, 0x78c00, 4) | inferred |
| 223 | 0x37c4fc | (register, 0x105, 1) = int_less((const, 0xfffffffa, 4), (unique, 0x56900, 4)) | (register, 0x105, 1) | (const, 0xfffffffa, 4), (unique, 0x56900, 4) | inferred |
| 224 | 0x37c4fc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x5, 4) | inferred |
| 225 | 0x37c500 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (register, 0x4010, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (register, 0x4010, 4) | inferred |
| 226 | 0x37c500 | (register, 0x4060, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4060, 8) | (unique, 0x55e00, 4) | inferred |
| 227 | 0x37c508 | (register, 0x4068, 4) = copy((const, 0xfffffffb, 4)) | (register, 0x4068, 4) | (const, 0xfffffffb, 4) | inferred |
| 228 | 0x37c50c | (unique, 0x10000637, 8) = (unique, 0x1000062f, 8) + (unique, 0x1000025b, 8) | (unique, 0x10000637, 8) | (unique, 0x1000062f, 8), (unique, 0x1000025b, 8) | exact |
| 229 | 0x37c50c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 230 | 0x37c50c | (unique, 0x1000025b, 8) = (register, 0x4040, 8) + (register, 0x4060, 8) | (unique, 0x1000025b, 8) | (register, 0x4040, 8), (register, 0x4060, 8) | exact |
| 231 | 0x37c50c | (unique, 0x1000062f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000062f, 8) | (register, 0x4000, 8) | inferred |
| 232 | 0x37c50c | (unique, 0xe300, 8) = cast((unique, 0x10000637, 8)) | (unique, 0xe300, 8) | (unique, 0x10000637, 8) | inferred |
| 233 | 0x37c510 | if ((unique, 0x1000018d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000018d, 1) | inferred |
| 234 | 0x37c510 | (unique, 0x3d300, 4) = int_2comp((register, 0x4008, 4)) | (unique, 0x3d300, 4) | (register, 0x4008, 4) | inferred |
| 235 | 0x37c510 | (unique, 0x3d300, 4) = phi((register, 0x4068, 4), (unique, 0x3d300, 4)) | (unique, 0x3d300, 4) | (register, 0x4068, 4), (unique, 0x3d300, 4) | inferred |
| 236 | 0x37c510 | (unique, 0x1000018d, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x1000018d, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 237 | 0x37c518 | (unique, 0x79a00, 4) = (unique, 0x10000118, 4) - (const, 0x2, 4) | (unique, 0x79a00, 4) | (unique, 0x10000118, 4), (const, 0x2, 4) | exact |
| 238 | 0x37c518 | (unique, 0x10000118, 4) = int_2comp((unique, 0x3d300, 4)) | (unique, 0x10000118, 4) | (unique, 0x3d300, 4) | inferred |
| 239 | 0x37c51c | (unique, 0x55e00, 4) = int_mult((register, 0x4010, 4), (unique, 0x79a00, 4)) | (unique, 0x55e00, 4) | (register, 0x4010, 4), (unique, 0x79a00, 4) | inferred |
| 240 | 0x37c51c | (unique, 0x100004c3, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100004c3, 4) | (unique, 0x49a00, 4) | inferred |
| 241 | 0x37c520 | (unique, 0xab00, 8) = int_zext((register, 0x4070, 4)) | (unique, 0xab00, 8) | (register, 0x4070, 4) | inferred |
| 242 | 0x37c520 | (register, 0x4058, 4) = phi((unique, 0x3b200, 4), (unique, 0x10000180, 4)) | (register, 0x4058, 4) | (unique, 0x3b200, 4), (unique, 0x10000180, 4) | inferred |
| 243 | 0x37c520 | (register, 0x4060, 4) = phi((unique, 0x100004c3, 4), (unique, 0x100004c7, 4)) | (register, 0x4060, 4) | (unique, 0x100004c3, 4), (unique, 0x100004c7, 4) | inferred |
| 244 | 0x37c520 | (register, 0x4068, 4) = phi((unique, 0x79a00, 4), (unique, 0x1000017c, 4)) | (register, 0x4068, 4) | (unique, 0x79a00, 4), (unique, 0x1000017c, 4) | inferred |
| 245 | 0x37c520 | (register, 0x4070, 4) = phi((unique, 0x55e00, 4), (unique, 0x79a00, 4)) | (register, 0x4070, 4) | (unique, 0x55e00, 4), (unique, 0x79a00, 4) | inferred |
| 246 | 0x37c524 | (unique, 0x10000647, 8) = (unique, 0x1000063f, 8) + (unique, 0x10000263, 8) | (unique, 0x10000647, 8) | (unique, 0x1000063f, 8), (unique, 0x10000263, 8) | exact |
| 247 | 0x37c524 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 248 | 0x37c524 | (unique, 0x10000263, 8) = (register, 0x4040, 8) + (unique, 0xab00, 8) | (unique, 0x10000263, 8) | (register, 0x4040, 8), (unique, 0xab00, 8) | exact |
| 249 | 0x37c524 | (unique, 0x1000063f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000063f, 8) | (register, 0x4000, 8) | inferred |
| 250 | 0x37c524 | (unique, 0xe300, 8) = cast((unique, 0x10000647, 8)) | (unique, 0xe300, 8) | (unique, 0x10000647, 8) | inferred |
| 251 | 0x37c528 | (unique, 0x79a00, 4) = (register, 0x4070, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (register, 0x4070, 4), (register, 0x4010, 4) | exact |
| 252 | 0x37c52c | (register, 0x105, 1) = int_lessequal((register, 0x4060, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (register, 0x4060, 4), (unique, 0x49a00, 4) | inferred |
| 253 | 0x37c530 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 254 | 0x37c530 | (unique, 0x1000038f, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x1000038f, 4) | (unique, 0x49a00, 4) | inferred |
| 255 | 0x37c530 | (unique, 0x10000503, 4) = copy((register, 0x4068, 4)) | (unique, 0x10000503, 4) | (register, 0x4068, 4) | inferred |
| 256 | 0x37c534 | (unique, 0x1000017c, 4) = (register, 0x4068, 4) - (const, 0x1, 4) | (unique, 0x1000017c, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 257 | 0x37c538 | (unique, 0x3b200, 4) = phi((unique, 0x1000038f, 4), (unique, 0x10000393, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000038f, 4), (unique, 0x10000393, 4) | inferred |
| 258 | 0x37c538 | (unique, 0x1000050b, 4) = phi((unique, 0x10000503, 4), (unique, 0x10000507, 4)) | (unique, 0x1000050b, 4) | (unique, 0x10000503, 4), (unique, 0x10000507, 4) | inferred |
| 259 | 0x37c538 | (unique, 0x10000393, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000393, 4) | (register, 0x4060, 4) | inferred |
| 260 | 0x37c538 | (unique, 0x10000507, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000507, 4) | (register, 0x4058, 4) | inferred |
| 261 | 0x37c538 | (unique, 0x10000180, 4) = copy((unique, 0x1000050b, 4)) | (unique, 0x10000180, 4) | (unique, 0x1000050b, 4) | inferred |
| 262 | 0x37c53c | (register, 0x108, 1) = int_notequal((unique, 0x1000017c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x1000017c, 4), (const, 0xffffffff, 4) | inferred |
| 263 | 0x37c540 | if ((register, 0x108, 1)) goto (ram, 0x37c520, 1) |  | (ram, 0x37c520, 1), (register, 0x108, 1) | inferred |
| 264 | 0x37c540 | (unique, 0x100004c7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100004c7, 4) | (unique, 0x3b200, 4) | inferred |
| 265 | 0x37c544 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000180, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000180, 4), (const, 0x0, 4) | inferred |
| 266 | 0x37c544 | if ((unique, 0x31500, 1)) goto (ram, 0x37c604, 1) |  | (ram, 0x37c604, 1), (unique, 0x31500, 1) | inferred |
| 267 | 0x37c548 | (register, 0x105, 1) = int_less((const, 0x3, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (register, 0x4010, 4) | inferred |
| 268 | 0x37c548 | (unique, 0x7a800, 4) = (register, 0x4010, 4) - (const, 0x4, 4) | (unique, 0x7a800, 4) | (register, 0x4010, 4), (const, 0x4, 4) | exact |
| 269 | 0x37c54c | if ((register, 0x105, 1)) goto (ram, 0x37c604, 1) |  | (ram, 0x37c604, 1), (register, 0x105, 1) | inferred |
| 270 | 0x37c550 | (unique, 0x55e00, 4) = int_mult((unique, 0x10000180, 4), (register, 0x4010, 4)) | (unique, 0x55e00, 4) | (unique, 0x10000180, 4), (register, 0x4010, 4) | inferred |
| 271 | 0x37c550 | (register, 0x4068, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4068, 8) | (unique, 0x55e00, 4) | inferred |
| 272 | 0x37c554 | (unique, 0x50c00, 4) = int_right((unique, 0x7a800, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x7a800, 4), (const, 0x2, 4) | inferred |
| 273 | 0x37c558 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 274 | 0x37c55c | (register, 0x105, 1) = int_less((const, 0x7, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (unique, 0x22f00, 4) | inferred |
| 275 | 0x37c560 | (unique, 0x10000657, 8) = (unique, 0x1000064f, 8) + (register, 0x4068, 8) | (unique, 0x10000657, 8) | (unique, 0x1000064f, 8), (register, 0x4068, 8) | exact |
| 276 | 0x37c560 | (unique, 0x1000064f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000064f, 8) | (register, 0x4000, 8) | inferred |
| 277 | 0x37c560 | (unique, 0x24100, 8) = cast((unique, 0x10000657, 8)) | (unique, 0x24100, 8) | (unique, 0x10000657, 8) | inferred |
| 278 | 0x37c564 | if ((register, 0x105, 1)) goto (ram, 0x37c5e0, 1) |  | (ram, 0x37c5e0, 1), (register, 0x105, 1) | inferred |
| 279 | 0x37c564 | (unique, 0x100003db, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8) | inferred |
| 280 | 0x37c564 | (unique, 0x100004e7, 4) = copy((register, 0x4010, 4)) | (unique, 0x100004e7, 4) | (register, 0x4010, 4) | inferred |
| 281 | 0x37c568 | (register, 0x4080, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4080, 8) | (unique, 0x22f00, 4) | inferred |
| 282 | 0x37c56c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 283 | 0x37c56c | (register, 0x4078, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4078, 8) | (unique, 0x24300, 4) | inferred |
| 284 | 0x37c570 | (register, 0x4080, 8) = (register, 0x4080, 8) - (register, 0x4078, 8) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4078, 8) | exact |
| 285 | 0x37c574 | (unique, 0x31600, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 286 | 0x37c574 | if ((unique, 0x31600, 1)) goto (ram, 0x37c5e0, 1) |  | (ram, 0x37c5e0, 1), (unique, 0x31600, 1) | inferred |
| 287 | 0x37c578 | (unique, 0x24300, 4) = int_and((unique, 0x7a800, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x7a800, 4), (const, 0xfffffffc, 4) | inferred |
| 288 | 0x37c578 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 289 | 0x37c580 | (unique, 0x10000667, 8) = (unique, 0x1000065f, 8) + (unique, 0x1000026b, 8) | (unique, 0x10000667, 8) | (unique, 0x1000065f, 8), (unique, 0x1000026b, 8) | exact |
| 290 | 0x37c580 | (unique, 0x1000026b, 8) = (register, 0x4060, 8) + (const, 0x4, 8) | (unique, 0x1000026b, 8) | (register, 0x4060, 8), (const, 0x4, 8) | exact |
| 291 | 0x37c580 | (unique, 0x1000065f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000065f, 8) | (register, 0x4000, 8) | inferred |
| 292 | 0x37c580 | (unique, 0x23700, 8) = cast((unique, 0x10000667, 8)) | (unique, 0x23700, 8) | (unique, 0x10000667, 8) | inferred |
| 293 | 0x37c584 | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 294 | 0x37c588 | if ((register, 0x105, 1)) goto (ram, 0x37c5a8, 1) |  | (ram, 0x37c5a8, 1), (register, 0x105, 1) | inferred |
| 295 | 0x37c58c | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x4068, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4068, 8) | exact |
| 296 | 0x37c594 | (unique, 0x10000677, 8) = (unique, 0x1000066f, 8) + (unique, 0x10000273, 8) | (unique, 0x10000677, 8) | (unique, 0x1000066f, 8), (unique, 0x10000273, 8) | exact |
| 297 | 0x37c594 | (unique, 0x10000273, 8) = (unique, 0x24100, 8) + (const, 0x4, 8) | (unique, 0x10000273, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | exact |
| 298 | 0x37c594 | (unique, 0x1000066f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000066f, 8) | (register, 0x4000, 8) | inferred |
| 299 | 0x37c594 | (unique, 0x23700, 8) = cast((unique, 0x10000677, 8)) | (unique, 0x23700, 8) | (unique, 0x10000677, 8) | inferred |
| 300 | 0x37c5a4 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4000, 8)) | (unique, 0x1d00, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 301 | 0x37c5a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x37c5e8, 1) |  | (ram, 0x37c5e8, 1), (unique, 0x1d00, 1) | inferred |
| 302 | 0x37c5a4 | (unique, 0x100003ab, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100003ab, 8) | (unique, 0x24100, 8) | inferred |
| 303 | 0x37c5a8 | (register, 0x4070, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (register, 0x4070, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 304 | 0x37c5ac | (unique, 0x79a00, 4) = (register, 0x4010, 4) + (unique, 0x10000138, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x10000138, 4) | exact |
| 305 | 0x37c5ac | (register, 0x4080, 4) = subpiece((register, 0x4080, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (register, 0x4080, 8), (const, 0x0, 4) | inferred |
| 306 | 0x37c5ac | (unique, 0x10000138, 4) = int_mult((register, 0x4080, 4), (const, 0xfffffffc, 4)) | (unique, 0x10000138, 4) | (register, 0x4080, 4), (const, 0xfffffffc, 4) | inferred |
| 307 | 0x37c5b0 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 308 | 0x37c5b4 | (unique, 0x10000687, 8) = (unique, 0x1000067f, 8) + (register, 0x4070, 8) | (unique, 0x10000687, 8) | (unique, 0x1000067f, 8), (register, 0x4070, 8) | exact |
| 309 | 0x37c5b4 | (unique, 0x1000067f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000067f, 8) | (register, 0x4000, 8) | inferred |
| 310 | 0x37c5b4 | (unique, 0x24100, 8) = cast((unique, 0x10000687, 8)) | (unique, 0x24100, 8) | (unique, 0x10000687, 8) | inferred |
| 311 | 0x37c5b8 | (unique, 0x100003eb, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8) | inferred |
| 312 | 0x37c5bc | (unique, 0x10000697, 8) = (register, 0x4068, 8) + (unique, 0x1000068f, 8) | (unique, 0x10000697, 8) | (register, 0x4068, 8), (unique, 0x1000068f, 8) | exact |
| 313 | 0x37c5bc | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 314 | 0x37c5bc | (register, 0x4088, 8) = phi((unique, 0x100003eb, 8), (unique, 0x100003f3, 8)) | (register, 0x4088, 8) | (unique, 0x100003eb, 8), (unique, 0x100003f3, 8) | inferred |
| 315 | 0x37c5bc | (unique, 0x1000068f, 8) = cast((register, 0x4088, 8)) | (unique, 0x1000068f, 8) | (register, 0x4088, 8) | inferred |
| 316 | 0x37c5bc | (unique, 0x24100, 8) = cast((unique, 0x10000697, 8)) | (unique, 0x24100, 8) | (unique, 0x10000697, 8) | inferred |
| 317 | 0x37c5c0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 318 | 0x37c5c0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 319 | 0x37c5c0 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 320 | 0x37c5c0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 321 | 0x37c5c0 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4088, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4088, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 322 | 0x37c5c0 | (unique, 0x10000008, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 323 | 0x37c5c0 | (unique, 0x10000038, 8) = ptradd((register, 0x4088, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (register, 0x4088, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 324 | 0x37c5c4 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 325 | 0x37c5c4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 326 | 0x37c5c4 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 327 | 0x37c5c4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 328 | 0x37c5c4 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 329 | 0x37c5c4 | (unique, 0x10000068, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 330 | 0x37c5c4 | (unique, 0x10000098, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000098, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 331 | 0x37c5c8 | (register, 0x4080, 8) = (register, 0x4080, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 332 | 0x37c5cc | *((unique, 0x10000018, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5008, 8) | exact |
| 333 | 0x37c5cc | *((unique, 0x24100, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | exact |
| 334 | 0x37c5cc | *((unique, 0x10000048, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5028, 8) | exact |
| 335 | 0x37c5cc | *((unique, 0x282300, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8) | exact |
| 336 | 0x37c5cc | (unique, 0x282300, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 337 | 0x37c5cc | (unique, 0x10000018, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 338 | 0x37c5cc | (unique, 0x10000048, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 339 | 0x37c5d0 | *((unique, 0x10000078, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5048, 8) | exact |
| 340 | 0x37c5d0 | *((register, 0x4088, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (register, 0x4088, 8), (register, 0x5040, 8) | exact |
| 341 | 0x37c5d0 | *((unique, 0x100000a8, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x5068, 8) | exact |
| 342 | 0x37c5d0 | *((unique, 0x282300, 8)) = (register, 0x5060, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5060, 8) | exact |
| 343 | 0x37c5d0 | (register, 0x4088, 8) = ptradd((register, 0x4088, 8), (const, 0x4, 8), (const, 0x8, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 344 | 0x37c5d0 | (unique, 0x282300, 8) = ptradd((register, 0x4088, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (register, 0x4088, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 345 | 0x37c5d0 | (unique, 0x10000078, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 346 | 0x37c5d0 | (unique, 0x100000a8, 8) = ptradd((register, 0x4088, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100000a8, 8) | (register, 0x4088, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 347 | 0x37c5d4 | (unique, 0x31400, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 348 | 0x37c5d4 | if ((unique, 0x31400, 1)) goto (ram, 0x37c5bc, 1) |  | (ram, 0x37c5bc, 1), (unique, 0x31400, 1) | inferred |
| 349 | 0x37c5d4 | (unique, 0x100003f3, 8) = copy((register, 0x4088, 8)) | (unique, 0x100003f3, 8) | (register, 0x4088, 8) | inferred |
| 350 | 0x37c5d8 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 351 | 0x37c5d8 | if ((unique, 0x31300, 1)) goto (ram, 0x37c5e8, 1) |  | (ram, 0x37c5e8, 1), (unique, 0x31300, 1) | inferred |
| 352 | 0x37c5d8 | (unique, 0x100003b3, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100003b3, 8) | (unique, 0x24100, 8) | inferred |
| 353 | 0x37c5d8 | (unique, 0x100003cb, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100003cb, 8) | (unique, 0x24100, 8) | inferred |
| 354 | 0x37c5d8 | (unique, 0x100004df, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100004df, 4) | (unique, 0x79a00, 4) | inferred |
| 355 | 0x37c5e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 356 | 0x37c5e8 | (register, 0x4058, 8) = phi((unique, 0x100003ab, 8), (unique, 0x100003b3, 8), (unique, 0x100003bb, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (unique, 0x100003ab, 8), (unique, 0x100003b3, 8), (unique, 0x100003... | inferred |
| 357 | 0x37c5e8 | (register, 0x4070, 8) = phi((unique, 0x100003db, 8), (unique, 0x100003cb, 8), (unique, 0x100003d3, 8), (unique, 0x100003db, 8), (unique, 0x100003db, 8)) | (register, 0x4070, 8) | (unique, 0x100003db, 8), (unique, 0x100003cb, 8), (unique, 0x100003... | inferred |
| 358 | 0x37c5e8 | (register, 0x4060, 4) = phi((unique, 0x100004e7, 4), (unique, 0x100004df, 4), (unique, 0x100004e3, 4), (unique, 0x100004e7, 4), (unique, 0x100004e7, 4)) | (register, 0x4060, 4) | (unique, 0x100004e7, 4), (unique, 0x100004df, 4), (unique, 0x100004... | inferred |
| 359 | 0x37c5ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 360 | 0x37c5f0 | (unique, 0x78c00, 4) = (register, 0x4060, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0x4, 4) | exact |
| 361 | 0x37c5f8 | *((register, 0x4058, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x48f00, 4) | exact |
| 362 | 0x37c5f8 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 363 | 0x37c5fc | *((register, 0x4070, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x48f00, 4) | exact |
| 364 | 0x37c5fc | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 365 | 0x37c600 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 366 | 0x37c600 | if ((unique, 0x1d00, 1)) goto (ram, 0x37c5e8, 1) |  | (ram, 0x37c5e8, 1), (unique, 0x1d00, 1) | inferred |
| 367 | 0x37c600 | (unique, 0x100003bb, 8) = copy((register, 0x4058, 8)) | (unique, 0x100003bb, 8) | (register, 0x4058, 8) | inferred |
| 368 | 0x37c600 | (unique, 0x100003d3, 8) = copy((register, 0x4070, 8)) | (unique, 0x100003d3, 8) | (register, 0x4070, 8) | inferred |
| 369 | 0x37c600 | (unique, 0x100004e3, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100004e3, 4) | (unique, 0x78c00, 4) | inferred |
| 370 | 0x37c604 | (unique, 0x31500, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 371 | 0x37c604 | if ((unique, 0x31500, 1)) goto (ram, 0x37c74c, 1) |  | (ram, 0x37c74c, 1), (unique, 0x31500, 1) | inferred |
| 372 | 0x37c608 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x4, 4) | exact |
| 373 | 0x37c60c | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 374 | 0x37c610 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xfffffffc, 4) | inferred |
| 375 | 0x37c610 | (register, 0x4078, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4078, 8) | (unique, 0x24300, 4) | inferred |
| 376 | 0x37c614 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 377 | 0x37c614 | (register, 0x4068, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4068, 8) | (unique, 0x22f00, 4) | inferred |
| 378 | 0x37c618 | (unique, 0x24100, 8) = (register, 0x4078, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4078, 8), (register, 0x4048, 8) | exact |
| 379 | 0x37c61c | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x4, 8) | exact |
| 380 | 0x37c620 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | exact |
| 381 | 0x37c624 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 382 | 0x37c624 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 383 | 0x37c628 | (register, 0x4088, 8) = (register, 0x4068, 8) - (register, 0x4080, 8) | (register, 0x4088, 8) | (register, 0x4068, 8), (register, 0x4080, 8) | exact |
| 384 | 0x37c62c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 385 | 0x37c630 | (register, 0x4060, 8) = int_2comp((register, 0x4048, 8)) | (register, 0x4060, 8) | (register, 0x4048, 8) | inferred |
| 386 | 0x37c634 | (unique, 0x79a00, 4) = (register, 0x4010, 4) + (unique, 0x10000158, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x10000158, 4) | exact |
| 387 | 0x37c634 | (register, 0x4088, 4) = subpiece((register, 0x4088, 8), (const, 0x0, 4)) | (register, 0x4088, 4) | (register, 0x4088, 8), (const, 0x0, 4) | inferred |
| 388 | 0x37c634 | (unique, 0x10000158, 4) = int_mult((register, 0x4088, 4), (const, 0xfffffffc, 4)) | (unique, 0x10000158, 4) | (register, 0x4088, 4), (const, 0xfffffffc, 4) | inferred |
| 389 | 0x37c63c | (unique, 0x1000039b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8) | inferred |
| 390 | 0x37c640 | (register, 0x4018, 8) = phi((unique, 0x1000039b, 8), (unique, 0x100003a3, 8)) | (register, 0x4018, 8) | (unique, 0x1000039b, 8), (unique, 0x100003a3, 8) | inferred |
| 391 | 0x37c640 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 392 | 0x37c640 | (register, 0x4050, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 393 | 0x37c644 | (unique, 0x100006a7, 8) = (unique, 0x1000069f, 8) + (register, 0x4048, 8) | (unique, 0x100006a7, 8) | (unique, 0x1000069f, 8), (register, 0x4048, 8) | exact |
| 394 | 0x37c644 | (unique, 0x1000069f, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000069f, 8) | (register, 0x4018, 8) | inferred |
| 395 | 0x37c644 | (unique, 0x24100, 8) = cast((unique, 0x100006a7, 8)) | (unique, 0x24100, 8) | (unique, 0x100006a7, 8) | inferred |
| 396 | 0x37c648 | (unique, 0x100006b7, 8) = (unique, 0x100006af, 8) + (register, 0x4040, 8) | (unique, 0x100006b7, 8) | (unique, 0x100006af, 8), (register, 0x4040, 8) | exact |
| 397 | 0x37c648 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 398 | 0x37c648 | (unique, 0x100006af, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100006af, 8) | (unique, 0x24100, 8) | inferred |
| 399 | 0x37c648 | (unique, 0xe300, 8) = cast((unique, 0x100006b7, 8)) | (unique, 0xe300, 8) | (unique, 0x100006b7, 8) | inferred |
| 400 | 0x37c64c | (unique, 0x100006c7, 8) = (unique, 0x100006bf, 8) + (register, 0x4040, 8) | (unique, 0x100006c7, 8) | (unique, 0x100006bf, 8), (register, 0x4040, 8) | exact |
| 401 | 0x37c64c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 402 | 0x37c64c | (unique, 0x100006bf, 8) = cast((register, 0x4018, 8)) | (unique, 0x100006bf, 8) | (register, 0x4018, 8) | inferred |
| 403 | 0x37c64c | (unique, 0xe300, 8) = cast((unique, 0x100006c7, 8)) | (unique, 0xe300, 8) | (unique, 0x100006c7, 8) | inferred |
| 404 | 0x37c654 | (unique, 0x2000, 1) = int_less((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x2000, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 405 | 0x37c654 | if ((unique, 0x2000, 1)) goto (ram, 0x37c740, 1) |  | (ram, 0x37c740, 1), (unique, 0x2000, 1) | inferred |
| 406 | 0x37c658 | (register, 0x4030, 8) = int_mult((register, 0x4058, 8), (register, 0x4048, 8)) | (register, 0x4030, 8) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 407 | 0x37c65c | (register, 0x4028, 8) = copy((const, 0x0, 8)) | (register, 0x4028, 8) | (const, 0x0, 8) | inferred |
| 408 | 0x37c660 | (unique, 0x24100, 8) = (register, 0x4030, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4030, 8), (register, 0x4048, 8) | exact |
| 409 | 0x37c664 | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x4030, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4030, 8) | exact |
| 410 | 0x37c668 | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x4030, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4030, 8) | exact |
| 411 | 0x37c670 | branch((ram, 0x37c6b8, 1)) |  | (ram, 0x37c6b8, 1) | inferred |
| 412 | 0x37c670 | (unique, 0x10000413, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000413, 8) | (unique, 0x24100, 8) | inferred |
| 413 | 0x37c670 | (unique, 0x100004a3, 8) = copy((register, 0x4018, 8)) | (unique, 0x100004a3, 8) | (register, 0x4018, 8) | inferred |
| 414 | 0x37c674 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 415 | 0x37c678 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 416 | 0x37c67c | (unique, 0x24100, 8) = ptradd((register, 0x40b8, 8), (register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 417 | 0x37c684 | (unique, 0x100004bb, 8) = copy((register, 0x4088, 8)) | (unique, 0x100004bb, 8) | (register, 0x4088, 8) | inferred |
| 418 | 0x37c688 | (unique, 0x100006ff, 8) = (unique, 0x100006f7, 8) + (register, 0x40c0, 8) | (unique, 0x100006ff, 8) | (unique, 0x100006f7, 8), (register, 0x40c0, 8) | exact |
| 419 | 0x37c688 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 420 | 0x37c688 | (register, 0x40d0, 8) = phi((unique, 0x100004bb, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x100004bb, 8), (register, 0x40d0, 8) | inferred |
| 421 | 0x37c688 | (unique, 0x100006f7, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100006f7, 8) | (register, 0x40b8, 8) | inferred |
| 422 | 0x37c688 | (unique, 0x24100, 8) = cast((unique, 0x100006ff, 8)) | (unique, 0x24100, 8) | (unique, 0x100006ff, 8) | inferred |
| 423 | 0x37c68c | (unique, 0x1000070f, 8) = (unique, 0x10000707, 8) + (unique, 0x1000030b, 8) | (unique, 0x1000070f, 8) | (unique, 0x10000707, 8), (unique, 0x1000030b, 8) | exact |
| 424 | 0x37c68c | (unique, 0x1000030b, 8) = (register, 0x40c0, 8) + (register, 0x4048, 8) | (unique, 0x1000030b, 8) | (register, 0x40c0, 8), (register, 0x4048, 8) | exact |
| 425 | 0x37c68c | (unique, 0x10000707, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000707, 8) | (register, 0x40b8, 8) | inferred |
| 426 | 0x37c68c | (unique, 0x24100, 8) = cast((unique, 0x1000070f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000070f, 8) | inferred |
| 427 | 0x37c690 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 428 | 0x37c690 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 429 | 0x37c690 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 430 | 0x37c690 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 431 | 0x37c690 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 432 | 0x37c690 | (unique, 0x10000010, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 433 | 0x37c690 | (unique, 0x10000040, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000040, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 434 | 0x37c694 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 435 | 0x37c694 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 436 | 0x37c694 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 437 | 0x37c694 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 438 | 0x37c694 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 439 | 0x37c694 | (unique, 0x10000070, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 440 | 0x37c694 | (unique, 0x100000a0, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100000a0, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 441 | 0x37c698 | (register, 0x40d0, 8) = (register, 0x40d0, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 442 | 0x37c69c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | exact |
| 443 | 0x37c6a0 | *((unique, 0x10000020, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5008, 8) | exact |
| 444 | 0x37c6a0 | *((unique, 0x24100, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | exact |
| 445 | 0x37c6a0 | *((unique, 0x10000050, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5028, 8) | exact |
| 446 | 0x37c6a0 | *((unique, 0x282300, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8) | exact |
| 447 | 0x37c6a0 | (unique, 0x282300, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 448 | 0x37c6a0 | (unique, 0x10000020, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 449 | 0x37c6a0 | (unique, 0x10000050, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000050, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 450 | 0x37c6a4 | *((unique, 0x10000080, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5048, 8) | exact |
| 451 | 0x37c6a4 | *((unique, 0x24100, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 8) | exact |
| 452 | 0x37c6a4 | *((unique, 0x100000b0, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5068, 8) | exact |
| 453 | 0x37c6a4 | *((unique, 0x282300, 8)) = (register, 0x5060, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5060, 8) | exact |
| 454 | 0x37c6a4 | (unique, 0x282300, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 455 | 0x37c6a4 | (unique, 0x10000080, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000080, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 456 | 0x37c6a4 | (unique, 0x100000b0, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100000b0, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 457 | 0x37c6a8 | (unique, 0x31400, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 458 | 0x37c6a8 | if ((unique, 0x31400, 1)) goto (ram, 0x37c688, 1) |  | (ram, 0x37c688, 1), (unique, 0x31400, 1) | inferred |
| 459 | 0x37c6b0 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 460 | 0x37c6b0 | if ((unique, 0x31300, 1)) goto (ram, 0x37c710, 1) |  | (ram, 0x37c710, 1), (unique, 0x31300, 1) | inferred |
| 461 | 0x37c6b0 | (unique, 0x10000483, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000483, 8) | (unique, 0x24100, 8) | inferred |
| 462 | 0x37c6b0 | (unique, 0x100004f3, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100004f3, 4) | (unique, 0x79a00, 4) | inferred |
| 463 | 0x37c6b8 | (register, 0x105, 1) = int_less((const, 0x3, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (register, 0x4010, 4) | inferred |
| 464 | 0x37c6b8 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (unique, 0x23700, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (unique, 0x23700, 8) | inferred |
| 465 | 0x37c6b8 | (register, 0x40a8, 8) = phi((unique, 0x10000413, 8), (unique, 0x1000041b, 8)) | (register, 0x40a8, 8) | (unique, 0x10000413, 8), (unique, 0x1000041b, 8) | inferred |
| 466 | 0x37c6b8 | (register, 0x40b8, 8) = phi((unique, 0x100004a3, 8), (unique, 0x100004ab, 8)) | (register, 0x40b8, 8) | (unique, 0x100004a3, 8), (unique, 0x100004ab, 8) | inferred |
| 467 | 0x37c6c4 | if ((register, 0x105, 1)) goto (ram, 0x37c72c, 1) |  | (ram, 0x37c72c, 1), (register, 0x105, 1) | inferred |
| 468 | 0x37c6c8 | (register, 0x105, 1) = int_less((const, 0x7, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (unique, 0x22f00, 4) | inferred |
| 469 | 0x37c6cc | if ((register, 0x105, 1)) goto (ram, 0x37c708, 1) |  | (ram, 0x37c708, 1), (register, 0x105, 1) | inferred |
| 470 | 0x37c6cc | (unique, 0x1000048b, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000048b, 8) | (register, 0x40b8, 8) | inferred |
| 471 | 0x37c6cc | (unique, 0x100004f7, 4) = copy((register, 0x4010, 4)) | (unique, 0x100004f7, 4) | (register, 0x4010, 4) | inferred |
| 472 | 0x37c6d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 473 | 0x37c6d0 | if ((unique, 0x31600, 1)) goto (ram, 0x37c708, 1) |  | (ram, 0x37c708, 1), (unique, 0x31600, 1) | inferred |
| 474 | 0x37c6d4 | (register, 0x40b8, 8) = int_mult((register, 0x4028, 8), (register, 0x4060, 8)) | (register, 0x40b8, 8) | (register, 0x4028, 8), (register, 0x4060, 8) | inferred |
| 475 | 0x37c6d8 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x40b8, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x40b8, 8) | exact |
| 476 | 0x37c6dc | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x40b8, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x40b8, 8) | exact |
| 477 | 0x37c6e0 | (unique, 0x24100, 8) = (unique, 0x100006cf, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x100006cf, 8), (unique, 0x24100, 8) | exact |
| 478 | 0x37c6e0 | (unique, 0x100006cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006cf, 8) | (register, 0x4000, 8) | inferred |
| 479 | 0x37c6e4 | (unique, 0x24100, 8) = (unique, 0x100006d7, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x100006d7, 8), (unique, 0x24100, 8) | exact |
| 480 | 0x37c6e4 | (unique, 0x100006d7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d7, 8) | (register, 0x4000, 8) | inferred |
| 481 | 0x37c6e8 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 482 | 0x37c6ec | if ((register, 0x105, 1)) goto (ram, 0x37c674, 1) |  | (ram, 0x37c674, 1), (register, 0x105, 1) | inferred |
| 483 | 0x37c6f0 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x40b8, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x40b8, 8) | exact |
| 484 | 0x37c6f4 | (unique, 0x24100, 8) = (register, 0x4030, 8) + (register, 0x40b8, 8) | (unique, 0x24100, 8) | (register, 0x4030, 8), (register, 0x40b8, 8) | exact |
| 485 | 0x37c6f8 | (unique, 0x24100, 8) = (unique, 0x100006df, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x100006df, 8), (unique, 0x24100, 8) | exact |
| 486 | 0x37c6f8 | (unique, 0x100006df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006df, 8) | (register, 0x4000, 8) | inferred |
| 487 | 0x37c6fc | (unique, 0x24100, 8) = (unique, 0x100006e7, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x100006e7, 8), (unique, 0x24100, 8) | exact |
| 488 | 0x37c6fc | (unique, 0x100006e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e7, 8) | (register, 0x4000, 8) | inferred |
| 489 | 0x37c700 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x100006ef, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x100006ef, 8) | inferred |
| 490 | 0x37c700 | (unique, 0x100006ef, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100006ef, 8) | (unique, 0x24100, 8) | inferred |
| 491 | 0x37c704 | if ((register, 0x105, 1)) goto (ram, 0x37c674, 1) |  | (ram, 0x37c674, 1), (register, 0x105, 1) | inferred |
| 492 | 0x37c710 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 493 | 0x37c710 | (register, 0x40b0, 8) = phi((unique, 0x1000044b, 8), (unique, 0x24100, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40b0, 8) | (unique, 0x1000044b, 8), (unique, 0x24100, 8), (register, 0x40a8, 8... | inferred |
| 494 | 0x37c710 | (register, 0x40b8, 8) = phi((unique, 0x1000047b, 8), (unique, 0x10000483, 8), (unique, 0x1000048b, 8), (unique, 0x1000048b, 8), (unique, 0x1000048b, 8)) | (register, 0x40b8, 8) | (unique, 0x1000047b, 8), (unique, 0x10000483, 8), (unique, 0x100004... | inferred |
| 495 | 0x37c710 | (register, 0x40c0, 4) = phi((unique, 0x100004ef, 4), (unique, 0x100004f3, 4), (unique, 0x100004f7, 4), (unique, 0x100004f7, 4), (unique, 0x100004f7, 4)) | (register, 0x40c0, 4) | (unique, 0x100004ef, 4), (unique, 0x100004f3, 4), (unique, 0x100004... | inferred |
| 496 | 0x37c714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 497 | 0x37c718 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x4, 4) | exact |
| 498 | 0x37c720 | *((register, 0x40b0, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x48f00, 4) | exact |
| 499 | 0x37c720 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -864 | local_360 | undefined8 | local | 0 | 0 | 0 |
| -856 | local_358 | undefined8 | local | 0 | 0 | 0 |
| -848 | local_350 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x37c300\n0x37c31c"]
    BB1["Block 1\n0x37c74c\n0x37c768"]
    BB2["Block 2\n0x37c320\n0x37c330"]
    BB3["Block 3\n0x37c74c\n0x37c768"]
    BB4["Block 4\n0x37c334\n0x37c338"]
    BB5["Block 5\n0x37c74c\n0x37c768"]
    BB6["Block 6\n0x37c33c\n0x37c340"]
    BB7["Block 7\n0x37c344\n0x37c34c"]
    BB8["Block 8\n0x37c350\n0x37c358"]
    BB9["Block 9\n0x37c35c\n0x37c3a0"]
    BB10["Block 10\n0x37c3a4\n0x37c3b0"]
    BB11["Block 11\n0x37c490\n0x37c498"]
    BB12["Block 12\n0x37c3c0\n0x37c3c8"]
    BB13["Block 13\n0x37c3cc\n0x37c3d4"]
    BB14["Block 14\n0x37c3dc\n0x37c3e0"]
    BB15["Block 15\n0x37c3e4\n0x37c3f4"]
    BB16["Block 16\n0x37c3f8\n0x37c404"]
    BB17["Block 17\n0x37c408\n0x37c410"]
    BB18["Block 18\n0x37c414\n0x37c428"]
    BB19["Block 19\n0x37c42c\n0x37c438"]
    BB20["Block 20\n0x37c43c\n0x37c45c"]
    BB21["Block 21\n0x37c460\n0x37c464"]
    BB22["Block 22\n0x37c468\n0x37c480"]
    BB23["Block 23\n0x37c484\n0x37c48c"]
    BB24["Block 24\n0x37c4a0\n0x37c4a4"]
    BB25["Block 25\n0x37c4a8\n0x37c4ac"]
    BB26["Block 26\n0x37c4b0\n0x37c4bc"]
    BB27["Block 27\n0x37c4c0\n0x37c4c8"]
    BB28["Block 28\n0x37c4cc\n0x37c4d4"]
    BB29["Block 29\n0x37c4d8\n0x37c4dc"]
    BB30["Block 30\n0x37c4e0\n0x37c4e4"]
    BB31["Block 31\n0x37c74c\n0x37c768"]
    BB32["Block 32\n0x37c4e8\n0x37c4f8"]
    BB33["Block 33\n0x37c4f8\n0x37c4f8"]
    BB34["Block 34\n0x37c4f8\n0x37c510"]
    BB35["Block 35\n0x37c510\n0x37c510"]
    BB36["Block 36\n0x37c510\n0x37c51c"]
    BB37["Block 37\n0x37c520\n0x37c530"]
    BB38["Block 38\n0x37c530\n0x37c538"]
    BB39["Block 39\n0x37c538\n0x37c540"]
    BB40["Block 40\n0x37c544\n0x37c544"]
    BB41["Block 41\n0x37c548\n0x37c54c"]
    BB42["Block 42\n0x37c550\n0x37c564"]
    BB43["Block 43\n0x37c568\n0x37c574"]
    BB44["Block 44\n0x37c578\n0x37c588"]
    BB45["Block 45\n0x37c58c\n0x37c5a4"]
    BB46["Block 46\n0x37c5a8\n0x37c5b8"]
    BB47["Block 47\n0x37c5bc\n0x37c5d4"]
    BB48["Block 48\n0x37c5d8\n0x37c5d8"]
    BB49["Block 49\n0x37c5e8\n0x37c600"]
    BB50["Block 50\n0x37c604\n0x37c604"]
    BB51["Block 51\n0x37c608\n0x37c63c"]
    BB52["Block 52\n0x37c640\n0x37c654"]
    BB53["Block 53\n0x37c658\n0x37c670"]
    BB54["Block 54\n0x37c6b8\n0x37c6c4"]
    BB55["Block 55\n0x37c6c8\n0x37c6cc"]
    BB56["Block 56\n0x37c6d0\n0x37c6d0"]
    BB57["Block 57\n0x37c6d4\n0x37c6ec"]
    BB58["Block 58\n0x37c6f0\n0x37c704"]
    BB59["Block 59\n0x37c674\n0x37c684"]
    BB60["Block 60\n0x37c688\n0x37c6a8"]
    BB61["Block 61\n0x37c6ac\n0x37c6b0"]
    BB62["Block 62\n0x37c710\n0x37c728"]
    BB63["Block 63\n0x37c72c\n0x37c73c"]
    BB64["Block 64\n0x37c740\n0x37c748"]
    BB65["Block 65\n0x37c74c\n0x37c768"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB65
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB65
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB65
    BB6 -->|"branch false"| BB30
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB12
    BB13 -->|"branch true"| BB25
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB11
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB11
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB10
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB65
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB50
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB50
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB49
    BB50 -->|"branch false"| BB65
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB64
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB63
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB62
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"branch false"| BB62
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB60
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB62
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB54
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37c300 | 0x37c31c | 0 | 2 |
| 1 | 0x37c74c | 0x37c768 | 1 | 0 |
| 2 | 0x37c320 | 0x37c330 | 1 | 2 |
| 3 | 0x37c74c | 0x37c768 | 1 | 0 |
| 4 | 0x37c334 | 0x37c338 | 1 | 2 |
| 5 | 0x37c74c | 0x37c768 | 1 | 0 |
| 6 | 0x37c33c | 0x37c340 | 1 | 2 |
| 7 | 0x37c344 | 0x37c34c | 1 | 1 |
| 8 | 0x37c350 | 0x37c358 | 2 | 2 |
| 9 | 0x37c35c | 0x37c3a0 | 1 | 1 |
| 10 | 0x37c3a4 | 0x37c3b0 | 2 | 1 |
| 11 | 0x37c490 | 0x37c498 | 3 | 2 |
| 12 | 0x37c3c0 | 0x37c3c8 | 2 | 2 |
| 13 | 0x37c3cc | 0x37c3d4 | 1 | 2 |
| 14 | 0x37c3dc | 0x37c3e0 | 1 | 2 |
| 15 | 0x37c3e4 | 0x37c3f4 | 1 | 2 |
| 16 | 0x37c3f8 | 0x37c404 | 1 | 2 |
| 17 | 0x37c408 | 0x37c410 | 1 | 2 |
| 18 | 0x37c414 | 0x37c428 | 1 | 2 |
| 19 | 0x37c42c | 0x37c438 | 2 | 1 |
| 20 | 0x37c43c | 0x37c45c | 2 | 2 |
| 21 | 0x37c460 | 0x37c464 | 1 | 2 |
| 22 | 0x37c468 | 0x37c480 | 5 | 2 |
| 23 | 0x37c484 | 0x37c48c | 3 | 1 |
| 24 | 0x37c4a0 | 0x37c4a4 | 2 | 2 |
| 25 | 0x37c4a8 | 0x37c4ac | 2 | 2 |
| 26 | 0x37c4b0 | 0x37c4bc | 1 | 2 |
| 27 | 0x37c4c0 | 0x37c4c8 | 1 | 1 |
| 28 | 0x37c4cc | 0x37c4d4 | 2 | 2 |
| 29 | 0x37c4d8 | 0x37c4dc | 2 | 2 |
| 30 | 0x37c4e0 | 0x37c4e4 | 2 | 2 |
| 31 | 0x37c74c | 0x37c768 | 1 | 0 |
| 32 | 0x37c4e8 | 0x37c4f8 | 1 | 2 |
| 33 | 0x37c4f8 | 0x37c4f8 | 1 | 1 |
| 34 | 0x37c4f8 | 0x37c510 | 2 | 2 |
| 35 | 0x37c510 | 0x37c510 | 1 | 1 |
| 36 | 0x37c510 | 0x37c51c | 2 | 1 |
| 37 | 0x37c520 | 0x37c530 | 2 | 2 |
| 38 | 0x37c530 | 0x37c538 | 1 | 1 |
| 39 | 0x37c538 | 0x37c540 | 2 | 2 |
| 40 | 0x37c544 | 0x37c544 | 1 | 2 |
| 41 | 0x37c548 | 0x37c54c | 1 | 2 |
| 42 | 0x37c550 | 0x37c564 | 1 | 2 |
| 43 | 0x37c568 | 0x37c574 | 1 | 2 |
| 44 | 0x37c578 | 0x37c588 | 1 | 2 |
| 45 | 0x37c58c | 0x37c5a4 | 1 | 2 |
| 46 | 0x37c5a8 | 0x37c5b8 | 2 | 1 |
| 47 | 0x37c5bc | 0x37c5d4 | 2 | 2 |
| 48 | 0x37c5d8 | 0x37c5d8 | 1 | 2 |
| 49 | 0x37c5e8 | 0x37c600 | 5 | 2 |
| 50 | 0x37c604 | 0x37c604 | 4 | 2 |
| 51 | 0x37c608 | 0x37c63c | 1 | 1 |
| 52 | 0x37c640 | 0x37c654 | 2 | 2 |
| 53 | 0x37c658 | 0x37c670 | 1 | 1 |
| 54 | 0x37c6b8 | 0x37c6c4 | 2 | 2 |
| 55 | 0x37c6c8 | 0x37c6cc | 1 | 2 |
| 56 | 0x37c6d0 | 0x37c6d0 | 1 | 2 |
| 57 | 0x37c6d4 | 0x37c6ec | 1 | 2 |
| 58 | 0x37c6f0 | 0x37c704 | 1 | 2 |
| 59 | 0x37c674 | 0x37c684 | 2 | 1 |
| 60 | 0x37c688 | 0x37c6a8 | 2 | 2 |
| 61 | 0x37c6ac | 0x37c6b0 | 1 | 2 |
| 62 | 0x37c710 | 0x37c728 | 5 | 2 |
| 63 | 0x37c72c | 0x37c73c | 3 | 2 |
| 64 | 0x37c740 | 0x37c748 | 2 | 2 |
| 65 | 0x37c74c | 0x37c768 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 63 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x37c300\n0x37c31f"]
    BB1["Block 1\n0x37c320\n0x37c333"]
    BB2["Block 2\n0x37c334\n0x37c33b"]
    BB3["Block 3\n0x37c33c\n0x37c343"]
    BB4["Block 4\n0x37c344\n0x37c34f"]
    BB5["Block 5\n0x37c350\n0x37c35b"]
    BB6["Block 6\n0x37c35c\n0x37c3a3"]
    BB7["Block 7\n0x37c3a4\n0x37c3b3"]
    BB8["Block 8\n0x37c3b4\n0x37c3bf"]
    BB9["Block 9\n0x37c3c0\n0x37c3cb"]
    BB10["Block 10\n0x37c3cc\n0x37c3d7"]
    BB11["Block 11\n0x37c3d8\n0x37c3db"]
    BB12["Block 12\n0x37c3dc\n0x37c3e3"]
    BB13["Block 13\n0x37c3e4\n0x37c3f7"]
    BB14["Block 14\n0x37c3f8\n0x37c407"]
    BB15["Block 15\n0x37c408\n0x37c413"]
    BB16["Block 16\n0x37c414\n0x37c42b"]
    BB17["Block 17\n0x37c42c\n0x37c43b"]
    BB18["Block 18\n0x37c43c\n0x37c45f"]
    BB19["Block 19\n0x37c460\n0x37c467"]
    BB20["Block 20\n0x37c468\n0x37c483"]
    BB21["Block 21\n0x37c484\n0x37c48f"]
    BB22["Block 22\n0x37c490\n0x37c49b"]
    BB23["Block 23\n0x37c49c\n0x37c49f"]
    BB24["Block 24\n0x37c4a0\n0x37c4a7"]
    BB25["Block 25\n0x37c4a8\n0x37c4af"]
    BB26["Block 26\n0x37c4b0\n0x37c4bf"]
    BB27["Block 27\n0x37c4c0\n0x37c4cb"]
    BB28["Block 28\n0x37c4cc\n0x37c4d7"]
    BB29["Block 29\n0x37c4d8\n0x37c4df"]
    BB30["Block 30\n0x37c4e0\n0x37c4e7"]
    BB31["Block 31\n0x37c4e8\n0x37c51f"]
    BB32["Block 32\n0x37c520\n0x37c543"]
    BB33["Block 33\n0x37c544\n0x37c547"]
    BB34["Block 34\n0x37c548\n0x37c54f"]
    BB35["Block 35\n0x37c550\n0x37c567"]
    BB36["Block 36\n0x37c568\n0x37c577"]
    BB37["Block 37\n0x37c578\n0x37c58b"]
    BB38["Block 38\n0x37c58c\n0x37c5a7"]
    BB39["Block 39\n0x37c5a8\n0x37c5bb"]
    BB40["Block 40\n0x37c5bc\n0x37c5d7"]
    BB41["Block 41\n0x37c5d8\n0x37c5db"]
    BB42["Block 42\n0x37c5dc\n0x37c5df"]
    BB43["Block 43\n0x37c5e0\n0x37c5e7"]
    BB44["Block 44\n0x37c5e8\n0x37c603"]
    BB45["Block 45\n0x37c604\n0x37c607"]
    BB46["Block 46\n0x37c608\n0x37c63f"]
    BB47["Block 47\n0x37c640\n0x37c657"]
    BB48["Block 48\n0x37c658\n0x37c673"]
    BB49["Block 49\n0x37c674\n0x37c687"]
    BB50["Block 50\n0x37c688\n0x37c6ab"]
    BB51["Block 51\n0x37c6ac\n0x37c6b3"]
    BB52["Block 52\n0x37c6b4\n0x37c6b7"]
    BB53["Block 53\n0x37c6b8\n0x37c6c7"]
    BB54["Block 54\n0x37c6c8\n0x37c6cf"]
    BB55["Block 55\n0x37c6d0\n0x37c6d3"]
    BB56["Block 56\n0x37c6d4\n0x37c6ef"]
    BB57["Block 57\n0x37c6f0\n0x37c707"]
    BB58["Block 58\n0x37c708\n0x37c70f"]
    BB59["Block 59\n0x37c710\n0x37c72b"]
    BB60["Block 60\n0x37c72c\n0x37c73f"]
    BB61["Block 61\n0x37c740\n0x37c74b"]
    BB62["Block 62\n0x37c74c\n0x37c76b"]
    BB0 -->|"CONDITIONAL JUMP"| BB62
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB62
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB62
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB30
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB22
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB25
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"CONDITIONAL JUMP"| BB9
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB22
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB8
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB7
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB62
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB45
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB45
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB43
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB62
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB61
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB59
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB60
    BB53 -->|"CONDITIONAL JUMP"| BB60
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB49
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB49
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB53
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB47
    BB61 -->|"FALL THROUGH"| BB62
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37c300 | 0x37c31f | 8 |
| 1 | 0x37c320 | 0x37c333 | 5 |
| 2 | 0x37c334 | 0x37c33b | 2 |
| 3 | 0x37c33c | 0x37c343 | 2 |
| 4 | 0x37c344 | 0x37c34f | 3 |
| 5 | 0x37c350 | 0x37c35b | 3 |
| 6 | 0x37c35c | 0x37c3a3 | 18 |
| 7 | 0x37c3a4 | 0x37c3b3 | 4 |
| 8 | 0x37c3b4 | 0x37c3bf | 3 |
| 9 | 0x37c3c0 | 0x37c3cb | 3 |
| 10 | 0x37c3cc | 0x37c3d7 | 3 |
| 11 | 0x37c3d8 | 0x37c3db | 1 |
| 12 | 0x37c3dc | 0x37c3e3 | 2 |
| 13 | 0x37c3e4 | 0x37c3f7 | 5 |
| 14 | 0x37c3f8 | 0x37c407 | 4 |
| 15 | 0x37c408 | 0x37c413 | 3 |
| 16 | 0x37c414 | 0x37c42b | 6 |
| 17 | 0x37c42c | 0x37c43b | 4 |
| 18 | 0x37c43c | 0x37c45f | 9 |
| 19 | 0x37c460 | 0x37c467 | 2 |
| 20 | 0x37c468 | 0x37c483 | 7 |
| 21 | 0x37c484 | 0x37c48f | 3 |
| 22 | 0x37c490 | 0x37c49b | 3 |
| 23 | 0x37c49c | 0x37c49f | 1 |
| 24 | 0x37c4a0 | 0x37c4a7 | 2 |
| 25 | 0x37c4a8 | 0x37c4af | 2 |
| 26 | 0x37c4b0 | 0x37c4bf | 4 |
| 27 | 0x37c4c0 | 0x37c4cb | 3 |
| 28 | 0x37c4cc | 0x37c4d7 | 3 |
| 29 | 0x37c4d8 | 0x37c4df | 2 |
| 30 | 0x37c4e0 | 0x37c4e7 | 2 |
| 31 | 0x37c4e8 | 0x37c51f | 14 |
| 32 | 0x37c520 | 0x37c543 | 9 |
| 33 | 0x37c544 | 0x37c547 | 1 |
| 34 | 0x37c548 | 0x37c54f | 2 |
| 35 | 0x37c550 | 0x37c567 | 6 |
| 36 | 0x37c568 | 0x37c577 | 4 |
| 37 | 0x37c578 | 0x37c58b | 5 |
| 38 | 0x37c58c | 0x37c5a7 | 7 |
| 39 | 0x37c5a8 | 0x37c5bb | 5 |
| 40 | 0x37c5bc | 0x37c5d7 | 7 |
| 41 | 0x37c5d8 | 0x37c5db | 1 |
| 42 | 0x37c5dc | 0x37c5df | 1 |
| 43 | 0x37c5e0 | 0x37c5e7 | 2 |
| 44 | 0x37c5e8 | 0x37c603 | 7 |
| 45 | 0x37c604 | 0x37c607 | 1 |
| 46 | 0x37c608 | 0x37c63f | 14 |
| 47 | 0x37c640 | 0x37c657 | 6 |
| 48 | 0x37c658 | 0x37c673 | 7 |
| 49 | 0x37c674 | 0x37c687 | 5 |
| 50 | 0x37c688 | 0x37c6ab | 9 |
| 51 | 0x37c6ac | 0x37c6b3 | 2 |
| 52 | 0x37c6b4 | 0x37c6b7 | 1 |
| 53 | 0x37c6b8 | 0x37c6c7 | 4 |
| 54 | 0x37c6c8 | 0x37c6cf | 2 |
| 55 | 0x37c6d0 | 0x37c6d3 | 1 |
| 56 | 0x37c6d4 | 0x37c6ef | 7 |
| 57 | 0x37c6f0 | 0x37c707 | 6 |
| 58 | 0x37c708 | 0x37c70f | 2 |
| 59 | 0x37c710 | 0x37c72b | 7 |
| 60 | 0x37c72c | 0x37c73f | 5 |
| 61 | 0x37c740 | 0x37c74b | 3 |
| 62 | 0x37c74c | 0x37c76b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 15 | 22 |
| 14 | 23 |
| 11 | 24 |
| 11 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 6 | 30 |
| 30 | 32 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 42 | 49 |
| 40 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 60 | 61 |
| 55 | 62 |
| 54 | 63 |
| 52 | 64 |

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
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000060f, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (register, 0x4088, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |

## Call Graph

```mermaid
flowchart LR
    _rx_rxRadixExchangeSort["_rx_rxRadixExchangeSort"]
    _rx_rxRadixExchangeSort_caller["_rx_rxRadixExchangeSort"]
    _rx_rxRadixExchangeSort_caller --> _rx_rxRadixExchangeSort
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rx_rxRadixExchangeSort` | `—` | `0x32ad60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946760` | — | — | DATA | No | Yes |
| `0x32ad6c` | _rx_rxRadixExchangeSort | — | COMPUTED_CALL | Yes | Yes |
| `0x8691d8` | — | — | INDIRECTION | No | Yes |
| `0x8911a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | _rx_rxRadixExchangeSort | — | WRITE | Yes | Yes |
