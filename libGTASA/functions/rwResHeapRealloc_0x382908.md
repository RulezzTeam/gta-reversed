# Function: `_rwResHeapRealloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382908` |
| **Signature** | `void * _rwResHeapRealloc(void * memory, RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 182 |
| **Body Range** | `0x382908` .. `0x382bdf` |

## Function Metadata

**Comment:**

resmem.cpp:664
DWARF DIE: 143895
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382908
 * Signature: void * _rwResHeapRealloc(void * memory, RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwResHeapAlloc @ 0x3827bc | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* resmem.cpp:664
   DWARF DIE: 143895
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwResHeapRealloc(void *memory,RwUInt32 size)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  undefined4 *puVar7;
  long *plVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
                    /* Unresolved local var: rwResHeapBlockHeader * block@[???] */
  uVar6 = *(uint *)((long)memory + -0x18);
  uVar4 = size + 0x1f & 0xffffffe0;
  plVar17 = (long *)((long)memory + -0x30);
  uVar1 = uVar4 - uVar6;
  if (uVar4 < uVar6 || uVar1 == 0) {
    if (uVar6 <= uVar4 + 0x40) {
      return memory;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: rwResHeapHeader * heap@[???]
                       Begin: inline void splitBlock(rwResHeapBlockHeader * block, RwUInt32 size)
                       Unresolved local var: rwResHeapBlockHeader * newBlock@[???] */
    lVar5 = *(long *)((long)memory + -0x30);
    lVar13 = *(long *)((long)memory + -0x28);
    plVar8 = (long *)((long)plVar17 + (ulong)uVar4 + 0x30);
    if ((lVar13 == 0) || ((*(byte *)(lVar13 + 0x1c) & 1) != 0)) {
      *(long *)((long)plVar17 + (ulong)uVar4 + 0x38) = lVar13;
      iVar12 = (-0x30 - uVar4) + uVar6;
    }
    else {
      *(undefined8 *)((long)plVar17 + (ulong)uVar4 + 0x38) = *(undefined8 *)(lVar13 + 8);
      iVar12 = (uVar6 - uVar4) + *(int *)(lVar13 + 0x18);
    }
    *(int *)((long)plVar17 + (ulong)uVar4 + 0x48) = iVar12;
    *(undefined4 *)((long)plVar17 + (ulong)uVar4 + 0x4c) = 0;
    *(long **)((long)memory + -0x28) = plVar8;
    *(long **)((long)plVar17 + (ulong)uVar4 + 0x40) = plVar17;
    lVar11 = *(long *)((long)plVar17 + (ulong)uVar4 + 0x38);
    lVar13 = lVar5;
    if (lVar11 != 0) {
      *(long **)(lVar11 + 0x10) = plVar8;
      lVar13 = *plVar17;
    }
    *(uint *)((long)memory + -0x18) = uVar4;
    *plVar8 = lVar13;
    if (*(ulong *)(lVar5 + 8) == 0) {
      uVar9 = *(ulong *)((long)memory + -0x28);
    }
    else {
      uVar9 = *(ulong *)((long)memory + -0x28);
      if (*(ulong *)(lVar5 + 8) <= uVar9) {
        return memory;
      }
    }
    *(ulong *)(lVar5 + 8) = uVar9;
    return memory;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 sizeNeeded@[???]
                       Unresolved local var: RwUInt32 sizeAfter@[???] */
  lVar5 = *(long *)((long)memory + -0x28);
  if ((lVar5 == 0) || ((*(byte *)(lVar5 + 0x1c) & 1) != 0)) {
    uVar6 = 0;
    if (uVar1 == 0) goto LAB_00382950;
  }
  else {
    uVar6 = *(int *)(lVar5 + 0x18) + 0x30;
    if (uVar1 <= uVar6) {
LAB_00382950:
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: rwResHeapHeader * heap@[???] */
      lVar13 = *plVar17;
      if (uVar1 + 0x40 < uVar6) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: rwResHeapBlockHeader * newBlock@[???] */
        plVar8 = (long *)((long)memory + (ulong)uVar4);
        plVar8[1] = *(long *)(lVar5 + 8);
        plVar8[2] = (long)plVar17;
        *plVar8 = lVar13;
        *(uint *)(plVar8 + 3) = (-0x30 - uVar1) + uVar6;
        *(undefined4 *)((long)plVar8 + 0x1c) = 0;
        if (lVar5 == *(long *)(lVar13 + 8)) {
          *(long **)(lVar13 + 8) = plVar8;
        }
        *(long **)((long)memory + -0x28) = plVar8;
        if (plVar8[1] != 0) {
          *(long **)(plVar8[1] + 0x10) = plVar8;
        }
        *(uint *)((long)memory + -0x18) = uVar4;
      }
      else {
        if (lVar5 == *(long *)(lVar13 + 8)) {
          do {
            lVar5 = *(long *)(lVar5 + 8);
            *(long *)(lVar13 + 8) = lVar5;
            if (lVar5 == 0) break;
          } while ((*(byte *)(lVar5 + 0x1c) & 1) != 0);
          lVar5 = *(long *)((long)memory + -0x28);
        }
        lVar5 = *(long *)(lVar5 + 8);
        *(long *)((long)memory + -0x28) = lVar5;
        if (lVar5 != 0) {
          *(long **)(lVar5 + 0x10) = plVar17;
        }
        *(uint *)((long)memory + -0x18) = *(int *)((long)memory + -0x18) + uVar6;
      }
      return memory;
    }
  }
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: void * newMem@[???] */
  puVar3 = _rwResHeapAlloc((void *)*plVar17,uVar4);
  if (puVar3 == (undefined4 *)0x0) {
    return (void *)0x0;
  }
                    /* Begin: lexical_block_0_1_0 - Disjoint
                       Unresolved local var: RwUInt32 numWords@[???]
                       Unresolved local var: RwUInt32 * dst@[???]
                       Unresolved local var: RwUInt32 * src@[???] */
  uVar4 = *(uint *)((long)memory + -0x18) >> 2;
  if (uVar4 != 0) {
    uVar9 = (ulong)(uVar4 - 1);
    puVar7 = puVar3;
    puVar10 = memory;
    if (7 < uVar9 + 1) {
      uVar6 = *(uint *)((long)memory + -0x18) >> 2 & 7;
      lVar5 = (uVar9 + 1) - (ulong)uVar6;
      if ((lVar5 != 0) &&
         (((undefined4 *)((long)memory + uVar9 * 4 + 4) <= puVar3 || (puVar3 + uVar9 + 1 <= memory))
         )) {
        lVar13 = lVar5 * 4;
        uVar4 = uVar4 - (int)lVar5;
        puVar15 = (undefined8 *)((long)memory + 0x10);
        puVar7 = puVar3 + lVar5;
        puVar16 = (undefined8 *)(puVar3 + 4);
        do {
          puVar2 = puVar15 + -1;
          uVar18 = puVar15[-2];
          uVar20 = puVar15[1];
          uVar19 = *puVar15;
          puVar15 = puVar15 + 4;
          lVar5 = lVar5 + -8;
          puVar16[-1] = *puVar2;
          puVar16[-2] = uVar18;
          puVar16[1] = uVar20;
          *puVar16 = uVar19;
          puVar16 = puVar16 + 4;
        } while (lVar5 != 0);
        puVar10 = (undefined4 *)((long)memory + lVar13);
        if (uVar6 == 0) goto LAB_00382a60;
      }
    }
    do {
      uVar4 = uVar4 - 1;
      *puVar7 = *puVar10;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    } while (uVar4 != 0);
  }
LAB_00382a60:
                    /* Begin: inline void _rwResHeapFree(void * memory)
                       Unresolved local var: rwResHeapBlockHeader * nextBlock@[???]
                       Unresolved local var: rwResHeapBlockHeader * prevBlock@[???]
                       Unresolved local var: rwResHeapBlockHeader * block@[???] */
  lVar5 = *(long *)((long)memory + -0x28);
  *(undefined4 *)((long)memory + -0x14) = 0;
  plVar8 = *(long **)((long)memory + -0x20);
  plVar14 = *(long **)(*(long *)((long)memory + -0x30) + 8);
  if ((plVar14 == (long *)0x0) || (plVar17 < plVar14)) {
    *(long **)(*(long *)((long)memory + -0x30) + 8) = plVar17;
  }
  if ((plVar8 != (long *)0x0) && ((*(byte *)((long)plVar8 + 0x1c) & 1) == 0)) {
    plVar8[1] = lVar5;
    if (lVar5 != 0) {
      *(long **)(lVar5 + 0x10) = plVar8;
    }
    *(int *)(plVar8 + 3) = *(int *)((long)memory + -0x18) + (int)plVar8[3] + 0x30;
    plVar17 = plVar8;
  }
  if (lVar5 == 0) {
    return puVar3;
  }
  if ((*(byte *)(lVar5 + 0x1c) & 1) != 0) {
    return puVar3;
  }
  plVar17[1] = *(long *)(lVar5 + 8);
  if (*(long *)(lVar5 + 8) != 0) {
    *(long **)(*(long *)(lVar5 + 8) + 0x10) = plVar17;
  }
  *(int *)(plVar17 + 3) = *(int *)(lVar5 + 0x18) + (int)plVar17[3] + 0x30;
  return puVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382918` | **INT_ADD** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 1 | `0x382918` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2 | `0x382918` | **CAST** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x382918` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000028e, 8)` | Type cast without changing bit representation |
| 4 | `0x38291c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Integer addition |
| 5 | `0x382920` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| 6 | `0x382924` | **INT_ADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000296, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 7 | `0x382924` | **CAST** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x382924` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000029e, 8)` | Type cast without changing bit representation |
| 9 | `0x382928` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (unique, 0x49100, 4)` | Unsigned integer less-than (<) |
| 10 | `0x382928` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x24300, 4), (unique, 0x49100, 4)` | Integer subtraction |
| 11 | `0x382928` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x38292c` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 13 | `0x38292c` | **CBRANCH** | `` | `(ram, 0x3829a8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x382930` | **INT_ADD** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 15 | `0x382930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 16 | `0x382930` | **CAST** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x382930` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003ae, 8)` | Type cast without changing bit representation |
| 18 | `0x382934` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x382934` | **CBRANCH** | `` | `(ram, 0x3829e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x382938` | **INT_ADD** | `(unique, 0x100003b6, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer addition |
| 21 | `0x382938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x382938` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b6, 8)` | Type cast without changing bit representation |
| 23 | `0x38293c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ad, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x38293c` | **CBRANCH** | `` | `(ram, 0x3829e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x38293c` | **INT_AND** | `(unique, 0x100000ad, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x382940` | **INT_ADD** | `(unique, 0x100003be, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 27 | `0x382940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x382940` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003be, 8)` | Type cast without changing bit representation |
| 29 | `0x382944` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x30, 4)` | Integer addition |
| 30 | `0x382948` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x7b600, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 31 | `0x38294c` | **CBRANCH** | `` | `(ram, 0x3829f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x382950` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 33 | `0x382950` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x382954` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7b600, 4), (const, 0x40, 4)` | Integer addition |
| 35 | `0x382958` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 36 | `0x38295c` | **CBRANCH** | `` | `(ram, 0x382b20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x382960` | **INT_ADD** | `(unique, 0x10000536, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 38 | `0x382960` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x382960` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000536, 8)` | Type cast without changing bit representation |
| 40 | `0x382968` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xffffffd0, 4), (unique, 0x7b600, 4)` | Integer subtraction |
| 41 | `0x38296c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x38296c` | **INT_ADD** | `(unique, 0x10000546, 8)` | `(unique, 0x1000053e, 8), (unique, 0xab00, 8)` | Integer addition |
| 43 | `0x38296c` | **CAST** | `(unique, 0x1000053e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x38296c` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000546, 8)` | Type cast without changing bit representation |
| 45 | `0x382970` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4048, 4)` | Integer addition |
| 46 | `0x382974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4068, 8)` | Store value to memory address |
| 47 | `0x382974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000054e, 8)` | Store value to memory address |
| 48 | `0x382974` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x382974` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x382974` | **CAST** | `(unique, 0x1000054e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 51 | `0x382978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4058, 8)` | Store value to memory address |
| 52 | `0x38297c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000556, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 53 | `0x38297c` | **INT_ADD** | `(unique, 0x10000566, 8)` | `(unique, 0x1000055e, 8), (const, 0x1c, 8)` | Integer addition |
| 54 | `0x38297c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x38297c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x38297c` | **CAST** | `(unique, 0x10000556, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 57 | `0x38297c` | **CAST** | `(unique, 0x1000055e, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 58 | `0x38297c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000566, 8)` | Type cast without changing bit representation |
| 59 | `0x382980` | **INT_ADD** | `(unique, 0x1000056e, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 60 | `0x382980` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x382980` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000056e, 8)` | Type cast without changing bit representation |
| 62 | `0x382984` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 63 | `0x382988` | **CBRANCH** | `` | `(ram, 0x382990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x38298c` | **INT_ADD** | `(unique, 0x10000576, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 65 | `0x38298c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 66 | `0x38298c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000576, 8)` | Type cast without changing bit representation |
| 67 | `0x382990` | **INT_ADD** | `(unique, 0x10000586, 8)` | `(unique, 0x1000057e, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 68 | `0x382990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 69 | `0x382990` | **CAST** | `(unique, 0x1000057e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x382990` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000586, 8)` | Type cast without changing bit representation |
| 71 | `0x382994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x382994` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x382998` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x382998` | **CBRANCH** | `` | `(ram, 0x3829a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x38299c` | **INT_ADD** | `(unique, 0x1000058e, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 76 | `0x38299c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 77 | `0x38299c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000058e, 8)` | Type cast without changing bit representation |
| 78 | `0x3829a0` | **INT_ADD** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000596, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 79 | `0x3829a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 80 | `0x3829a0` | **CAST** | `(unique, 0x10000596, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x3829a0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000059e, 8)` | Type cast without changing bit representation |
| 82 | `0x3829a4` | **BRANCH** | `` | `(ram, 0x382b98, 1)` | Unconditional jump to target address |
| 83 | `0x3829a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Integer addition |
| 84 | `0x3829b0` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x49100, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 85 | `0x3829b0` | **CBRANCH** | `` | `(ram, 0x382b98, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3829b4` | **INT_ADD** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002a6, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 87 | `0x3829b4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 88 | `0x3829b4` | **INT_ADD** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 89 | `0x3829b4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 90 | `0x3829b4` | **CAST** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 91 | `0x3829b4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002ae, 8)` | Type cast without changing bit representation |
| 92 | `0x3829b4` | **CAST** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x3829b4` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 94 | `0x3829b8` | **INT_ZEXT** | `(unique, 0x1000011c, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x3829b8` | **INT_ZEXT** | `(unique, 0x10000124, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x3829b8` | **INT_ZEXT** | `(unique, 0x1000012c, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x3829b8` | **INT_ZEXT** | `(unique, 0x10000134, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x3829b8` | **INT_ZEXT** | `(unique, 0x1000013c, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x3829b8` | **INT_ZEXT** | `(unique, 0x10000144, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x3829b8` | **INT_ZEXT** | `(unique, 0x1000014c, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x3829bc` | **INT_ADD** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002c6, 8), (unique, 0x100000e4, 8)` | Integer addition |
| 102 | `0x3829bc` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000011c, 8), (const, 0x30, 8)` | Integer addition |
| 103 | `0x3829bc` | **CAST** | `(unique, 0x100002c6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 104 | `0x3829bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002ce, 8)` | Type cast without changing bit representation |
| 105 | `0x3829c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x3829c0` | **CBRANCH** | `` | `(ram, 0x382aec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3829c4` | **INT_ADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x48700, 8), (const, 0x1c, 8)` | Integer addition |
| 108 | `0x3829c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x3829c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 110 | `0x3829c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ae, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x3829c8` | **CBRANCH** | `` | `(ram, 0x382aec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3829c8` | **INT_AND** | `(unique, 0x100000ae, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 113 | `0x3829cc` | **INT_ADD** | `(unique, 0x100002ee, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Integer addition |
| 114 | `0x3829cc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x3829cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ee, 8)` | Type cast without changing bit representation |
| 116 | `0x3829d4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49100, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 117 | `0x3829d8` | **INT_ADD** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (unique, 0x100000ec, 8)` | Integer addition |
| 118 | `0x3829d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4068, 8)` | Store value to memory address |
| 119 | `0x3829d8` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000124, 8), (const, 0x38, 8)` | Integer addition |
| 120 | `0x3829d8` | **CAST** | `(unique, 0x100002f6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 121 | `0x3829d8` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 122 | `0x3829dc` | **INT_ADD** | `(unique, 0x10000306, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Integer addition |
| 123 | `0x3829dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x3829dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000306, 8)` | Type cast without changing bit representation |
| 125 | `0x3829e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 126 | `0x3829e4` | **BRANCH** | `` | `(ram, 0x382b00, 1)` | Unconditional jump to target address |
| 127 | `0x3829e8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x3829ec` | **INT_EQUAL** | `(register, 0x105, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 129 | `0x3829f0` | **CBRANCH** | `` | `(ram, 0x382950, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3829f4` | **LOAD** | `(unique, 0x100003c6, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 131 | `0x3829f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003c6, 8)` | Type cast without changing bit representation |
| 132 | `0x3829f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3827bc, 8), (register, 0x4000, 8), (unique, 0x24300, 4)` | Direct function call |
| 133 | `0x3829fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 134 | `0x3829fc` | **CBRANCH** | `` | `(ram, 0x382b64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x382a00` | **INT_ADD** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 136 | `0x382a00` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 137 | `0x382a00` | **CAST** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x382a00` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003d6, 8)` | Type cast without changing bit representation |
| 139 | `0x382a04` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x49100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x382a08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x382a08` | **CBRANCH** | `` | `(ram, 0x382a60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x382a0c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer subtraction |
| 143 | `0x382a0c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x382a10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 145 | `0x382a14` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 146 | `0x382a18` | **CBRANCH** | `` | `(ram, 0x382a48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 147 | `0x382a18` | **COPY** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 148 | `0x382a18` | **COPY** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 149 | `0x382a1c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x49100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x382a1c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 151 | `0x382a1c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x382a20` | **INT_SUB** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 153 | `0x382a24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x382a24` | **CBRANCH** | `` | `(ram, 0x382a48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 155 | `0x382a28` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 156 | `0x382a2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 157 | `0x382a30` | **INT_ADD** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003de, 8), (unique, 0x23700, 8)` | Integer addition |
| 158 | `0x382a30` | **CAST** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 159 | `0x382a30` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003e6, 8)` | Type cast without changing bit representation |
| 160 | `0x382a34` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 161 | `0x382a38` | **CBRANCH** | `` | `(ram, 0x382ba8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 162 | `0x382a3c` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 163 | `0x382a3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x10000154, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x382a44` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 165 | `0x382a44` | **CBRANCH** | `` | `(ram, 0x382ba8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 166 | `0x382a50` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 167 | `0x382a50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000020e, 8), (unique, 0x10000216, 8), (unique, 0x1000021e...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x382a50` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000236, 8), (unique, 0x1000023e, 8), (unique, 0x10000246...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x382a50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4), (unique, 0x50c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x382a50` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x382a54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 172 | `0x382a58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 173 | `0x382a58` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x382a5c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x382a5c` | **CBRANCH** | `` | `(ram, 0x382a50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x382a5c` | **COPY** | `(unique, 0x1000020e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 177 | `0x382a5c` | **COPY** | `(unique, 0x10000236, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 178 | `0x382a60` | **INT_ADD** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000416, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 179 | `0x382a60` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 180 | `0x382a60` | **INT_ADD** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000426, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 181 | `0x382a60` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 182 | `0x382a60` | **CAST** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 183 | `0x382a60` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 184 | `0x382a60` | **CAST** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 185 | `0x382a60` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000042e, 8)` | Type cast without changing bit representation |
| 186 | `0x382a64` | **INT_ADD** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000436, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 187 | `0x382a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 188 | `0x382a64` | **CAST** | `(unique, 0x10000436, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 189 | `0x382a64` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000043e, 8)` | Type cast without changing bit representation |
| 190 | `0x382a68` | **INT_ADD** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000446, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 191 | `0x382a68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 192 | `0x382a68` | **CAST** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 193 | `0x382a68` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000044e, 8)` | Type cast without changing bit representation |
| 194 | `0x382a6c` | **INT_ADD** | `(unique, 0x10000456, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 195 | `0x382a6c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x382a6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000456, 8)` | Type cast without changing bit representation |
| 197 | `0x382a70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 198 | `0x382a70` | **CBRANCH** | `` | `(ram, 0x382a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 199 | `0x382a78` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40a0, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 200 | `0x382a78` | **CBRANCH** | `` | `(ram, 0x382a80, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 201 | `0x382a7c` | **INT_ADD** | `(unique, 0x1000045e, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 202 | `0x382a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 203 | `0x382a7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000045e, 8)` | Type cast without changing bit representation |
| 204 | `0x382a80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x382a80` | **CBRANCH** | `` | `(ram, 0x382ab0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x382a80` | **COPY** | `(unique, 0x1000026e, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 207 | `0x382a84` | **INT_ADD** | `(unique, 0x1000046e, 8)` | `(unique, 0x10000466, 8), (const, 0x1c, 8)` | Integer addition |
| 208 | `0x382a84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 209 | `0x382a84` | **CAST** | `(unique, 0x10000466, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 210 | `0x382a84` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046e, 8)` | Type cast without changing bit representation |
| 211 | `0x382a88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000af, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 212 | `0x382a88` | **CBRANCH** | `` | `(ram, 0x382ab0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x382a88` | **INT_AND** | `(unique, 0x100000af, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 214 | `0x382a88` | **COPY** | `(unique, 0x10000276, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 215 | `0x382a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 216 | `0x382a8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x382a90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 218 | `0x382a90` | **CBRANCH** | `` | `(ram, 0x382a98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 219 | `0x382a94` | **INT_ADD** | `(unique, 0x10000476, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Integer addition |
| 220 | `0x382a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 221 | `0x382a94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000476, 8)` | Type cast without changing bit representation |
| 222 | `0x382a98` | **INT_ADD** | `(unique, 0x10000486, 8)` | `(unique, 0x1000047e, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 223 | `0x382a98` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 224 | `0x382a98` | **CAST** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 225 | `0x382a98` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 226 | `0x382a9c` | **LOAD** | `(unique, 0x100001fe, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x382a9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x382a9c` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100001fe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x382aa4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (unique, 0x48f00, 4)` | Integer addition |
| 230 | `0x382aa8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x30, 4)` | Integer addition |
| 231 | `0x382aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 232 | `0x382aac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x382aac` | **COPY** | `(unique, 0x1000027e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 234 | `0x382aac` | **CAST** | `(unique, 0x1000048e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 235 | `0x382ab0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 236 | `0x382ab0` | **CBRANCH** | `` | `(ram, 0x382ae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 237 | `0x382ab0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000026e, 8), (unique, 0x10000276, 8), (unique, 0x1000027e...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x382ab4` | **INT_ADD** | `(unique, 0x10000496, 8)` | `(unique, 0x48700, 8), (const, 0x1c, 8)` | Integer addition |
| 239 | `0x382ab4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 240 | `0x382ab4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000496, 8)` | Type cast without changing bit representation |
| 241 | `0x382ab8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 242 | `0x382ab8` | **CBRANCH** | `` | `(ram, 0x382ae4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x382ab8` | **INT_AND** | `(unique, 0x100000b0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 244 | `0x382abc` | **INT_ADD** | `(unique, 0x1000049e, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Integer addition |
| 245 | `0x382abc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x382abc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000049e, 8)` | Type cast without changing bit representation |
| 247 | `0x382ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 248 | `0x382ac0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x382ac4` | **INT_ADD** | `(unique, 0x100004a6, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Integer addition |
| 250 | `0x382ac4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x382ac4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004a6, 8)` | Type cast without changing bit representation |
| 252 | `0x382ac8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 253 | `0x382ac8` | **CBRANCH** | `` | `(ram, 0x382ad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 254 | `0x382acc` | **INT_ADD** | `(unique, 0x100004ae, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 255 | `0x382acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 256 | `0x382acc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004ae, 8)` | Type cast without changing bit representation |
| 257 | `0x382ad0` | **INT_ADD** | `(unique, 0x100004b6, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Integer addition |
| 258 | `0x382ad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x382ad0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004b6, 8)` | Type cast without changing bit representation |
| 260 | `0x382ad4` | **LOAD** | `(unique, 0x10000206, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x382ad4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x382ad4` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000206, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x382ad8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 264 | `0x382adc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x30, 4)` | Integer addition |
| 265 | `0x382ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004be, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 266 | `0x382ae0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x382ae0` | **CAST** | `(unique, 0x100004be, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 268 | `0x382af4` | **INT_ADD** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (unique, 0x100000f4, 8)` | Integer addition |
| 269 | `0x382af4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 270 | `0x382af4` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000012c, 8), (const, 0x38, 8)` | Integer addition |
| 271 | `0x382af4` | **CAST** | `(unique, 0x100002de, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 272 | `0x382af4` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 273 | `0x382af8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xffffffd0, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 274 | `0x382afc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x49100, 4)` | Integer addition |
| 275 | `0x382b00` | **INT_ADD** | `(unique, 0x10000326, 8)` | `(unique, 0x1000031e, 8), (unique, 0x100000fc, 8)` | Integer addition |
| 276 | `0x382b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4058, 4)` | Store value to memory address |
| 277 | `0x382b00` | **INT_ADD** | `(unique, 0x10000336, 8)` | `(unique, 0x1000032e, 8), (unique, 0x10000104, 8)` | Integer addition |
| 278 | `0x382b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 279 | `0x382b00` | **INT_ADD** | `(unique, 0x10000316, 8)` | `(unique, 0x1000030e, 8), (unique, 0x1000010c, 8)` | Integer addition |
| 280 | `0x382b00` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x382b00` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000134, 8), (const, 0x48, 8)` | Integer addition |
| 282 | `0x382b00` | **INT_ADD** | `(unique, 0x10000104, 8)` | `(unique, 0x1000013c, 8), (const, 0x4c, 8)` | Integer addition |
| 283 | `0x382b00` | **INT_ADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000144, 8), (const, 0x38, 8)` | Integer addition |
| 284 | `0x382b00` | **CAST** | `(unique, 0x1000030e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 285 | `0x382b00` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000316, 8)` | Type cast without changing bit representation |
| 286 | `0x382b00` | **CAST** | `(unique, 0x1000031e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 287 | `0x382b00` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000326, 8)` | Type cast without changing bit representation |
| 288 | `0x382b00` | **CAST** | `(unique, 0x1000032e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 289 | `0x382b00` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000336, 8)` | Type cast without changing bit representation |
| 290 | `0x382b04` | **INT_ADD** | `(unique, 0x10000346, 8)` | `(unique, 0x1000033e, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 291 | `0x382b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 292 | `0x382b04` | **CAST** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 293 | `0x382b04` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 294 | `0x382b08` | **INT_ADD** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (unique, 0x10000114, 8)` | Integer addition |
| 295 | `0x382b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 296 | `0x382b08` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000014c, 8), (const, 0x40, 8)` | Integer addition |
| 297 | `0x382b08` | **CAST** | `(unique, 0x1000034e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 298 | `0x382b08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000356, 8)` | Type cast without changing bit representation |
| 299 | `0x382b0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 300 | `0x382b10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 301 | `0x382b10` | **CBRANCH** | `` | `(ram, 0x382b6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 302 | `0x382b10` | **COPY** | `(unique, 0x10000266, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 303 | `0x382b14` | **INT_ADD** | `(unique, 0x1000035e, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Integer addition |
| 304 | `0x382b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 305 | `0x382b14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000035e, 8)` | Type cast without changing bit representation |
| 306 | `0x382b18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 307 | `0x382b1c` | **BRANCH** | `` | `(ram, 0x382b70, 1)` | Unconditional jump to target address |
| 308 | `0x382b1c` | **COPY** | `(unique, 0x1000025e, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 309 | `0x382b20` | **INT_ADD** | `(unique, 0x100004c6, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 310 | `0x382b20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x382b20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004c6, 8)` | Type cast without changing bit representation |
| 312 | `0x382b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 313 | `0x382b28` | **CBRANCH** | `` | `(ram, 0x382b44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x382b2c` | **INT_ADD** | `(unique, 0x100004ce, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 315 | `0x382b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x382b2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x382b2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004ce, 8)` | Type cast without changing bit representation |
| 318 | `0x382b30` | **INT_ADD** | `(unique, 0x100004d6, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 319 | `0x382b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 320 | `0x382b30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004d6, 8)` | Type cast without changing bit representation |
| 321 | `0x382b34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 322 | `0x382b34` | **CBRANCH** | `` | `(ram, 0x382b40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 323 | `0x382b38` | **INT_ADD** | `(unique, 0x100004de, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer addition |
| 324 | `0x382b38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 325 | `0x382b38` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004de, 8)` | Type cast without changing bit representation |
| 326 | `0x382b3c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 327 | `0x382b3c` | **CBRANCH** | `` | `(ram, 0x382b2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 328 | `0x382b3c` | **INT_AND** | `(unique, 0x100000b1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 329 | `0x382b40` | **INT_ADD** | `(unique, 0x100004ee, 8)` | `(unique, 0x100004e6, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 330 | `0x382b40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 331 | `0x382b40` | **CAST** | `(unique, 0x100004e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 332 | `0x382b40` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004ee, 8)` | Type cast without changing bit representation |
| 333 | `0x382b44` | **INT_ADD** | `(unique, 0x100004f6, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 334 | `0x382b44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x382b44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x382b44` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004f6, 8)` | Type cast without changing bit representation |
| 337 | `0x382b48` | **INT_ADD** | `(unique, 0x10000506, 8)` | `(unique, 0x100004fe, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 338 | `0x382b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 339 | `0x382b48` | **CAST** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 340 | `0x382b48` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000506, 8)` | Type cast without changing bit representation |
| 341 | `0x382b4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 342 | `0x382b4c` | **CBRANCH** | `` | `(ram, 0x382b54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 343 | `0x382b50` | **INT_ADD** | `(unique, 0x1000050e, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 344 | `0x382b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 345 | `0x382b50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000050e, 8)` | Type cast without changing bit representation |
| 346 | `0x382b54` | **INT_ADD** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000516, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 347 | `0x382b54` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 348 | `0x382b54` | **CAST** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 349 | `0x382b54` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000051e, 8)` | Type cast without changing bit representation |
| 350 | `0x382b58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (register, 0x4048, 4)` | Integer addition |
| 351 | `0x382b5c` | **INT_ADD** | `(unique, 0x1000052e, 8)` | `(unique, 0x10000526, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 352 | `0x382b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 353 | `0x382b5c` | **CAST** | `(unique, 0x10000526, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 354 | `0x382b5c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000052e, 8)` | Type cast without changing bit representation |
| 355 | `0x382b60` | **BRANCH** | `` | `(ram, 0x382b98, 1)` | Unconditional jump to target address |
| 356 | `0x382b70` | **INT_ADD** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 357 | `0x382b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 358 | `0x382b70` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000025e, 8), (unique, 0x10000266, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x382b70` | **CAST** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 360 | `0x382b70` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000036e, 8)` | Type cast without changing bit representation |
| 361 | `0x382b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8)` | Store value to memory address |
| 362 | `0x382b78` | **INT_ADD** | `(unique, 0x10000376, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 363 | `0x382b78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x382b78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000376, 8)` | Type cast without changing bit representation |
| 365 | `0x382b7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 366 | `0x382b7c` | **CBRANCH** | `` | `(ram, 0x382b90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 367 | `0x382b80` | **INT_ADD** | `(unique, 0x10000396, 8)` | `(unique, 0x1000038e, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 368 | `0x382b80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 369 | `0x382b80` | **CAST** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 370 | `0x382b80` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000396, 8)` | Type cast without changing bit representation |
| 371 | `0x382b84` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 372 | `0x382b88` | **CBRANCH** | `` | `(ram, 0x382b94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 373 | `0x382b90` | **INT_ADD** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 374 | `0x382b90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 375 | `0x382b90` | **CAST** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 376 | `0x382b90` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000386, 8)` | Type cast without changing bit representation |
| 377 | `0x382b94` | **INT_ADD** | `(unique, 0x1000039e, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 378 | `0x382b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 379 | `0x382b94` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x382b94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000039e, 8)` | Type cast without changing bit representation |
| 381 | `0x382b9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 382 | `0x382b9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 383 | `0x382b9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 384 | `0x382b9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 385 | `0x382b9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 386 | `0x382b9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 387 | `0x382b9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 388 | `0x382b9c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 389 | `0x382ba4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 390 | `0x382ba4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 391 | `0x382ba4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 392 | `0x382ba4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 393 | `0x382ba4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 394 | `0x382ba4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 395 | `0x382ba4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 396 | `0x382ba4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 397 | `0x382ba8` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer multiplication |
| 398 | `0x382bac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x50c00, 4), (register, 0x4060, 4)` | Integer subtraction |
| 399 | `0x382bac` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 400 | `0x382bb0` | **INT_ADD** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003ee, 8), (const, 0x10, 8)` | Integer addition |
| 401 | `0x382bb0` | **CAST** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 402 | `0x382bb0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003f6, 8)` | Type cast without changing bit representation |
| 403 | `0x382bb4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x382bb8` | **INT_ADD** | `(unique, 0x10000406, 8)` | `(unique, 0x100003fe, 8), (register, 0x4050, 8)` | Integer addition |
| 405 | `0x382bb8` | **CAST** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 406 | `0x382bb8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000406, 8)` | Type cast without changing bit representation |
| 407 | `0x382bbc` | **PTRADD** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x382bbc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000040e, 8)` | Type cast without changing bit representation |
| 409 | `0x382bc0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 410 | `0x382bc0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 411 | `0x382bc0` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 412 | `0x382bc0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 413 | `0x382bc0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x382bc0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x382bc0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x382bc0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x382bc0` | **PTRADD** | `(unique, 0x10000009, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x382bc0` | **PTRADD** | `(unique, 0x10000019, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x382bc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x382bc8` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 421 | `0x382bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x5008, 8)` | Store value to memory address |
| 422 | `0x382bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 423 | `0x382bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5028, 8)` | Store value to memory address |
| 424 | `0x382bcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5020, 8)` | Store value to memory address |
| 425 | `0x382bcc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x382bcc` | **PTRADD** | `(unique, 0x10000011, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x382bcc` | **PTRADD** | `(unique, 0x10000021, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x382bd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x382bd4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 430 | `0x382bd4` | **CBRANCH** | `` | `(ram, 0x382bc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 431 | `0x382bd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 432 | `0x382bd8` | **CBRANCH** | `` | `(ram, 0x382a50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 433 | `0x382bd8` | **COPY** | `(unique, 0x10000216, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 434 | `0x382bd8` | **COPY** | `(unique, 0x1000023e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar15 | (unique, 0x23700, 8) | ? | — | 1197 | 1471 | 274 |
| puVar15 | (unique, 0x23700, 8) | ? | — | 1197 | 1372 | 175 |
| puVar15 | (register, 0x4068, 8) | ? | — | 669 | 1372 | 703 |
| puVar16 | (unique, 0x23700, 8) | ? | — | 1204 | 1474 | 270 |
| puVar16 | (unique, 0x23700, 8) | ? | — | 1204 | 1376 | 172 |
| puVar16 | (register, 0x4070, 8) | ? | — | 672 | 1376 | 704 |
| lVar13 | (unique, 0x48700, 8) | ? | — | 547 | 649 | 102 |
| lVar13 | (unique, 0x1000025e, 8) | ? | — | 1157 | 1420 | 263 |
| lVar13 | (unique, 0x10000266, 8) | ? | — | 1157 | 1421 | 264 |
| lVar13 | (register, 0x4050, 8) | ? | — | 621 | 1157 | 536 |
| lVar13 | (register, 0x4050, 8) | ? | — | 448 | 468 | 20 |
| lVar13 | (register, 0x4058, 8) | ? | — | 81 | 195 | 114 |
| plVar14 | (register, 0x4058, 8) | ? | — | 348 | 361 | 13 |
| uVar19 | (register, 0x5020, 8) | ? | — | 669 | 672 | 3 |
| memory | (register, 0x4000, 8) | ? | — | 170 | 1523 | 1353 |
| uVar20 | (register, 0x5028, 8) | ? | — | 668 | 671 | 3 |
| plVar17 | (unique, 0x1000026e, 8) | ? | — | 1209 | 1422 | 213 |
| plVar17 | (unique, 0x10000276, 8) | ? | — | 1209 | 1423 | 214 |
| plVar17 | (unique, 0x1000027e, 8) | ? | — | 1209 | 1424 | 215 |
| plVar17 | (register, 0x40a0, 8) | ? | — | 423 | 1366 | 943 |
| plVar17 | (register, 0x40a0, 8) | ? | — | 81 | 1514 | 1433 |
| size | (register, 0x4008, 4) | ? | — | 26 | 26 | 0 |
| uVar18 | (register, 0x5000, 8) | ? | — | 663 | 666 | 3 |
| puVar3 | (register, 0x4000, 8) | ? | — | 235 | 1412 | 1177 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 30 | 1356 | 1326 |
| uVar4 | (unique, 0x50c00, 4) | ? | — | 241 | 1280 | 1039 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 327 | 1280 | 953 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 449 | 1280 | 831 |
| uVar4 | (register, 0x4040, 4) | ? | — | 327 | 1280 | 953 |
| uVar1 | (unique, 0x7b600, 4) | ? | — | 36 | 515 | 479 |
| puVar2 | (unique, 0x10000009, 8) | ? | — | 662 | 1370 | 708 |
| puVar7 | (unique, 0x24100, 8) | ? | — | 1367 | 1411 | 44 |
| puVar7 | (unique, 0x1000020e, 8) | ? | — | 1118 | 1410 | 292 |
| puVar7 | (unique, 0x10000216, 8) | ? | — | 1118 | 1411 | 293 |
| puVar7 | (unique, 0x1000021e, 8) | ? | — | 1118 | 1412 | 294 |
| puVar7 | (register, 0x4048, 8) | ? | — | 332 | 1360 | 1028 |
| plVar8 | (unique, 0x22800, 8) | ? | — | 128 | 1516 | 1388 |
| plVar8 | (unique, 0x23700, 8) | ? | — | 605 | 1434 | 829 |
| plVar8 | (register, 0x4048, 8) | ? | — | 346 | 1485 | 1139 |
| lVar5 | (unique, 0x48400, 8) | ? | — | 545 | 1421 | 876 |
| lVar5 | (unique, 0x48700, 8) | ? | — | 338 | 424 | 86 |
| lVar5 | (register, 0x4040, 8) | ? | — | 193 | 1093 | 900 |
| lVar5 | (register, 0x4040, 8) | ? | — | 209 | 1092 | 883 |
| lVar5 | (register, 0x4040, 8) | ? | — | 48 | 1093 | 1045 |
| lVar5 | (register, 0x4040, 8) | ? | — | 208 | 1092 | 884 |
| lVar5 | (register, 0x4040, 8) | ? | — | 194 | 1093 | 899 |
| lVar5 | (register, 0x4040, 8) | ? | — | 210 | 216 | 6 |
| lVar5 | (register, 0x4060, 8) | ? | — | 494 | 1189 | 695 |
| lVar5 | (register, 0x4060, 8) | ? | — | 274 | 1367 | 1093 |
| lVar5 | (register, 0x4060, 8) | ? | — | 494 | 1189 | 695 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 65 | 1262 | 1197 |
| uVar6 | (unique, 0x49100, 4) | ? | — | 21 | 655 | 634 |
| uVar6 | (unique, 0x81f00, 4) | ? | — | 272 | 508 | 236 |
| uVar6 | (register, 0x4048, 4) | ? | — | 89 | 1262 | 1173 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1262 | 1263 | 1 |
| lVar11 | (register, 0x4050, 8) | ? | — | 609 | 612 | 3 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 591 | 1276 | 685 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 655 | 1276 | 621 |
| iVar12 | (register, 0x4058, 4) | ? | — | 600 | 1276 | 676 |
| uVar9 | (register, 0x4048, 8) | ? | — | 641 | 1121 | 480 |
| uVar9 | (register, 0x4048, 8) | ? | — | 627 | 1121 | 494 |
| uVar9 | (register, 0x4048, 8) | ? | — | 643 | 1121 | 478 |
| uVar9 | (register, 0x4050, 8) | ? | — | 246 | 1357 | 1111 |
| puVar10 | (unique, 0x10000236, 8) | ? | — | 1151 | 1415 | 264 |
| puVar10 | (unique, 0x1000023e, 8) | ? | — | 1151 | 1416 | 265 |
| puVar10 | (unique, 0x10000246, 8) | ? | — | 1151 | 1417 | 266 |
| puVar10 | (register, 0x4050, 8) | ? | — | 325 | 1359 | 1034 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| memory | void * | 1 |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| memory | void * | (register, 0x4000, 8) |
| puVar3 | undefined4 * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar15 | (register, 0x4068, 8) | 0x382bc0 | PTRADD@0x382bc0, PTRADD@0x382bc0, PTRADD@0x382bc0, LOAD@0x382bc0, PTRADD@0x382bc4 |
| puVar16 | (register, 0x4070, 8) | 0x382bc0 | PTRADD@0x382bcc, PTRADD@0x382bcc, PTRADD@0x382bcc, STORE@0x382bcc, PTRADD@0x382bd0 |
| lVar13 | (register, 0x4050, 8) | 0x382b70 | STORE@0x382b74 |
| plVar17 | (register, 0x40a0, 8) | 0x382ab0 | PTRADD@0x382ac0, STORE@0x382acc, PTRADD@0x382ad4, PTRADD@0x382ae0 |
| uVar4 | (register, 0x4040, 4) | 0x382a50 | INT_SUB@0x382a54 |
| puVar7 | (register, 0x4048, 8) | 0x382a50 | PTRADD@0x382a58, STORE@0x382a58 |
| lVar5 | (register, 0x4040, 8) | 0x382b2c | INT_ADD@0x382b2c |
| lVar5 | (register, 0x4040, 8) | 0x382b44 | INT_ADD@0x382b44 |
| lVar5 | (register, 0x4060, 8) | 0x382bc0 | INT_ADD@0x382bc8 |
| uVar6 | (register, 0x4048, 4) | 0x382950 | INT_LESS@0x382958, INT_ADD@0x382b58, INT_ADD@0x382970 |
| iVar12 | (register, 0x4058, 4) | 0x382b00 | STORE@0x382b00 |
| uVar9 | (register, 0x4048, 8) | 0x382b94 | STORE@0x382b94 |
| puVar10 | (register, 0x4050, 8) | 0x382a50 | PTRADD@0x382a50, LOAD@0x382a50 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 291

## Decompiler AST

Nodes: 929 | Edges: 928

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382908 | — |
| block_1 | BlockNode | B1 | 0x3829a8 | — |
| block_2 | BlockNode | B2 | 0x3829b4 | — |
| block_3 | BlockNode | B3 | 0x3829c4 | — |
| block_4 | BlockNode | B4 | 0x382aec | — |
| block_5 | BlockNode | B5 | 0x3829cc | — |
| block_6 | BlockNode | B6 | 0x382b00 | — |
| block_7 | BlockNode | B7 | 0x382b14 | — |
| block_8 | BlockNode | B8 | 0x382b70 | — |
| block_9 | BlockNode | B9 | 0x382b90 | — |
| block_10 | BlockNode | B10 | 0x382b80 | — |
| block_11 | BlockNode | B11 | 0x382b98 | — |
| block_12 | BlockNode | B12 | 0x382b94 | — |
| block_13 | BlockNode | B13 | 0x382b98 | — |
| block_14 | BlockNode | B14 | 0x382930 | — |
| block_15 | BlockNode | B15 | 0x382938 | — |
| block_16 | BlockNode | B16 | 0x3829e8 | — |
| block_17 | BlockNode | B17 | 0x382940 | — |
| block_18 | BlockNode | B18 | 0x3829f4 | — |
| block_19 | BlockNode | B19 | 0x382b64 | — |
| block_20 | BlockNode | B20 | 0x382a00 | — |
| block_21 | BlockNode | B21 | 0x382a0c | — |
| block_22 | BlockNode | B22 | 0x382a1c | — |
| block_23 | BlockNode | B23 | 0x382a28 | — |
| block_24 | BlockNode | B24 | 0x382a3c | — |
| block_25 | BlockNode | B25 | 0x382ba8 | — |
| block_26 | BlockNode | B26 | 0x382bc0 | — |
| block_27 | BlockNode | B27 | 0x382bd8 | — |
| block_28 | BlockNode | B28 | 0x382a50 | — |
| block_29 | BlockNode | B29 | 0x382a60 | — |
| block_30 | BlockNode | B30 | 0x382a74 | — |
| block_31 | BlockNode | B31 | 0x382a7c | — |
| block_32 | BlockNode | B32 | 0x382a80 | — |
| block_33 | BlockNode | B33 | 0x382a84 | — |
| block_34 | BlockNode | B34 | 0x382a8c | — |
| block_35 | BlockNode | B35 | 0x382a94 | — |
| block_36 | BlockNode | B36 | 0x382a98 | — |
| block_37 | BlockNode | B37 | 0x382ab0 | — |
| block_38 | BlockNode | B38 | 0x382ab4 | — |
| block_39 | BlockNode | B39 | 0x382abc | — |
| block_40 | BlockNode | B40 | 0x382acc | — |
| block_41 | BlockNode | B41 | 0x382ad0 | — |
| block_42 | BlockNode | B42 | 0x382b98 | — |
| block_43 | BlockNode | B43 | 0x382b98 | — |
| block_44 | BlockNode | B44 | 0x382950 | — |
| block_45 | BlockNode | B45 | 0x382b20 | — |
| block_46 | BlockNode | B46 | 0x382b2c | — |
| block_47 | BlockNode | B47 | 0x382b38 | — |
| block_48 | BlockNode | B48 | 0x382b40 | — |
| block_49 | BlockNode | B49 | 0x382b44 | — |
| block_50 | BlockNode | B50 | 0x382b50 | — |
| block_51 | BlockNode | B51 | 0x382b54 | — |
| block_52 | BlockNode | B52 | 0x382960 | — |
| block_53 | BlockNode | B53 | 0x38298c | — |
| block_54 | BlockNode | B54 | 0x382990 | — |
| block_55 | BlockNode | B55 | 0x38299c | — |
| block_56 | BlockNode | B56 | 0x3829a0 | — |
| block_57 | BlockNode | B57 | 0x382b98 | — |
| stmt_0 | StmtNode | assignment | 0x382918 | 0 |
| expr_1 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000286, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x382918 | 1 |
| expr_3 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x382918 | 2 |
| expr_5 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x382918 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38291c | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x382920 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffffffe0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x382924 | 6 |
| expr_13 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000296, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x382924 | 7 |
| expr_15 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x382924 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x382928 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 4), (unique, 0x49100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x382928 | 10 |
| expr_21 | ExprNode | (unique, 0x7b600, 4) (unique, 0x24300, 4), (unique, 0x49100, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x382928 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38292c | 12 |
| expr_25 | ExprNode | (unique, 0x2000, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x38292c | 13 |
| expr_27 | ExprNode | None (ram, 0x3829a8, 1), (unique, 0x2000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x382930 | 14 |
| expr_29 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100003a6, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x382930 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x382930 | 16 |
| expr_33 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x382930 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003ae, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x382934 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x382934 | 19 |
| expr_39 | ExprNode | None (ram, 0x3829e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x382938 | 20 |
| expr_41 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | load | 0x382938 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x382938 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b6, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38293c | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ad, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x38293c | 24 |
| expr_49 | ExprNode | None (ram, 0x3829e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x38293c | 25 |
| expr_51 | ExprNode | (unique, 0x100000ad, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x382940 | 26 |
| expr_53 | ExprNode | (unique, 0x100003be, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x382940 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x382940 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003be, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x382944 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x30, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x382948 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (unique, 0x7b600, 4), (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x38294c | 31 |
| expr_63 | ExprNode | None (ram, 0x3829f4, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | load | 0x382950 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x382950 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x382954 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (unique, 0x7b600, 4), (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x382958 | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x38295c | 36 |
| expr_73 | ExprNode | None (ram, 0x382b20, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x382960 | 37 |
| expr_75 | ExprNode | (unique, 0x10000536, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x382960 | 38 |
| expr_77 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x382960 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000536, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x382968 | 40 |
| expr_81 | ExprNode | (unique, 0x79a00, 4) (const, 0xffffffd0, 4), (unique, 0x7b600, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38296c | 41 |
| expr_83 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38296c | 42 |
| expr_85 | ExprNode | (unique, 0x10000546, 8) (unique, 0x1000053e, 8), (unique, 0xab00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x38296c | 43 |
| expr_87 | ExprNode | (unique, 0x1000053e, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38296c | 44 |
| expr_89 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000546, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x382970 | 45 |
| expr_91 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (register, 0x4048, 4) | — | — |
| stmt_92 | StmtNode | store | 0x382974 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4068, 8) | — | — |
| stmt_94 | StmtNode | store | 0x382974 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000054e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x382974 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x382974 | 49 |
| expr_99 | ExprNode | (unique, 0x74100, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x382974 | 50 |
| expr_101 | ExprNode | (unique, 0x1000054e, 8) (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x382978 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4058, 8) | — | — |
| stmt_104 | StmtNode | store | 0x38297c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000556, 8), (unique, 0x23d00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38297c | 53 |
| expr_107 | ExprNode | (unique, 0x10000566, 8) (unique, 0x1000055e, 8), (const, 0x1c, 8) | — | — |
| stmt_108 | StmtNode | store | 0x38297c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38297c | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38297c | 56 |
| expr_113 | ExprNode | (unique, 0x10000556, 8) (unique, 0xef00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x38297c | 57 |
| expr_115 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x22800, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x38297c | 58 |
| expr_117 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000566, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x382980 | 59 |
| expr_119 | ExprNode | (unique, 0x1000056e, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x382980 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x382980 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000056e, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x382984 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x382988 | 63 |
| expr_127 | ExprNode | None (ram, 0x382990, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x38298c | 64 |
| expr_129 | ExprNode | (unique, 0x10000576, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | store | 0x38298c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x38298c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000576, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x382990 | 67 |
| expr_135 | ExprNode | (unique, 0x10000586, 8) (unique, 0x1000057e, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_136 | StmtNode | store | 0x382990 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22800, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x382990 | 69 |
| expr_139 | ExprNode | (unique, 0x1000057e, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x382990 | 70 |
| expr_141 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000586, 8) | — | — |
| stmt_142 | StmtNode | load | 0x382994 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x382994 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x382998 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x382998 | 74 |
| expr_149 | ExprNode | None (ram, 0x3829a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x38299c | 75 |
| expr_151 | ExprNode | (unique, 0x1000058e, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | store | 0x38299c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x38299c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000058e, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3829a0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x10000596, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_158 | StmtNode | store | 0x3829a0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24300, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3829a0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000596, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3829a0 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000059e, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x3829a4 | 82 |
| expr_165 | ExprNode | None (ram, 0x382b98, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3829a8 | 83 |
| expr_167 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x40, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3829b0 | 84 |
| expr_169 | ExprNode | (unique, 0x2000, 1) (unique, 0x49100, 4), (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3829b0 | 85 |
| expr_171 | ExprNode | None (ram, 0x382b98, 1), (unique, 0x2000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3829b4 | 86 |
| expr_173 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002a6, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3829b4 | 87 |
| expr_175 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3829b4 | 88 |
| expr_177 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002b6, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x3829b4 | 89 |
| expr_179 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3829b4 | 90 |
| expr_181 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3829b4 | 91 |
| expr_183 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ae, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3829b4 | 92 |
| expr_185 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3829b4 | 93 |
| expr_187 | ExprNode | (unique, 0x48500, 8) (unique, 0x100002be, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3829b8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x24300, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3829b8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000124, 8) (unique, 0x24300, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3829b8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x24300, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3829b8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000134, 8) (unique, 0x24300, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3829b8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x24300, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3829b8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000144, 8) (unique, 0x24300, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3829b8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x24300, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3829bc | 101 |
| expr_203 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002c6, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3829bc | 102 |
| expr_205 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000011c, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3829bc | 103 |
| expr_207 | ExprNode | (unique, 0x100002c6, 8) (register, 0x40a0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3829bc | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ce, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3829c0 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x3829c0 | 106 |
| expr_213 | ExprNode | None (ram, 0x382aec, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3829c4 | 107 |
| expr_215 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x48700, 8), (const, 0x1c, 8) | — | — |
| stmt_216 | StmtNode | load | 0x3829c4 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3829c4 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d6, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3829c8 | 110 |
| expr_221 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ae, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x3829c8 | 111 |
| expr_223 | ExprNode | None (ram, 0x382aec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3829c8 | 112 |
| expr_225 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3829cc | 113 |
| expr_227 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x3829cc | 114 |
| expr_229 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3829cc | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ee, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3829d4 | 116 |
| expr_233 | ExprNode | (unique, 0x79a00, 4) (unique, 0x49100, 4), (unique, 0x24300, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3829d8 | 117 |
| expr_235 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3829d8 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4068, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3829d8 | 119 |
| expr_239 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000124, 8), (const, 0x38, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3829d8 | 120 |
| expr_241 | ExprNode | (unique, 0x100002f6, 8) (register, 0x40a0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3829d8 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3829dc | 122 |
| expr_245 | ExprNode | (unique, 0x10000306, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | load | 0x3829dc | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3829dc | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000306, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3829e0 | 125 |
| expr_251 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x3829e4 | 126 |
| expr_253 | ExprNode | None (ram, 0x382b00, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3829e8 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3829ec | 128 |
| expr_257 | ExprNode | (register, 0x105, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x3829f0 | 129 |
| expr_259 | ExprNode | None (ram, 0x382950, 1), (register, 0x105, 1) | — | — |
| stmt_260 | StmtNode | load | 0x3829f4 | 130 |
| expr_261 | ExprNode | (unique, 0x100003c6, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3829f4 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (unique, 0x100003c6, 8) | — | — |
| stmt_264 | StmtNode | call | 0x3829f8 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x3827bc, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_266 | StmtNode | assignment | 0x3829fc | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x3829fc | 134 |
| expr_269 | ExprNode | None (ram, 0x382b64, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x382a00 | 135 |
| expr_271 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ce, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_272 | StmtNode | load | 0x382a00 | 136 |
| expr_273 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x382a00 | 137 |
| expr_275 | ExprNode | (unique, 0x100003ce, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x382a00 | 138 |
| expr_277 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003d6, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x382a04 | 139 |
| expr_279 | ExprNode | (unique, 0x50c00, 4) (unique, 0x49100, 4), (const, 0x2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x382a08 | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x382a08 | 141 |
| expr_283 | ExprNode | None (ram, 0x382a60, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x382a0c | 142 |
| expr_285 | ExprNode | (unique, 0x78c00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x382a0c | 143 |
| expr_287 | ExprNode | (register, 0x4050, 8) (unique, 0x78c00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x382a10 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x382a14 | 145 |
| expr_291 | ExprNode | (register, 0x105, 1) (const, 0x7, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x382a18 | 146 |
| expr_293 | ExprNode | None (ram, 0x382a48, 1), (register, 0x105, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x382a18 | 147 |
| expr_295 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x382a18 | 148 |
| expr_297 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x382a1c | 149 |
| expr_299 | ExprNode | (unique, 0x81900, 4) (unique, 0x49100, 4), (const, 0x2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x382a1c | 150 |
| expr_301 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x382a1c | 151 |
| expr_303 | ExprNode | (register, 0x4058, 8) (unique, 0x81f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x382a20 | 152 |
| expr_305 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x382a24 | 153 |
| expr_307 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x382a24 | 154 |
| expr_309 | ExprNode | None (ram, 0x382a48, 1), (unique, 0x31600, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x382a28 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x382a2c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x382a30 | 157 |
| expr_315 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100003de, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x382a30 | 158 |
| expr_317 | ExprNode | (unique, 0x100003de, 8) (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x382a30 | 159 |
| expr_319 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003e6, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x382a34 | 160 |
| expr_321 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x382a38 | 161 |
| expr_323 | ExprNode | None (ram, 0x382ba8, 1), (register, 0x105, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x382a3c | 162 |
| expr_325 | ExprNode | (unique, 0x10000154, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x382a3c | 163 |
| expr_327 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x10000154, 8), (const, ... | — | — |
| stmt_328 | StmtNode | assignment | 0x382a44 | 164 |
| expr_329 | ExprNode | (unique, 0x2000, 1) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x382a44 | 165 |
| expr_331 | ExprNode | None (ram, 0x382ba8, 1), (unique, 0x2000, 1) | — | — |
| stmt_332 | StmtNode | load | 0x382a50 | 166 |
| expr_333 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x382a50 | 167 |
| expr_335 | ExprNode | (register, 0x4048, 8) (unique, 0x1000020e, 8), (unique, 0x10000216, 8), (uniq... | — | — |
| stmt_336 | StmtNode | assignment | 0x382a50 | 168 |
| expr_337 | ExprNode | (register, 0x4050, 8) (unique, 0x10000236, 8), (unique, 0x1000023e, 8), (uniq... | — | — |
| stmt_338 | StmtNode | assignment | 0x382a50 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 4) (unique, 0x78c00, 4), (unique, 0x79a00, 4), (unique, 0x... | — | — |
| stmt_340 | StmtNode | assignment | 0x382a50 | 170 |
| expr_341 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x382a54 | 171 |
| expr_343 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_344 | StmtNode | store | 0x382a58 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x49300, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x382a58 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x382a5c | 174 |
| expr_349 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x382a5c | 175 |
| expr_351 | ExprNode | None (ram, 0x382a50, 1), (unique, 0x31300, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x382a5c | 176 |
| expr_353 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4048, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x382a5c | 177 |
| expr_355 | ExprNode | (unique, 0x10000236, 8) (register, 0x4050, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x382a60 | 178 |
| expr_357 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x10000416, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x382a60 | 179 |
| expr_359 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x382a60 | 180 |
| expr_361 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x10000426, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_362 | StmtNode | load | 0x382a60 | 181 |
| expr_363 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x382a60 | 182 |
| expr_365 | ExprNode | (unique, 0x10000416, 8) (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x382a60 | 183 |
| expr_367 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000041e, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x382a60 | 184 |
| expr_369 | ExprNode | (unique, 0x10000426, 8) (register, 0x4000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x382a60 | 185 |
| expr_371 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000042e, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x382a64 | 186 |
| expr_373 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000436, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_374 | StmtNode | store | 0x382a64 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x382a64 | 188 |
| expr_377 | ExprNode | (unique, 0x10000436, 8) (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x382a64 | 189 |
| expr_379 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000043e, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x382a68 | 190 |
| expr_381 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000446, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_382 | StmtNode | load | 0x382a68 | 191 |
| expr_383 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x382a68 | 192 |
| expr_385 | ExprNode | (unique, 0x10000446, 8) (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x382a68 | 193 |
| expr_387 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000044e, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x382a6c | 194 |
| expr_389 | ExprNode | (unique, 0x10000456, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | load | 0x382a6c | 195 |
| expr_391 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x382a6c | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000456, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x382a70 | 197 |
| expr_395 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x382a70 | 198 |
| expr_397 | ExprNode | None (ram, 0x382a7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x382a78 | 199 |
| expr_399 | ExprNode | (unique, 0x2000, 1) (register, 0x40a0, 8), (register, 0x4058, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x382a78 | 200 |
| expr_401 | ExprNode | None (ram, 0x382a80, 1), (unique, 0x2000, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x382a7c | 201 |
| expr_403 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | store | 0x382a7c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x382a7c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000045e, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x382a80 | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x382a80 | 205 |
| expr_411 | ExprNode | None (ram, 0x382ab0, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x382a80 | 206 |
| expr_413 | ExprNode | (unique, 0x1000026e, 8) (register, 0x40a0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x382a84 | 207 |
| expr_415 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x10000466, 8), (const, 0x1c, 8) | — | — |
| stmt_416 | StmtNode | load | 0x382a84 | 208 |
| expr_417 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x382a84 | 209 |
| expr_419 | ExprNode | (unique, 0x10000466, 8) (register, 0x4048, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x382a84 | 210 |
| expr_421 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000046e, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x382a88 | 211 |
| expr_423 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000af, 1), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | branch | 0x382a88 | 212 |
| expr_425 | ExprNode | None (ram, 0x382ab0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x382a88 | 213 |
| expr_427 | ExprNode | (unique, 0x100000af, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x382a88 | 214 |
| expr_429 | ExprNode | (unique, 0x10000276, 8) (register, 0x40a0, 8) | — | — |
| stmt_430 | StmtNode | store | 0x382a8c | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x382a8c | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x382a90 | 217 |
| expr_435 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x382a90 | 218 |
| expr_437 | ExprNode | None (ram, 0x382a98, 1), (unique, 0x31600, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x382a94 | 219 |
| expr_439 | ExprNode | (unique, 0x10000476, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_440 | StmtNode | store | 0x382a94 | 220 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382918 | (unique, 0x1000028e, 8) = (unique, 0x10000286, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 1 | 0x382918 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 2 | 0x382918 | (unique, 0x10000286, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x382918 | (unique, 0xcb00, 8) = cast((unique, 0x1000028e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000028e, 8) | inferred |
| 4 | 0x38291c | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1f, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | exact |
| 5 | 0x382920 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffffffe0, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffffffe0, 4) | inferred |
| 6 | 0x382924 | (unique, 0x1000029e, 8) = (unique, 0x10000296, 8) + (const, 0xffffffffffffffd0, 8) | (unique, 0x1000029e, 8) | (unique, 0x10000296, 8), (const, 0xffffffffffffffd0, 8) | exact |
| 7 | 0x382924 | (unique, 0x10000296, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x382924 | (register, 0x40a0, 8) = cast((unique, 0x1000029e, 8)) | (register, 0x40a0, 8) | (unique, 0x1000029e, 8) | inferred |
| 9 | 0x382928 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (unique, 0x49100, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (unique, 0x49100, 4) | inferred |
| 10 | 0x382928 | (unique, 0x7b600, 4) = (unique, 0x24300, 4) - (unique, 0x49100, 4) | (unique, 0x7b600, 4) | (unique, 0x24300, 4), (unique, 0x49100, 4) | exact |
| 11 | 0x382928 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 12 | 0x38292c | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 13 | 0x38292c | if ((unique, 0x2000, 1)) goto (ram, 0x3829a8, 1) |  | (ram, 0x3829a8, 1), (unique, 0x2000, 1) | inferred |
| 14 | 0x382930 | (unique, 0x100003ae, 8) = (unique, 0x100003a6, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 15 | 0x382930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 16 | 0x382930 | (unique, 0x100003a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x382930 | (unique, 0xcb00, 8) = cast((unique, 0x100003ae, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003ae, 8) | inferred |
| 18 | 0x382934 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x382934 | if ((unique, 0x31600, 1)) goto (ram, 0x3829e8, 1) |  | (ram, 0x3829e8, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x382938 | (unique, 0x100003b6, 8) = (register, 0x4040, 8) + (const, 0x1c, 8) | (unique, 0x100003b6, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 21 | 0x382938 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x382938 | (unique, 0xbc00, 8) = cast((unique, 0x100003b6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b6, 8) | inferred |
| 23 | 0x38293c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ad, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ad, 1), (const, 0x0, 1) | inferred |
| 24 | 0x38293c | if ((unique, 0x30c00, 1)) goto (ram, 0x3829e8, 1) |  | (ram, 0x3829e8, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x38293c | (unique, 0x100000ad, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ad, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 26 | 0x382940 | (unique, 0x100003be, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100003be, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 27 | 0x382940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x382940 | (unique, 0xc000, 8) = cast((unique, 0x100003be, 8)) | (unique, 0xc000, 8) | (unique, 0x100003be, 8) | inferred |
| 29 | 0x382944 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x30, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x30, 4) | exact |
| 30 | 0x382948 | (register, 0x105, 1) = int_lessequal((unique, 0x7b600, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x7b600, 4), (unique, 0x22f00, 4) | inferred |
| 31 | 0x38294c | if ((register, 0x105, 1)) goto (ram, 0x3829f4, 1) |  | (ram, 0x3829f4, 1), (register, 0x105, 1) | inferred |
| 32 | 0x382950 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 33 | 0x382950 | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 34 | 0x382954 | (unique, 0x22f00, 4) = (unique, 0x7b600, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (unique, 0x7b600, 4), (const, 0x40, 4) | exact |
| 35 | 0x382958 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 36 | 0x38295c | if ((register, 0x105, 1)) goto (ram, 0x382b20, 1) |  | (ram, 0x382b20, 1), (register, 0x105, 1) | inferred |
| 37 | 0x382960 | (unique, 0x10000536, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000536, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 38 | 0x382960 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x382960 | (unique, 0xc200, 8) = cast((unique, 0x10000536, 8)) | (unique, 0xc200, 8) | (unique, 0x10000536, 8) | inferred |
| 40 | 0x382968 | (unique, 0x79a00, 4) = (const, 0xffffffd0, 4) - (unique, 0x7b600, 4) | (unique, 0x79a00, 4) | (const, 0xffffffd0, 4), (unique, 0x7b600, 4) | exact |
| 41 | 0x38296c | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 42 | 0x38296c | (unique, 0x10000546, 8) = (unique, 0x1000053e, 8) + (unique, 0xab00, 8) | (unique, 0x10000546, 8) | (unique, 0x1000053e, 8), (unique, 0xab00, 8) | exact |
| 43 | 0x38296c | (unique, 0x1000053e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000053e, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x38296c | (unique, 0x22800, 8) = cast((unique, 0x10000546, 8)) | (unique, 0x22800, 8) | (unique, 0x10000546, 8) | inferred |
| 45 | 0x382970 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4048, 4) | exact |
| 46 | 0x382974 | *((unique, 0xef00, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4068, 8) | exact |
| 47 | 0x382974 | *((unique, 0x74100, 8)) = (unique, 0x1000054e, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000054e, 8) | exact |
| 48 | 0x382974 | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 49 | 0x382974 | (unique, 0x74100, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 50 | 0x382974 | (unique, 0x1000054e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000054e, 8) | (register, 0x40a0, 8) | inferred |
| 51 | 0x382978 | *((unique, 0x22800, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4058, 8) | exact |
| 52 | 0x38297c | *((unique, 0x10000556, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000556, 8), (unique, 0x23d00, 4) | exact |
| 53 | 0x38297c | (unique, 0x10000566, 8) = (unique, 0x1000055e, 8) + (const, 0x1c, 8) | (unique, 0x10000566, 8) | (unique, 0x1000055e, 8), (const, 0x1c, 8) | exact |
| 54 | 0x38297c | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 55 | 0x38297c | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 56 | 0x38297c | (unique, 0x10000556, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000556, 8) | (unique, 0xef00, 8) | inferred |
| 57 | 0x38297c | (unique, 0x1000055e, 8) = cast((unique, 0x22800, 8)) | (unique, 0x1000055e, 8) | (unique, 0x22800, 8) | inferred |
| 58 | 0x38297c | (unique, 0x73e00, 8) = cast((unique, 0x10000566, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000566, 8) | inferred |
| 59 | 0x382980 | (unique, 0x1000056e, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x1000056e, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 60 | 0x382980 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x382980 | (unique, 0xc200, 8) = cast((unique, 0x1000056e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056e, 8) | inferred |
| 62 | 0x382984 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 63 | 0x382988 | if ((register, 0x108, 1)) goto (ram, 0x382990, 1) |  | (ram, 0x382990, 1), (register, 0x108, 1) | inferred |
| 64 | 0x38298c | (unique, 0x10000576, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x10000576, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 65 | 0x38298c | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 66 | 0x38298c | (unique, 0xc200, 8) = cast((unique, 0x10000576, 8)) | (unique, 0xc200, 8) | (unique, 0x10000576, 8) | inferred |
| 67 | 0x382990 | (unique, 0x10000586, 8) = (unique, 0x1000057e, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10000586, 8) | (unique, 0x1000057e, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 68 | 0x382990 | *((unique, 0xcb00, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22800, 8) | exact |
| 69 | 0x382990 | (unique, 0x1000057e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000057e, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x382990 | (unique, 0xcb00, 8) = cast((unique, 0x10000586, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000586, 8) | inferred |
| 71 | 0x382994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x382994 | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 73 | 0x382998 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x382998 | if ((unique, 0x31600, 1)) goto (ram, 0x3829a0, 1) |  | (ram, 0x3829a0, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x38299c | (unique, 0x1000058e, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000058e, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 76 | 0x38299c | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 77 | 0x38299c | (unique, 0xc200, 8) = cast((unique, 0x1000058e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000058e, 8) | inferred |
| 78 | 0x3829a0 | (unique, 0x1000059e, 8) = (unique, 0x10000596, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x1000059e, 8) | (unique, 0x10000596, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 79 | 0x3829a0 | *((unique, 0xcb00, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24300, 4) | exact |
| 80 | 0x3829a0 | (unique, 0x10000596, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000596, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x3829a0 | (unique, 0xcb00, 8) = cast((unique, 0x1000059e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000059e, 8) | inferred |
| 82 | 0x3829a4 | branch((ram, 0x382b98, 1)) |  | (ram, 0x382b98, 1) | inferred |
| 83 | 0x3829a8 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x40, 4) | exact |
| 84 | 0x3829b0 | (unique, 0x2000, 1) = int_lessequal((unique, 0x49100, 4), (unique, 0x22f00, 4)) | (unique, 0x2000, 1) | (unique, 0x49100, 4), (unique, 0x22f00, 4) | inferred |
| 85 | 0x3829b0 | if ((unique, 0x2000, 1)) goto (ram, 0x382b98, 1) |  | (ram, 0x382b98, 1), (unique, 0x2000, 1) | inferred |
| 86 | 0x3829b4 | (unique, 0x100002ae, 8) = (unique, 0x100002a6, 8) + (const, 0xffffffffffffffd0, 8) | (unique, 0x100002ae, 8) | (unique, 0x100002a6, 8), (const, 0xffffffffffffffd0, 8) | exact |
| 87 | 0x3829b4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 88 | 0x3829b4 | (unique, 0x100002be, 8) = (unique, 0x100002b6, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 89 | 0x3829b4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 90 | 0x3829b4 | (unique, 0x100002a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x3829b4 | (unique, 0xef00, 8) = cast((unique, 0x100002ae, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ae, 8) | inferred |
| 92 | 0x3829b4 | (unique, 0x100002b6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x3829b4 | (unique, 0x48500, 8) = cast((unique, 0x100002be, 8)) | (unique, 0x48500, 8) | (unique, 0x100002be, 8) | inferred |
| 94 | 0x3829b8 | (unique, 0x1000011c, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000011c, 8) | (unique, 0x24300, 4) | inferred |
| 95 | 0x3829b8 | (unique, 0x10000124, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000124, 8) | (unique, 0x24300, 4) | inferred |
| 96 | 0x3829b8 | (unique, 0x1000012c, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000012c, 8) | (unique, 0x24300, 4) | inferred |
| 97 | 0x3829b8 | (unique, 0x10000134, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000134, 8) | (unique, 0x24300, 4) | inferred |
| 98 | 0x3829b8 | (unique, 0x1000013c, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000013c, 8) | (unique, 0x24300, 4) | inferred |
| 99 | 0x3829b8 | (unique, 0x10000144, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000144, 8) | (unique, 0x24300, 4) | inferred |
| 100 | 0x3829b8 | (unique, 0x1000014c, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000014c, 8) | (unique, 0x24300, 4) | inferred |
| 101 | 0x3829bc | (unique, 0x100002ce, 8) = (unique, 0x100002c6, 8) + (unique, 0x100000e4, 8) | (unique, 0x100002ce, 8) | (unique, 0x100002c6, 8), (unique, 0x100000e4, 8) | exact |
| 102 | 0x3829bc | (unique, 0x100000e4, 8) = (unique, 0x1000011c, 8) + (const, 0x30, 8) | (unique, 0x100000e4, 8) | (unique, 0x1000011c, 8), (const, 0x30, 8) | exact |
| 103 | 0x3829bc | (unique, 0x100002c6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002c6, 8) | (register, 0x40a0, 8) | inferred |
| 104 | 0x3829bc | (unique, 0x23700, 8) = cast((unique, 0x100002ce, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ce, 8) | inferred |
| 105 | 0x3829c0 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 106 | 0x3829c0 | if ((unique, 0x31600, 1)) goto (ram, 0x382aec, 1) |  | (ram, 0x382aec, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x3829c4 | (unique, 0x100002d6, 8) = (unique, 0x48700, 8) + (const, 0x1c, 8) | (unique, 0x100002d6, 8) | (unique, 0x48700, 8), (const, 0x1c, 8) | exact |
| 108 | 0x3829c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x3829c4 | (unique, 0xbc00, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d6, 8) | inferred |
| 110 | 0x3829c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ae, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ae, 1), (const, 0x0, 1) | inferred |
| 111 | 0x3829c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x382aec, 1) |  | (ram, 0x382aec, 1), (unique, 0x30c00, 1) | inferred |
| 112 | 0x3829c8 | (unique, 0x100000ae, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ae, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 113 | 0x3829cc | (unique, 0x100002ee, 8) = (unique, 0x48700, 8) + (const, 0x8, 8) | (unique, 0x100002ee, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | exact |
| 114 | 0x3829cc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x3829cc | (unique, 0xc200, 8) = cast((unique, 0x100002ee, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ee, 8) | inferred |
| 116 | 0x3829d4 | (unique, 0x79a00, 4) = (unique, 0x49100, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x49100, 4), (unique, 0x24300, 4) | exact |
| 117 | 0x3829d8 | (unique, 0x100002fe, 8) = (unique, 0x100002f6, 8) + (unique, 0x100000ec, 8) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (unique, 0x100000ec, 8) | exact |
| 118 | 0x3829d8 | *((register, 0x4050, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4068, 8) | exact |
| 119 | 0x3829d8 | (unique, 0x100000ec, 8) = (unique, 0x10000124, 8) + (const, 0x38, 8) | (unique, 0x100000ec, 8) | (unique, 0x10000124, 8), (const, 0x38, 8) | exact |
| 120 | 0x3829d8 | (unique, 0x100002f6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002f6, 8) | (register, 0x40a0, 8) | inferred |
| 121 | 0x3829d8 | (register, 0x4050, 8) = cast((unique, 0x100002fe, 8)) | (register, 0x4050, 8) | (unique, 0x100002fe, 8) | inferred |
| 122 | 0x3829dc | (unique, 0x10000306, 8) = (unique, 0x48700, 8) + (const, 0x18, 8) | (unique, 0x10000306, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | exact |
| 123 | 0x3829dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x3829dc | (unique, 0xc000, 8) = cast((unique, 0x10000306, 8)) | (unique, 0xc000, 8) | (unique, 0x10000306, 8) | inferred |
| 125 | 0x3829e0 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 126 | 0x3829e4 | branch((ram, 0x382b00, 1)) |  | (ram, 0x382b00, 1) | inferred |
| 127 | 0x3829e8 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x3829ec | (register, 0x105, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x105, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 129 | 0x3829f0 | if ((register, 0x105, 1)) goto (ram, 0x382950, 1) |  | (ram, 0x382950, 1), (register, 0x105, 1) | inferred |
| 130 | 0x3829f4 | (unique, 0x100003c6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003c6, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 131 | 0x3829f4 | (register, 0x4000, 8) = cast((unique, 0x100003c6, 8)) | (register, 0x4000, 8) | (unique, 0x100003c6, 8) | inferred |
| 132 | 0x3829f8 | (register, 0x4000, 8) = (ram, 0x3827bc, 8)((register, 0x4000, 8), (unique, 0x24300, 4)) | (register, 0x4000, 8) | (ram, 0x3827bc, 8), (register, 0x4000, 8), (unique, 0x24300, 4) | inferred |
| 133 | 0x3829fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x3829fc | if ((unique, 0x31600, 1)) goto (ram, 0x382b64, 1) |  | (ram, 0x382b64, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x382a00 | (unique, 0x100003d6, 8) = (unique, 0x100003ce, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 136 | 0x382a00 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 137 | 0x382a00 | (unique, 0x100003ce, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x382a00 | (unique, 0xcb00, 8) = cast((unique, 0x100003d6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003d6, 8) | inferred |
| 139 | 0x382a04 | (unique, 0x50c00, 4) = int_right((unique, 0x49100, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x49100, 4), (const, 0x2, 4) | inferred |
| 140 | 0x382a08 | (unique, 0x31500, 1) = int_notequal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 141 | 0x382a08 | if ((unique, 0x31500, 1)) goto (ram, 0x382a60, 1) |  | (ram, 0x382a60, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x382a0c | (unique, 0x78c00, 4) = (unique, 0x50c00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 143 | 0x382a0c | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 144 | 0x382a10 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 145 | 0x382a14 | (register, 0x105, 1) = int_less((const, 0x7, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x7, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x382a18 | if ((register, 0x105, 1)) goto (ram, 0x382a48, 1) |  | (ram, 0x382a48, 1), (register, 0x105, 1) | inferred |
| 147 | 0x382a18 | (unique, 0x1000021e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8) | inferred |
| 148 | 0x382a18 | (unique, 0x10000246, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x382a1c | (unique, 0x81900, 4) = int_right((unique, 0x49100, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (unique, 0x49100, 4), (const, 0x2, 4) | inferred |
| 150 | 0x382a1c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 151 | 0x382a1c | (register, 0x4058, 8) = int_zext((unique, 0x81f00, 4)) | (register, 0x4058, 8) | (unique, 0x81f00, 4) | inferred |
| 152 | 0x382a20 | (register, 0x4060, 8) = (unique, 0x23700, 8) - (register, 0x4058, 8) | (register, 0x4060, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | exact |
| 153 | 0x382a24 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 154 | 0x382a24 | if ((unique, 0x31600, 1)) goto (ram, 0x382a48, 1) |  | (ram, 0x382a48, 1), (unique, 0x31600, 1) | inferred |
| 155 | 0x382a28 | (register, 0x4048, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 156 | 0x382a2c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 157 | 0x382a30 | (unique, 0x100003e6, 8) = (unique, 0x100003de, 8) + (unique, 0x23700, 8) | (unique, 0x100003e6, 8) | (unique, 0x100003de, 8), (unique, 0x23700, 8) | exact |
| 158 | 0x382a30 | (unique, 0x100003de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8) | inferred |
| 159 | 0x382a30 | (unique, 0x24100, 8) = cast((unique, 0x100003e6, 8)) | (unique, 0x24100, 8) | (unique, 0x100003e6, 8) | inferred |
| 160 | 0x382a34 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x382a38 | if ((register, 0x105, 1)) goto (ram, 0x382ba8, 1) |  | (ram, 0x382ba8, 1), (register, 0x105, 1) | inferred |
| 162 | 0x382a3c | (unique, 0x10000154, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x10000154, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 163 | 0x382a3c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000154, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x10000154, 8), (const, 0x4, 8) | inferred |
| 164 | 0x382a44 | (unique, 0x2000, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4000, 8)) | (unique, 0x2000, 1) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x382a44 | if ((unique, 0x2000, 1)) goto (ram, 0x382ba8, 1) |  | (ram, 0x382ba8, 1), (unique, 0x2000, 1) | inferred |
| 166 | 0x382a50 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 167 | 0x382a50 | (register, 0x4048, 8) = phi((unique, 0x1000020e, 8), (unique, 0x10000216, 8), (unique, 0x1000021e, 8), (unique, 0x1000021e, 8), (unique, 0x1000021e, 8)) | (register, 0x4048, 8) | (unique, 0x1000020e, 8), (unique, 0x10000216, 8), (unique, 0x100002... | inferred |
| 168 | 0x382a50 | (register, 0x4050, 8) = phi((unique, 0x10000236, 8), (unique, 0x1000023e, 8), (unique, 0x10000246, 8), (unique, 0x10000246, 8), (unique, 0x10000246, 8)) | (register, 0x4050, 8) | (unique, 0x10000236, 8), (unique, 0x1000023e, 8), (unique, 0x100002... | inferred |
| 169 | 0x382a50 | (register, 0x4040, 4) = phi((unique, 0x78c00, 4), (unique, 0x79a00, 4), (unique, 0x50c00, 4), (unique, 0x50c00, 4), (unique, 0x50c00, 4)) | (register, 0x4040, 4) | (unique, 0x78c00, 4), (unique, 0x79a00, 4), (unique, 0x50c00, 4), (... | inferred |
| 170 | 0x382a50 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 171 | 0x382a54 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 172 | 0x382a58 | *((register, 0x4048, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x49300, 4) | exact |
| 173 | 0x382a58 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 174 | 0x382a5c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 175 | 0x382a5c | if ((unique, 0x31300, 1)) goto (ram, 0x382a50, 1) |  | (ram, 0x382a50, 1), (unique, 0x31300, 1) | inferred |
| 176 | 0x382a5c | (unique, 0x1000020e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000020e, 8) | (register, 0x4048, 8) | inferred |
| 177 | 0x382a5c | (unique, 0x10000236, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000236, 8) | (register, 0x4050, 8) | inferred |
| 178 | 0x382a60 | (unique, 0x1000041e, 8) = (unique, 0x10000416, 8) + (const, 0xffffffffffffffd0, 8) | (unique, 0x1000041e, 8) | (unique, 0x10000416, 8), (const, 0xffffffffffffffd0, 8) | exact |
| 179 | 0x382a60 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 180 | 0x382a60 | (unique, 0x1000042e, 8) = (unique, 0x10000426, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x1000042e, 8) | (unique, 0x10000426, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 181 | 0x382a60 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 182 | 0x382a60 | (unique, 0x10000416, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000416, 8) | (register, 0x4000, 8) | inferred |
| 183 | 0x382a60 | (unique, 0xef00, 8) = cast((unique, 0x1000041e, 8)) | (unique, 0xef00, 8) | (unique, 0x1000041e, 8) | inferred |
| 184 | 0x382a60 | (unique, 0x10000426, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000426, 8) | (register, 0x4000, 8) | inferred |
| 185 | 0x382a60 | (unique, 0x48500, 8) = cast((unique, 0x1000042e, 8)) | (unique, 0x48500, 8) | (unique, 0x1000042e, 8) | inferred |
| 186 | 0x382a64 | (unique, 0x1000043e, 8) = (unique, 0x10000436, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x1000043e, 8) | (unique, 0x10000436, 8), (const, 0xffffffffffffffec, 8) | exact |
| 187 | 0x382a64 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 188 | 0x382a64 | (unique, 0x10000436, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000436, 8) | (register, 0x4000, 8) | inferred |
| 189 | 0x382a64 | (unique, 0xcb00, 8) = cast((unique, 0x1000043e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000043e, 8) | inferred |
| 190 | 0x382a68 | (unique, 0x1000044e, 8) = (unique, 0x10000446, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x1000044e, 8) | (unique, 0x10000446, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 191 | 0x382a68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 192 | 0x382a68 | (unique, 0x10000446, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000446, 8) | (register, 0x4000, 8) | inferred |
| 193 | 0x382a68 | (unique, 0xcb00, 8) = cast((unique, 0x1000044e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000044e, 8) | inferred |
| 194 | 0x382a6c | (unique, 0x10000456, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10000456, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 195 | 0x382a6c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x382a6c | (unique, 0xc200, 8) = cast((unique, 0x10000456, 8)) | (unique, 0xc200, 8) | (unique, 0x10000456, 8) | inferred |
| 197 | 0x382a70 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 198 | 0x382a70 | if ((unique, 0x31600, 1)) goto (ram, 0x382a7c, 1) |  | (ram, 0x382a7c, 1), (unique, 0x31600, 1) | inferred |
| 199 | 0x382a78 | (unique, 0x2000, 1) = int_less((register, 0x40a0, 8), (register, 0x4058, 8)) | (unique, 0x2000, 1) | (register, 0x40a0, 8), (register, 0x4058, 8) | inferred |
| 200 | 0x382a78 | if ((unique, 0x2000, 1)) goto (ram, 0x382a80, 1) |  | (ram, 0x382a80, 1), (unique, 0x2000, 1) | inferred |
| 201 | 0x382a7c | (unique, 0x1000045e, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x1000045e, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 202 | 0x382a7c | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 203 | 0x382a7c | (unique, 0xc200, 8) = cast((unique, 0x1000045e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045e, 8) | inferred |
| 204 | 0x382a80 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 205 | 0x382a80 | if ((unique, 0x31600, 1)) goto (ram, 0x382ab0, 1) |  | (ram, 0x382ab0, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x382a80 | (unique, 0x1000026e, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000026e, 8) | (register, 0x40a0, 8) | inferred |
| 207 | 0x382a84 | (unique, 0x1000046e, 8) = (unique, 0x10000466, 8) + (const, 0x1c, 8) | (unique, 0x1000046e, 8) | (unique, 0x10000466, 8), (const, 0x1c, 8) | exact |
| 208 | 0x382a84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 209 | 0x382a84 | (unique, 0x10000466, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000466, 8) | (register, 0x4048, 8) | inferred |
| 210 | 0x382a84 | (unique, 0xbc00, 8) = cast((unique, 0x1000046e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046e, 8) | inferred |
| 211 | 0x382a88 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000af, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000af, 1), (const, 0x0, 1) | inferred |
| 212 | 0x382a88 | if ((unique, 0x30c00, 1)) goto (ram, 0x382ab0, 1) |  | (ram, 0x382ab0, 1), (unique, 0x30c00, 1) | inferred |
| 213 | 0x382a88 | (unique, 0x100000af, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000af, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 214 | 0x382a88 | (unique, 0x10000276, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000276, 8) | (register, 0x40a0, 8) | inferred |
| 215 | 0x382a8c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 216 | 0x382a8c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 217 | 0x382a90 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 218 | 0x382a90 | if ((unique, 0x31600, 1)) goto (ram, 0x382a98, 1) |  | (ram, 0x382a98, 1), (unique, 0x31600, 1) | inferred |
| 219 | 0x382a94 | (unique, 0x10000476, 8) = (unique, 0x48700, 8) + (const, 0x10, 8) | (unique, 0x10000476, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | exact |
| 220 | 0x382a94 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 221 | 0x382a94 | (unique, 0xc200, 8) = cast((unique, 0x10000476, 8)) | (unique, 0xc200, 8) | (unique, 0x10000476, 8) | inferred |
| 222 | 0x382a98 | (unique, 0x10000486, 8) = (unique, 0x1000047e, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x10000486, 8) | (unique, 0x1000047e, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 223 | 0x382a98 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 224 | 0x382a98 | (unique, 0x1000047e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000047e, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x382a98 | (unique, 0xcb00, 8) = cast((unique, 0x10000486, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000486, 8) | inferred |
| 226 | 0x382a9c | (unique, 0x100001fe, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001fe, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x382a9c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 228 | 0x382a9c | (unique, 0x48f00, 4) = subpiece((unique, 0x100001fe, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100001fe, 8), (const, 0x0, 4) | inferred |
| 229 | 0x382aa4 | (unique, 0x23d00, 4) = (unique, 0x49100, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (unique, 0x48f00, 4) | exact |
| 230 | 0x382aa8 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x30, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x30, 4) | exact |
| 231 | 0x382aac | *((unique, 0x1000048e, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000048e, 8), (unique, 0x22f00, 4) | exact |
| 232 | 0x382aac | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 233 | 0x382aac | (unique, 0x1000027e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000027e, 8) | (register, 0x4048, 8) | inferred |
| 234 | 0x382aac | (unique, 0x1000048e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000048e, 8) | (unique, 0xc000, 8) | inferred |
| 235 | 0x382ab0 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 236 | 0x382ab0 | if ((unique, 0x31600, 1)) goto (ram, 0x382ae4, 1) |  | (ram, 0x382ae4, 1), (unique, 0x31600, 1) | inferred |
| 237 | 0x382ab0 | (register, 0x40a0, 8) = phi((unique, 0x1000026e, 8), (unique, 0x10000276, 8), (unique, 0x1000027e, 8)) | (register, 0x40a0, 8) | (unique, 0x1000026e, 8), (unique, 0x10000276, 8), (unique, 0x100002... | inferred |
| 238 | 0x382ab4 | (unique, 0x10000496, 8) = (unique, 0x48700, 8) + (const, 0x1c, 8) | (unique, 0x10000496, 8) | (unique, 0x48700, 8), (const, 0x1c, 8) | exact |
| 239 | 0x382ab4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 240 | 0x382ab4 | (unique, 0xbc00, 8) = cast((unique, 0x10000496, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000496, 8) | inferred |
| 241 | 0x382ab8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b0, 1), (const, 0x0, 1) | inferred |
| 242 | 0x382ab8 | if ((unique, 0x30c00, 1)) goto (ram, 0x382ae4, 1) |  | (ram, 0x382ae4, 1), (unique, 0x30c00, 1) | inferred |
| 243 | 0x382ab8 | (unique, 0x100000b0, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000b0, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 244 | 0x382abc | (unique, 0x1000049e, 8) = (unique, 0x48700, 8) + (const, 0x8, 8) | (unique, 0x1000049e, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | exact |
| 245 | 0x382abc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x382abc | (unique, 0xc200, 8) = cast((unique, 0x1000049e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049e, 8) | inferred |
| 247 | 0x382ac0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 248 | 0x382ac0 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 249 | 0x382ac4 | (unique, 0x100004a6, 8) = (unique, 0x48700, 8) + (const, 0x8, 8) | (unique, 0x100004a6, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | exact |
| 250 | 0x382ac4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x382ac4 | (unique, 0xc200, 8) = cast((unique, 0x100004a6, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a6, 8) | inferred |
| 252 | 0x382ac8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 253 | 0x382ac8 | if ((unique, 0x31600, 1)) goto (ram, 0x382ad0, 1) |  | (ram, 0x382ad0, 1), (unique, 0x31600, 1) | inferred |
| 254 | 0x382acc | (unique, 0x100004ae, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100004ae, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 255 | 0x382acc | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 256 | 0x382acc | (unique, 0xc200, 8) = cast((unique, 0x100004ae, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ae, 8) | inferred |
| 257 | 0x382ad0 | (unique, 0x100004b6, 8) = (unique, 0x48700, 8) + (const, 0x18, 8) | (unique, 0x100004b6, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | exact |
| 258 | 0x382ad0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x382ad0 | (unique, 0xc000, 8) = cast((unique, 0x100004b6, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b6, 8) | inferred |
| 260 | 0x382ad4 | (unique, 0x10000206, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000206, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x382ad4 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 262 | 0x382ad4 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000206, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000206, 8), (const, 0x0, 4) | inferred |
| 263 | 0x382ad8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 264 | 0x382adc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x30, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x30, 4) | exact |
| 265 | 0x382ae0 | *((unique, 0x100004be, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004be, 8), (unique, 0x22f00, 4) | exact |
| 266 | 0x382ae0 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 267 | 0x382ae0 | (unique, 0x100004be, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004be, 8) | (unique, 0xc000, 8) | inferred |
| 268 | 0x382af4 | (unique, 0x100002e6, 8) = (unique, 0x100002de, 8) + (unique, 0x100000f4, 8) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (unique, 0x100000f4, 8) | exact |
| 269 | 0x382af4 | *((register, 0x4050, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48700, 8) | exact |
| 270 | 0x382af4 | (unique, 0x100000f4, 8) = (unique, 0x1000012c, 8) + (const, 0x38, 8) | (unique, 0x100000f4, 8) | (unique, 0x1000012c, 8), (const, 0x38, 8) | exact |
| 271 | 0x382af4 | (unique, 0x100002de, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002de, 8) | (register, 0x40a0, 8) | inferred |
| 272 | 0x382af4 | (register, 0x4050, 8) = cast((unique, 0x100002e6, 8)) | (register, 0x4050, 8) | (unique, 0x100002e6, 8) | inferred |
| 273 | 0x382af8 | (unique, 0x79a00, 4) = (const, 0xffffffd0, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (const, 0xffffffd0, 4), (unique, 0x24300, 4) | exact |
| 274 | 0x382afc | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x49100, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x49100, 4) | exact |
| 275 | 0x382b00 | (unique, 0x10000326, 8) = (unique, 0x1000031e, 8) + (unique, 0x100000fc, 8) | (unique, 0x10000326, 8) | (unique, 0x1000031e, 8), (unique, 0x100000fc, 8) | exact |
| 276 | 0x382b00 | *((unique, 0xef00, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4058, 4) | exact |
| 277 | 0x382b00 | (unique, 0x10000336, 8) = (unique, 0x1000032e, 8) + (unique, 0x10000104, 8) | (unique, 0x10000336, 8) | (unique, 0x1000032e, 8), (unique, 0x10000104, 8) | exact |
| 278 | 0x382b00 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 279 | 0x382b00 | (unique, 0x10000316, 8) = (unique, 0x1000030e, 8) + (unique, 0x1000010c, 8) | (unique, 0x10000316, 8) | (unique, 0x1000030e, 8), (unique, 0x1000010c, 8) | exact |
| 280 | 0x382b00 | (register, 0x4058, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 281 | 0x382b00 | (unique, 0x100000fc, 8) = (unique, 0x10000134, 8) + (const, 0x48, 8) | (unique, 0x100000fc, 8) | (unique, 0x10000134, 8), (const, 0x48, 8) | exact |
| 282 | 0x382b00 | (unique, 0x10000104, 8) = (unique, 0x1000013c, 8) + (const, 0x4c, 8) | (unique, 0x10000104, 8) | (unique, 0x1000013c, 8), (const, 0x4c, 8) | exact |
| 283 | 0x382b00 | (unique, 0x1000010c, 8) = (unique, 0x10000144, 8) + (const, 0x38, 8) | (unique, 0x1000010c, 8) | (unique, 0x10000144, 8), (const, 0x38, 8) | exact |
| 284 | 0x382b00 | (unique, 0x1000030e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000030e, 8) | (register, 0x40a0, 8) | inferred |
| 285 | 0x382b00 | (register, 0x4050, 8) = cast((unique, 0x10000316, 8)) | (register, 0x4050, 8) | (unique, 0x10000316, 8) | inferred |
| 286 | 0x382b00 | (unique, 0x1000031e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000031e, 8) | (register, 0x40a0, 8) | inferred |
| 287 | 0x382b00 | (unique, 0xef00, 8) = cast((unique, 0x10000326, 8)) | (unique, 0xef00, 8) | (unique, 0x10000326, 8) | inferred |
| 288 | 0x382b00 | (unique, 0x1000032e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000032e, 8) | (register, 0x40a0, 8) | inferred |
| 289 | 0x382b00 | (unique, 0x73e00, 8) = cast((unique, 0x10000336, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000336, 8) | inferred |
| 290 | 0x382b04 | (unique, 0x10000346, 8) = (unique, 0x1000033e, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10000346, 8) | (unique, 0x1000033e, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 291 | 0x382b04 | *((unique, 0xcb00, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23700, 8) | exact |
| 292 | 0x382b04 | (unique, 0x1000033e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8) | inferred |
| 293 | 0x382b04 | (unique, 0xcb00, 8) = cast((unique, 0x10000346, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000346, 8) | inferred |
| 294 | 0x382b08 | (unique, 0x10000356, 8) = (unique, 0x1000034e, 8) + (unique, 0x10000114, 8) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (unique, 0x10000114, 8) | exact |
| 295 | 0x382b08 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 296 | 0x382b08 | (unique, 0x10000114, 8) = (unique, 0x1000014c, 8) + (const, 0x40, 8) | (unique, 0x10000114, 8) | (unique, 0x1000014c, 8), (const, 0x40, 8) | exact |
| 297 | 0x382b08 | (unique, 0x1000034e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000034e, 8) | (register, 0x40a0, 8) | inferred |
| 298 | 0x382b08 | (unique, 0xc200, 8) = cast((unique, 0x10000356, 8)) | (unique, 0xc200, 8) | (unique, 0x10000356, 8) | inferred |
| 299 | 0x382b0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 300 | 0x382b10 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 301 | 0x382b10 | if ((unique, 0x31600, 1)) goto (ram, 0x382b6c, 1) |  | (ram, 0x382b6c, 1), (unique, 0x31600, 1) | inferred |
| 302 | 0x382b10 | (unique, 0x10000266, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000266, 8) | (unique, 0x48400, 8) | inferred |
| 303 | 0x382b14 | (unique, 0x1000035e, 8) = (register, 0x4050, 8) + (const, 0x10, 8) | (unique, 0x1000035e, 8) | (register, 0x4050, 8), (const, 0x10, 8) | exact |
| 304 | 0x382b14 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 305 | 0x382b14 | (unique, 0xc200, 8) = cast((unique, 0x1000035e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035e, 8) | inferred |
| 306 | 0x382b18 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 307 | 0x382b1c | branch((ram, 0x382b70, 1)) |  | (ram, 0x382b70, 1) | inferred |
| 308 | 0x382b1c | (unique, 0x1000025e, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000025e, 8) | (register, 0x4050, 8) | inferred |
| 309 | 0x382b20 | (unique, 0x100004c6, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x100004c6, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 310 | 0x382b20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x382b20 | (unique, 0xc200, 8) = cast((unique, 0x100004c6, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c6, 8) | inferred |
| 312 | 0x382b24 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 313 | 0x382b28 | if ((register, 0x108, 1)) goto (ram, 0x382b44, 1) |  | (ram, 0x382b44, 1), (register, 0x108, 1) | inferred |
| 314 | 0x382b2c | (unique, 0x100004ce, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100004ce, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 315 | 0x382b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x382b2c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 317 | 0x382b2c | (unique, 0xc200, 8) = cast((unique, 0x100004ce, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ce, 8) | inferred |
| 318 | 0x382b30 | (unique, 0x100004d6, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x100004d6, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 319 | 0x382b30 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 320 | 0x382b30 | (unique, 0xc200, 8) = cast((unique, 0x100004d6, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d6, 8) | inferred |
| 321 | 0x382b34 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 322 | 0x382b34 | if ((unique, 0x31600, 1)) goto (ram, 0x382b40, 1) |  | (ram, 0x382b40, 1), (unique, 0x31600, 1) | inferred |
| 323 | 0x382b38 | (unique, 0x100004de, 8) = (register, 0x4040, 8) + (const, 0x1c, 8) | (unique, 0x100004de, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 324 | 0x382b38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 325 | 0x382b38 | (unique, 0xbc00, 8) = cast((unique, 0x100004de, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004de, 8) | inferred |
| 326 | 0x382b3c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b1, 1), (const, 0x0, 1) | inferred |
| 327 | 0x382b3c | if ((unique, 0x30c00, 1)) goto (ram, 0x382b2c, 1) |  | (ram, 0x382b2c, 1), (unique, 0x30c00, 1) | inferred |
| 328 | 0x382b3c | (unique, 0x100000b1, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000b1, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 329 | 0x382b40 | (unique, 0x100004ee, 8) = (unique, 0x100004e6, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x100004ee, 8) | (unique, 0x100004e6, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 330 | 0x382b40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 331 | 0x382b40 | (unique, 0x100004e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004e6, 8) | (register, 0x4000, 8) | inferred |
| 332 | 0x382b40 | (unique, 0xcb00, 8) = cast((unique, 0x100004ee, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004ee, 8) | inferred |
| 333 | 0x382b44 | (unique, 0x100004f6, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100004f6, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 334 | 0x382b44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x382b44 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 336 | 0x382b44 | (unique, 0xc200, 8) = cast((unique, 0x100004f6, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f6, 8) | inferred |
| 337 | 0x382b48 | (unique, 0x10000506, 8) = (unique, 0x100004fe, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10000506, 8) | (unique, 0x100004fe, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 338 | 0x382b48 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 339 | 0x382b48 | (unique, 0x100004fe, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004fe, 8) | (register, 0x4000, 8) | inferred |
| 340 | 0x382b48 | (unique, 0xcb00, 8) = cast((unique, 0x10000506, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000506, 8) | inferred |
| 341 | 0x382b4c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 342 | 0x382b4c | if ((unique, 0x31600, 1)) goto (ram, 0x382b54, 1) |  | (ram, 0x382b54, 1), (unique, 0x31600, 1) | inferred |
| 343 | 0x382b50 | (unique, 0x1000050e, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000050e, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 344 | 0x382b50 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 345 | 0x382b50 | (unique, 0xc200, 8) = cast((unique, 0x1000050e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050e, 8) | inferred |
| 346 | 0x382b54 | (unique, 0x1000051e, 8) = (unique, 0x10000516, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x1000051e, 8) | (unique, 0x10000516, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 347 | 0x382b54 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 348 | 0x382b54 | (unique, 0x10000516, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000516, 8) | (register, 0x4000, 8) | inferred |
| 349 | 0x382b54 | (unique, 0xcb00, 8) = cast((unique, 0x1000051e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000051e, 8) | inferred |
| 350 | 0x382b58 | (unique, 0x23d00, 4) = (unique, 0x49100, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (register, 0x4048, 4) | exact |
| 351 | 0x382b5c | (unique, 0x1000052e, 8) = (unique, 0x10000526, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x1000052e, 8) | (unique, 0x10000526, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 352 | 0x382b5c | *((unique, 0xcb00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23d00, 4) | exact |
| 353 | 0x382b5c | (unique, 0x10000526, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000526, 8) | (register, 0x4000, 8) | inferred |
| 354 | 0x382b5c | (unique, 0xcb00, 8) = cast((unique, 0x1000052e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000052e, 8) | inferred |
| 355 | 0x382b60 | branch((ram, 0x382b98, 1)) |  | (ram, 0x382b98, 1) | inferred |
| 356 | 0x382b70 | (unique, 0x1000036e, 8) = (unique, 0x10000366, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 357 | 0x382b70 | *((unique, 0xcb00, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24300, 4) | exact |
| 358 | 0x382b70 | (register, 0x4050, 8) = phi((unique, 0x1000025e, 8), (unique, 0x10000266, 8)) | (register, 0x4050, 8) | (unique, 0x1000025e, 8), (unique, 0x10000266, 8) | inferred |
| 359 | 0x382b70 | (unique, 0x10000366, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000366, 8) | (register, 0x4000, 8) | inferred |
| 360 | 0x382b70 | (unique, 0xcb00, 8) = cast((unique, 0x1000036e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000036e, 8) | inferred |
| 361 | 0x382b74 | *((unique, 0x23700, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 362 | 0x382b78 | (unique, 0x10000376, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10000376, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 363 | 0x382b78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x382b78 | (unique, 0xc200, 8) = cast((unique, 0x10000376, 8)) | (unique, 0xc200, 8) | (unique, 0x10000376, 8) | inferred |
| 365 | 0x382b7c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 366 | 0x382b7c | if ((unique, 0x31600, 1)) goto (ram, 0x382b90, 1) |  | (ram, 0x382b90, 1), (unique, 0x31600, 1) | inferred |
| 367 | 0x382b80 | (unique, 0x10000396, 8) = (unique, 0x1000038e, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10000396, 8) | (unique, 0x1000038e, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 368 | 0x382b80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 369 | 0x382b80 | (unique, 0x1000038e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8) | inferred |
| 370 | 0x382b80 | (unique, 0xcb00, 8) = cast((unique, 0x10000396, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000396, 8) | inferred |
| 371 | 0x382b84 | (register, 0x105, 1) = int_lessequal((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 372 | 0x382b88 | if ((register, 0x105, 1)) goto (ram, 0x382b94, 1) |  | (ram, 0x382b94, 1), (register, 0x105, 1) | inferred |
| 373 | 0x382b90 | (unique, 0x10000386, 8) = (unique, 0x1000037e, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 374 | 0x382b90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 375 | 0x382b90 | (unique, 0x1000037e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8) | inferred |
| 376 | 0x382b90 | (unique, 0xcb00, 8) = cast((unique, 0x10000386, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000386, 8) | inferred |
| 377 | 0x382b94 | (unique, 0x1000039e, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x1000039e, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 378 | 0x382b94 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 379 | 0x382b94 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 380 | 0x382b94 | (unique, 0xc200, 8) = cast((unique, 0x1000039e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039e, 8) | inferred |
| 381 | 0x382b9c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 382 | 0x382b9c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 383 | 0x382b9c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 384 | 0x382b9c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 385 | 0x382b9c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 386 | 0x382b9c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 387 | 0x382b9c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 388 | 0x382b9c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 389 | 0x382ba4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 390 | 0x382ba4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 391 | 0x382ba4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 392 | 0x382ba4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 393 | 0x382ba4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 394 | 0x382ba4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 395 | 0x382ba4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 396 | 0x382ba4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 397 | 0x382ba8 | (register, 0x4050, 8) = int_mult((register, 0x4060, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 398 | 0x382bac | (unique, 0x79a00, 4) = (unique, 0x50c00, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (unique, 0x50c00, 4), (register, 0x4060, 4) | exact |
| 399 | 0x382bac | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 400 | 0x382bb0 | (unique, 0x100003f6, 8) = (unique, 0x100003ee, 8) + (const, 0x10, 8) | (unique, 0x100003f6, 8) | (unique, 0x100003ee, 8), (const, 0x10, 8) | exact |
| 401 | 0x382bb0 | (unique, 0x100003ee, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8) | inferred |
| 402 | 0x382bb0 | (unique, 0x23700, 8) = cast((unique, 0x100003f6, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f6, 8) | inferred |
| 403 | 0x382bb4 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 404 | 0x382bb8 | (unique, 0x10000406, 8) = (unique, 0x100003fe, 8) + (register, 0x4050, 8) | (unique, 0x10000406, 8) | (unique, 0x100003fe, 8), (register, 0x4050, 8) | exact |
| 405 | 0x382bb8 | (unique, 0x100003fe, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8) | inferred |
| 406 | 0x382bb8 | (unique, 0x24100, 8) = cast((unique, 0x10000406, 8)) | (unique, 0x24100, 8) | (unique, 0x10000406, 8) | inferred |
| 407 | 0x382bbc | (unique, 0x1000040e, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 408 | 0x382bbc | (unique, 0x23700, 8) = cast((unique, 0x1000040e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040e, 8) | inferred |
| 409 | 0x382bc0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 410 | 0x382bc0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 411 | 0x382bc0 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 412 | 0x382bc0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 413 | 0x382bc0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 414 | 0x382bc0 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 415 | 0x382bc0 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 416 | 0x382bc0 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 417 | 0x382bc0 | (unique, 0x10000009, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 418 | 0x382bc0 | (unique, 0x10000019, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 419 | 0x382bc4 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 420 | 0x382bc8 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 421 | 0x382bcc | *((unique, 0x10000011, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x5008, 8) | exact |
| 422 | 0x382bcc | *((unique, 0xef00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | exact |
| 423 | 0x382bcc | *((unique, 0x10000021, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5028, 8) | exact |
| 424 | 0x382bcc | *((register, 0x4070, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5020, 8) | exact |
| 425 | 0x382bcc | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 426 | 0x382bcc | (unique, 0x10000011, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 427 | 0x382bcc | (unique, 0x10000021, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 428 | 0x382bd0 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 429 | 0x382bd4 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 430 | 0x382bd4 | if ((unique, 0x31400, 1)) goto (ram, 0x382bc0, 1) |  | (ram, 0x382bc0, 1), (unique, 0x31400, 1) | inferred |
| 431 | 0x382bd8 | (unique, 0x31300, 1) = int_equal((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 432 | 0x382bd8 | if ((unique, 0x31300, 1)) goto (ram, 0x382a50, 1) |  | (ram, 0x382a50, 1), (unique, 0x31300, 1) | inferred |
| 433 | 0x382bd8 | (unique, 0x10000216, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000216, 8) | (unique, 0x24100, 8) | inferred |
| 434 | 0x382bd8 | (unique, 0x1000023e, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000023e, 8) | (unique, 0x24100, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x382908\n0x38292c"]
    BB1["Block 1\n0x3829a8\n0x3829b0"]
    BB2["Block 2\n0x3829b4\n0x3829c0"]
    BB3["Block 3\n0x3829c4\n0x3829c8"]
    BB4["Block 4\n0x382aec\n0x382afc"]
    BB5["Block 5\n0x3829cc\n0x3829e4"]
    BB6["Block 6\n0x382b00\n0x382b10"]
    BB7["Block 7\n0x382b14\n0x382b1c"]
    BB8["Block 8\n0x382b70\n0x382b7c"]
    BB9["Block 9\n0x382b90\n0x382b90"]
    BB10["Block 10\n0x382b80\n0x382b88"]
    BB11["Block 11\n0x382b98\n0x382ba4"]
    BB12["Block 12\n0x382b94\n0x382ba4"]
    BB13["Block 13\n0x382b98\n0x382ba4"]
    BB14["Block 14\n0x382930\n0x382934"]
    BB15["Block 15\n0x382938\n0x38293c"]
    BB16["Block 16\n0x3829e8\n0x3829f0"]
    BB17["Block 17\n0x382940\n0x38294c"]
    BB18["Block 18\n0x3829f4\n0x3829fc"]
    BB19["Block 19\n0x382b64\n0x382ba4"]
    BB20["Block 20\n0x382a00\n0x382a08"]
    BB21["Block 21\n0x382a0c\n0x382a18"]
    BB22["Block 22\n0x382a1c\n0x382a24"]
    BB23["Block 23\n0x382a28\n0x382a38"]
    BB24["Block 24\n0x382a3c\n0x382a44"]
    BB25["Block 25\n0x382ba8\n0x382bbc"]
    BB26["Block 26\n0x382bc0\n0x382bd4"]
    BB27["Block 27\n0x382bd8\n0x382bd8"]
    BB28["Block 28\n0x382a50\n0x382a5c"]
    BB29["Block 29\n0x382a60\n0x382a70"]
    BB30["Block 30\n0x382a74\n0x382a78"]
    BB31["Block 31\n0x382a7c\n0x382a7c"]
    BB32["Block 32\n0x382a80\n0x382a80"]
    BB33["Block 33\n0x382a84\n0x382a88"]
    BB34["Block 34\n0x382a8c\n0x382a90"]
    BB35["Block 35\n0x382a94\n0x382a94"]
    BB36["Block 36\n0x382a98\n0x382aac"]
    BB37["Block 37\n0x382ab0\n0x382ab0"]
    BB38["Block 38\n0x382ab4\n0x382ab8"]
    BB39["Block 39\n0x382abc\n0x382ac8"]
    BB40["Block 40\n0x382acc\n0x382acc"]
    BB41["Block 41\n0x382ad0\n0x382ba4"]
    BB42["Block 42\n0x382b98\n0x382ba4"]
    BB43["Block 43\n0x382b98\n0x382ba4"]
    BB44["Block 44\n0x382950\n0x38295c"]
    BB45["Block 45\n0x382b20\n0x382b28"]
    BB46["Block 46\n0x382b2c\n0x382b34"]
    BB47["Block 47\n0x382b38\n0x382b3c"]
    BB48["Block 48\n0x382b40\n0x382b40"]
    BB49["Block 49\n0x382b44\n0x382b4c"]
    BB50["Block 50\n0x382b50\n0x382b50"]
    BB51["Block 51\n0x382b54\n0x382b60"]
    BB52["Block 52\n0x382960\n0x382988"]
    BB53["Block 53\n0x38298c\n0x38298c"]
    BB54["Block 54\n0x382990\n0x382998"]
    BB55["Block 55\n0x38299c\n0x38299c"]
    BB56["Block 56\n0x3829a0\n0x3829a4"]
    BB57["Block 57\n0x382b98\n0x382ba4"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB57
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB57
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB44
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB44
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB57
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB57
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB52
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB46
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB57
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x382908 | 0x38292c | 0 | 2 |
| 1 | 0x3829a8 | 0x3829b0 | 1 | 2 |
| 2 | 0x3829b4 | 0x3829c0 | 1 | 2 |
| 3 | 0x3829c4 | 0x3829c8 | 1 | 2 |
| 4 | 0x382aec | 0x382afc | 2 | 1 |
| 5 | 0x3829cc | 0x3829e4 | 1 | 1 |
| 6 | 0x382b00 | 0x382b10 | 2 | 2 |
| 7 | 0x382b14 | 0x382b1c | 1 | 1 |
| 8 | 0x382b70 | 0x382b7c | 2 | 2 |
| 9 | 0x382b90 | 0x382b90 | 1 | 1 |
| 10 | 0x382b80 | 0x382b88 | 1 | 2 |
| 11 | 0x382b98 | 0x382ba4 | 1 | 0 |
| 12 | 0x382b94 | 0x382ba4 | 2 | 0 |
| 13 | 0x382b98 | 0x382ba4 | 1 | 0 |
| 14 | 0x382930 | 0x382934 | 1 | 2 |
| 15 | 0x382938 | 0x38293c | 1 | 2 |
| 16 | 0x3829e8 | 0x3829f0 | 2 | 2 |
| 17 | 0x382940 | 0x38294c | 1 | 2 |
| 18 | 0x3829f4 | 0x3829fc | 2 | 2 |
| 19 | 0x382b64 | 0x382ba4 | 1 | 0 |
| 20 | 0x382a00 | 0x382a08 | 1 | 2 |
| 21 | 0x382a0c | 0x382a18 | 1 | 2 |
| 22 | 0x382a1c | 0x382a24 | 1 | 2 |
| 23 | 0x382a28 | 0x382a38 | 1 | 2 |
| 24 | 0x382a3c | 0x382a44 | 1 | 2 |
| 25 | 0x382ba8 | 0x382bbc | 2 | 1 |
| 26 | 0x382bc0 | 0x382bd4 | 2 | 2 |
| 27 | 0x382bd8 | 0x382bd8 | 1 | 2 |
| 28 | 0x382a50 | 0x382a5c | 5 | 2 |
| 29 | 0x382a60 | 0x382a70 | 3 | 2 |
| 30 | 0x382a74 | 0x382a78 | 1 | 2 |
| 31 | 0x382a7c | 0x382a7c | 2 | 1 |
| 32 | 0x382a80 | 0x382a80 | 2 | 2 |
| 33 | 0x382a84 | 0x382a88 | 1 | 2 |
| 34 | 0x382a8c | 0x382a90 | 1 | 2 |
| 35 | 0x382a94 | 0x382a94 | 1 | 1 |
| 36 | 0x382a98 | 0x382aac | 2 | 1 |
| 37 | 0x382ab0 | 0x382ab0 | 3 | 2 |
| 38 | 0x382ab4 | 0x382ab8 | 1 | 2 |
| 39 | 0x382abc | 0x382ac8 | 1 | 2 |
| 40 | 0x382acc | 0x382acc | 1 | 1 |
| 41 | 0x382ad0 | 0x382ba4 | 2 | 0 |
| 42 | 0x382b98 | 0x382ba4 | 1 | 0 |
| 43 | 0x382b98 | 0x382ba4 | 1 | 0 |
| 44 | 0x382950 | 0x38295c | 2 | 2 |
| 45 | 0x382b20 | 0x382b28 | 1 | 2 |
| 46 | 0x382b2c | 0x382b34 | 2 | 2 |
| 47 | 0x382b38 | 0x382b3c | 1 | 2 |
| 48 | 0x382b40 | 0x382b40 | 2 | 1 |
| 49 | 0x382b44 | 0x382b4c | 2 | 2 |
| 50 | 0x382b50 | 0x382b50 | 1 | 1 |
| 51 | 0x382b54 | 0x382b60 | 2 | 1 |
| 52 | 0x382960 | 0x382988 | 1 | 2 |
| 53 | 0x38298c | 0x38298c | 1 | 1 |
| 54 | 0x382990 | 0x382998 | 2 | 2 |
| 55 | 0x38299c | 0x38299c | 1 | 1 |
| 56 | 0x3829a0 | 0x3829a4 | 2 | 1 |
| 57 | 0x382b98 | 0x382ba4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 59 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x382908\n0x38292f"]
    BB1["Block 1\n0x382930\n0x382937"]
    BB2["Block 2\n0x382938\n0x38293f"]
    BB3["Block 3\n0x382940\n0x38294f"]
    BB4["Block 4\n0x382950\n0x38295f"]
    BB5["Block 5\n0x382960\n0x38298b"]
    BB6["Block 6\n0x38298c\n0x38298f"]
    BB7["Block 7\n0x382990\n0x38299b"]
    BB8["Block 8\n0x38299c\n0x38299f"]
    BB9["Block 9\n0x3829a0\n0x3829a7"]
    BB10["Block 10\n0x3829a8\n0x3829b3"]
    BB11["Block 11\n0x3829b4\n0x3829c3"]
    BB12["Block 12\n0x3829c4\n0x3829cb"]
    BB13["Block 13\n0x3829cc\n0x3829e7"]
    BB14["Block 14\n0x3829e8\n0x3829f3"]
    BB15["Block 15\n0x3829f4\n0x3829ff"]
    BB16["Block 16\n0x382a00\n0x382a0b"]
    BB17["Block 17\n0x382a0c\n0x382a1b"]
    BB18["Block 18\n0x382a1c\n0x382a27"]
    BB19["Block 19\n0x382a28\n0x382a3b"]
    BB20["Block 20\n0x382a3c\n0x382a47"]
    BB21["Block 21\n0x382a48\n0x382a4f"]
    BB22["Block 22\n0x382a50\n0x382a5f"]
    BB23["Block 23\n0x382a60\n0x382a73"]
    BB24["Block 24\n0x382a74\n0x382a7b"]
    BB25["Block 25\n0x382a7c\n0x382a7f"]
    BB26["Block 26\n0x382a80\n0x382a83"]
    BB27["Block 27\n0x382a84\n0x382a8b"]
    BB28["Block 28\n0x382a8c\n0x382a93"]
    BB29["Block 29\n0x382a94\n0x382a97"]
    BB30["Block 30\n0x382a98\n0x382aaf"]
    BB31["Block 31\n0x382ab0\n0x382ab3"]
    BB32["Block 32\n0x382ab4\n0x382abb"]
    BB33["Block 33\n0x382abc\n0x382acb"]
    BB34["Block 34\n0x382acc\n0x382acf"]
    BB35["Block 35\n0x382ad0\n0x382ae3"]
    BB36["Block 36\n0x382ae4\n0x382aeb"]
    BB37["Block 37\n0x382aec\n0x382aff"]
    BB38["Block 38\n0x382b00\n0x382b13"]
    BB39["Block 39\n0x382b14\n0x382b1f"]
    BB40["Block 40\n0x382b20\n0x382b2b"]
    BB41["Block 41\n0x382b2c\n0x382b37"]
    BB42["Block 42\n0x382b38\n0x382b3f"]
    BB43["Block 43\n0x382b40\n0x382b43"]
    BB44["Block 44\n0x382b44\n0x382b4f"]
    BB45["Block 45\n0x382b50\n0x382b53"]
    BB46["Block 46\n0x382b54\n0x382b63"]
    BB47["Block 47\n0x382b64\n0x382b6b"]
    BB48["Block 48\n0x382b6c\n0x382b6f"]
    BB49["Block 49\n0x382b70\n0x382b7f"]
    BB50["Block 50\n0x382b80\n0x382b8b"]
    BB51["Block 51\n0x382b8c\n0x382b8f"]
    BB52["Block 52\n0x382b90\n0x382b93"]
    BB53["Block 53\n0x382b94\n0x382b97"]
    BB54["Block 54\n0x382b98\n0x382ba7"]
    BB55["Block 55\n0x382ba8\n0x382bbf"]
    BB56["Block 56\n0x382bc0\n0x382bd7"]
    BB57["Block 57\n0x382bd8\n0x382bdb"]
    BB58["Block 58\n0x382bdc\n0x382bdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB40
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB54
    BB10 -->|"CONDITIONAL JUMP"| BB54
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB37
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB37
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB38
    BB14 -->|"CONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB47
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB55
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB55
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB54
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB48
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB49
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB41
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB54
    BB47 -->|"UNCONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB22
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x382908 | 0x38292f | 10 |
| 1 | 0x382930 | 0x382937 | 2 |
| 2 | 0x382938 | 0x38293f | 2 |
| 3 | 0x382940 | 0x38294f | 4 |
| 4 | 0x382950 | 0x38295f | 4 |
| 5 | 0x382960 | 0x38298b | 11 |
| 6 | 0x38298c | 0x38298f | 1 |
| 7 | 0x382990 | 0x38299b | 3 |
| 8 | 0x38299c | 0x38299f | 1 |
| 9 | 0x3829a0 | 0x3829a7 | 2 |
| 10 | 0x3829a8 | 0x3829b3 | 3 |
| 11 | 0x3829b4 | 0x3829c3 | 4 |
| 12 | 0x3829c4 | 0x3829cb | 2 |
| 13 | 0x3829cc | 0x3829e7 | 7 |
| 14 | 0x3829e8 | 0x3829f3 | 3 |
| 15 | 0x3829f4 | 0x3829ff | 3 |
| 16 | 0x382a00 | 0x382a0b | 3 |
| 17 | 0x382a0c | 0x382a1b | 4 |
| 18 | 0x382a1c | 0x382a27 | 3 |
| 19 | 0x382a28 | 0x382a3b | 5 |
| 20 | 0x382a3c | 0x382a47 | 3 |
| 21 | 0x382a48 | 0x382a4f | 2 |
| 22 | 0x382a50 | 0x382a5f | 4 |
| 23 | 0x382a60 | 0x382a73 | 5 |
| 24 | 0x382a74 | 0x382a7b | 2 |
| 25 | 0x382a7c | 0x382a7f | 1 |
| 26 | 0x382a80 | 0x382a83 | 1 |
| 27 | 0x382a84 | 0x382a8b | 2 |
| 28 | 0x382a8c | 0x382a93 | 2 |
| 29 | 0x382a94 | 0x382a97 | 1 |
| 30 | 0x382a98 | 0x382aaf | 6 |
| 31 | 0x382ab0 | 0x382ab3 | 1 |
| 32 | 0x382ab4 | 0x382abb | 2 |
| 33 | 0x382abc | 0x382acb | 4 |
| 34 | 0x382acc | 0x382acf | 1 |
| 35 | 0x382ad0 | 0x382ae3 | 5 |
| 36 | 0x382ae4 | 0x382aeb | 2 |
| 37 | 0x382aec | 0x382aff | 5 |
| 38 | 0x382b00 | 0x382b13 | 5 |
| 39 | 0x382b14 | 0x382b1f | 3 |
| 40 | 0x382b20 | 0x382b2b | 3 |
| 41 | 0x382b2c | 0x382b37 | 3 |
| 42 | 0x382b38 | 0x382b3f | 2 |
| 43 | 0x382b40 | 0x382b43 | 1 |
| 44 | 0x382b44 | 0x382b4f | 3 |
| 45 | 0x382b50 | 0x382b53 | 1 |
| 46 | 0x382b54 | 0x382b63 | 4 |
| 47 | 0x382b64 | 0x382b6b | 2 |
| 48 | 0x382b6c | 0x382b6f | 1 |
| 49 | 0x382b70 | 0x382b7f | 4 |
| 50 | 0x382b80 | 0x382b8b | 3 |
| 51 | 0x382b8c | 0x382b8f | 1 |
| 52 | 0x382b90 | 0x382b93 | 1 |
| 53 | 0x382b94 | 0x382b97 | 1 |
| 54 | 0x382b98 | 0x382ba7 | 4 |
| 55 | 0x382ba8 | 0x382bbf | 6 |
| 56 | 0x382bc0 | 0x382bd7 | 6 |
| 57 | 0x382bd8 | 0x382bdb | 1 |
| 58 | 0x382bdc | 0x382bdf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 12 |
| 0 | 14 |
| 14 | 15 |
| 14 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 21 | 28 |
| 20 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 32 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 14 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 45 | 49 |
| 49 | 50 |
| 49 | 51 |
| 44 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 0 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | memory | void * |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0x10000556, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x3827bc, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000048e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004be, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwResHeapRealloc["_rwResHeapRealloc"]
    _rwResHeapAlloc_callee["_rwResHeapAlloc"]
    _rwResHeapRealloc -->|"call"| _rwResHeapAlloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwResHeapAlloc` | `—` | `0x3827bc` | `0x3829f8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869728` | — | — | INDIRECTION | No | Yes |
| `0x892568` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwResHeapRealloc | — | WRITE | Yes | Yes |
