# Function: `TriStripJoin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c4c90` |
| **Signature** | `RwBool TriStripJoin(TriStripList * stripList, RwBool maintainWinding)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 199 |
| **Body Range** | `0x3c4c90` .. `0x3c4fab` |

## Function Metadata

**Comment:**

bameshop.cpp:1732
DWARF DIE: 1c4641
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c4c90
 * Signature: RwBool TriStripJoin(TriStripList * stripList, RwBool maintainWinding)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: TriStripList * | TriStripList
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwUInt16 * | RwUInt16
 * TYPE: long | long
 * TYPE: TriStripListEntry * | TriStripListEntry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 */

/* bameshop.cpp:1732
   DWARF DIE: 1c4641
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool TriStripJoin(TriStripList *stripList,RwBool maintainWinding)

{
  TriStripListEntry *pTVar1;
  long lVar2;
  RwUInt16 *pRVar3;
  TriStripList *pTVar4;
  RwUInt32 RVar5;
  TriStripListEntry *pTVar6;
  TriStripListEntry *pTVar7;
  TriStripListEntry *pTVar8;
  uint uVar9;
  ulong uVar10;
  int iVar11;
  TriStripListEntry *pTVar12;
  
                    /* Unresolved local var: TriStripListEntry * stripPtr@[???]
                       Unresolved local var: TriStripListEntry * newStrip@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: TriStripListEntry * next@[???]
                       Unresolved local var: RwUInt32 j@[???] */
  pTVar4 = stripList;
  if (stripList->head == (TriStripListEntry *)0x0) {
LAB_003c4f94:
    return (RwBool)pTVar4;
  }
  pTVar1 = (TriStripListEntry *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 8));
  pTVar1->stripLen = 0;
  pTVar1->stripSize = 0;
  pTVar6 = stripList->head;
  if (pTVar6 == (TriStripListEntry *)0x0) {
    lVar2 = 0;
  }
  else {
    uVar9 = 0;
    do {
      uVar9 = pTVar6->stripLen + uVar9 + 6;
      pTVar1->stripSize = uVar9;
      pTVar6 = pTVar6->next;
    } while (pTVar6 != (TriStripListEntry *)0x0);
    lVar2 = (ulong)uVar9 << 2;
  }
  pRVar3 = (RwUInt16 *)(**(code **)((long)RwEngineInstance + 0x248))(lVar2);
  pTVar1->strip = pRVar3;
  pTVar6 = stripList->head;
  if (pTVar6->stripLen != 0) {
    pRVar3[pTVar1->stripLen] = *pTVar6->strip;
    RVar5 = pTVar1->stripLen + 1;
    pTVar1->stripLen = RVar5;
    if (1 < pTVar6->stripLen) {
      uVar10 = 1;
      do {
        pRVar3 = pTVar6->strip + uVar10;
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar9;
        pTVar1->strip[RVar5] = *pRVar3;
        RVar5 = pTVar1->stripLen + 1;
        pTVar1->stripLen = RVar5;
      } while (uVar9 < pTVar6->stripLen);
    }
  }
  (**(code **)((long)RwEngineInstance + 0x250))(pTVar6->strip);
  pTVar6->strip = (RwUInt16 *)0x0;
  pTVar12 = pTVar6->next;
  pTVar4 = (TriStripList *)
           (**(code **)((long)RwEngineInstance + 0x270))
                     (*(undefined8 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 8),
                      pTVar6);
joined_r0x003c4dc4:
  if (pTVar12 != (TriStripListEntry *)0x0) {
    do {
      if (pTVar12 == (TriStripListEntry *)0x0) {
        RVar5 = pTVar1->stripLen;
        pRVar3 = pTVar1->strip;
      }
      else {
        RVar5 = pTVar1->stripLen;
        pRVar3 = pTVar1->strip;
        pTVar6 = pTVar12;
        do {
          if (pRVar3[RVar5 - 1] == *pTVar6->strip) {
            iVar11 = 0;
            if ((maintainWinding != 0) && ((RVar5 & 1) != 0)) {
              pRVar3[RVar5] = pRVar3[RVar5 - 1];
              iVar11 = 1;
            }
            goto LAB_003c4eec;
          }
          pTVar6 = pTVar6->next;
        } while (pTVar6 != (TriStripListEntry *)0x0);
        pTVar6 = pTVar12;
        do {
          if (pRVar3[RVar5 - 2] == *pTVar6->strip) {
            pRVar3[RVar5] = pRVar3[RVar5 - 2];
            iVar11 = 1;
            if ((maintainWinding != 0) && ((RVar5 & 1) == 0)) {
              pTVar1->strip[pTVar1->stripLen + 1] = *pTVar6->strip;
              iVar11 = 2;
            }
            goto LAB_003c4eec;
          }
          pTVar6 = pTVar6->next;
        } while (pTVar6 != (TriStripListEntry *)0x0);
      }
      pRVar3[RVar5] = pRVar3[RVar5 - 1];
      pTVar1->strip[pTVar1->stripLen + 1] = *pTVar12->strip;
      iVar11 = 2;
      pTVar6 = pTVar12;
      if ((maintainWinding != 0) && ((RVar5 & 1) != 0)) {
        pTVar1->strip[pTVar1->stripLen + 2] = *pTVar12->strip;
        iVar11 = 3;
      }
LAB_003c4eec:
      RVar5 = pTVar1->stripLen + iVar11;
      pTVar1->stripLen = RVar5;
      if (pTVar6->stripLen != 0) {
        uVar9 = 0;
        do {
          uVar10 = (ulong)uVar9;
          uVar9 = uVar9 + 1;
          pTVar1->strip[RVar5] = pTVar6->strip[uVar10];
          RVar5 = pTVar1->stripLen + 1;
          pTVar1->stripLen = RVar5;
        } while (uVar9 < pTVar6->stripLen);
      }
      (**(code **)((long)RwEngineInstance + 0x250))(pTVar6->strip);
      pTVar6->strip = (RwUInt16 *)0x0;
      pTVar8 = pTVar12;
      if (pTVar12 == pTVar6) goto LAB_003c4f64;
      do {
        pTVar7 = pTVar8;
        pTVar8 = pTVar7->next;
      } while (pTVar8 != pTVar6);
                    /* Begin: lexical_block_0
                       Unresolved local var: TriStripListEntry * tempStrip@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: TriStripListEntry * tempStrip2@[???] */
      pTVar7->next = pTVar6->next;
      (**(code **)((long)RwEngineInstance + 0x270))
                (*(undefined8 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 8),pTVar6
                );
    } while( true );
  }
  stripList->head = pTVar1;
  pTVar1->next = (TriStripListEntry *)0x0;
  goto LAB_003c4f94;
LAB_003c4f64:
  pTVar6 = pTVar12->next;
  pTVar4 = (TriStripList *)
           (**(code **)((long)RwEngineInstance + 0x270))
                     (*(undefined8 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 8),
                      pTVar12);
  pTVar12 = pTVar6;
  goto joined_r0x003c4dc4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c4cac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 1 | `0x3c4cac` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c4cb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3c4cb4` | **CBRANCH** | `` | `(ram, 0x3c4f94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3c4cb4` | **COPY** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x3c4ccc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x3c4cd0` | **INT_ADD** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (const, 0x268, 8)` | Integer addition |
| 7 | `0x3c4cd0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3c4cd0` | **CAST** | `(unique, 0x10000375, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x3c4cd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000037d, 8)` | Type cast without changing bit representation |
| 10 | `0x3c4cd8` | **INT_ADD** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000385, 8), (unique, 0x10000075, 8)` | Integer addition |
| 11 | `0x3c4cd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x3c4cd8` | **INT_ADD** | `(unique, 0x10000075, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 13 | `0x3c4cd8` | **CAST** | `(unique, 0x10000385, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x3c4cd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000038d, 8)` | Type cast without changing bit representation |
| 15 | `0x3c4cdc` | **CALLIND** | `(unique, 0x10000395, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x3c4cdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3c4cdc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c4cdc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000395, 8)` | Type cast without changing bit representation |
| 19 | `0x3c4ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x3c4ce4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3c4ce4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3c4ce4` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3c4ce4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c4ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x3c4ce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 26 | `0x3c4ce8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3c4cec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x3c4cec` | **CBRANCH** | `` | `(ram, 0x3c4d18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3c4cf0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x3c4cf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x3c4cf4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3c4cf4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3c4cf4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3c4cf4` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3c4cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3c4cf8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 37 | `0x3c4cfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x6, 4)` | Integer addition |
| 38 | `0x3c4d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 39 | `0x3c4d00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3c4d00` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3c4d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3c4d04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x3c4d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3c4d08` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x3c4d08` | **CBRANCH** | `` | `(ram, 0x3c4cf4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3c4d0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x3c4d10` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 48 | `0x3c4d14` | **BRANCH** | `` | `(ram, 0x3c4d1c, 1)` | Unconditional jump to target address |
| 49 | `0x3c4d18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x3c4d1c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3c4d1c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3c4d1c` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3c4d20` | **INT_ADD** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x248, 8)` | Integer addition |
| 54 | `0x3c4d20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x3c4d20` | **CAST** | `(unique, 0x1000039d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 56 | `0x3c4d20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8)` | Type cast without changing bit representation |
| 57 | `0x3c4d24` | **CALLIND** | `(unique, 0x100003ad, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x3c4d24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3c4d24` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3c4d24` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 61 | `0x3c4d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x4000, 8)` | Store value to memory address |
| 62 | `0x3c4d28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3c4d28` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3c4d28` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3c4d2c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 66 | `0x3c4d2c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3c4d30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x3c4d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3c4d34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x3c4d34` | **CBRANCH** | `` | `(ram, 0x3c4d90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3c4d38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 72 | `0x3c4d38` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3c4d3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x3c4d3c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x3c4d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3c4d40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 77 | `0x3c4d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 78 | `0x3c4d44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3c4d44` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3c4d44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3c4d48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x3c4d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3c4d4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x3c4d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 85 | `0x3c4d50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3c4d50` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3c4d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3c4d54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x3c4d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3c4d58` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 91 | `0x3c4d5c` | **CBRANCH** | `` | `(ram, 0x3c4d90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3c4d60` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 93 | `0x3c4d64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 94 | `0x3c4d64` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3c4d64` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3c4d64` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3c4d64` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3c4d64` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3c4d68` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 100 | `0x3c4d68` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3c4d6c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 102 | `0x3c4d6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3c4d70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 104 | `0x3c4d70` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x3c4d70` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x3c4d74` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x3c4d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 108 | `0x3c4d74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3c4d74` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3c4d74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3c4d78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x3c4d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3c4d7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 114 | `0x3c4d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 115 | `0x3c4d80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3c4d80` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3c4d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3c4d84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x3c4d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3c4d88` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 121 | `0x3c4d8c` | **CBRANCH** | `` | `(ram, 0x3c4d64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3c4d90` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3c4d90` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3c4d94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 125 | `0x3c4d94` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3c4d98` | **INT_ADD** | `(unique, 0x100003bd, 8)` | `(unique, 0x100003b5, 8), (const, 0x250, 8)` | Integer addition |
| 127 | `0x3c4d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x3c4d98` | **CAST** | `(unique, 0x100003b5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 129 | `0x3c4d98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003bd, 8)` | Type cast without changing bit representation |
| 130 | `0x3c4d9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 131 | `0x3c4d9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3c4d9c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3c4da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 8)` | Store value to memory address |
| 134 | `0x3c4da0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3c4da0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3c4da0` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3c4da8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 138 | `0x3c4dac` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x3c4dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3c4db4` | **INT_ADD** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003c5, 8), (const, 0x270, 8)` | Integer addition |
| 141 | `0x3c4db4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x3c4db4` | **CAST** | `(unique, 0x100003c5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 143 | `0x3c4db4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003cd, 8)` | Type cast without changing bit representation |
| 144 | `0x3c4dbc` | **INT_ADD** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003d5, 8), (unique, 0x10000125, 8)` | Integer addition |
| 145 | `0x3c4dbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x3c4dbc` | **INT_ADD** | `(unique, 0x10000125, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 147 | `0x3c4dbc` | **CAST** | `(unique, 0x100003d5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 148 | `0x3c4dbc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003dd, 8)` | Type cast without changing bit representation |
| 149 | `0x3c4dc0` | **CALLIND** | `(unique, 0x100003e5, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 150 | `0x3c4dc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3c4dc0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3c4dc0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003e5, 8)` | Type cast without changing bit representation |
| 153 | `0x3c4dc4` | **INT_NOTEQUAL** | `(unique, 0x1000024d, 1)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x3c4dc4` | **CBRANCH** | `` | `(ram, 0x3c4df0, 1), (unique, 0x1000024d, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3c4dc4` | **MULTIEQUAL** | `(unique, 0x10000245, 8)` | `(unique, 0x1000035d, 8), (unique, 0x10000365, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3c4dc4` | **MULTIEQUAL** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3c4dc4` | **MULTIEQUAL** | `(unique, 0x10000256, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3c4dc4` | **MULTIEQUAL** | `(unique, 0x1000025e, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3c4dc4` | **COPY** | `(unique, 0x1000035d, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 160 | `0x3c4dcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x3c4dcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3c4dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 163 | `0x3c4dd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3c4dd4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3c4dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3c4ddc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 167 | `0x3c4de0` | **INT_ADD** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x270, 8)` | Integer addition |
| 168 | `0x3c4de0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x3c4de0` | **CAST** | `(unique, 0x100003fd, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 170 | `0x3c4de0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000405, 8)` | Type cast without changing bit representation |
| 171 | `0x3c4de8` | **INT_ADD** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (unique, 0x1000013d, 8)` | Integer addition |
| 172 | `0x3c4de8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x3c4de8` | **INT_ADD** | `(unique, 0x1000013d, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 174 | `0x3c4de8` | **CAST** | `(unique, 0x1000040d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 175 | `0x3c4de8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000415, 8)` | Type cast without changing bit representation |
| 176 | `0x3c4dec` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 177 | `0x3c4dec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3c4dec` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3c4df0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 180 | `0x3c4df0` | **CBRANCH** | `` | `(ram, 0x3c4e48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 181 | `0x3c4df0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000256, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3c4df0` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(unique, 0x1000025e, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3c4df4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x3c4df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3c4df4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x3c4df4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 187 | `0x3c4df8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 188 | `0x3c4df8` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3c4e00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 190 | `0x3c4e04` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 191 | `0x3c4e04` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 192 | `0x3c4e04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3c4e04` | **COPY** | `(unique, 0x10000355, 8)` | `(unique, 0x10000245, 8)` | Direct copy/assignment of a value |
| 194 | `0x3c4e08` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 195 | `0x3c4e08` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000355, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3c4e08` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3c4e0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 198 | `0x3c4e10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 199 | `0x3c4e14` | **CBRANCH** | `` | `(ram, 0x3c4ea8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x3c4e18` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x3c4e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3c4e1c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x3c4e1c` | **CBRANCH** | `` | `(ram, 0x3c4e08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3c4e20` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 205 | `0x3c4e24` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x3c4e24` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 207 | `0x3c4e24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3c4e28` | **COPY** | `(unique, 0x10000305, 8)` | `(unique, 0x10000245, 8)` | Direct copy/assignment of a value |
| 209 | `0x3c4e2c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 210 | `0x3c4e2c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000305, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3c4e2c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3c4e30` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 213 | `0x3c4e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 214 | `0x3c4e38` | **CBRANCH** | `` | `(ram, 0x3c4ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3c4e3c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x3c4e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3c4e40` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 218 | `0x3c4e40` | **CBRANCH** | `` | `(ram, 0x3c4e2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 219 | `0x3c4e48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x3c4e48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3c4e4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 222 | `0x3c4e4c` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3c4e50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 224 | `0x3c4e50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3c4e50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3c4e54` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x3c4e54` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 228 | `0x3c4e54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x3c4e58` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 230 | `0x3c4e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 231 | `0x3c4e58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3c4e58` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3c4e58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x3c4e5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000185, 8)` | Load value from memory address |
| 235 | `0x3c4e5c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3c4e60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x3c4e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3c4e64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 239 | `0x3c4e64` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3c4e68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 241 | `0x3c4e6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 242 | `0x3c4e70` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 243 | `0x3c4e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 244 | `0x3c4e70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3c4e70` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3c4e70` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x3c4e74` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 248 | `0x3c4e78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 249 | `0x3c4e78` | **CBRANCH** | `` | `(ram, 0x3c4ea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 250 | `0x3c4e78` | **COPY** | `(unique, 0x10000345, 8)` | `(unique, 0x10000245, 8)` | Direct copy/assignment of a value |
| 251 | `0x3c4e80` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 252 | `0x3c4e80` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 253 | `0x3c4e80` | **CBRANCH** | `` | `(ram, 0x3c4eec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3c4e80` | **COPY** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000245, 8)` | Direct copy/assignment of a value |
| 255 | `0x3c4e84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 256 | `0x3c4e84` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3c4e88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x3c4e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3c4e8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8)` | Load value from memory address |
| 260 | `0x3c4e8c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3c4e90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 262 | `0x3c4e94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 263 | `0x3c4e98` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 264 | `0x3c4e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 265 | `0x3c4e98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3c4e98` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3c4e98` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x3c4e9c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 269 | `0x3c4e9c` | **COPY** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000245, 8)` | Direct copy/assignment of a value |
| 270 | `0x3c4ea8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 271 | `0x3c4eac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 272 | `0x3c4eac` | **CBRANCH** | `` | `(ram, 0x3c4eec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 273 | `0x3c4eac` | **COPY** | `(unique, 0x1000032d, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 274 | `0x3c4eb0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 275 | `0x3c4eb0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 276 | `0x3c4eb0` | **CBRANCH** | `` | `(ram, 0x3c4eec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 277 | `0x3c4eb0` | **COPY** | `(unique, 0x10000335, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 278 | `0x3c4eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 279 | `0x3c4eb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3c4eb4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3c4eb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x3c4eb8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 283 | `0x3c4ebc` | **BRANCH** | `` | `(ram, 0x3c4eec, 1)` | Unconditional jump to target address |
| 284 | `0x3c4ebc` | **COPY** | `(unique, 0x1000033d, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 285 | `0x3c4ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 286 | `0x3c4ec0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3c4ec0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3c4ec0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x3c4ec4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 290 | `0x3c4ec8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 291 | `0x3c4ec8` | **CBRANCH** | `` | `(ram, 0x3c4eec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 292 | `0x3c4ec8` | **COPY** | `(unique, 0x10000315, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 293 | `0x3c4ecc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 294 | `0x3c4ecc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 295 | `0x3c4ecc` | **CBRANCH** | `` | `(ram, 0x3c4eec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 296 | `0x3c4ecc` | **COPY** | `(unique, 0x1000031d, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 297 | `0x3c4ed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 298 | `0x3c4ed0` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3c4ed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 300 | `0x3c4ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3c4ed8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 302 | `0x3c4ed8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3c4edc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 304 | `0x3c4ee0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 305 | `0x3c4ee4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 306 | `0x3c4ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 307 | `0x3c4ee4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3c4ee4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3c4ee4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x3c4ee8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 311 | `0x3c4ee8` | **COPY** | `(unique, 0x10000325, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 312 | `0x3c4eec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x3c4eec` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000030d, 8), (unique, 0x10000315, 8), (unique, 0x1000031d...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3c4eec` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3c4eec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3c4eec` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3c4eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3c4ef0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer addition |
| 319 | `0x3c4ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 320 | `0x3c4ef4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3c4ef4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3c4ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3c4ef8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x3c4ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3c4efc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 326 | `0x3c4efc` | **CBRANCH** | `` | `(ram, 0x3c4f30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 327 | `0x3c4f00` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 328 | `0x3c4f04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 329 | `0x3c4f04` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3c4f04` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3c4f04` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x3c4f04` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x3c4f04` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x3c4f08` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 335 | `0x3c4f08` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x3c4f0c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 337 | `0x3c4f0c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 338 | `0x3c4f0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x3c4f10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 340 | `0x3c4f14` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 341 | `0x3c4f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 342 | `0x3c4f14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3c4f14` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3c4f14` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x3c4f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x3c4f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3c4f1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 348 | `0x3c4f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 349 | `0x3c4f20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3c4f20` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3c4f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3c4f24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 353 | `0x3c4f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3c4f28` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 355 | `0x3c4f2c` | **CBRANCH** | `` | `(ram, 0x3c4f04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 356 | `0x3c4f30` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3c4f30` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3c4f34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8)` | Load value from memory address |
| 359 | `0x3c4f34` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x3c4f38` | **INT_ADD** | `(unique, 0x100003f5, 8)` | `(unique, 0x100003ed, 8), (const, 0x250, 8)` | Integer addition |
| 361 | `0x3c4f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 362 | `0x3c4f38` | **CAST** | `(unique, 0x100003ed, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 363 | `0x3c4f38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003f5, 8)` | Type cast without changing bit representation |
| 364 | `0x3c4f3c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 365 | `0x3c4f3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3c4f3c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3c4f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000245, 8), (register, 0x40b8, 8)` | Integer equality comparison (==) |
| 368 | `0x3c4f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000215, 8), (const, 0x0, 8)` | Store value to memory address |
| 369 | `0x3c4f48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3c4f48` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3c4f48` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x3c4f4c` | **CBRANCH** | `` | `(ram, 0x3c4f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x3c4f4c` | **COPY** | `(unique, 0x100002ed, 8)` | `(unique, 0x10000245, 8)` | Direct copy/assignment of a value |
| 374 | `0x3c4f50` | **MULTIEQUAL** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002ed, 8), (unique, 0x100002f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3c4f50` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x100002fd, 8)` | Direct copy/assignment of a value |
| 376 | `0x3c4f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x3c4f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3c4f58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 379 | `0x3c4f5c` | **CBRANCH** | `` | `(ram, 0x3c4f50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 380 | `0x3c4f5c` | **COPY** | `(unique, 0x100002f5, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 381 | `0x3c4f68` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 382 | `0x3c4f6c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x3c4f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000245, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x3c4f74` | **INT_ADD** | `(unique, 0x10000425, 8)` | `(unique, 0x1000041d, 8), (const, 0x270, 8)` | Integer addition |
| 385 | `0x3c4f74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x3c4f74` | **CAST** | `(unique, 0x1000041d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 387 | `0x3c4f74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000425, 8)` | Type cast without changing bit representation |
| 388 | `0x3c4f7c` | **INT_ADD** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (unique, 0x1000022d, 8)` | Integer addition |
| 389 | `0x3c4f7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x3c4f7c` | **INT_ADD** | `(unique, 0x1000022d, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 391 | `0x3c4f7c` | **CAST** | `(unique, 0x1000042d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 392 | `0x3c4f7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000435, 8)` | Type cast without changing bit representation |
| 393 | `0x3c4f80` | **CALLIND** | `(unique, 0x1000043d, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x10000245, 8)` | Indirect (virtual/computed) function call |
| 394 | `0x3c4f80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3c4f80` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3c4f80` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000043d, 8)` | Type cast without changing bit representation |
| 397 | `0x3c4f88` | **COPY** | `(unique, 0x10000365, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 398 | `0x3c4f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000235, 8), (register, 0x4000, 8)` | Store value to memory address |
| 399 | `0x3c4f8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000256, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3c4f8c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(unique, 0x1000025e, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3c4f8c` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x3c4f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 403 | `0x3c4f90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x3c4f90` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3c4f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x3c4f94` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100002e5, 8), (unique, 0x1000024e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x3c4f94` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3c4f94` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x3c4fa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 410 | `0x3c4fa8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 411 | `0x3c4fa8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 412 | `0x3c4fa8` | **COPY** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stripList | (register, 0x4000, 8) | ? | — | 1561 | 1647 | 86 |
| maintainWinding | (register, 0x4008, 4) | ? | — | 381 | 612 | 231 |
| pRVar3 | (unique, 0xe300, 8) | ? | — | 167 | 1627 | 1460 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 109 | 1672 | 1563 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 1199 | 1632 | 433 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 631 | 1199 | 568 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 285 | 1636 | 1351 |
| lVar2 | (register, 0x4000, 8) | ? | — | 107 | 1098 | 991 |
| lVar2 | (register, 0x4000, 8) | ? | — | 99 | 1098 | 999 |
| lVar2 | (register, 0x4000, 8) | ? | — | 632 | 1098 | 466 |
| pTVar1 | (register, 0x4000, 8) | ? | — | 246 | 1669 | 1423 |
| pTVar7 | (register, 0x4040, 8) | ? | — | 1586 | 1650 | 64 |
| pTVar6 | (unique, 0x10000305, 8) | ? | — | 1291 | 1651 | 360 |
| pTVar6 | (unique, 0x1000030d, 8) | ? | — | 1293 | 1652 | 359 |
| pTVar6 | (unique, 0x10000315, 8) | ? | — | 1293 | 1653 | 360 |
| pTVar6 | (unique, 0x1000031d, 8) | ? | — | 1293 | 1654 | 361 |
| pTVar6 | (unique, 0x10000325, 8) | ? | — | 1293 | 1655 | 362 |
| pTVar6 | (unique, 0x1000032d, 8) | ? | — | 1293 | 1656 | 363 |
| pTVar6 | (unique, 0x10000335, 8) | ? | — | 1293 | 1657 | 364 |
| pTVar6 | (unique, 0x1000033d, 8) | ? | — | 1293 | 1658 | 365 |
| pTVar6 | (unique, 0x10000345, 8) | ? | — | 1293 | 1659 | 366 |
| pTVar6 | (unique, 0x1000034d, 8) | ? | — | 1293 | 1660 | 367 |
| pTVar6 | (unique, 0x10000355, 8) | ? | — | 1296 | 1661 | 365 |
| pTVar6 | (register, 0x4040, 8) | ? | — | 1159 | 1567 | 408 |
| pTVar6 | (register, 0x4040, 8) | ? | — | 70 | 1159 | 1089 |
| pTVar6 | (register, 0x4040, 8) | ? | — | 95 | 1159 | 1064 |
| pTVar6 | (register, 0x40b8, 8) | ? | — | 111 | 1583 | 1472 |
| pTVar6 | (register, 0x40b8, 8) | ? | — | 498 | 1614 | 1116 |
| pTVar6 | (register, 0x40b8, 8) | ? | — | 1296 | 1658 | 362 |
| pTVar6 | (register, 0x40b8, 8) | ? | — | 311 | 1296 | 985 |
| pTVar6 | (register, 0x40b8, 8) | ? | — | 1291 | 1655 | 364 |
| pTVar6 | (register, 0x40b8, 8) | ? | — | 339 | 1291 | 952 |
| pTVar6 | (register, 0x40b8, 8) | ? | — | 553 | 1663 | 1110 |
| RVar5 | (unique, 0x22f00, 4) | ? | — | 137 | 1315 | 1178 |
| RVar5 | (unique, 0x22f00, 4) | ? | — | 188 | 1315 | 1127 |
| RVar5 | (unique, 0x22f00, 4) | ? | — | 465 | 1363 | 898 |
| RVar5 | (unique, 0x23d00, 4) | ? | — | 423 | 1363 | 940 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 628 | 1333 | 705 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 282 | 1646 | 1364 |
| RVar5 | (register, 0x4040, 4) | ? | — | 177 | 1315 | 1138 |
| RVar5 | (register, 0x4040, 4) | ? | — | 343 | 1333 | 990 |
| RVar5 | (register, 0x4040, 4) | ? | — | 454 | 1363 | 909 |
| pTVar4 | (unique, 0x1000024e, 8) | ? | — | 1097 | 1622 | 525 |
| pTVar4 | (unique, 0x100002e5, 8) | ? | — | 1097 | 1647 | 550 |
| pTVar4 | (register, 0x4000, 8) | ? | — | 1087 | 1097 | 10 |
| pTVar4 | (register, 0x4000, 8) | ? | — | 1622 | 1679 | 57 |
| pTVar4 | (register, 0x4000, 8) | ? | — | 1622 | 1690 | 68 |
| iVar11 | (register, 0x4050, 4) | ? | — | 423 | 1350 | 927 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1350 | 1355 | 5 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1350 | 1354 | 4 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1350 | 1353 | 3 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1350 | 1352 | 2 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1350 | 1351 | 1 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1348 | 1350 | 2 |
| uVar10 | (unique, 0xab00, 8) | ? | — | 440 | 1638 | 1198 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1172 | 1627 | 455 |
| uVar10 | (register, 0x4048, 8) | ? | — | 158 | 1201 | 1043 |
| uVar10 | (register, 0x4048, 8) | ? | — | 175 | 1201 | 1026 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 88 | 1305 | 1217 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 172 | 197 | 25 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 449 | 1367 | 918 |
| uVar9 | (register, 0x4048, 4) | ? | — | 81 | 1305 | 1224 |
| uVar9 | (register, 0x4048, 4) | ? | — | 1304 | 1305 | 1 |
| uVar9 | (register, 0x4048, 4) | ? | — | 440 | 1367 | 927 |
| uVar9 | (register, 0x4048, 4) | ? | — | 1366 | 1367 | 1 |
| pTVar8 | (unique, 0x100002ed, 8) | ? | — | 1150 | 1648 | 498 |
| pTVar8 | (unique, 0x100002f5, 8) | ? | — | 1150 | 1649 | 499 |
| pTVar8 | (unique, 0x100002fd, 8) | ? | — | 1150 | 1650 | 500 |
| pTVar8 | (register, 0x4040, 8) | ? | — | 510 | 1649 | 1139 |
| pTVar12 | (unique, 0x10000245, 8) | ? | — | 242 | 1661 | 1419 |
| pTVar12 | (unique, 0x1000035d, 8) | ? | — | 1620 | 1662 | 42 |
| pTVar12 | (unique, 0x10000365, 8) | ? | — | 1620 | 1663 | 43 |
| pTVar12 | (register, 0x40b0, 8) | ? | — | 226 | 1662 | 1436 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stripList | TriStripList * | 1 |
| maintainWinding | typedef RwBool RwInt32 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4048, 8) | 0x3c4e50 | PTRADD@0x3c4e54, PTRADD@0x3c4e58 |
| lVar2 | (register, 0x4000, 8) | 0x3c4d1c | CALLIND@0x3c4d24 |
| pTVar6 | (register, 0x4040, 8) | 0x3c4cf4 | PTRSUB@0x3c4cf4, PTRSUB@0x3c4d04 |
| pTVar6 | (register, 0x40b8, 8) | 0x3c4eec | PTRSUB@0x3c4ef8, PTRSUB@0x3c4f04, PTRSUB@0x3c4f24, PTRSUB@0x3c4f34, INT_EQUAL@0x3c4f40,... |
| pTVar6 | (register, 0x40b8, 8) | 0x3c4e08 | PTRSUB@0x3c4e08, COPY@0x3c4eac, COPY@0x3c4eb0, COPY@0x3c4ebc, PTRSUB@0x3c4e18 |
| pTVar6 | (register, 0x40b8, 8) | 0x3c4e2c | PTRSUB@0x3c4e2c, COPY@0x3c4ec8, COPY@0x3c4ecc, PTRSUB@0x3c4ed0, COPY@0x3c4ee8, PTRSUB@0... |
| RVar5 | (register, 0x4040, 4) | 0x3c4d64 | INT_ZEXT@0x3c4d74 |
| RVar5 | (register, 0x4040, 4) | 0x3c4e50 | INT_SUB@0x3c4e50, INT_ZEXT@0x3c4e58, INT_AND@0x3c4e80 |
| RVar5 | (register, 0x4040, 4) | 0x3c4f04 | INT_ZEXT@0x3c4f14 |
| pTVar4 | (unique, 0x1000024e, 8) | 0x3c4dc4 | MULTIEQUAL@0x3c4f94 |
| pTVar4 | (register, 0x4000, 8) | 0x3c4f94 | SUBPIECE@0x3c4fa8 |
| iVar11 | (register, 0x4050, 4) | 0x3c4eec | INT_ADD@0x3c4ef0 |
| uVar10 | (register, 0x4048, 8) | 0x3c4d64 | PTRADD@0x3c4d6c, SUBPIECE@0x3c4d70 |
| uVar9 | (register, 0x4048, 4) | 0x3c4cf4 | INT_ADD@0x3c4cf8 |
| uVar9 | (register, 0x4048, 4) | 0x3c4f04 | INT_ZEXT@0x3c4f0c, INT_ADD@0x3c4f10 |
| pTVar8 | (unique, 0x100002fd, 8) | 0x3c4f50 | COPY@0x3c4f50 |
| pTVar12 | (unique, 0x10000245, 8) | 0x3c4dc4 | INT_NOTEQUAL@0x3c4dc4, INT_EQUAL@0x3c4df0, COPY@0x3c4e04, COPY@0x3c4e28, PTRSUB@0x3c4e5... |

### SSA Def-Use Graph

Nodes: 73 | Edges: 247

## Decompiler AST

Nodes: 865 | Edges: 864

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c4c90 | — |
| block_1 | BlockNode | B1 | 0x3c4cb8 | — |
| block_2 | BlockNode | B2 | 0x3c4d18 | — |
| block_3 | BlockNode | B3 | 0x3c4cf0 | — |
| block_4 | BlockNode | B4 | 0x3c4cf4 | — |
| block_5 | BlockNode | B5 | 0x3c4d0c | — |
| block_6 | BlockNode | B6 | 0x3c4d1c | — |
| block_7 | BlockNode | B7 | 0x3c4d38 | — |
| block_8 | BlockNode | B8 | 0x3c4d60 | — |
| block_9 | BlockNode | B9 | 0x3c4d64 | — |
| block_10 | BlockNode | B10 | 0x3c4d90 | — |
| block_11 | BlockNode | B11 | 0x3c4dc4 | — |
| block_12 | BlockNode | B12 | 0x3c4df0 | — |
| block_13 | BlockNode | B13 | 0x3c4e48 | — |
| block_14 | BlockNode | B14 | 0x3c4df4 | — |
| block_15 | BlockNode | B15 | 0x3c4e08 | — |
| block_16 | BlockNode | B16 | 0x3c4ea8 | — |
| block_17 | BlockNode | B17 | 0x3c4eb0 | — |
| block_18 | BlockNode | B18 | 0x3c4eb4 | — |
| block_19 | BlockNode | B19 | 0x3c4e18 | — |
| block_20 | BlockNode | B20 | 0x3c4e20 | — |
| block_21 | BlockNode | B21 | 0x3c4e2c | — |
| block_22 | BlockNode | B22 | 0x3c4ec0 | — |
| block_23 | BlockNode | B23 | 0x3c4ecc | — |
| block_24 | BlockNode | B24 | 0x3c4ed0 | — |
| block_25 | BlockNode | B25 | 0x3c4e3c | — |
| block_26 | BlockNode | B26 | 0x3c4e50 | — |
| block_27 | BlockNode | B27 | 0x3c4e7c | — |
| block_28 | BlockNode | B28 | 0x3c4e84 | — |
| block_29 | BlockNode | B29 | 0x3c4eec | — |
| block_30 | BlockNode | B30 | 0x3c4f00 | — |
| block_31 | BlockNode | B31 | 0x3c4f04 | — |
| block_32 | BlockNode | B32 | 0x3c4f30 | — |
| block_33 | BlockNode | B33 | 0x3c4f50 | — |
| block_34 | BlockNode | B34 | 0x3c4dcc | — |
| block_35 | BlockNode | B35 | 0x3c4f64 | — |
| block_36 | BlockNode | B36 | 0x3c4f8c | — |
| block_37 | BlockNode | B37 | 0x3c4f94 | — |
| stmt_0 | StmtNode | load | 0x3c4cac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c4cac | 1 |
| expr_3 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c4cb4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3c4cb4 | 3 |
| expr_7 | ExprNode | None (ram, 0x3c4f94, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c4cb4 | 4 |
| expr_9 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c4ccc | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c4cd0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000375, 8), (const, 0x268, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3c4cd0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c4cd0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000375, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c4cd0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c4cd8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000385, 8), (unique, 0x10000075, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3c4cd8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c4cd8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000075, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c4cd8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000385, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c4cd8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038d, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3c4cdc | 15 |
| expr_31 | ExprNode | (unique, 0x10000395, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c4cdc | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c4cdc | 17 |
| expr_35 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c4cdc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x10000395, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3c4ce4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c4ce4 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c4ce4 | 21 |
| expr_43 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c4ce4 | 22 |
| expr_45 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c4ce4 | 23 |
| expr_47 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3c4ce4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x3c4ce8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c4ce8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c4cec | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3c4cec | 28 |
| expr_57 | ExprNode | None (ram, 0x3c4d18, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c4cf0 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | load | 0x3c4cf4 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c4cf4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c4cf4 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c4cf4 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c4cf4 | 34 |
| expr_69 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c4cf4 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c4cf8 | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c4cfc | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x6, 4) | — | — |
| stmt_76 | StmtNode | store | 0x3c4d00 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c4d00 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c4d00 | 40 |
| expr_81 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x5d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c4d00 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3c4d04 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c4d04 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c4d08 | 44 |
| expr_89 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3c4d08 | 45 |
| expr_91 | ExprNode | None (ram, 0x3c4cf4, 1), (unique, 0x31400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c4d0c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c4d10 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3c4d14 | 48 |
| expr_97 | ExprNode | None (ram, 0x3c4d1c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c4d18 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c4d1c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c4d1c | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c4d1c | 52 |
| expr_105 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c4d20 | 53 |
| expr_107 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000039d, 8), (const, 0x248, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3c4d20 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c4d20 | 55 |
| expr_111 | ExprNode | (unique, 0x1000039d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c4d20 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a5, 8) | — | — |
| stmt_114 | StmtNode | call | 0x3c4d24 | 57 |
| expr_115 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c4d24 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c4d24 | 59 |
| expr_119 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c4d24 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (unique, 0x100003ad, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3c4d28 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c4d28 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c4d28 | 63 |
| expr_127 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x6d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c4d28 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3c4d2c | 65 |
| expr_131 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c4d2c | 66 |
| expr_133 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3c4d30 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c4d30 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c4d34 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3c4d34 | 70 |
| expr_141 | ExprNode | None (ram, 0x3c4d90, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | load | 0x3c4d38 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c4d38 | 72 |
| expr_145 | ExprNode | (unique, 0x100000bd, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3c4d3c | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c4d3c | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c4d3c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3c4d40 | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3c4d44 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c4d44 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x82, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c4d44 | 79 |
| expr_159 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x82, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c4d44 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_162 | StmtNode | load | 0x3c4d48 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c4d48 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c4d4c | 83 |
| expr_167 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | store | 0x3c4d50 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c4d50 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c4d50 | 86 |
| expr_173 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x8e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c4d50 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3c4d54 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c4d54 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c4d58 | 90 |
| expr_181 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3c4d5c | 91 |
| expr_183 | ExprNode | None (ram, 0x3c4d90, 1), (register, 0x105, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c4d60 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3c4d64 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c4d64 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c4d64 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c4d64 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c4d64 | 97 |
| expr_195 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c4d64 | 98 |
| expr_197 | ExprNode | (unique, 0x100000e5, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3c4d68 | 99 |
| expr_199 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c4d68 | 100 |
| expr_201 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3c4d6c | 101 |
| expr_203 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c4d6c | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_206 | StmtNode | assignment | 0x3c4d70 | 103 |
| expr_207 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c4d70 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c4d70 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c4d74 | 106 |
| expr_213 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_214 | StmtNode | store | 0x3c4d74 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c4d74 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c4d74 | 109 |
| expr_219 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xb5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c4d74 | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_222 | StmtNode | load | 0x3c4d78 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c4d78 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c4d7c | 113 |
| expr_227 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | store | 0x3c4d80 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c4d80 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c4d80 | 116 |
| expr_233 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xc1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c4d80 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3c4d84 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c4d84 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c4d88 | 120 |
| expr_241 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x3c4d8c | 121 |
| expr_243 | ExprNode | None (ram, 0x3c4d64, 1), (register, 0x105, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c4d90 | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c4d90 | 123 |
| expr_247 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_248 | StmtNode | load | 0x3c4d94 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c4d94 | 125 |
| expr_251 | ExprNode | (unique, 0x1000010d, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c4d98 | 126 |
| expr_253 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x100003b5, 8), (const, 0x250, 8) | — | — |
| stmt_254 | StmtNode | load | 0x3c4d98 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c4d98 | 128 |
| expr_257 | ExprNode | (unique, 0x100003b5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c4d98 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bd, 8) | — | — |
| stmt_260 | StmtNode | call | 0x3c4d9c | 130 |
| expr_261 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c4d9c | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c4d9c | 132 |
| expr_265 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xd8, 4) | — | — |
| stmt_266 | StmtNode | store | 0x3c4da0 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c4da0 | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdb, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c4da0 | 135 |
| expr_271 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xdb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c4da0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000115, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c4da8 | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_276 | StmtNode | load | 0x3c4dac | 138 |
| expr_277 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c4dac | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c4db4 | 140 |
| expr_281 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003c5, 8), (const, 0x270, 8) | — | — |
| stmt_282 | StmtNode | load | 0x3c4db4 | 141 |
| expr_283 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c4db4 | 142 |
| expr_285 | ExprNode | (unique, 0x100003c5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c4db4 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cd, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c4dbc | 144 |
| expr_289 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100003d5, 8), (unique, 0x10000125, 8) | — | — |
| stmt_290 | StmtNode | load | 0x3c4dbc | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c4dbc | 146 |
| expr_293 | ExprNode | (unique, 0x10000125, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c4dbc | 147 |
| expr_295 | ExprNode | (unique, 0x100003d5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c4dbc | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003dd, 8) | — | — |
| stmt_298 | StmtNode | call | 0x3c4dc0 | 149 |
| expr_299 | ExprNode | (unique, 0x100003e5, 8) (register, 0x4050, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_300 | StmtNode | assignment | 0x3c4dc0 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c4dc0 | 151 |
| expr_303 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xf1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c4dc0 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (unique, 0x100003e5, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c4dc4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000024d, 1) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x3c4dc4 | 154 |
| expr_309 | ExprNode | None (ram, 0x3c4df0, 1), (unique, 0x1000024d, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c4dc4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000035d, 8), (unique, 0x10000365, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c4dc4 | 156 |
| expr_313 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3c4dc4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000256, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3c4dc4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000025e, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c4dc4 | 159 |
| expr_319 | ExprNode | (unique, 0x1000035d, 8) (register, 0x40b0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x3c4dcc | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c4dcc | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | store | 0x3c4dd4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c4dd4 | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x20f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c4dd4 | 164 |
| expr_329 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x20f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c4dd4 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c4ddc | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c4de0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100003fd, 8), (const, 0x270, 8) | — | — |
| stmt_336 | StmtNode | load | 0x3c4de0 | 168 |
| expr_337 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c4de0 | 169 |
| expr_339 | ExprNode | (unique, 0x100003fd, 8) (ram, 0x99a358, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c4de0 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000405, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c4de8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000040d, 8), (unique, 0x1000013d, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3c4de8 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3c4de8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c4de8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000040d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c4de8 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000415, 8) | — | — |
| stmt_352 | StmtNode | call | 0x3c4dec | 176 |
| expr_353 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3c4dec | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x222, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3c4dec | 178 |
| expr_357 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x222, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c4df0 | 179 |
| expr_359 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x3c4df0 | 180 |
| expr_361 | ExprNode | None (ram, 0x3c4e48, 1), (unique, 0x31600, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c4df0 | 181 |
| expr_363 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000256, 8), (ram, 0x99a358, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3c4df0 | 182 |
| expr_365 | ExprNode | (ram, 0x99b1a8, 4) (unique, 0x1000025e, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_366 | StmtNode | load | 0x3c4df4 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c4df4 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c4df4 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c4df4 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | load | 0x3c4df8 | 187 |
| expr_375 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3c4df8 | 188 |
| expr_377 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3c4e00 | 189 |
| expr_379 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c4e04 | 190 |
| expr_381 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_382 | StmtNode | load | 0x3c4e04 | 191 |
| expr_383 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3c4e04 | 192 |
| expr_385 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3c4e04 | 193 |
| expr_387 | ExprNode | (unique, 0x10000355, 8) (unique, 0x10000245, 8) | — | — |
| stmt_388 | StmtNode | load | 0x3c4e08 | 194 |
| expr_389 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3c4e08 | 195 |
| expr_391 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000355, 8), (register, 0x40b8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3c4e08 | 196 |
| expr_393 | ExprNode | (unique, 0x10000155, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | load | 0x3c4e0c | 197 |
| expr_395 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3c4e10 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_398 | StmtNode | branch | 0x3c4e14 | 199 |
| expr_399 | ExprNode | None (ram, 0x3c4ea8, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | load | 0x3c4e18 | 200 |
| expr_401 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3c4e18 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3c4e1c | 202 |
| expr_405 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x3c4e1c | 203 |
| expr_407 | ExprNode | None (ram, 0x3c4e08, 1), (unique, 0x31400, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3c4e20 | 204 |
| expr_409 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3c4e24 | 205 |
| expr_411 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_412 | StmtNode | load | 0x3c4e24 | 206 |
| expr_413 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3c4e24 | 207 |
| expr_415 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3c4e28 | 208 |
| expr_417 | ExprNode | (unique, 0x10000305, 8) (unique, 0x10000245, 8) | — | — |
| stmt_418 | StmtNode | load | 0x3c4e2c | 209 |
| expr_419 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3c4e2c | 210 |
| expr_421 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000305, 8), (register, 0x40b8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3c4e2c | 211 |
| expr_423 | ExprNode | (unique, 0x10000165, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | load | 0x3c4e30 | 212 |
| expr_425 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3c4e34 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_428 | StmtNode | branch | 0x3c4e38 | 214 |
| expr_429 | ExprNode | None (ram, 0x3c4ec0, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | load | 0x3c4e3c | 215 |
| expr_431 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3c4e3c | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3c4e40 | 217 |
| expr_435 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x3c4e40 | 218 |
| expr_437 | ExprNode | None (ram, 0x3c4e2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_438 | StmtNode | load | 0x3c4e48 | 219 |
| expr_439 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3c4e48 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | load | 0x3c4e4c | 221 |
| expr_443 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000017d, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3c4e4c | 222 |
| expr_445 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3c4e50 | 223 |
| expr_447 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3c4e50 | 224 |
| expr_449 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3c4e50 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3c4e54 | 226 |
| expr_453 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_454 | StmtNode | load | 0x3c4e54 | 227 |
| expr_455 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3c4e54 | 228 |
| expr_457 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3c4e58 | 229 |
| expr_459 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_460 | StmtNode | store | 0x3c4e58 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c4cac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 1 | 0x3c4cac | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c4cb4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c4cb4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c4f94, 1) |  | (ram, 0x3c4f94, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3c4cb4 | (unique, 0x100002e5, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3c4ccc | (register, 0x4048, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a8, 4) | inferred |
| 6 | 0x3c4cd0 | (unique, 0x1000037d, 8) = (unique, 0x10000375, 8) + (const, 0x268, 8) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (const, 0x268, 8) | exact |
| 7 | 0x3c4cd0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3c4cd0 | (unique, 0x10000375, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000375, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x3c4cd0 | (unique, 0xc200, 8) = cast((unique, 0x1000037d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037d, 8) | inferred |
| 10 | 0x3c4cd8 | (unique, 0x1000038d, 8) = (unique, 0x10000385, 8) + (unique, 0x10000075, 8) | (unique, 0x1000038d, 8) | (unique, 0x10000385, 8), (unique, 0x10000075, 8) | exact |
| 11 | 0x3c4cd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x3c4cd8 | (unique, 0x10000075, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000075, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 13 | 0x3c4cd8 | (unique, 0x10000385, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000385, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x3c4cd8 | (unique, 0xc200, 8) = cast((unique, 0x1000038d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038d, 8) | inferred |
| 15 | 0x3c4cdc | (unique, 0x10000395, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x10000395, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3c4cdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40, 4) | inferred |
| 17 | 0x3c4cdc | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x40, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x40, 4) | inferred |
| 18 | 0x3c4cdc | (register, 0x4000, 8) = cast((unique, 0x10000395, 8)) | (register, 0x4000, 8) | (unique, 0x10000395, 8) | inferred |
| 19 | 0x3c4ce4 | *((unique, 0x100002d5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 4) | exact |
| 20 | 0x3c4ce4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 21 | 0x3c4ce4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x44, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x44, 4) | inferred |
| 22 | 0x3c4ce4 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3c4ce4 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 24 | 0x3c4ce4 | *((unique, 0x100002dd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 4) | exact |
| 25 | 0x3c4ce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 26 | 0x3c4ce8 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3c4cec | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3c4cec | if ((unique, 0x31600, 1)) goto (ram, 0x3c4d18, 1) |  | (ram, 0x3c4d18, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x3c4cf0 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x3c4cf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x3c4cf4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 32 | 0x3c4cf4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 33 | 0x3c4cf4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 34 | 0x3c4cf4 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 35 | 0x3c4cf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 36 | 0x3c4cf8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 37 | 0x3c4cfc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x6, 4) | exact |
| 38 | 0x3c4d00 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 39 | 0x3c4d00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 40 | 0x3c4d00 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x5d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x5d, 4) | inferred |
| 41 | 0x3c4d00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 42 | 0x3c4d04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x3c4d04 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 44 | 0x3c4d08 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3c4d08 | if ((unique, 0x31400, 1)) goto (ram, 0x3c4cf4, 1) |  | (ram, 0x3c4cf4, 1), (unique, 0x31400, 1) | inferred |
| 46 | 0x3c4d0c | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 47 | 0x3c4d10 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 48 | 0x3c4d14 | branch((ram, 0x3c4d1c, 1)) |  | (ram, 0x3c4d1c, 1) | inferred |
| 49 | 0x3c4d18 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x3c4d1c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x3c4d1c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 52 | 0x3c4d1c | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 53 | 0x3c4d20 | (unique, 0x100003a5, 8) = (unique, 0x1000039d, 8) + (const, 0x248, 8) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x248, 8) | exact |
| 54 | 0x3c4d20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x3c4d20 | (unique, 0x1000039d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000039d, 8) | (ram, 0x99a358, 8) | inferred |
| 56 | 0x3c4d20 | (unique, 0xc200, 8) = cast((unique, 0x100003a5, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a5, 8) | inferred |
| 57 | 0x3c4d24 | (unique, 0x100003ad, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100003ad, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x3c4d24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 59 | 0x3c4d24 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x6b, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x6b, 4) | inferred |
| 60 | 0x3c4d24 | (register, 0x4000, 8) = cast((unique, 0x100003ad, 8)) | (register, 0x4000, 8) | (unique, 0x100003ad, 8) | inferred |
| 61 | 0x3c4d28 | *((unique, 0x100000a5, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x4000, 8) | exact |
| 62 | 0x3c4d28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 63 | 0x3c4d28 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x6d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x6d, 4) | inferred |
| 64 | 0x3c4d28 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3c4d2c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 66 | 0x3c4d2c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3c4d30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x3c4d30 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 69 | 0x3c4d34 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 70 | 0x3c4d34 | if ((unique, 0x31500, 1)) goto (ram, 0x3c4d90, 1) |  | (ram, 0x3c4d90, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x3c4d38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 72 | 0x3c4d38 | (unique, 0x100000bd, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3c4d3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x3c4d3c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 75 | 0x3c4d3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 76 | 0x3c4d40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 77 | 0x3c4d44 | *((unique, 0xe300, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | exact |
| 78 | 0x3c4d44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x82, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x82, 4) | inferred |
| 79 | 0x3c4d44 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x82, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x82, 4) | inferred |
| 80 | 0x3c4d44 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 81 | 0x3c4d48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x3c4d48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 83 | 0x3c4d4c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 84 | 0x3c4d50 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 85 | 0x3c4d50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8e, 4) | inferred |
| 86 | 0x3c4d50 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x8e, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x8e, 4) | inferred |
| 87 | 0x3c4d50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 88 | 0x3c4d54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x3c4d54 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 90 | 0x3c4d58 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 91 | 0x3c4d5c | if ((register, 0x105, 1)) goto (ram, 0x3c4d90, 1) |  | (ram, 0x3c4d90, 1), (register, 0x105, 1) | inferred |
| 92 | 0x3c4d60 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 93 | 0x3c4d64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 94 | 0x3c4d64 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 95 | 0x3c4d64 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 96 | 0x3c4d64 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 97 | 0x3c4d64 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 98 | 0x3c4d64 | (unique, 0x100000e5, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x3c4d68 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 100 | 0x3c4d68 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x3c4d6c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 102 | 0x3c4d6c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 103 | 0x3c4d70 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 104 | 0x3c4d70 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 105 | 0x3c4d70 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 106 | 0x3c4d74 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 107 | 0x3c4d74 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 108 | 0x3c4d74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb5, 4) | inferred |
| 109 | 0x3c4d74 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xb5, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xb5, 4) | inferred |
| 110 | 0x3c4d74 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 111 | 0x3c4d78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x3c4d78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 113 | 0x3c4d7c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 114 | 0x3c4d80 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 115 | 0x3c4d80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc1, 4) | inferred |
| 116 | 0x3c4d80 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xc1, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xc1, 4) | inferred |
| 117 | 0x3c4d80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 118 | 0x3c4d84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x3c4d84 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 120 | 0x3c4d88 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 121 | 0x3c4d8c | if ((register, 0x105, 1)) goto (ram, 0x3c4d64, 1) |  | (ram, 0x3c4d64, 1), (register, 0x105, 1) | inferred |
| 122 | 0x3c4d90 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 123 | 0x3c4d90 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 124 | 0x3c4d94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 125 | 0x3c4d94 | (unique, 0x1000010d, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 126 | 0x3c4d98 | (unique, 0x100003bd, 8) = (unique, 0x100003b5, 8) + (const, 0x250, 8) | (unique, 0x100003bd, 8) | (unique, 0x100003b5, 8), (const, 0x250, 8) | exact |
| 127 | 0x3c4d98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x3c4d98 | (unique, 0x100003b5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003b5, 8) | (ram, 0x99a358, 8) | inferred |
| 129 | 0x3c4d98 | (unique, 0xc200, 8) = cast((unique, 0x100003bd, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bd, 8) | inferred |
| 130 | 0x3c4d9c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x3c4d9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd8, 4) | inferred |
| 132 | 0x3c4d9c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xd8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xd8, 4) | inferred |
| 133 | 0x3c4da0 | *((unique, 0x10000115, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 8) | exact |
| 134 | 0x3c4da0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdb, 4) | inferred |
| 135 | 0x3c4da0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xdb, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xdb, 4) | inferred |
| 136 | 0x3c4da0 | (unique, 0x10000115, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3c4da8 | (register, 0x4048, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a8, 4) | inferred |
| 138 | 0x3c4dac | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x3c4dac | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 140 | 0x3c4db4 | (unique, 0x100003cd, 8) = (unique, 0x100003c5, 8) + (const, 0x270, 8) | (unique, 0x100003cd, 8) | (unique, 0x100003c5, 8), (const, 0x270, 8) | exact |
| 141 | 0x3c4db4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x3c4db4 | (unique, 0x100003c5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003c5, 8) | (ram, 0x99a358, 8) | inferred |
| 143 | 0x3c4db4 | (unique, 0xc200, 8) = cast((unique, 0x100003cd, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cd, 8) | inferred |
| 144 | 0x3c4dbc | (unique, 0x100003dd, 8) = (unique, 0x100003d5, 8) + (unique, 0x10000125, 8) | (unique, 0x100003dd, 8) | (unique, 0x100003d5, 8), (unique, 0x10000125, 8) | exact |
| 145 | 0x3c4dbc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x3c4dbc | (unique, 0x10000125, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000125, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 147 | 0x3c4dbc | (unique, 0x100003d5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003d5, 8) | (ram, 0x99a358, 8) | inferred |
| 148 | 0x3c4dbc | (unique, 0xc200, 8) = cast((unique, 0x100003dd, 8)) | (unique, 0xc200, 8) | (unique, 0x100003dd, 8) | inferred |
| 149 | 0x3c4dc0 | (unique, 0x100003e5, 8) = (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) | (unique, 0x100003e5, 8) | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 150 | 0x3c4dc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf1, 4) | inferred |
| 151 | 0x3c4dc0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xf1, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xf1, 4) | inferred |
| 152 | 0x3c4dc0 | (register, 0x4000, 8) = cast((unique, 0x100003e5, 8)) | (register, 0x4000, 8) | (unique, 0x100003e5, 8) | inferred |
| 153 | 0x3c4dc4 | (unique, 0x1000024d, 1) = int_notequal((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 1) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 154 | 0x3c4dc4 | if ((unique, 0x1000024d, 1)) goto (ram, 0x3c4df0, 1) |  | (ram, 0x3c4df0, 1), (unique, 0x1000024d, 1) | inferred |
| 155 | 0x3c4dc4 | (unique, 0x10000245, 8) = phi((unique, 0x1000035d, 8), (unique, 0x10000365, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000035d, 8), (unique, 0x10000365, 8) | inferred |
| 156 | 0x3c4dc4 | (unique, 0x1000024e, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x3c4dc4 | (unique, 0x10000256, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000256, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 158 | 0x3c4dc4 | (unique, 0x1000025e, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (unique, 0x1000025e, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 159 | 0x3c4dc4 | (unique, 0x1000035d, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000035d, 8) | (register, 0x40b0, 8) | inferred |
| 160 | 0x3c4dcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x3c4dcc | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 162 | 0x3c4dd4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 163 | 0x3c4dd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20f, 4) | inferred |
| 164 | 0x3c4dd4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x20f, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x20f, 4) | inferred |
| 165 | 0x3c4dd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 166 | 0x3c4ddc | (register, 0x4048, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a8, 4) | inferred |
| 167 | 0x3c4de0 | (unique, 0x10000405, 8) = (unique, 0x100003fd, 8) + (const, 0x270, 8) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0x270, 8) | exact |
| 168 | 0x3c4de0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x3c4de0 | (unique, 0x100003fd, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003fd, 8) | (ram, 0x99a358, 8) | inferred |
| 170 | 0x3c4de0 | (unique, 0xc200, 8) = cast((unique, 0x10000405, 8)) | (unique, 0xc200, 8) | (unique, 0x10000405, 8) | inferred |
| 171 | 0x3c4de8 | (unique, 0x10000415, 8) = (unique, 0x1000040d, 8) + (unique, 0x1000013d, 8) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (unique, 0x1000013d, 8) | exact |
| 172 | 0x3c4de8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x3c4de8 | (unique, 0x1000013d, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000013d, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 174 | 0x3c4de8 | (unique, 0x1000040d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000040d, 8) | (ram, 0x99a358, 8) | inferred |
| 175 | 0x3c4de8 | (unique, 0xc200, 8) = cast((unique, 0x10000415, 8)) | (unique, 0xc200, 8) | (unique, 0x10000415, 8) | inferred |
| 176 | 0x3c4dec | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 177 | 0x3c4dec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x222, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x222, 4) | inferred |
| 178 | 0x3c4dec | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x222, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x222, 4) | inferred |
| 179 | 0x3c4df0 | (unique, 0x31600, 1) = int_equal((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 180 | 0x3c4df0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c4e48, 1) |  | (ram, 0x3c4e48, 1), (unique, 0x31600, 1) | inferred |
| 181 | 0x3c4df0 | (ram, 0x99a358, 8) = phi((unique, 0x10000256, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000256, 8), (ram, 0x99a358, 8) | inferred |
| 182 | 0x3c4df0 | (ram, 0x99b1a8, 4) = phi((unique, 0x1000025e, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (unique, 0x1000025e, 4), (ram, 0x99b1a8, 4) | inferred |
| 183 | 0x3c4df4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x3c4df4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 185 | 0x3c4df4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 186 | 0x3c4df4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 187 | 0x3c4df8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 188 | 0x3c4df8 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x3c4e00 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 190 | 0x3c4e04 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 191 | 0x3c4e04 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 192 | 0x3c4e04 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 193 | 0x3c4e04 | (unique, 0x10000355, 8) = copy((unique, 0x10000245, 8)) | (unique, 0x10000355, 8) | (unique, 0x10000245, 8) | inferred |
| 194 | 0x3c4e08 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 195 | 0x3c4e08 | (register, 0x40b8, 8) = phi((unique, 0x10000355, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000355, 8), (register, 0x40b8, 8) | inferred |
| 196 | 0x3c4e08 | (unique, 0x10000155, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 197 | 0x3c4e0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 198 | 0x3c4e10 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 199 | 0x3c4e14 | if ((register, 0x108, 1)) goto (ram, 0x3c4ea8, 1) |  | (ram, 0x3c4ea8, 1), (register, 0x108, 1) | inferred |
| 200 | 0x3c4e18 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x3c4e18 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 202 | 0x3c4e1c | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 203 | 0x3c4e1c | if ((unique, 0x31400, 1)) goto (ram, 0x3c4e08, 1) |  | (ram, 0x3c4e08, 1), (unique, 0x31400, 1) | inferred |
| 204 | 0x3c4e20 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 205 | 0x3c4e24 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 206 | 0x3c4e24 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 207 | 0x3c4e24 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 208 | 0x3c4e28 | (unique, 0x10000305, 8) = copy((unique, 0x10000245, 8)) | (unique, 0x10000305, 8) | (unique, 0x10000245, 8) | inferred |
| 209 | 0x3c4e2c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 210 | 0x3c4e2c | (register, 0x40b8, 8) = phi((unique, 0x10000305, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000305, 8), (register, 0x40b8, 8) | inferred |
| 211 | 0x3c4e2c | (unique, 0x10000165, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 212 | 0x3c4e30 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 213 | 0x3c4e34 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 214 | 0x3c4e38 | if ((register, 0x108, 1)) goto (ram, 0x3c4ec0, 1) |  | (ram, 0x3c4ec0, 1), (register, 0x108, 1) | inferred |
| 215 | 0x3c4e3c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x3c4e3c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 217 | 0x3c4e40 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 218 | 0x3c4e40 | if ((unique, 0x31400, 1)) goto (ram, 0x3c4e2c, 1) |  | (ram, 0x3c4e2c, 1), (unique, 0x31400, 1) | inferred |
| 219 | 0x3c4e48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x3c4e48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 221 | 0x3c4e4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000017d, 8) | exact |
| 222 | 0x3c4e4c | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x3c4e50 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 224 | 0x3c4e50 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 225 | 0x3c4e50 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 226 | 0x3c4e54 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 227 | 0x3c4e54 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 228 | 0x3c4e54 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 229 | 0x3c4e58 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 230 | 0x3c4e58 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 231 | 0x3c4e58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x164, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x164, 4) | inferred |
| 232 | 0x3c4e58 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x164, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x164, 4) | inferred |
| 233 | 0x3c4e58 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 234 | 0x3c4e5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000185, 8) | exact |
| 235 | 0x3c4e5c | (unique, 0x10000185, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 236 | 0x3c4e60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x3c4e60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 238 | 0x3c4e64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 239 | 0x3c4e64 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x3c4e68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 241 | 0x3c4e6c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 242 | 0x3c4e70 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 243 | 0x3c4e70 | *((unique, 0xe300, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | exact |
| 244 | 0x3c4e70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17b, 4) | inferred |
| 245 | 0x3c4e70 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x17b, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x17b, 4) | inferred |
| 246 | 0x3c4e70 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 247 | 0x3c4e74 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 248 | 0x3c4e78 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 249 | 0x3c4e78 | if ((unique, 0x31500, 1)) goto (ram, 0x3c4ea0, 1) |  | (ram, 0x3c4ea0, 1), (unique, 0x31500, 1) | inferred |
| 250 | 0x3c4e78 | (unique, 0x10000345, 8) = copy((unique, 0x10000245, 8)) | (unique, 0x10000345, 8) | (unique, 0x10000245, 8) | inferred |
| 251 | 0x3c4e80 | (unique, 0x30a00, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 252 | 0x3c4e80 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 253 | 0x3c4e80 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c4eec, 1) |  | (ram, 0x3c4eec, 1), (unique, 0x30c00, 1) | inferred |
| 254 | 0x3c4e80 | (unique, 0x1000030d, 8) = copy((unique, 0x10000245, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000245, 8) | inferred |
| 255 | 0x3c4e84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 256 | 0x3c4e84 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 257 | 0x3c4e88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x3c4e88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 259 | 0x3c4e8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001ad, 8) | exact |
| 260 | 0x3c4e8c | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x3c4e90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 262 | 0x3c4e94 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 263 | 0x3c4e98 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 264 | 0x3c4e98 | *((unique, 0xe300, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | exact |
| 265 | 0x3c4e98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19b, 4) | inferred |
| 266 | 0x3c4e98 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x19b, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x19b, 4) | inferred |
| 267 | 0x3c4e98 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 268 | 0x3c4e9c | (register, 0x4050, 4) = copy((const, 0x3, 4)) | (register, 0x4050, 4) | (const, 0x3, 4) | inferred |
| 269 | 0x3c4e9c | (unique, 0x1000034d, 8) = copy((unique, 0x10000245, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000245, 8) | inferred |
| 270 | 0x3c4ea8 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 271 | 0x3c4eac | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 272 | 0x3c4eac | if ((unique, 0x31500, 1)) goto (ram, 0x3c4eec, 1) |  | (ram, 0x3c4eec, 1), (unique, 0x31500, 1) | inferred |
| 273 | 0x3c4eac | (unique, 0x1000032d, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000032d, 8) | (register, 0x40b8, 8) | inferred |
| 274 | 0x3c4eb0 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 275 | 0x3c4eb0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 276 | 0x3c4eb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c4eec, 1) |  | (ram, 0x3c4eec, 1), (unique, 0x30c00, 1) | inferred |
| 277 | 0x3c4eb0 | (unique, 0x10000335, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000335, 8) | (register, 0x40b8, 8) | inferred |
| 278 | 0x3c4eb4 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 279 | 0x3c4eb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x270, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x270, 4) | inferred |
| 280 | 0x3c4eb4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x270, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x270, 4) | inferred |
| 281 | 0x3c4eb4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 282 | 0x3c4eb8 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 283 | 0x3c4ebc | branch((ram, 0x3c4eec, 1)) |  | (ram, 0x3c4eec, 1) | inferred |
| 284 | 0x3c4ebc | (unique, 0x1000033d, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000033d, 8) | (register, 0x40b8, 8) | inferred |
| 285 | 0x3c4ec0 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 286 | 0x3c4ec0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x241, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x241, 4) | inferred |
| 287 | 0x3c4ec0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x241, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x241, 4) | inferred |
| 288 | 0x3c4ec0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 289 | 0x3c4ec4 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 290 | 0x3c4ec8 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 291 | 0x3c4ec8 | if ((unique, 0x31500, 1)) goto (ram, 0x3c4eec, 1) |  | (ram, 0x3c4eec, 1), (unique, 0x31500, 1) | inferred |
| 292 | 0x3c4ec8 | (unique, 0x10000315, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000315, 8) | (register, 0x40b8, 8) | inferred |
| 293 | 0x3c4ecc | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 294 | 0x3c4ecc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 295 | 0x3c4ecc | if ((unique, 0x30c00, 1)) goto (ram, 0x3c4eec, 1) |  | (ram, 0x3c4eec, 1), (unique, 0x30c00, 1) | inferred |
| 296 | 0x3c4ecc | (unique, 0x1000031d, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000031d, 8) | (register, 0x40b8, 8) | inferred |
| 297 | 0x3c4ed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 298 | 0x3c4ed0 | (unique, 0x100001b5, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 299 | 0x3c4ed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 300 | 0x3c4ed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 301 | 0x3c4ed8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 302 | 0x3c4ed8 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x3c4edc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 304 | 0x3c4ee0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 305 | 0x3c4ee4 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 306 | 0x3c4ee4 | *((unique, 0xe300, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | exact |
| 307 | 0x3c4ee4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x260, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x260, 4) | inferred |
| 308 | 0x3c4ee4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x260, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x260, 4) | inferred |
| 309 | 0x3c4ee4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 310 | 0x3c4ee8 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 311 | 0x3c4ee8 | (unique, 0x10000325, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000325, 8) | (register, 0x40b8, 8) | inferred |
| 312 | 0x3c4eec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x3c4eec | (register, 0x40b8, 8) = phi((unique, 0x1000030d, 8), (unique, 0x10000315, 8), (unique, 0x1000031d, 8), (unique, 0x10000325, 8), (unique, 0x1000032d, 8), (unique, 0x10000335, 8), (unique, 0x1000033d, 8), (unique, 0x10000345, 8), (unique, 0x1000034d, 8)) | (register, 0x40b8, 8) | (unique, 0x1000030d, 8), (unique, 0x10000315, 8), (unique, 0x100003... | inferred |
| 314 | 0x3c4eec | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)... | inferred |
| 315 | 0x3c4eec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 316 | 0x3c4eec | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0... | inferred |
| 317 | 0x3c4eec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 318 | 0x3c4ef0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | exact |
| 319 | 0x3c4ef4 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 320 | 0x3c4ef4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ac, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ac, 4) | inferred |
| 321 | 0x3c4ef4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1ac, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1ac, 4) | inferred |
| 322 | 0x3c4ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 323 | 0x3c4ef8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x3c4ef8 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 325 | 0x3c4efc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 326 | 0x3c4efc | if ((unique, 0x31500, 1)) goto (ram, 0x3c4f30, 1) |  | (ram, 0x3c4f30, 1), (unique, 0x31500, 1) | inferred |
| 327 | 0x3c4f00 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 328 | 0x3c4f04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 329 | 0x3c4f04 | (register, 0x4040, 4) = phi((unique, 0x23d00, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (unique, 0x22f00, 4) | inferred |
| 330 | 0x3c4f04 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 331 | 0x3c4f04 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 332 | 0x3c4f04 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 333 | 0x3c4f04 | (unique, 0x100001e5, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 334 | 0x3c4f08 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 335 | 0x3c4f08 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x3c4f0c | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 337 | 0x3c4f0c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 338 | 0x3c4f0c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 339 | 0x3c4f10 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 340 | 0x3c4f14 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 341 | 0x3c4f14 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 342 | 0x3c4f14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ca, 4) | inferred |
| 343 | 0x3c4f14 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1ca, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1ca, 4) | inferred |
| 344 | 0x3c4f14 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 345 | 0x3c4f18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x3c4f18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 347 | 0x3c4f1c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 348 | 0x3c4f20 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 349 | 0x3c4f20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d6, 4) | inferred |
| 350 | 0x3c4f20 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1d6, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1d6, 4) | inferred |
| 351 | 0x3c4f20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 352 | 0x3c4f24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 353 | 0x3c4f24 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 354 | 0x3c4f28 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 355 | 0x3c4f2c | if ((register, 0x105, 1)) goto (ram, 0x3c4f04, 1) |  | (ram, 0x3c4f04, 1), (register, 0x105, 1) | inferred |
| 356 | 0x3c4f30 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 357 | 0x3c4f30 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 358 | 0x3c4f34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000020d, 8) | exact |
| 359 | 0x3c4f34 | (unique, 0x1000020d, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 360 | 0x3c4f38 | (unique, 0x100003f5, 8) = (unique, 0x100003ed, 8) + (const, 0x250, 8) | (unique, 0x100003f5, 8) | (unique, 0x100003ed, 8), (const, 0x250, 8) | exact |
| 361 | 0x3c4f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 362 | 0x3c4f38 | (unique, 0x100003ed, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003ed, 8) | (ram, 0x99a358, 8) | inferred |
| 363 | 0x3c4f38 | (unique, 0xc200, 8) = cast((unique, 0x100003f5, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f5, 8) | inferred |
| 364 | 0x3c4f3c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 365 | 0x3c4f3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ed, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ed, 4) | inferred |
| 366 | 0x3c4f3c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1ed, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1ed, 4) | inferred |
| 367 | 0x3c4f40 | (register, 0x108, 1) = int_equal((unique, 0x10000245, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (unique, 0x10000245, 8), (register, 0x40b8, 8) | inferred |
| 368 | 0x3c4f48 | *((unique, 0x10000215, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000215, 8), (const, 0x0, 8) | exact |
| 369 | 0x3c4f48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fa, 4) | inferred |
| 370 | 0x3c4f48 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1fa, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1fa, 4) | inferred |
| 371 | 0x3c4f48 | (unique, 0x10000215, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 372 | 0x3c4f4c | if ((register, 0x108, 1)) goto (ram, 0x3c4f64, 1) |  | (ram, 0x3c4f64, 1), (register, 0x108, 1) | inferred |
| 373 | 0x3c4f4c | (unique, 0x100002ed, 8) = copy((unique, 0x10000245, 8)) | (unique, 0x100002ed, 8) | (unique, 0x10000245, 8) | inferred |
| 374 | 0x3c4f50 | (unique, 0x100002fd, 8) = phi((unique, 0x100002ed, 8), (unique, 0x100002f5, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100002ed, 8), (unique, 0x100002f5, 8) | inferred |
| 375 | 0x3c4f50 | (register, 0x4040, 8) = copy((unique, 0x100002fd, 8)) | (register, 0x4040, 8) | (unique, 0x100002fd, 8) | inferred |
| 376 | 0x3c4f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x3c4f54 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 378 | 0x3c4f58 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 379 | 0x3c4f5c | if ((register, 0x108, 1)) goto (ram, 0x3c4f50, 1) |  | (ram, 0x3c4f50, 1), (register, 0x108, 1) | inferred |
| 380 | 0x3c4f5c | (unique, 0x100002f5, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002f5, 8) | (register, 0x4040, 8) | inferred |
| 381 | 0x3c4f68 | (register, 0x4048, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a8, 4) | inferred |
| 382 | 0x3c4f6c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x3c4f6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000245, 8), (const, 0x10, 8) | inferred |
| 384 | 0x3c4f74 | (unique, 0x10000425, 8) = (unique, 0x1000041d, 8) + (const, 0x270, 8) | (unique, 0x10000425, 8) | (unique, 0x1000041d, 8), (const, 0x270, 8) | exact |
| 385 | 0x3c4f74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x3c4f74 | (unique, 0x1000041d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000041d, 8) | (ram, 0x99a358, 8) | inferred |
| 387 | 0x3c4f74 | (unique, 0xc200, 8) = cast((unique, 0x10000425, 8)) | (unique, 0xc200, 8) | (unique, 0x10000425, 8) | inferred |
| 388 | 0x3c4f7c | (unique, 0x10000435, 8) = (unique, 0x1000042d, 8) + (unique, 0x1000022d, 8) | (unique, 0x10000435, 8) | (unique, 0x1000042d, 8), (unique, 0x1000022d, 8) | exact |
| 389 | 0x3c4f7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 390 | 0x3c4f7c | (unique, 0x1000022d, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000022d, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 391 | 0x3c4f7c | (unique, 0x1000042d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000042d, 8) | (ram, 0x99a358, 8) | inferred |
| 392 | 0x3c4f7c | (unique, 0xc200, 8) = cast((unique, 0x10000435, 8)) | (unique, 0xc200, 8) | (unique, 0x10000435, 8) | inferred |
| 393 | 0x3c4f80 | (unique, 0x1000043d, 8) = (register, 0x4050, 8)((register, 0x4000, 8), (unique, 0x10000245, 8)) | (unique, 0x1000043d, 8) | (register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x10000245, 8) | inferred |
| 394 | 0x3c4f80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x238, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x238, 4) | inferred |
| 395 | 0x3c4f80 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x238, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x238, 4) | inferred |
| 396 | 0x3c4f80 | (register, 0x4000, 8) = cast((unique, 0x1000043d, 8)) | (register, 0x4000, 8) | (unique, 0x1000043d, 8) | inferred |
| 397 | 0x3c4f88 | (unique, 0x10000365, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000365, 8) | (register, 0x40b8, 8) | inferred |
| 398 | 0x3c4f8c | *((unique, 0x10000235, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000235, 8), (register, 0x4000, 8) | exact |
| 399 | 0x3c4f8c | (ram, 0x99a358, 8) = indirect((unique, 0x10000256, 8), (const, 0xf6, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000256, 8), (const, 0xf6, 4) | inferred |
| 400 | 0x3c4f8c | (ram, 0x99b1a8, 4) = indirect((unique, 0x1000025e, 4), (const, 0xf6, 4)) | (ram, 0x99b1a8, 4) | (unique, 0x1000025e, 4), (const, 0xf6, 4) | inferred |
| 401 | 0x3c4f8c | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 402 | 0x3c4f90 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 403 | 0x3c4f90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf9, 4) | inferred |
| 404 | 0x3c4f90 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xf9, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xf9, 4) | inferred |
| 405 | 0x3c4f90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 406 | 0x3c4f94 | (register, 0x4000, 8) = phi((unique, 0x100002e5, 8), (unique, 0x1000024e, 8)) | (register, 0x4000, 8) | (unique, 0x100002e5, 8), (unique, 0x1000024e, 8) | inferred |
| 407 | 0x3c4f94 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 408 | 0x3c4f94 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 409 | 0x3c4fa8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 410 | 0x3c4fa8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 411 | 0x3c4fa8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 412 | 0x3c4fa8 | (ram, 0x99b1a8, 4) = copy((ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x3c4c90\n0x3c4cb4"]
    BB1["Block 1\n0x3c4cb8\n0x3c4cec"]
    BB2["Block 2\n0x3c4d18\n0x3c4d18"]
    BB3["Block 3\n0x3c4cf0\n0x3c4cf0"]
    BB4["Block 4\n0x3c4cf4\n0x3c4d08"]
    BB5["Block 5\n0x3c4d0c\n0x3c4d14"]
    BB6["Block 6\n0x3c4d1c\n0x3c4d34"]
    BB7["Block 7\n0x3c4d38\n0x3c4d5c"]
    BB8["Block 8\n0x3c4d60\n0x3c4d60"]
    BB9["Block 9\n0x3c4d64\n0x3c4d8c"]
    BB10["Block 10\n0x3c4d90\n0x3c4dc4"]
    BB11["Block 11\n0x3c4dc4\n0x3c4dc4"]
    BB12["Block 12\n0x3c4df0\n0x3c4df0"]
    BB13["Block 13\n0x3c4e48\n0x3c4e4c"]
    BB14["Block 14\n0x3c4df4\n0x3c4e04"]
    BB15["Block 15\n0x3c4e08\n0x3c4e14"]
    BB16["Block 16\n0x3c4ea8\n0x3c4eac"]
    BB17["Block 17\n0x3c4eb0\n0x3c4eb0"]
    BB18["Block 18\n0x3c4eb4\n0x3c4ebc"]
    BB19["Block 19\n0x3c4e18\n0x3c4e1c"]
    BB20["Block 20\n0x3c4e20\n0x3c4e28"]
    BB21["Block 21\n0x3c4e2c\n0x3c4e38"]
    BB22["Block 22\n0x3c4ec0\n0x3c4ec8"]
    BB23["Block 23\n0x3c4ecc\n0x3c4ecc"]
    BB24["Block 24\n0x3c4ed0\n0x3c4ee8"]
    BB25["Block 25\n0x3c4e3c\n0x3c4e40"]
    BB26["Block 26\n0x3c4e50\n0x3c4e78"]
    BB27["Block 27\n0x3c4e7c\n0x3c4e80"]
    BB28["Block 28\n0x3c4e84\n0x3c4e9c"]
    BB29["Block 29\n0x3c4eec\n0x3c4efc"]
    BB30["Block 30\n0x3c4f00\n0x3c4f00"]
    BB31["Block 31\n0x3c4f04\n0x3c4f2c"]
    BB32["Block 32\n0x3c4f30\n0x3c4f4c"]
    BB33["Block 33\n0x3c4f50\n0x3c4f5c"]
    BB34["Block 34\n0x3c4dcc\n0x3c4f60"]
    BB35["Block 35\n0x3c4f64\n0x3c4f88"]
    BB36["Block 36\n0x3c4f8c\n0x3c4f90"]
    BB37["Block 37\n0x3c4f94\n0x3c4fa8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB37
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB36
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB26
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB29
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB21
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB12
    BB35 -->|"fallthrough"| BB11
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c4c90 | 0x3c4cb4 | 0 | 2 |
| 1 | 0x3c4cb8 | 0x3c4cec | 1 | 2 |
| 2 | 0x3c4d18 | 0x3c4d18 | 1 | 1 |
| 3 | 0x3c4cf0 | 0x3c4cf0 | 1 | 1 |
| 4 | 0x3c4cf4 | 0x3c4d08 | 2 | 2 |
| 5 | 0x3c4d0c | 0x3c4d14 | 1 | 1 |
| 6 | 0x3c4d1c | 0x3c4d34 | 2 | 2 |
| 7 | 0x3c4d38 | 0x3c4d5c | 1 | 2 |
| 8 | 0x3c4d60 | 0x3c4d60 | 1 | 1 |
| 9 | 0x3c4d64 | 0x3c4d8c | 2 | 2 |
| 10 | 0x3c4d90 | 0x3c4dc4 | 3 | 1 |
| 11 | 0x3c4dc4 | 0x3c4dc4 | 2 | 2 |
| 12 | 0x3c4df0 | 0x3c4df0 | 2 | 2 |
| 13 | 0x3c4e48 | 0x3c4e4c | 1 | 1 |
| 14 | 0x3c4df4 | 0x3c4e04 | 1 | 1 |
| 15 | 0x3c4e08 | 0x3c4e14 | 2 | 2 |
| 16 | 0x3c4ea8 | 0x3c4eac | 1 | 2 |
| 17 | 0x3c4eb0 | 0x3c4eb0 | 1 | 2 |
| 18 | 0x3c4eb4 | 0x3c4ebc | 1 | 1 |
| 19 | 0x3c4e18 | 0x3c4e1c | 1 | 2 |
| 20 | 0x3c4e20 | 0x3c4e28 | 1 | 1 |
| 21 | 0x3c4e2c | 0x3c4e38 | 2 | 2 |
| 22 | 0x3c4ec0 | 0x3c4ec8 | 1 | 2 |
| 23 | 0x3c4ecc | 0x3c4ecc | 1 | 2 |
| 24 | 0x3c4ed0 | 0x3c4ee8 | 1 | 1 |
| 25 | 0x3c4e3c | 0x3c4e40 | 1 | 2 |
| 26 | 0x3c4e50 | 0x3c4e78 | 2 | 2 |
| 27 | 0x3c4e7c | 0x3c4e80 | 1 | 2 |
| 28 | 0x3c4e84 | 0x3c4e9c | 1 | 1 |
| 29 | 0x3c4eec | 0x3c4efc | 9 | 2 |
| 30 | 0x3c4f00 | 0x3c4f00 | 1 | 1 |
| 31 | 0x3c4f04 | 0x3c4f2c | 2 | 2 |
| 32 | 0x3c4f30 | 0x3c4f4c | 2 | 2 |
| 33 | 0x3c4f50 | 0x3c4f5c | 2 | 2 |
| 34 | 0x3c4dcc | 0x3c4f60 | 1 | 1 |
| 35 | 0x3c4f64 | 0x3c4f88 | 1 | 1 |
| 36 | 0x3c4f8c | 0x3c4f90 | 1 | 1 |
| 37 | 0x3c4f94 | 0x3c4fa8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x3c4c90\n0x3c4cb7"]
    BB1["Block 1\n0x3c4cb8\n0x3c4cef"]
    BB2["Block 2\n0x3c4cf0\n0x3c4cf3"]
    BB3["Block 3\n0x3c4cf4\n0x3c4d0b"]
    BB4["Block 4\n0x3c4d0c\n0x3c4d17"]
    BB5["Block 5\n0x3c4d18\n0x3c4d1b"]
    BB6["Block 6\n0x3c4d1c\n0x3c4d37"]
    BB7["Block 7\n0x3c4d38\n0x3c4d5f"]
    BB8["Block 8\n0x3c4d60\n0x3c4d63"]
    BB9["Block 9\n0x3c4d64\n0x3c4d8f"]
    BB10["Block 10\n0x3c4d90\n0x3c4dc7"]
    BB11["Block 11\n0x3c4dc8\n0x3c4dcb"]
    BB12["Block 12\n0x3c4dcc\n0x3c4def"]
    BB13["Block 13\n0x3c4df0\n0x3c4df3"]
    BB14["Block 14\n0x3c4df4\n0x3c4e07"]
    BB15["Block 15\n0x3c4e08\n0x3c4e17"]
    BB16["Block 16\n0x3c4e18\n0x3c4e1f"]
    BB17["Block 17\n0x3c4e20\n0x3c4e2b"]
    BB18["Block 18\n0x3c4e2c\n0x3c4e3b"]
    BB19["Block 19\n0x3c4e3c\n0x3c4e43"]
    BB20["Block 20\n0x3c4e44\n0x3c4e47"]
    BB21["Block 21\n0x3c4e48\n0x3c4e4f"]
    BB22["Block 22\n0x3c4e50\n0x3c4e7b"]
    BB23["Block 23\n0x3c4e7c\n0x3c4e83"]
    BB24["Block 24\n0x3c4e84\n0x3c4e9f"]
    BB25["Block 25\n0x3c4ea0\n0x3c4ea7"]
    BB26["Block 26\n0x3c4ea8\n0x3c4eaf"]
    BB27["Block 27\n0x3c4eb0\n0x3c4eb3"]
    BB28["Block 28\n0x3c4eb4\n0x3c4ebf"]
    BB29["Block 29\n0x3c4ec0\n0x3c4ecb"]
    BB30["Block 30\n0x3c4ecc\n0x3c4ecf"]
    BB31["Block 31\n0x3c4ed0\n0x3c4eeb"]
    BB32["Block 32\n0x3c4eec\n0x3c4eff"]
    BB33["Block 33\n0x3c4f00\n0x3c4f03"]
    BB34["Block 34\n0x3c4f04\n0x3c4f2f"]
    BB35["Block 35\n0x3c4f30\n0x3c4f4f"]
    BB36["Block 36\n0x3c4f50\n0x3c4f5f"]
    BB37["Block 37\n0x3c4f60\n0x3c4f63"]
    BB38["Block 38\n0x3c4f64\n0x3c4f8b"]
    BB39["Block 39\n0x3c4f8c\n0x3c4f93"]
    BB40["Block 40\n0x3c4f94\n0x3c4fab"]
    BB0 -->|"CONDITIONAL JUMP"| BB40
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB39
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB32
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB12
    BB38 -->|"CONDITIONAL JUMP"| BB13
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c4c90 | 0x3c4cb7 | 10 |
| 1 | 0x3c4cb8 | 0x3c4cef | 14 |
| 2 | 0x3c4cf0 | 0x3c4cf3 | 1 |
| 3 | 0x3c4cf4 | 0x3c4d0b | 6 |
| 4 | 0x3c4d0c | 0x3c4d17 | 3 |
| 5 | 0x3c4d18 | 0x3c4d1b | 1 |
| 6 | 0x3c4d1c | 0x3c4d37 | 7 |
| 7 | 0x3c4d38 | 0x3c4d5f | 10 |
| 8 | 0x3c4d60 | 0x3c4d63 | 1 |
| 9 | 0x3c4d64 | 0x3c4d8f | 11 |
| 10 | 0x3c4d90 | 0x3c4dc7 | 14 |
| 11 | 0x3c4dc8 | 0x3c4dcb | 1 |
| 12 | 0x3c4dcc | 0x3c4def | 9 |
| 13 | 0x3c4df0 | 0x3c4df3 | 1 |
| 14 | 0x3c4df4 | 0x3c4e07 | 5 |
| 15 | 0x3c4e08 | 0x3c4e17 | 4 |
| 16 | 0x3c4e18 | 0x3c4e1f | 2 |
| 17 | 0x3c4e20 | 0x3c4e2b | 3 |
| 18 | 0x3c4e2c | 0x3c4e3b | 4 |
| 19 | 0x3c4e3c | 0x3c4e43 | 2 |
| 20 | 0x3c4e44 | 0x3c4e47 | 1 |
| 21 | 0x3c4e48 | 0x3c4e4f | 2 |
| 22 | 0x3c4e50 | 0x3c4e7b | 11 |
| 23 | 0x3c4e7c | 0x3c4e83 | 2 |
| 24 | 0x3c4e84 | 0x3c4e9f | 7 |
| 25 | 0x3c4ea0 | 0x3c4ea7 | 2 |
| 26 | 0x3c4ea8 | 0x3c4eaf | 2 |
| 27 | 0x3c4eb0 | 0x3c4eb3 | 1 |
| 28 | 0x3c4eb4 | 0x3c4ebf | 3 |
| 29 | 0x3c4ec0 | 0x3c4ecb | 3 |
| 30 | 0x3c4ecc | 0x3c4ecf | 1 |
| 31 | 0x3c4ed0 | 0x3c4eeb | 7 |
| 32 | 0x3c4eec | 0x3c4eff | 5 |
| 33 | 0x3c4f00 | 0x3c4f03 | 1 |
| 34 | 0x3c4f04 | 0x3c4f2f | 11 |
| 35 | 0x3c4f30 | 0x3c4f4f | 8 |
| 36 | 0x3c4f50 | 0x3c4f5f | 4 |
| 37 | 0x3c4f60 | 0x3c4f63 | 1 |
| 38 | 0x3c4f64 | 0x3c4f8b | 10 |
| 39 | 0x3c4f8c | 0x3c4f93 | 2 |
| 40 | 0x3c4f94 | 0x3c4fab | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 12 | 26 |
| 26 | 27 |
| 27 | 28 |
| 12 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 11 | 36 |
| 0 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stripList | TriStripList * |
| parameter | maintainWinding | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x100002d5, 8) |
| global_write | addr: (unique, 0x100002dd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000115, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000215, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x10000235, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TriStripJoin["TriStripJoin"]
    BuildMeshGenerateExhaustiveTriStrip_caller["BuildMeshGenerateExhaustiveTriStrip"]
    BuildMeshGenerateExhaustiveTriStrip_caller --> TriStripJoin
    TriStripMeshGenerate_caller["TriStripMeshGenerate"]
    TriStripMeshGenerate_caller --> TriStripJoin
    None_callee[""]
    TriStripJoin --->|"indirect"| None_callee
    None_callee[""]
    TriStripJoin --->|"indirect"| None_callee
    None_callee[""]
    TriStripJoin --->|"indirect"| None_callee
    None_callee[""]
    TriStripJoin --->|"indirect"| None_callee
    None_callee[""]
    TriStripJoin --->|"indirect"| None_callee
    None_callee[""]
    TriStripJoin --->|"indirect"| None_callee
    None_callee[""]
    TriStripJoin --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildMeshGenerateExhaustiveTriStrip` | `—` | `0x3c13fc` |
| `TriStripMeshGenerate` | `—` | `0x3c03c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c4cdc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c4d24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c4d9c` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c4dc0` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c4dec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c4f3c` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c4f80` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b280` | — | — | INDIRECTION | No | Yes |
| `0x899490` | — | — | DATA | No | Yes |
| `0x3c10c0` | TriStripMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c1e20` | BuildMeshGenerateExhaustiveTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | TriStripJoin | — | WRITE | Yes | Yes |
